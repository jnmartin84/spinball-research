static void page_40(CPU *s) { switch(s->ip) {
case UINT32_C(0x40003): { /* call 0x310e8 */ tick(s,UINT32_C(0x40003),5); uint32_t target=UINT32_C(0x310e8);push(s,UINT32_C(0x40008),32);s->ip=target;return; }
case UINT32_C(0x40008): { /* add esp, 4 */ tick(s,UINT32_C(0x40008),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4000b): { /* pop ebx */ tick(s,UINT32_C(0x4000b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4000c): { /* ret  */ tick(s,UINT32_C(0x4000c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40010): { /* sbb dword ptr [edx], eax */ tick(s,UINT32_C(0x40010),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,3,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x40012): { /* add al, 0 */ tick(s,UINT32_C(0x40012),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40014): { /* cwde  */ tick(s,UINT32_C(0x40014),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x40015): { /* add byte ptr [eax + eax], al */ tick(s,UINT32_C(0x40015),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x40018): { /* xchg dword ptr [ecx], eax */ tick(s,UINT32_C(0x40018),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0];wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,32);s->r[0]=(a); }
case UINT32_C(0x4001a): { /* add al, 0 */ tick(s,UINT32_C(0x4001a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4001c): { /* push eax */ tick(s,UINT32_C(0x4001c),1); push(s,s->r[0],32); }
case UINT32_C(0x4001d): { /* add al, byte ptr [eax + eax] */ tick(s,UINT32_C(0x4001d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40020): { /* push ebx */ tick(s,UINT32_C(0x40020),1); push(s,s->r[3],32); }
case UINT32_C(0x40021): { /* push esi */ tick(s,UINT32_C(0x40021),1); push(s,s->r[6],32); }
case UINT32_C(0x40022): { /* push edi */ tick(s,UINT32_C(0x40022),1); push(s,s->r[7],32); }
case UINT32_C(0x40023): { /* push ebp */ tick(s,UINT32_C(0x40023),1); push(s,s->r[5],32); }
case UINT32_C(0x40024): { /* sub esp, 0x108 */ tick(s,UINT32_C(0x40024),6); uint32_t a=s->r[4],b=UINT32_C(0x108),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4002a): { /* mov eax, dword ptr [esp + 0x11c] */ tick(s,UINT32_C(0x4002a),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x11c) + s->r[4])),32)); }
case UINT32_C(0x40031): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x40031),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40037): { /* movzx edx, ax */ tick(s,UINT32_C(0x40037),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4003a): { /* shl edx, 4 */ tick(s,UINT32_C(0x4003a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4003d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x4003d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x40042): { /* mov di, word ptr [edx + eax] */ tick(s,UINT32_C(0x40042),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40046): { /* inc edi */ tick(s,UINT32_C(0x40046),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x40047): { /* movzx edx, di */ tick(s,UINT32_C(0x40047),3); s->r[2]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4004a): { /* shl edx, 4 */ tick(s,UINT32_C(0x4004a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4004d): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x4004d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x40051): { /* push eax */ tick(s,UINT32_C(0x40051),1); push(s,s->r[0],32); }
case UINT32_C(0x40052): { /* call 0x15ed0 */ tick(s,UINT32_C(0x40052),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x40057),32);s->ip=target;return; }
case UINT32_C(0x40057): { /* add esp, 4 */ tick(s,UINT32_C(0x40057),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4005a): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x4005a),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x40061): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x40061),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x40064): { /* jne 0x4006e */ tick(s,UINT32_C(0x40064),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4006e);return;} }
case UINT32_C(0x40066): { /* inc eax */ tick(s,UINT32_C(0x40066),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x40067): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x40067),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4006e): { /* mov byte ptr [0x701f8], 0 */ tick(s,UINT32_C(0x4006e),7); wr(s,(sb(s,3)+(UINT32_C(0x701f8))),UINT32_C(0x0),8); }
case UINT32_C(0x40075): { /* jmp 0x40250 */ tick(s,UINT32_C(0x40075),5); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x4007a): { /* mov al, byte ptr [0x701f8] */ tick(s,UINT32_C(0x4007a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x701f8))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4007f): { /* cmp al, 3 */ tick(s,UINT32_C(0x4007f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x40081): { /* ja 0x40250 */ tick(s,UINT32_C(0x40081),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x40250);return;} }
case UINT32_C(0x40087): { /* movzx eax, al */ tick(s,UINT32_C(0x40087),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4008a): { /* mov ecx, edi */ tick(s,UINT32_C(0x4008a),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4008c): { /* inc ecx */ tick(s,UINT32_C(0x4008c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4008d): { /* lea esi, [ebx + 1] */ tick(s,UINT32_C(0x4008d),3); s->r[6]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x40090): { /* jmp dword ptr cs:[eax*4 + 0x40010] */ tick(s,UINT32_C(0x40090),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x40010) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x40098): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x40098),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x4009f): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4009f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x400a2): { /* jne 0x40125 */ tick(s,UINT32_C(0x400a2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40125);return;} }
case UINT32_C(0x400a8): { /* movzx eax, word ptr [esp + 0x11c] */ tick(s,UINT32_C(0x400a8),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x11c) + s->r[4])),16)); }
case UINT32_C(0x400b0): { /* shl eax, 4 */ tick(s,UINT32_C(0x400b0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x400b3): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x400b3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x400b9): { /* movzx ebp, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x400b9),5); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x400be): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x400be),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x400c2): { /* add eax, ebp */ tick(s,UINT32_C(0x400c2),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x400c4): { /* movzx ebp, di */ tick(s,UINT32_C(0x400c4),3); s->r[5]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400c7): { /* cmp eax, ebp */ tick(s,UINT32_C(0x400c7),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,2,a,b,32); }
case UINT32_C(0x400c9): { /* jle 0x40100 */ tick(s,UINT32_C(0x400c9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x40100);return;} }
case UINT32_C(0x400cb): { /* mov edi, ecx */ tick(s,UINT32_C(0x400cb),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x400cd): { /* movzx eax, cx */ tick(s,UINT32_C(0x400cd),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x400d0): { /* shl eax, 4 */ tick(s,UINT32_C(0x400d0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x400d3): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x400d3),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x400d7): { /* push eax */ tick(s,UINT32_C(0x400d7),1); push(s,s->r[0],32); }
case UINT32_C(0x400d8): { /* call 0x15ed0 */ tick(s,UINT32_C(0x400d8),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x400dd),32);s->ip=target;return; }
case UINT32_C(0x400dd): { /* add esp, 4 */ tick(s,UINT32_C(0x400dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x400e0): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x400e0),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x400e7): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x400e7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x400ea): { /* jne 0x400f4 */ tick(s,UINT32_C(0x400ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x400f4);return;} }
case UINT32_C(0x400ec): { /* inc eax */ tick(s,UINT32_C(0x400ec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x400ed): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x400ed),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x400f4): { /* inc dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x400f4),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),v,32); }
case UINT32_C(0x400fb): { /* jmp 0x40250 */ tick(s,UINT32_C(0x400fb),5); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x40100): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x40100),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x40104): { /* mov eax, esp */ tick(s,UINT32_C(0x40104),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x40106): { /* push eax */ tick(s,UINT32_C(0x40106),1); push(s,s->r[0],32); }
case UINT32_C(0x40107): { /* push esi */ tick(s,UINT32_C(0x40107),1); push(s,s->r[6],32); }
case UINT32_C(0x40108): { /* call 0x347ac */ tick(s,UINT32_C(0x40108),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x4010d),32);s->ip=target;return; }
case UINT32_C(0x4010d): { /* add esp, 8 */ tick(s,UINT32_C(0x4010d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40110): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40110),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40112): { /* mov byte ptr [0x701f8], 3 */ tick(s,UINT32_C(0x40112),7); wr(s,(sb(s,3)+(UINT32_C(0x701f8))),UINT32_C(0x3),8); }
case UINT32_C(0x40119): { /* inc dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x40119),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),v,32); }
case UINT32_C(0x40120): { /* jmp 0x40250 */ tick(s,UINT32_C(0x40120),5); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x40125): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x40125),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40127): { /* cmp al, byte ptr [0x66d7d] */ tick(s,UINT32_C(0x40127),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x66d7d))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4012d): { /* jne 0x40154 */ tick(s,UINT32_C(0x4012d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40154);return;} }
case UINT32_C(0x4012f): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x4012f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x40133): { /* mov eax, esp */ tick(s,UINT32_C(0x40133),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x40135): { /* push eax */ tick(s,UINT32_C(0x40135),1); push(s,s->r[0],32); }
case UINT32_C(0x40136): { /* push esi */ tick(s,UINT32_C(0x40136),1); push(s,s->r[6],32); }
case UINT32_C(0x40137): { /* call 0x347ac */ tick(s,UINT32_C(0x40137),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x4013c),32);s->ip=target;return; }
case UINT32_C(0x4013c): { /* add esp, 8 */ tick(s,UINT32_C(0x4013c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4013f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4013f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x40141): { /* mov byte ptr [0x701f8], 2 */ tick(s,UINT32_C(0x40141),7); wr(s,(sb(s,3)+(UINT32_C(0x701f8))),UINT32_C(0x2),8); }
case UINT32_C(0x40148): { /* inc dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x40148),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),v,32); }
case UINT32_C(0x4014f): { /* jmp 0x40250 */ tick(s,UINT32_C(0x4014f),5); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x40154): { /* cmp ebx, 0x100 */ tick(s,UINT32_C(0x40154),6); uint32_t a=s->r[3],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4015a): { /* jne 0x4016e */ tick(s,UINT32_C(0x4015a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4016e);return;} }
case UINT32_C(0x4015c): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x4015c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x40160): { /* mov eax, esp */ tick(s,UINT32_C(0x40160),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x40162): { /* push eax */ tick(s,UINT32_C(0x40162),1); push(s,s->r[0],32); }
case UINT32_C(0x40163): { /* push esi */ tick(s,UINT32_C(0x40163),1); push(s,s->r[6],32); }
case UINT32_C(0x40164): { /* call 0x347ac */ tick(s,UINT32_C(0x40164),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x40169),32);s->ip=target;return; }
case UINT32_C(0x40169): { /* add esp, 8 */ tick(s,UINT32_C(0x40169),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4016c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4016c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4016e): { /* lea eax, [esp + 0x104] */ tick(s,UINT32_C(0x4016e),7); s->r[0]=((UINT32_C(0x104) + s->r[4])); }
case UINT32_C(0x40175): { /* push eax */ tick(s,UINT32_C(0x40175),1); push(s,s->r[0],32); }
case UINT32_C(0x40176): { /* call 0x3fb24 */ tick(s,UINT32_C(0x40176),5); uint32_t target=UINT32_C(0x3fb24);push(s,UINT32_C(0x4017b),32);s->ip=target;return; }
case UINT32_C(0x4017b): { /* add esp, 4 */ tick(s,UINT32_C(0x4017b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4017e): { /* mov byte ptr [esp + ebx], al */ tick(s,UINT32_C(0x4017e),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x40181): { /* inc ebx */ tick(s,UINT32_C(0x40181),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x40182): { /* jmp 0x40250 */ tick(s,UINT32_C(0x40182),5); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x40187): { /* mov eax, dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x40187),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32)); }
case UINT32_C(0x4018e): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x4018e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x40191): { /* jne 0x40200 */ tick(s,UINT32_C(0x40191),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40200);return;} }
case UINT32_C(0x40193): { /* movzx eax, word ptr [esp + 0x11c] */ tick(s,UINT32_C(0x40193),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x11c) + s->r[4])),16)); }
case UINT32_C(0x4019b): { /* shl eax, 4 */ tick(s,UINT32_C(0x4019b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x4019e): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x4019e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x401a4): { /* movzx esi, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x401a4),5); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x401a9): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x401a9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x401ad): { /* add eax, esi */ tick(s,UINT32_C(0x401ad),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x401af): { /* movzx esi, di */ tick(s,UINT32_C(0x401af),3); s->r[6]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x401b2): { /* cmp esi, eax */ tick(s,UINT32_C(0x401b2),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x401b4): { /* jge 0x401e8 */ tick(s,UINT32_C(0x401b4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x401e8);return;} }
case UINT32_C(0x401b6): { /* mov edi, ecx */ tick(s,UINT32_C(0x401b6),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x401b8): { /* movzx eax, cx */ tick(s,UINT32_C(0x401b8),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x401bb): { /* shl eax, 4 */ tick(s,UINT32_C(0x401bb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x401be): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x401be),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x401c2): { /* push eax */ tick(s,UINT32_C(0x401c2),1); push(s,s->r[0],32); }
case UINT32_C(0x401c3): { /* call 0x15ed0 */ tick(s,UINT32_C(0x401c3),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x401c8),32);s->ip=target;return; }
case UINT32_C(0x401c8): { /* add esp, 4 */ tick(s,UINT32_C(0x401c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x401cb): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x401cb),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x401d2): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x401d2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x401d5): { /* jne 0x401df */ tick(s,UINT32_C(0x401d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x401df);return;} }
case UINT32_C(0x401d7): { /* inc eax */ tick(s,UINT32_C(0x401d7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x401d8): { /* mov dword ptr [esp + 0x104], eax */ tick(s,UINT32_C(0x401d8),7); wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),s->r[0],32); }
case UINT32_C(0x401df): { /* inc dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x401df),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),v,32); }
case UINT32_C(0x401e6): { /* jmp 0x40250 */ tick(s,UINT32_C(0x401e6),2); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x401e8): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x401e8),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x401ec): { /* mov eax, esp */ tick(s,UINT32_C(0x401ec),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x401ee): { /* push eax */ tick(s,UINT32_C(0x401ee),1); push(s,s->r[0],32); }
case UINT32_C(0x401ef): { /* call 0x310e8 */ tick(s,UINT32_C(0x401ef),5); uint32_t target=UINT32_C(0x310e8);push(s,UINT32_C(0x401f4),32);s->ip=target;return; }
case UINT32_C(0x401f4): { /* add esp, 4 */ tick(s,UINT32_C(0x401f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x401f7): { /* mov byte ptr [0x701f8], 3 */ tick(s,UINT32_C(0x401f7),7); wr(s,(sb(s,3)+(UINT32_C(0x701f8))),UINT32_C(0x3),8); }
case UINT32_C(0x401fe): { /* jmp 0x40250 */ tick(s,UINT32_C(0x401fe),2); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x40200): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x40200),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40202): { /* cmp al, byte ptr [0x66d7d] */ tick(s,UINT32_C(0x40202),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x66d7d))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x40208): { /* jne 0x4022b */ tick(s,UINT32_C(0x40208),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4022b);return;} }
case UINT32_C(0x4020a): { /* mov byte ptr [esp + ebx], 0 */ tick(s,UINT32_C(0x4020a),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[3] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x4020e): { /* mov eax, esp */ tick(s,UINT32_C(0x4020e),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x40210): { /* push eax */ tick(s,UINT32_C(0x40210),1); push(s,s->r[0],32); }
case UINT32_C(0x40211): { /* call 0x3ffa4 */ tick(s,UINT32_C(0x40211),5); uint32_t target=UINT32_C(0x3ffa4);push(s,UINT32_C(0x40216),32);s->ip=target;return; }
case UINT32_C(0x40216): { /* add esp, 4 */ tick(s,UINT32_C(0x40216),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40219): { /* xor ebx, ebx */ tick(s,UINT32_C(0x40219),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4021b): { /* mov byte ptr [0x701f8], 1 */ tick(s,UINT32_C(0x4021b),7); wr(s,(sb(s,3)+(UINT32_C(0x701f8))),UINT32_C(0x1),8); }
case UINT32_C(0x40222): { /* inc dword ptr [esp + 0x104] */ tick(s,UINT32_C(0x40222),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x104) + s->r[4])),v,32); }
case UINT32_C(0x40229): { /* jmp 0x40250 */ tick(s,UINT32_C(0x40229),2); s->ip=UINT32_C(0x40250);return; }
case UINT32_C(0x4022b): { /* lea eax, [esp + 0x104] */ tick(s,UINT32_C(0x4022b),7); s->r[0]=((UINT32_C(0x104) + s->r[4])); }
case UINT32_C(0x40232): { /* push eax */ tick(s,UINT32_C(0x40232),1); push(s,s->r[0],32); }
case UINT32_C(0x40233): { /* call 0x3fb24 */ tick(s,UINT32_C(0x40233),5); uint32_t target=UINT32_C(0x3fb24);push(s,UINT32_C(0x40238),32);s->ip=target;return; }
case UINT32_C(0x40238): { /* mov ecx, eax */ tick(s,UINT32_C(0x40238),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4023a): { /* add esp, 4 */ tick(s,UINT32_C(0x4023a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4023d): { /* mov ebp, 0x100 */ tick(s,UINT32_C(0x4023d),5); s->r[5]=(UINT32_C(0x100)); }
case UINT32_C(0x40242): { /* mov eax, ebx */ tick(s,UINT32_C(0x40242),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40244): { /* mov edx, ebx */ tick(s,UINT32_C(0x40244),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x40246): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x40246),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x40249): { /* idiv ebp */ tick(s,UINT32_C(0x40249),2); divide_guest(s,s->r[5],32,1); }
case UINT32_C(0x4024b): { /* mov byte ptr [esp + edx], cl */ tick(s,UINT32_C(0x4024b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[2] * 1u))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4024e): { /* mov ebx, esi */ tick(s,UINT32_C(0x4024e),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x40250): { /* cmp byte ptr [0x701f8], 3 */ tick(s,UINT32_C(0x40250),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x701f8))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x40257): { /* jne 0x4007a */ tick(s,UINT32_C(0x40257),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4007a);return;} }
case UINT32_C(0x4025d): { /* add esp, 0x108 */ tick(s,UINT32_C(0x4025d),6); uint32_t a=s->r[4],b=UINT32_C(0x108),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40263): { /* pop ebp */ tick(s,UINT32_C(0x40263),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40264): { /* pop edi */ tick(s,UINT32_C(0x40264),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40265): { /* pop esi */ tick(s,UINT32_C(0x40265),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40266): { /* pop ebx */ tick(s,UINT32_C(0x40266),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40267): { /* ret  */ tick(s,UINT32_C(0x40267),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40268): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x40268),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4026c): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x4026c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x4026f): { /* call 0x48f34 */ tick(s,UINT32_C(0x4026f),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x40274),32);s->ip=target;return; }
case UINT32_C(0x40274): { /* add esp, 4 */ tick(s,UINT32_C(0x40274),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40277): { /* test al, al */ tick(s,UINT32_C(0x40277),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40279): { /* je 0x4027e */ tick(s,UINT32_C(0x40279),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4027e);return;} }
case UINT32_C(0x4027b): { /* mov al, 1 */ tick(s,UINT32_C(0x4027b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4027d): { /* ret  */ tick(s,UINT32_C(0x4027d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4027e): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4027e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x40282): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x40282),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x40285): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x40285),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40288): { /* cmp ax, 2 */ tick(s,UINT32_C(0x40288),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4028c): { /* jb 0x40297 */ tick(s,UINT32_C(0x4028c),2); if((s->flags&CF)){s->ip=UINT32_C(0x40297);return;} }
case UINT32_C(0x4028e): { /* cmp ax, 3 */ tick(s,UINT32_C(0x4028e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x40292): { /* ja 0x40297 */ tick(s,UINT32_C(0x40292),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x40297);return;} }
case UINT32_C(0x40294): { /* mov al, 2 */ tick(s,UINT32_C(0x40294),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40296): { /* ret  */ tick(s,UINT32_C(0x40296),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40297): { /* xor al, al */ tick(s,UINT32_C(0x40297),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40299): { /* ret  */ tick(s,UINT32_C(0x40299),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4029c): { /* push ebx */ tick(s,UINT32_C(0x4029c),1); push(s,s->r[3],32); }
case UINT32_C(0x4029d): { /* push esi */ tick(s,UINT32_C(0x4029d),1); push(s,s->r[6],32); }
case UINT32_C(0x4029e): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4029e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x402a2): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x402a2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x402a6): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x402a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x402a9): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x402a9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x402ad): { /* jb 0x402ce */ tick(s,UINT32_C(0x402ad),2); if((s->flags&CF)){s->ip=UINT32_C(0x402ce);return;} }
case UINT32_C(0x402af): { /* jbe 0x40373 */ tick(s,UINT32_C(0x402af),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40373);return;} }
case UINT32_C(0x402b5): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x402b5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x402b9): { /* jbe 0x40417 */ tick(s,UINT32_C(0x402b9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40417);return;} }
case UINT32_C(0x402bf): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x402bf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x402c3): { /* jbe 0x40488 */ tick(s,UINT32_C(0x402c3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40488);return;} }
case UINT32_C(0x402c9): { /* xor eax, eax */ tick(s,UINT32_C(0x402c9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x402cb): { /* pop esi */ tick(s,UINT32_C(0x402cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x402cc): { /* pop ebx */ tick(s,UINT32_C(0x402cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x402cd): { /* ret  */ tick(s,UINT32_C(0x402cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x402ce): { /* test ax, ax */ tick(s,UINT32_C(0x402ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x402d1): { /* jbe 0x402de */ tick(s,UINT32_C(0x402d1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x402de);return;} }
case UINT32_C(0x402d3): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x402d3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x402d7): { /* je 0x402f1 */ tick(s,UINT32_C(0x402d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x402f1);return;} }
case UINT32_C(0x402d9): { /* xor eax, eax */ tick(s,UINT32_C(0x402d9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x402db): { /* pop esi */ tick(s,UINT32_C(0x402db),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x402dc): { /* pop ebx */ tick(s,UINT32_C(0x402dc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x402dd): { /* ret  */ tick(s,UINT32_C(0x402dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x402de): { /* push 0 */ tick(s,UINT32_C(0x402de),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x402e0): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x402e0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x402e6): { /* call 0x46804 */ tick(s,UINT32_C(0x402e6),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x402eb),32);s->ip=target;return; }
case UINT32_C(0x402eb): { /* add esp, 8 */ tick(s,UINT32_C(0x402eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x402ee): { /* pop esi */ tick(s,UINT32_C(0x402ee),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x402ef): { /* pop ebx */ tick(s,UINT32_C(0x402ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x402f0): { /* ret  */ tick(s,UINT32_C(0x402f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x402f1): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x402f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x402f4): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x402f4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x402f8): { /* jb 0x40311 */ tick(s,UINT32_C(0x402f8),2); if((s->flags&CF)){s->ip=UINT32_C(0x40311);return;} }
case UINT32_C(0x402fa): { /* jbe 0x40333 */ tick(s,UINT32_C(0x402fa),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40333);return;} }
case UINT32_C(0x402fc): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x402fc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40300): { /* jbe 0x40458 */ tick(s,UINT32_C(0x40300),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40458);return;} }
case UINT32_C(0x40306): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x40306),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x4030a): { /* jbe 0x40352 */ tick(s,UINT32_C(0x4030a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40352);return;} }
case UINT32_C(0x4030c): { /* xor eax, eax */ tick(s,UINT32_C(0x4030c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4030e): { /* pop esi */ tick(s,UINT32_C(0x4030e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4030f): { /* pop ebx */ tick(s,UINT32_C(0x4030f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40310): { /* ret  */ tick(s,UINT32_C(0x40310),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40311): { /* test ax, ax */ tick(s,UINT32_C(0x40311),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x40314): { /* jbe 0x402de */ tick(s,UINT32_C(0x40314),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x402de);return;} }
case UINT32_C(0x40316): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x40316),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x4031a): { /* jne 0x404a5 */ tick(s,UINT32_C(0x4031a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x404a5);return;} }
case UINT32_C(0x40320): { /* push ebx */ tick(s,UINT32_C(0x40320),1); push(s,s->r[3],32); }
case UINT32_C(0x40321): { /* push esi */ tick(s,UINT32_C(0x40321),1); push(s,s->r[6],32); }
case UINT32_C(0x40322): { /* movsx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x40322),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),16)); }
case UINT32_C(0x40327): { /* push eax */ tick(s,UINT32_C(0x40327),1); push(s,s->r[0],32); }
case UINT32_C(0x40328): { /* call 0x404f4 */ tick(s,UINT32_C(0x40328),5); uint32_t target=UINT32_C(0x404f4);push(s,UINT32_C(0x4032d),32);s->ip=target;return; }
case UINT32_C(0x4032d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4032d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40330): { /* pop esi */ tick(s,UINT32_C(0x40330),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40331): { /* pop ebx */ tick(s,UINT32_C(0x40331),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40332): { /* ret  */ tick(s,UINT32_C(0x40332),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40333): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40333),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40336): { /* push esi */ tick(s,UINT32_C(0x40336),1); push(s,s->r[6],32); }
case UINT32_C(0x40337): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40337),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4033c),32);s->ip=target;return; }
case UINT32_C(0x4033c): { /* add esp, 8 */ tick(s,UINT32_C(0x4033c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4033f): { /* push ebx */ tick(s,UINT32_C(0x4033f),1); push(s,s->r[3],32); }
case UINT32_C(0x40340): { /* push eax */ tick(s,UINT32_C(0x40340),1); push(s,s->r[0],32); }
case UINT32_C(0x40341): { /* movsx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x40341),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),16)); }
case UINT32_C(0x40346): { /* push eax */ tick(s,UINT32_C(0x40346),1); push(s,s->r[0],32); }
case UINT32_C(0x40347): { /* call 0x408f0 */ tick(s,UINT32_C(0x40347),5); uint32_t target=UINT32_C(0x408f0);push(s,UINT32_C(0x4034c),32);s->ip=target;return; }
case UINT32_C(0x4034c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4034c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4034f): { /* pop esi */ tick(s,UINT32_C(0x4034f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40350): { /* pop ebx */ tick(s,UINT32_C(0x40350),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40351): { /* ret  */ tick(s,UINT32_C(0x40351),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40352): { /* push ebx */ tick(s,UINT32_C(0x40352),1); push(s,s->r[3],32); }
case UINT32_C(0x40353): { /* call 0x49088 */ tick(s,UINT32_C(0x40353),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x40358),32);s->ip=target;return; }
case UINT32_C(0x40358): { /* add esp, 4 */ tick(s,UINT32_C(0x40358),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4035b): { /* test al, al */ tick(s,UINT32_C(0x4035b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4035d): { /* je 0x404a5 */ tick(s,UINT32_C(0x4035d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x404a5);return;} }
case UINT32_C(0x40363): { /* push ebx */ tick(s,UINT32_C(0x40363),1); push(s,s->r[3],32); }
case UINT32_C(0x40364): { /* call 0x3f220 */ tick(s,UINT32_C(0x40364),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x40369),32);s->ip=target;return; }
case UINT32_C(0x40369): { /* add esp, 4 */ tick(s,UINT32_C(0x40369),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4036c): { /* mov ebx, eax */ tick(s,UINT32_C(0x4036c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4036e): { /* jmp 0x402a6 */ tick(s,UINT32_C(0x4036e),5); s->ip=UINT32_C(0x402a6);return; }
case UINT32_C(0x40373): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x40373),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40376): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x40376),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x4037a): { /* jb 0x4038f */ tick(s,UINT32_C(0x4037a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4038f);return;} }
case UINT32_C(0x4037c): { /* jbe 0x403c1 */ tick(s,UINT32_C(0x4037c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x403c1);return;} }
case UINT32_C(0x4037e): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x4037e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40382): { /* jbe 0x403d4 */ tick(s,UINT32_C(0x40382),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x403d4);return;} }
case UINT32_C(0x40384): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x40384),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x40388): { /* jbe 0x403f6 */ tick(s,UINT32_C(0x40388),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x403f6);return;} }
case UINT32_C(0x4038a): { /* xor eax, eax */ tick(s,UINT32_C(0x4038a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4038c): { /* pop esi */ tick(s,UINT32_C(0x4038c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4038d): { /* pop ebx */ tick(s,UINT32_C(0x4038d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4038e): { /* ret  */ tick(s,UINT32_C(0x4038e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4038f): { /* test ax, ax */ tick(s,UINT32_C(0x4038f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x40392): { /* jbe 0x402de */ tick(s,UINT32_C(0x40392),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x402de);return;} }
case UINT32_C(0x40398): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x40398),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x4039c): { /* jne 0x404a5 */ tick(s,UINT32_C(0x4039c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x404a5);return;} }
case UINT32_C(0x403a2): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x403a2),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x403a5): { /* push ebx */ tick(s,UINT32_C(0x403a5),1); push(s,s->r[3],32); }
case UINT32_C(0x403a6): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x403a6),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x403ab),32);s->ip=target;return; }
case UINT32_C(0x403ab): { /* add esp, 8 */ tick(s,UINT32_C(0x403ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x403ae): { /* push eax */ tick(s,UINT32_C(0x403ae),1); push(s,s->r[0],32); }
case UINT32_C(0x403af): { /* push esi */ tick(s,UINT32_C(0x403af),1); push(s,s->r[6],32); }
case UINT32_C(0x403b0): { /* movsx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x403b0),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),16)); }
case UINT32_C(0x403b5): { /* push eax */ tick(s,UINT32_C(0x403b5),1); push(s,s->r[0],32); }
case UINT32_C(0x403b6): { /* call 0x408f0 */ tick(s,UINT32_C(0x403b6),5); uint32_t target=UINT32_C(0x408f0);push(s,UINT32_C(0x403bb),32);s->ip=target;return; }
case UINT32_C(0x403bb): { /* add esp, 0xc */ tick(s,UINT32_C(0x403bb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x403be): { /* pop esi */ tick(s,UINT32_C(0x403be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x403bf): { /* pop ebx */ tick(s,UINT32_C(0x403bf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x403c0): { /* ret  */ tick(s,UINT32_C(0x403c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x403c1): { /* push ebx */ tick(s,UINT32_C(0x403c1),1); push(s,s->r[3],32); }
case UINT32_C(0x403c2): { /* push esi */ tick(s,UINT32_C(0x403c2),1); push(s,s->r[6],32); }
case UINT32_C(0x403c3): { /* movsx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x403c3),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),16)); }
case UINT32_C(0x403c8): { /* push eax */ tick(s,UINT32_C(0x403c8),1); push(s,s->r[0],32); }
case UINT32_C(0x403c9): { /* call 0x408f0 */ tick(s,UINT32_C(0x403c9),5); uint32_t target=UINT32_C(0x408f0);push(s,UINT32_C(0x403ce),32);s->ip=target;return; }
case UINT32_C(0x403ce): { /* add esp, 0xc */ tick(s,UINT32_C(0x403ce),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x403d1): { /* pop esi */ tick(s,UINT32_C(0x403d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x403d2): { /* pop ebx */ tick(s,UINT32_C(0x403d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x403d3): { /* ret  */ tick(s,UINT32_C(0x403d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x403d4): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x403d4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x403da): { /* push esi */ tick(s,UINT32_C(0x403da),1); push(s,s->r[6],32); }
case UINT32_C(0x403db): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x403db),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x403e0),32);s->ip=target;return; }
case UINT32_C(0x403e0): { /* add esp, 8 */ tick(s,UINT32_C(0x403e0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x403e3): { /* push ebx */ tick(s,UINT32_C(0x403e3),1); push(s,s->r[3],32); }
case UINT32_C(0x403e4): { /* push eax */ tick(s,UINT32_C(0x403e4),1); push(s,s->r[0],32); }
case UINT32_C(0x403e5): { /* movsx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x403e5),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),16)); }
case UINT32_C(0x403ea): { /* push eax */ tick(s,UINT32_C(0x403ea),1); push(s,s->r[0],32); }
case UINT32_C(0x403eb): { /* call 0x40b00 */ tick(s,UINT32_C(0x403eb),5); uint32_t target=UINT32_C(0x40b00);push(s,UINT32_C(0x403f0),32);s->ip=target;return; }
case UINT32_C(0x403f0): { /* add esp, 0xc */ tick(s,UINT32_C(0x403f0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x403f3): { /* pop esi */ tick(s,UINT32_C(0x403f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x403f4): { /* pop ebx */ tick(s,UINT32_C(0x403f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x403f5): { /* ret  */ tick(s,UINT32_C(0x403f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x403f6): { /* push ebx */ tick(s,UINT32_C(0x403f6),1); push(s,s->r[3],32); }
case UINT32_C(0x403f7): { /* call 0x49088 */ tick(s,UINT32_C(0x403f7),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x403fc),32);s->ip=target;return; }
case UINT32_C(0x403fc): { /* add esp, 4 */ tick(s,UINT32_C(0x403fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x403ff): { /* test al, al */ tick(s,UINT32_C(0x403ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40401): { /* je 0x404a5 */ tick(s,UINT32_C(0x40401),6); if((s->flags&ZF)){s->ip=UINT32_C(0x404a5);return;} }
case UINT32_C(0x40407): { /* push ebx */ tick(s,UINT32_C(0x40407),1); push(s,s->r[3],32); }
case UINT32_C(0x40408): { /* call 0x3f220 */ tick(s,UINT32_C(0x40408),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x4040d),32);s->ip=target;return; }
case UINT32_C(0x4040d): { /* add esp, 4 */ tick(s,UINT32_C(0x4040d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40410): { /* mov ebx, eax */ tick(s,UINT32_C(0x40410),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40412): { /* jmp 0x402a6 */ tick(s,UINT32_C(0x40412),5); s->ip=UINT32_C(0x402a6);return; }
case UINT32_C(0x40417): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x40417),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4041a): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x4041a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x4041e): { /* jb 0x40433 */ tick(s,UINT32_C(0x4041e),2); if((s->flags&CF)){s->ip=UINT32_C(0x40433);return;} }
case UINT32_C(0x40420): { /* jbe 0x40447 */ tick(s,UINT32_C(0x40420),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40447);return;} }
case UINT32_C(0x40422): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x40422),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40426): { /* jbe 0x40458 */ tick(s,UINT32_C(0x40426),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40458);return;} }
case UINT32_C(0x40428): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x40428),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x4042c): { /* jbe 0x4046b */ tick(s,UINT32_C(0x4042c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4046b);return;} }
case UINT32_C(0x4042e): { /* xor eax, eax */ tick(s,UINT32_C(0x4042e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40430): { /* pop esi */ tick(s,UINT32_C(0x40430),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40431): { /* pop ebx */ tick(s,UINT32_C(0x40431),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40432): { /* ret  */ tick(s,UINT32_C(0x40432),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40433): { /* test ax, ax */ tick(s,UINT32_C(0x40433),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x40436): { /* jbe 0x402de */ tick(s,UINT32_C(0x40436),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x402de);return;} }
case UINT32_C(0x4043c): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x4043c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x40440): { /* je 0x40458 */ tick(s,UINT32_C(0x40440),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40458);return;} }
case UINT32_C(0x40442): { /* xor eax, eax */ tick(s,UINT32_C(0x40442),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40444): { /* pop esi */ tick(s,UINT32_C(0x40444),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40445): { /* pop ebx */ tick(s,UINT32_C(0x40445),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40446): { /* ret  */ tick(s,UINT32_C(0x40446),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40447): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40447),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4044d): { /* push ebx */ tick(s,UINT32_C(0x4044d),1); push(s,s->r[3],32); }
case UINT32_C(0x4044e): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x4044e),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x40453),32);s->ip=target;return; }
case UINT32_C(0x40453): { /* add esp, 8 */ tick(s,UINT32_C(0x40453),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40456): { /* mov ebx, eax */ tick(s,UINT32_C(0x40456),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40458): { /* push ebx */ tick(s,UINT32_C(0x40458),1); push(s,s->r[3],32); }
case UINT32_C(0x40459): { /* push esi */ tick(s,UINT32_C(0x40459),1); push(s,s->r[6],32); }
case UINT32_C(0x4045a): { /* movsx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x4045a),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),16)); }
case UINT32_C(0x4045f): { /* push eax */ tick(s,UINT32_C(0x4045f),1); push(s,s->r[0],32); }
case UINT32_C(0x40460): { /* call 0x40b00 */ tick(s,UINT32_C(0x40460),5); uint32_t target=UINT32_C(0x40b00);push(s,UINT32_C(0x40465),32);s->ip=target;return; }
case UINT32_C(0x40465): { /* add esp, 0xc */ tick(s,UINT32_C(0x40465),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40468): { /* pop esi */ tick(s,UINT32_C(0x40468),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40469): { /* pop ebx */ tick(s,UINT32_C(0x40469),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4046a): { /* ret  */ tick(s,UINT32_C(0x4046a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4046b): { /* push ebx */ tick(s,UINT32_C(0x4046b),1); push(s,s->r[3],32); }
case UINT32_C(0x4046c): { /* call 0x49088 */ tick(s,UINT32_C(0x4046c),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x40471),32);s->ip=target;return; }
case UINT32_C(0x40471): { /* add esp, 4 */ tick(s,UINT32_C(0x40471),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40474): { /* test al, al */ tick(s,UINT32_C(0x40474),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40476): { /* je 0x404a5 */ tick(s,UINT32_C(0x40476),2); if((s->flags&ZF)){s->ip=UINT32_C(0x404a5);return;} }
case UINT32_C(0x40478): { /* push ebx */ tick(s,UINT32_C(0x40478),1); push(s,s->r[3],32); }
case UINT32_C(0x40479): { /* call 0x3f220 */ tick(s,UINT32_C(0x40479),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x4047e),32);s->ip=target;return; }
case UINT32_C(0x4047e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4047e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40480): { /* add esp, 4 */ tick(s,UINT32_C(0x40480),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40483): { /* jmp 0x402a6 */ tick(s,UINT32_C(0x40483),5); s->ip=UINT32_C(0x402a6);return; }
case UINT32_C(0x40488): { /* push esi */ tick(s,UINT32_C(0x40488),1); push(s,s->r[6],32); }
case UINT32_C(0x40489): { /* call 0x49088 */ tick(s,UINT32_C(0x40489),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x4048e),32);s->ip=target;return; }
case UINT32_C(0x4048e): { /* add esp, 4 */ tick(s,UINT32_C(0x4048e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40491): { /* test al, al */ tick(s,UINT32_C(0x40491),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40493): { /* je 0x404a5 */ tick(s,UINT32_C(0x40493),2); if((s->flags&ZF)){s->ip=UINT32_C(0x404a5);return;} }
case UINT32_C(0x40495): { /* push esi */ tick(s,UINT32_C(0x40495),1); push(s,s->r[6],32); }
case UINT32_C(0x40496): { /* call 0x3f220 */ tick(s,UINT32_C(0x40496),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x4049b),32);s->ip=target;return; }
case UINT32_C(0x4049b): { /* add esp, 4 */ tick(s,UINT32_C(0x4049b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4049e): { /* mov esi, eax */ tick(s,UINT32_C(0x4049e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x404a0): { /* jmp 0x402a6 */ tick(s,UINT32_C(0x404a0),5); s->ip=UINT32_C(0x402a6);return; }
case UINT32_C(0x404a5): { /* xor eax, eax */ tick(s,UINT32_C(0x404a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x404a7): { /* pop esi */ tick(s,UINT32_C(0x404a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x404a8): { /* pop ebx */ tick(s,UINT32_C(0x404a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x404a9): { /* ret  */ tick(s,UINT32_C(0x404a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x404ac): { /* dec esi */ tick(s,UINT32_C(0x404ac),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x404ad): { /* add eax, 0x5670004 */ tick(s,UINT32_C(0x404ad),5); uint32_t a=s->r[0],b=UINT32_C(0x5670004),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x404b2): { /* add al, 0 */ tick(s,UINT32_C(0x404b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404b4): { /* add byte ptr [0x59a0004], 4 */ tick(s,UINT32_C(0x404b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x59a0004))),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x59a0004))),v,8); }
case UINT32_C(0x404bb): { /* add bl, ch */ tick(s,UINT32_C(0x404bb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404bd): { /* add eax, 0x8190004 */ tick(s,UINT32_C(0x404bd),5); uint32_t a=s->r[0],b=UINT32_C(0x8190004),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x404c2): { /* add al, 0 */ tick(s,UINT32_C(0x404c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404c4): { /* xor cl, byte ptr [eax] */ tick(s,UINT32_C(0x404c4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404c6): { /* add al, 0 */ tick(s,UINT32_C(0x404c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404c8): { /* dec ebx */ tick(s,UINT32_C(0x404c8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x404c9): { /* or byte ptr [eax + eax], al */ tick(s,UINT32_C(0x404c9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x404cc): { /* or byte ptr fs:[eax + eax], al */ tick(s,UINT32_C(0x404cc),4); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x404d0): { /* mov eax, dword ptr [0x33000408] */ tick(s,UINT32_C(0x404d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x33000408))),32)); }
case UINT32_C(0x404d5): { /* push es */ tick(s,UINT32_C(0x404d5),1); push(s,s->seg[0],32); }
case UINT32_C(0x404d6): { /* add al, 0 */ tick(s,UINT32_C(0x404d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404d8): { /* push edi */ tick(s,UINT32_C(0x404d8),1); push(s,s->r[7],32); }
case UINT32_C(0x404d9): { /* push es */ tick(s,UINT32_C(0x404d9),1); push(s,s->seg[0],32); }
case UINT32_C(0x404da): { /* add al, 0 */ tick(s,UINT32_C(0x404da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404dc): { /* jnp 0x404e4 */ tick(s,UINT32_C(0x404dc),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x404e4);return;} }
case UINT32_C(0x404de): { /* add al, 0 */ tick(s,UINT32_C(0x404de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404e0): { /* sbb eax, 0xcc000407 */ tick(s,UINT32_C(0x404e0),5); uint32_t a=s->r[0],b=UINT32_C(0xcc000407),v=alu(s,3,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x404e5);return;
case UINT32_C(0x404e4): { /* int3  */ tick(s,UINT32_C(0x404e4),1); fail(s,"guest INT3"); }
case UINT32_C(0x404e5): { /* push es */ tick(s,UINT32_C(0x404e5),1); push(s,s->seg[0],32); }
case UINT32_C(0x404e6): { /* add al, 0 */ tick(s,UINT32_C(0x404e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404e8): { /* outsb dx, byte ptr [esi] */ tick(s,UINT32_C(0x404e8),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x404e9): { /* pop es */ tick(s,UINT32_C(0x404e9),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x404ea): { /* add al, 0 */ tick(s,UINT32_C(0x404ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404ec): { /* mov edi, 0xec000407 */ tick(s,UINT32_C(0x404ec),5); s->r[7]=(UINT32_C(0xec000407)); }
case UINT32_C(0x404f1): { /* pop es */ tick(s,UINT32_C(0x404f1),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x404f2): { /* add al, 0 */ tick(s,UINT32_C(0x404f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x404f4): { /* push ebx */ tick(s,UINT32_C(0x404f4),1); push(s,s->r[3],32); }
case UINT32_C(0x404f5): { /* push esi */ tick(s,UINT32_C(0x404f5),1); push(s,s->r[6],32); }
case UINT32_C(0x404f6): { /* push edi */ tick(s,UINT32_C(0x404f6),1); push(s,s->r[7],32); }
case UINT32_C(0x404f7): { /* push ebp */ tick(s,UINT32_C(0x404f7),1); push(s,s->r[5],32); }
case UINT32_C(0x404f8): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x404f8),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x404fc): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x404fc),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x40500): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x40500),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x40503): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40503),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40506): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x40506),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x4050b),32);s->ip=target;return; }
case UINT32_C(0x4050b): { /* add esp, 8 */ tick(s,UINT32_C(0x4050b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4050e): { /* mov ebp, eax */ tick(s,UINT32_C(0x4050e),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x40510): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40510),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40513): { /* je 0x40521 */ tick(s,UINT32_C(0x40513),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40521);return;} }
case UINT32_C(0x40515): { /* push eax */ tick(s,UINT32_C(0x40515),1); push(s,s->r[0],32); }
case UINT32_C(0x40516): { /* push ebx */ tick(s,UINT32_C(0x40516),1); push(s,s->r[3],32); }
case UINT32_C(0x40517): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40517),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4051c),32);s->ip=target;return; }
case UINT32_C(0x4051c): { /* add esp, 8 */ tick(s,UINT32_C(0x4051c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4051f): { /* mov ebx, eax */ tick(s,UINT32_C(0x4051f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40521): { /* cmp ebp, dword ptr [esi + 4] */ tick(s,UINT32_C(0x40521),3); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40524): { /* je 0x40532 */ tick(s,UINT32_C(0x40524),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40532);return;} }
case UINT32_C(0x40526): { /* push ebp */ tick(s,UINT32_C(0x40526),1); push(s,s->r[5],32); }
case UINT32_C(0x40527): { /* push esi */ tick(s,UINT32_C(0x40527),1); push(s,s->r[6],32); }
case UINT32_C(0x40528): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40528),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4052d),32);s->ip=target;return; }
case UINT32_C(0x4052d): { /* add esp, 8 */ tick(s,UINT32_C(0x4052d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40530): { /* mov esi, eax */ tick(s,UINT32_C(0x40530),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40532): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x40532),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x40536): { /* sub eax, 0x52 */ tick(s,UINT32_C(0x40536),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40539): { /* cmp ax, 0x11 */ tick(s,UINT32_C(0x40539),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x4053d): { /* ja 0x408e8 */ tick(s,UINT32_C(0x4053d),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x408e8);return;} }
case UINT32_C(0x40543): { /* movzx eax, ax */ tick(s,UINT32_C(0x40543),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40546): { /* jmp dword ptr cs:[eax*4 + 0x404ac] */ tick(s,UINT32_C(0x40546),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x404ac) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x4054e): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4054e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40551): { /* add eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40551),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40554): { /* push eax */ tick(s,UINT32_C(0x40554),1); push(s,s->r[0],32); }
case UINT32_C(0x40555): { /* push ebp */ tick(s,UINT32_C(0x40555),1); push(s,s->r[5],32); }
case UINT32_C(0x40556): { /* call 0x46804 */ tick(s,UINT32_C(0x40556),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4055b),32);s->ip=target;return; }
case UINT32_C(0x4055b): { /* add esp, 8 */ tick(s,UINT32_C(0x4055b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4055e): { /* mov edi, eax */ tick(s,UINT32_C(0x4055e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40560): { /* mov eax, edi */ tick(s,UINT32_C(0x40560),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40562): { /* pop ebp */ tick(s,UINT32_C(0x40562),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40563): { /* pop edi */ tick(s,UINT32_C(0x40563),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40564): { /* pop esi */ tick(s,UINT32_C(0x40564),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40565): { /* pop ebx */ tick(s,UINT32_C(0x40565),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40566): { /* ret  */ tick(s,UINT32_C(0x40566),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40567): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40567),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4056a): { /* sub eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4056a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4056d): { /* push eax */ tick(s,UINT32_C(0x4056d),1); push(s,s->r[0],32); }
case UINT32_C(0x4056e): { /* push ebp */ tick(s,UINT32_C(0x4056e),1); push(s,s->r[5],32); }
case UINT32_C(0x4056f): { /* call 0x46804 */ tick(s,UINT32_C(0x4056f),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40574),32);s->ip=target;return; }
case UINT32_C(0x40574): { /* add esp, 8 */ tick(s,UINT32_C(0x40574),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40577): { /* mov edi, eax */ tick(s,UINT32_C(0x40577),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40579): { /* mov eax, edi */ tick(s,UINT32_C(0x40579),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4057b): { /* pop ebp */ tick(s,UINT32_C(0x4057b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4057c): { /* pop edi */ tick(s,UINT32_C(0x4057c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4057d): { /* pop esi */ tick(s,UINT32_C(0x4057d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4057e): { /* pop ebx */ tick(s,UINT32_C(0x4057e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4057f): { /* ret  */ tick(s,UINT32_C(0x4057f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40580): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40580),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40583): { /* imul eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40583),4); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x40587): { /* push eax */ tick(s,UINT32_C(0x40587),1); push(s,s->r[0],32); }
case UINT32_C(0x40588): { /* push ebp */ tick(s,UINT32_C(0x40588),1); push(s,s->r[5],32); }
case UINT32_C(0x40589): { /* call 0x46804 */ tick(s,UINT32_C(0x40589),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4058e),32);s->ip=target;return; }
case UINT32_C(0x4058e): { /* add esp, 8 */ tick(s,UINT32_C(0x4058e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40591): { /* mov edi, eax */ tick(s,UINT32_C(0x40591),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40593): { /* mov eax, edi */ tick(s,UINT32_C(0x40593),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40595): { /* pop ebp */ tick(s,UINT32_C(0x40595),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40596): { /* pop edi */ tick(s,UINT32_C(0x40596),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40597): { /* pop esi */ tick(s,UINT32_C(0x40597),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40598): { /* pop ebx */ tick(s,UINT32_C(0x40598),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40599): { /* ret  */ tick(s,UINT32_C(0x40599),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4059a): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x4059a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4059e): { /* je 0x405e2 */ tick(s,UINT32_C(0x4059e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x405e2);return;} }
case UINT32_C(0x405a0): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x405a0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x405a3): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x405a3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x405a7): { /* je 0x405c7 */ tick(s,UINT32_C(0x405a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x405c7);return;} }
case UINT32_C(0x405a9): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x405a9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x405ac): { /* mov eax, edx */ tick(s,UINT32_C(0x405ac),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x405ae): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x405ae),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x405b1): { /* idiv dword ptr [esi + 8] */ tick(s,UINT32_C(0x405b1),3); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32,1); }
case UINT32_C(0x405b4): { /* push eax */ tick(s,UINT32_C(0x405b4),1); push(s,s->r[0],32); }
case UINT32_C(0x405b5): { /* push ebp */ tick(s,UINT32_C(0x405b5),1); push(s,s->r[5],32); }
case UINT32_C(0x405b6): { /* call 0x46804 */ tick(s,UINT32_C(0x405b6),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x405bb),32);s->ip=target;return; }
case UINT32_C(0x405bb): { /* add esp, 8 */ tick(s,UINT32_C(0x405bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x405be): { /* mov edi, eax */ tick(s,UINT32_C(0x405be),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x405c0): { /* mov eax, edi */ tick(s,UINT32_C(0x405c0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x405c2): { /* pop ebp */ tick(s,UINT32_C(0x405c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x405c3): { /* pop edi */ tick(s,UINT32_C(0x405c3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x405c4): { /* pop esi */ tick(s,UINT32_C(0x405c4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x405c5): { /* pop ebx */ tick(s,UINT32_C(0x405c5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x405c6): { /* ret  */ tick(s,UINT32_C(0x405c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x405c7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x405c7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x405ca): { /* xor edx, edx */ tick(s,UINT32_C(0x405ca),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x405cc): { /* div dword ptr [esi + 8] */ tick(s,UINT32_C(0x405cc),3); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32,0); }
case UINT32_C(0x405cf): { /* push eax */ tick(s,UINT32_C(0x405cf),1); push(s,s->r[0],32); }
case UINT32_C(0x405d0): { /* push ebp */ tick(s,UINT32_C(0x405d0),1); push(s,s->r[5],32); }
case UINT32_C(0x405d1): { /* call 0x46804 */ tick(s,UINT32_C(0x405d1),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x405d6),32);s->ip=target;return; }
case UINT32_C(0x405d6): { /* add esp, 8 */ tick(s,UINT32_C(0x405d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x405d9): { /* mov edi, eax */ tick(s,UINT32_C(0x405d9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x405db): { /* mov eax, edi */ tick(s,UINT32_C(0x405db),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x405dd): { /* pop ebp */ tick(s,UINT32_C(0x405dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x405de): { /* pop edi */ tick(s,UINT32_C(0x405de),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x405df): { /* pop esi */ tick(s,UINT32_C(0x405df),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x405e0): { /* pop ebx */ tick(s,UINT32_C(0x405e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x405e1): { /* ret  */ tick(s,UINT32_C(0x405e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x405e2): { /* xor edi, edi */ tick(s,UINT32_C(0x405e2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x405e4): { /* mov eax, edi */ tick(s,UINT32_C(0x405e4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x405e6): { /* pop ebp */ tick(s,UINT32_C(0x405e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x405e7): { /* pop edi */ tick(s,UINT32_C(0x405e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x405e8): { /* pop esi */ tick(s,UINT32_C(0x405e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x405e9): { /* pop ebx */ tick(s,UINT32_C(0x405e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x405ea): { /* ret  */ tick(s,UINT32_C(0x405ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x405eb): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x405eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x405ef): { /* je 0x405e2 */ tick(s,UINT32_C(0x405ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x405e2);return;} }
case UINT32_C(0x405f1): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x405f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x405f4): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x405f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x405f8): { /* je 0x40618 */ tick(s,UINT32_C(0x405f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40618);return;} }
case UINT32_C(0x405fa): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x405fa),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x405fd): { /* mov eax, edx */ tick(s,UINT32_C(0x405fd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x405ff): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x405ff),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x40602): { /* idiv dword ptr [esi + 8] */ tick(s,UINT32_C(0x40602),3); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32,1); }
case UINT32_C(0x40605): { /* push edx */ tick(s,UINT32_C(0x40605),1); push(s,s->r[2],32); }
case UINT32_C(0x40606): { /* push ebp */ tick(s,UINT32_C(0x40606),1); push(s,s->r[5],32); }
case UINT32_C(0x40607): { /* call 0x46804 */ tick(s,UINT32_C(0x40607),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4060c),32);s->ip=target;return; }
case UINT32_C(0x4060c): { /* add esp, 8 */ tick(s,UINT32_C(0x4060c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4060f): { /* mov edi, eax */ tick(s,UINT32_C(0x4060f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40611): { /* mov eax, edi */ tick(s,UINT32_C(0x40611),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40613): { /* pop ebp */ tick(s,UINT32_C(0x40613),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40614): { /* pop edi */ tick(s,UINT32_C(0x40614),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40615): { /* pop esi */ tick(s,UINT32_C(0x40615),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40616): { /* pop ebx */ tick(s,UINT32_C(0x40616),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40617): { /* ret  */ tick(s,UINT32_C(0x40617),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40618): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40618),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4061b): { /* xor edx, edx */ tick(s,UINT32_C(0x4061b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4061d): { /* div dword ptr [esi + 8] */ tick(s,UINT32_C(0x4061d),3); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32,0); }
case UINT32_C(0x40620): { /* push edx */ tick(s,UINT32_C(0x40620),1); push(s,s->r[2],32); }
case UINT32_C(0x40621): { /* push ebp */ tick(s,UINT32_C(0x40621),1); push(s,s->r[5],32); }
case UINT32_C(0x40622): { /* call 0x46804 */ tick(s,UINT32_C(0x40622),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40627),32);s->ip=target;return; }
case UINT32_C(0x40627): { /* add esp, 8 */ tick(s,UINT32_C(0x40627),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4062a): { /* mov edi, eax */ tick(s,UINT32_C(0x4062a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4062c): { /* mov eax, edi */ tick(s,UINT32_C(0x4062c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4062e): { /* pop ebp */ tick(s,UINT32_C(0x4062e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4062f): { /* pop edi */ tick(s,UINT32_C(0x4062f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40630): { /* pop esi */ tick(s,UINT32_C(0x40630),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40631): { /* pop ebx */ tick(s,UINT32_C(0x40631),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40632): { /* ret  */ tick(s,UINT32_C(0x40632),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40633): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40633),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40636): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40636),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40639): { /* sete al */ tick(s,UINT32_C(0x40639),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4063c): { /* movzx eax, al */ tick(s,UINT32_C(0x4063c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4063f): { /* push eax */ tick(s,UINT32_C(0x4063f),1); push(s,s->r[0],32); }
case UINT32_C(0x40640): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40640),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40646): { /* call 0x46804 */ tick(s,UINT32_C(0x40646),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4064b),32);s->ip=target;return; }
case UINT32_C(0x4064b): { /* add esp, 8 */ tick(s,UINT32_C(0x4064b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4064e): { /* mov edi, eax */ tick(s,UINT32_C(0x4064e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40650): { /* mov eax, edi */ tick(s,UINT32_C(0x40650),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40652): { /* pop ebp */ tick(s,UINT32_C(0x40652),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40653): { /* pop edi */ tick(s,UINT32_C(0x40653),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40654): { /* pop esi */ tick(s,UINT32_C(0x40654),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40655): { /* pop ebx */ tick(s,UINT32_C(0x40655),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40656): { /* ret  */ tick(s,UINT32_C(0x40656),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40657): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40657),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4065a): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4065a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4065d): { /* setne al */ tick(s,UINT32_C(0x4065d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40660): { /* movzx eax, al */ tick(s,UINT32_C(0x40660),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40663): { /* push eax */ tick(s,UINT32_C(0x40663),1); push(s,s->r[0],32); }
case UINT32_C(0x40664): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40664),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4066a): { /* call 0x46804 */ tick(s,UINT32_C(0x4066a),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4066f),32);s->ip=target;return; }
case UINT32_C(0x4066f): { /* add esp, 8 */ tick(s,UINT32_C(0x4066f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40672): { /* mov edi, eax */ tick(s,UINT32_C(0x40672),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40674): { /* mov eax, edi */ tick(s,UINT32_C(0x40674),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40676): { /* pop ebp */ tick(s,UINT32_C(0x40676),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40677): { /* pop edi */ tick(s,UINT32_C(0x40677),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40678): { /* pop esi */ tick(s,UINT32_C(0x40678),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40679): { /* pop ebx */ tick(s,UINT32_C(0x40679),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4067a): { /* ret  */ tick(s,UINT32_C(0x4067a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4067b): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4067b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4067e): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x4067e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40682): { /* je 0x406a8 */ tick(s,UINT32_C(0x40682),2); if((s->flags&ZF)){s->ip=UINT32_C(0x406a8);return;} }
case UINT32_C(0x40684): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40684),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40687): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40687),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4068a): { /* setl al */ tick(s,UINT32_C(0x4068a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4068d): { /* movzx eax, al */ tick(s,UINT32_C(0x4068d),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40690): { /* push eax */ tick(s,UINT32_C(0x40690),1); push(s,s->r[0],32); }
case UINT32_C(0x40691): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40691),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40697): { /* call 0x46804 */ tick(s,UINT32_C(0x40697),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4069c),32);s->ip=target;return; }
case UINT32_C(0x4069c): { /* add esp, 8 */ tick(s,UINT32_C(0x4069c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4069f): { /* mov edi, eax */ tick(s,UINT32_C(0x4069f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x406a1): { /* mov eax, edi */ tick(s,UINT32_C(0x406a1),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x406a3): { /* pop ebp */ tick(s,UINT32_C(0x406a3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x406a4): { /* pop edi */ tick(s,UINT32_C(0x406a4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x406a5): { /* pop esi */ tick(s,UINT32_C(0x406a5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x406a6): { /* pop ebx */ tick(s,UINT32_C(0x406a6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x406a7): { /* ret  */ tick(s,UINT32_C(0x406a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x406a8): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x406a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x406ab): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x406ab),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x406ae): { /* setb al */ tick(s,UINT32_C(0x406ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x406b1): { /* movzx eax, al */ tick(s,UINT32_C(0x406b1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x406b4): { /* push eax */ tick(s,UINT32_C(0x406b4),1); push(s,s->r[0],32); }
case UINT32_C(0x406b5): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x406b5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x406bb): { /* call 0x46804 */ tick(s,UINT32_C(0x406bb),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x406c0),32);s->ip=target;return; }
case UINT32_C(0x406c0): { /* add esp, 8 */ tick(s,UINT32_C(0x406c0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x406c3): { /* mov edi, eax */ tick(s,UINT32_C(0x406c3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x406c5): { /* mov eax, edi */ tick(s,UINT32_C(0x406c5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x406c7): { /* pop ebp */ tick(s,UINT32_C(0x406c7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x406c8): { /* pop edi */ tick(s,UINT32_C(0x406c8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x406c9): { /* pop esi */ tick(s,UINT32_C(0x406c9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x406ca): { /* pop ebx */ tick(s,UINT32_C(0x406ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x406cb): { /* ret  */ tick(s,UINT32_C(0x406cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x406cc): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x406cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x406cf): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x406cf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x406d3): { /* je 0x406f9 */ tick(s,UINT32_C(0x406d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x406f9);return;} }
case UINT32_C(0x406d5): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x406d5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x406d8): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x406d8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x406db): { /* setle al */ tick(s,UINT32_C(0x406db),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x406de): { /* movzx eax, al */ tick(s,UINT32_C(0x406de),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x406e1): { /* push eax */ tick(s,UINT32_C(0x406e1),1); push(s,s->r[0],32); }
case UINT32_C(0x406e2): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x406e2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x406e8): { /* call 0x46804 */ tick(s,UINT32_C(0x406e8),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x406ed),32);s->ip=target;return; }
case UINT32_C(0x406ed): { /* add esp, 8 */ tick(s,UINT32_C(0x406ed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x406f0): { /* mov edi, eax */ tick(s,UINT32_C(0x406f0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x406f2): { /* mov eax, edi */ tick(s,UINT32_C(0x406f2),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x406f4): { /* pop ebp */ tick(s,UINT32_C(0x406f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x406f5): { /* pop edi */ tick(s,UINT32_C(0x406f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x406f6): { /* pop esi */ tick(s,UINT32_C(0x406f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x406f7): { /* pop ebx */ tick(s,UINT32_C(0x406f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x406f8): { /* ret  */ tick(s,UINT32_C(0x406f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x406f9): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x406f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x406fc): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x406fc),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x406ff): { /* setbe al */ tick(s,UINT32_C(0x406ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40702): { /* movzx eax, al */ tick(s,UINT32_C(0x40702),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40705): { /* push eax */ tick(s,UINT32_C(0x40705),1); push(s,s->r[0],32); }
case UINT32_C(0x40706): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40706),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4070c): { /* call 0x46804 */ tick(s,UINT32_C(0x4070c),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40711),32);s->ip=target;return; }
case UINT32_C(0x40711): { /* add esp, 8 */ tick(s,UINT32_C(0x40711),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40714): { /* mov edi, eax */ tick(s,UINT32_C(0x40714),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40716): { /* mov eax, edi */ tick(s,UINT32_C(0x40716),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40718): { /* pop ebp */ tick(s,UINT32_C(0x40718),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40719): { /* pop edi */ tick(s,UINT32_C(0x40719),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4071a): { /* pop esi */ tick(s,UINT32_C(0x4071a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4071b): { /* pop ebx */ tick(s,UINT32_C(0x4071b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4071c): { /* ret  */ tick(s,UINT32_C(0x4071c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4071d): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4071d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x40720): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x40720),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40724): { /* je 0x4074a */ tick(s,UINT32_C(0x40724),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4074a);return;} }
case UINT32_C(0x40726): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40726),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40729): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40729),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4072c): { /* setg al */ tick(s,UINT32_C(0x4072c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4072f): { /* movzx eax, al */ tick(s,UINT32_C(0x4072f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40732): { /* push eax */ tick(s,UINT32_C(0x40732),1); push(s,s->r[0],32); }
case UINT32_C(0x40733): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40733),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40739): { /* call 0x46804 */ tick(s,UINT32_C(0x40739),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4073e),32);s->ip=target;return; }
case UINT32_C(0x4073e): { /* add esp, 8 */ tick(s,UINT32_C(0x4073e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40741): { /* mov edi, eax */ tick(s,UINT32_C(0x40741),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40743): { /* mov eax, edi */ tick(s,UINT32_C(0x40743),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40745): { /* pop ebp */ tick(s,UINT32_C(0x40745),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40746): { /* pop edi */ tick(s,UINT32_C(0x40746),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40747): { /* pop esi */ tick(s,UINT32_C(0x40747),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40748): { /* pop ebx */ tick(s,UINT32_C(0x40748),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40749): { /* ret  */ tick(s,UINT32_C(0x40749),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4074a): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4074a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4074d): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4074d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40750): { /* seta al */ tick(s,UINT32_C(0x40750),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40753): { /* movzx eax, al */ tick(s,UINT32_C(0x40753),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40756): { /* push eax */ tick(s,UINT32_C(0x40756),1); push(s,s->r[0],32); }
case UINT32_C(0x40757): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40757),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4075d): { /* call 0x46804 */ tick(s,UINT32_C(0x4075d),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40762),32);s->ip=target;return; }
case UINT32_C(0x40762): { /* add esp, 8 */ tick(s,UINT32_C(0x40762),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40765): { /* mov edi, eax */ tick(s,UINT32_C(0x40765),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40767): { /* mov eax, edi */ tick(s,UINT32_C(0x40767),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40769): { /* pop ebp */ tick(s,UINT32_C(0x40769),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4076a): { /* pop edi */ tick(s,UINT32_C(0x4076a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4076b): { /* pop esi */ tick(s,UINT32_C(0x4076b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4076c): { /* pop ebx */ tick(s,UINT32_C(0x4076c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4076d): { /* ret  */ tick(s,UINT32_C(0x4076d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4076e): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4076e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x40771): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x40771),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x40775): { /* je 0x4079b */ tick(s,UINT32_C(0x40775),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4079b);return;} }
case UINT32_C(0x40777): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40777),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4077a): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4077a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4077d): { /* setge al */ tick(s,UINT32_C(0x4077d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40780): { /* movzx eax, al */ tick(s,UINT32_C(0x40780),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40783): { /* push eax */ tick(s,UINT32_C(0x40783),1); push(s,s->r[0],32); }
case UINT32_C(0x40784): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40784),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4078a): { /* call 0x46804 */ tick(s,UINT32_C(0x4078a),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4078f),32);s->ip=target;return; }
case UINT32_C(0x4078f): { /* add esp, 8 */ tick(s,UINT32_C(0x4078f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40792): { /* mov edi, eax */ tick(s,UINT32_C(0x40792),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40794): { /* mov eax, edi */ tick(s,UINT32_C(0x40794),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40796): { /* pop ebp */ tick(s,UINT32_C(0x40796),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40797): { /* pop edi */ tick(s,UINT32_C(0x40797),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40798): { /* pop esi */ tick(s,UINT32_C(0x40798),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40799): { /* pop ebx */ tick(s,UINT32_C(0x40799),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4079a): { /* ret  */ tick(s,UINT32_C(0x4079a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4079b): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4079b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4079e): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4079e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x407a1): { /* setae al */ tick(s,UINT32_C(0x407a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x407a4): { /* movzx eax, al */ tick(s,UINT32_C(0x407a4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x407a7): { /* push eax */ tick(s,UINT32_C(0x407a7),1); push(s,s->r[0],32); }
case UINT32_C(0x407a8): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x407a8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x407ae): { /* call 0x46804 */ tick(s,UINT32_C(0x407ae),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x407b3),32);s->ip=target;return; }
case UINT32_C(0x407b3): { /* add esp, 8 */ tick(s,UINT32_C(0x407b3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x407b6): { /* mov edi, eax */ tick(s,UINT32_C(0x407b6),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x407b8): { /* mov eax, edi */ tick(s,UINT32_C(0x407b8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x407ba): { /* pop ebp */ tick(s,UINT32_C(0x407ba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x407bb): { /* pop edi */ tick(s,UINT32_C(0x407bb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x407bc): { /* pop esi */ tick(s,UINT32_C(0x407bc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x407bd): { /* pop ebx */ tick(s,UINT32_C(0x407bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x407be): { /* ret  */ tick(s,UINT32_C(0x407be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x407bf): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x407bf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x407c3): { /* je 0x407d2 */ tick(s,UINT32_C(0x407c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x407d2);return;} }
case UINT32_C(0x407c5): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x407c5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x407c9): { /* je 0x407d2 */ tick(s,UINT32_C(0x407c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x407d2);return;} }
case UINT32_C(0x407cb): { /* mov eax, 1 */ tick(s,UINT32_C(0x407cb),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x407d0): { /* jmp 0x407d4 */ tick(s,UINT32_C(0x407d0),2); s->ip=UINT32_C(0x407d4);return; }
case UINT32_C(0x407d2): { /* xor eax, eax */ tick(s,UINT32_C(0x407d2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x407d4): { /* push eax */ tick(s,UINT32_C(0x407d4),1); push(s,s->r[0],32); }
case UINT32_C(0x407d5): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x407d5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x407db): { /* call 0x46804 */ tick(s,UINT32_C(0x407db),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x407e0),32);s->ip=target;return; }
case UINT32_C(0x407e0): { /* add esp, 8 */ tick(s,UINT32_C(0x407e0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x407e3): { /* mov edi, eax */ tick(s,UINT32_C(0x407e3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x407e5): { /* mov eax, edi */ tick(s,UINT32_C(0x407e5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x407e7): { /* pop ebp */ tick(s,UINT32_C(0x407e7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x407e8): { /* pop edi */ tick(s,UINT32_C(0x407e8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x407e9): { /* pop esi */ tick(s,UINT32_C(0x407e9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x407ea): { /* pop ebx */ tick(s,UINT32_C(0x407ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x407eb): { /* ret  */ tick(s,UINT32_C(0x407eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x407ec): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x407ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x407f0): { /* jne 0x407f8 */ tick(s,UINT32_C(0x407f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x407f8);return;} }
case UINT32_C(0x407f2): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x407f2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x407f6): { /* je 0x407ff */ tick(s,UINT32_C(0x407f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x407ff);return;} }
case UINT32_C(0x407f8): { /* mov eax, 1 */ tick(s,UINT32_C(0x407f8),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x407fd): { /* jmp 0x40801 */ tick(s,UINT32_C(0x407fd),2); s->ip=UINT32_C(0x40801);return; }
case UINT32_C(0x407ff): { /* xor eax, eax */ tick(s,UINT32_C(0x407ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40801): { /* push eax */ tick(s,UINT32_C(0x40801),1); push(s,s->r[0],32); }
case UINT32_C(0x40802): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40802),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40808): { /* call 0x46804 */ tick(s,UINT32_C(0x40808),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4080d),32);s->ip=target;return; }
case UINT32_C(0x4080d): { /* add esp, 8 */ tick(s,UINT32_C(0x4080d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40810): { /* mov edi, eax */ tick(s,UINT32_C(0x40810),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40812): { /* mov eax, edi */ tick(s,UINT32_C(0x40812),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40814): { /* pop ebp */ tick(s,UINT32_C(0x40814),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40815): { /* pop edi */ tick(s,UINT32_C(0x40815),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40816): { /* pop esi */ tick(s,UINT32_C(0x40816),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40817): { /* pop ebx */ tick(s,UINT32_C(0x40817),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40818): { /* ret  */ tick(s,UINT32_C(0x40818),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40819): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40819),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4081c): { /* and eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4081c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4081f): { /* push eax */ tick(s,UINT32_C(0x4081f),1); push(s,s->r[0],32); }
case UINT32_C(0x40820): { /* push ebp */ tick(s,UINT32_C(0x40820),1); push(s,s->r[5],32); }
case UINT32_C(0x40821): { /* call 0x46804 */ tick(s,UINT32_C(0x40821),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40826),32);s->ip=target;return; }
case UINT32_C(0x40826): { /* add esp, 8 */ tick(s,UINT32_C(0x40826),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40829): { /* mov edi, eax */ tick(s,UINT32_C(0x40829),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4082b): { /* mov eax, edi */ tick(s,UINT32_C(0x4082b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4082d): { /* pop ebp */ tick(s,UINT32_C(0x4082d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4082e): { /* pop edi */ tick(s,UINT32_C(0x4082e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4082f): { /* pop esi */ tick(s,UINT32_C(0x4082f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40830): { /* pop ebx */ tick(s,UINT32_C(0x40830),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40831): { /* ret  */ tick(s,UINT32_C(0x40831),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40832): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40832),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40835): { /* or eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40835),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40838): { /* push eax */ tick(s,UINT32_C(0x40838),1); push(s,s->r[0],32); }
case UINT32_C(0x40839): { /* push ebp */ tick(s,UINT32_C(0x40839),1); push(s,s->r[5],32); }
case UINT32_C(0x4083a): { /* call 0x46804 */ tick(s,UINT32_C(0x4083a),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4083f),32);s->ip=target;return; }
case UINT32_C(0x4083f): { /* add esp, 8 */ tick(s,UINT32_C(0x4083f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40842): { /* mov edi, eax */ tick(s,UINT32_C(0x40842),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40844): { /* mov eax, edi */ tick(s,UINT32_C(0x40844),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40846): { /* pop ebp */ tick(s,UINT32_C(0x40846),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40847): { /* pop edi */ tick(s,UINT32_C(0x40847),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40848): { /* pop esi */ tick(s,UINT32_C(0x40848),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40849): { /* pop ebx */ tick(s,UINT32_C(0x40849),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4084a): { /* ret  */ tick(s,UINT32_C(0x4084a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4084b): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4084b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4084e): { /* xor eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4084e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40851): { /* push eax */ tick(s,UINT32_C(0x40851),1); push(s,s->r[0],32); }
case UINT32_C(0x40852): { /* push ebp */ tick(s,UINT32_C(0x40852),1); push(s,s->r[5],32); }
case UINT32_C(0x40853): { /* call 0x46804 */ tick(s,UINT32_C(0x40853),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40858),32);s->ip=target;return; }
case UINT32_C(0x40858): { /* add esp, 8 */ tick(s,UINT32_C(0x40858),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4085b): { /* mov edi, eax */ tick(s,UINT32_C(0x4085b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4085d): { /* mov eax, edi */ tick(s,UINT32_C(0x4085d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4085f): { /* pop ebp */ tick(s,UINT32_C(0x4085f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40860): { /* pop edi */ tick(s,UINT32_C(0x40860),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40861): { /* pop esi */ tick(s,UINT32_C(0x40861),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40862): { /* pop ebx */ tick(s,UINT32_C(0x40862),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40863): { /* ret  */ tick(s,UINT32_C(0x40863),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40864): { /* push ebx */ tick(s,UINT32_C(0x40864),1); push(s,s->r[3],32); }
case UINT32_C(0x40865): { /* call 0x16908 */ tick(s,UINT32_C(0x40865),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x4086a),32);s->ip=target;return; }
case UINT32_C(0x4086a): { /* add esp, 4 */ tick(s,UINT32_C(0x4086a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4086d): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4086d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40870): { /* ja 0x40884 */ tick(s,UINT32_C(0x40870),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x40884);return;} }
case UINT32_C(0x40872): { /* push ebx */ tick(s,UINT32_C(0x40872),1); push(s,s->r[3],32); }
case UINT32_C(0x40873): { /* call 0x16908 */ tick(s,UINT32_C(0x40873),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x40878),32);s->ip=target;return; }
case UINT32_C(0x40878): { /* add esp, 4 */ tick(s,UINT32_C(0x40878),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4087b): { /* push eax */ tick(s,UINT32_C(0x4087b),1); push(s,s->r[0],32); }
case UINT32_C(0x4087c): { /* call 0x30194 */ tick(s,UINT32_C(0x4087c),5); uint32_t target=UINT32_C(0x30194);push(s,UINT32_C(0x40881),32);s->ip=target;return; }
case UINT32_C(0x40881): { /* add esp, 4 */ tick(s,UINT32_C(0x40881),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40884): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40884),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40887): { /* mov cl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x40887),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4088a): { /* shl eax, cl */ tick(s,UINT32_C(0x4088a),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x4088c): { /* push eax */ tick(s,UINT32_C(0x4088c),1); push(s,s->r[0],32); }
case UINT32_C(0x4088d): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4088d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40890): { /* call 0x46804 */ tick(s,UINT32_C(0x40890),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40895),32);s->ip=target;return; }
case UINT32_C(0x40895): { /* add esp, 8 */ tick(s,UINT32_C(0x40895),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40898): { /* mov edi, eax */ tick(s,UINT32_C(0x40898),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4089a): { /* mov eax, edi */ tick(s,UINT32_C(0x4089a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4089c): { /* pop ebp */ tick(s,UINT32_C(0x4089c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4089d): { /* pop edi */ tick(s,UINT32_C(0x4089d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4089e): { /* pop esi */ tick(s,UINT32_C(0x4089e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4089f): { /* pop ebx */ tick(s,UINT32_C(0x4089f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x408a0): { /* ret  */ tick(s,UINT32_C(0x408a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x408a1): { /* push ebx */ tick(s,UINT32_C(0x408a1),1); push(s,s->r[3],32); }
case UINT32_C(0x408a2): { /* call 0x16908 */ tick(s,UINT32_C(0x408a2),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x408a7),32);s->ip=target;return; }
case UINT32_C(0x408a7): { /* add esp, 4 */ tick(s,UINT32_C(0x408a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408aa): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x408aa),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x408ad): { /* ja 0x408c1 */ tick(s,UINT32_C(0x408ad),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x408c1);return;} }
case UINT32_C(0x408af): { /* push ebx */ tick(s,UINT32_C(0x408af),1); push(s,s->r[3],32); }
case UINT32_C(0x408b0): { /* call 0x16908 */ tick(s,UINT32_C(0x408b0),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x408b5),32);s->ip=target;return; }
case UINT32_C(0x408b5): { /* add esp, 4 */ tick(s,UINT32_C(0x408b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408b8): { /* push eax */ tick(s,UINT32_C(0x408b8),1); push(s,s->r[0],32); }
case UINT32_C(0x408b9): { /* call 0x30194 */ tick(s,UINT32_C(0x408b9),5); uint32_t target=UINT32_C(0x30194);push(s,UINT32_C(0x408be),32);s->ip=target;return; }
case UINT32_C(0x408be): { /* add esp, 4 */ tick(s,UINT32_C(0x408be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408c1): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x408c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x408c4): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x408c4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x408c8): { /* je 0x408d4 */ tick(s,UINT32_C(0x408c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x408d4);return;} }
case UINT32_C(0x408ca): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x408ca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x408cd): { /* mov cl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x408cd),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x408d0): { /* sar edx, cl */ tick(s,UINT32_C(0x408d0),2); uint32_t v=shift(s,2,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x408d2): { /* jmp 0x408dc */ tick(s,UINT32_C(0x408d2),2); s->ip=UINT32_C(0x408dc);return; }
case UINT32_C(0x408d4): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x408d4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x408d7): { /* mov cl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x408d7),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x408da): { /* shr edx, cl */ tick(s,UINT32_C(0x408da),2); uint32_t v=shift(s,1,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x408dc): { /* push edx */ tick(s,UINT32_C(0x408dc),1); push(s,s->r[2],32); }
case UINT32_C(0x408dd): { /* push eax */ tick(s,UINT32_C(0x408dd),1); push(s,s->r[0],32); }
case UINT32_C(0x408de): { /* call 0x46804 */ tick(s,UINT32_C(0x408de),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x408e3),32);s->ip=target;return; }
case UINT32_C(0x408e3): { /* add esp, 8 */ tick(s,UINT32_C(0x408e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408e6): { /* mov edi, eax */ tick(s,UINT32_C(0x408e6),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x408e8): { /* mov eax, edi */ tick(s,UINT32_C(0x408e8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x408ea): { /* pop ebp */ tick(s,UINT32_C(0x408ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x408eb): { /* pop edi */ tick(s,UINT32_C(0x408eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x408ec): { /* pop esi */ tick(s,UINT32_C(0x408ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x408ed): { /* pop ebx */ tick(s,UINT32_C(0x408ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x408ee): { /* ret  */ tick(s,UINT32_C(0x408ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x408f0): { /* push ebx */ tick(s,UINT32_C(0x408f0),1); push(s,s->r[3],32); }
case UINT32_C(0x408f1): { /* push esi */ tick(s,UINT32_C(0x408f1),1); push(s,s->r[6],32); }
case UINT32_C(0x408f2): { /* push edi */ tick(s,UINT32_C(0x408f2),1); push(s,s->r[7],32); }
case UINT32_C(0x408f3): { /* push ebp */ tick(s,UINT32_C(0x408f3),1); push(s,s->r[5],32); }
case UINT32_C(0x408f4): { /* sub esp, 0x38 */ tick(s,UINT32_C(0x408f4),3); uint32_t a=s->r[4],b=UINT32_C(0x38),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x408f7): { /* mov ebx, dword ptr [esp + 0x50] */ tick(s,UINT32_C(0x408f7),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),32)); }
case UINT32_C(0x408fb): { /* mov edi, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x408fb),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x408ff): { /* push dword ptr [edi + 4] */ tick(s,UINT32_C(0x408ff),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),32); }
case UINT32_C(0x40902): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40902),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40905): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x40905),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x4090a),32);s->ip=target;return; }
case UINT32_C(0x4090a): { /* add esp, 8 */ tick(s,UINT32_C(0x4090a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4090d): { /* mov ebp, eax */ tick(s,UINT32_C(0x4090d),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x4090f): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4090f),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40912): { /* je 0x40920 */ tick(s,UINT32_C(0x40912),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40920);return;} }
case UINT32_C(0x40914): { /* push eax */ tick(s,UINT32_C(0x40914),1); push(s,s->r[0],32); }
case UINT32_C(0x40915): { /* push ebx */ tick(s,UINT32_C(0x40915),1); push(s,s->r[3],32); }
case UINT32_C(0x40916): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40916),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4091b),32);s->ip=target;return; }
case UINT32_C(0x4091b): { /* add esp, 8 */ tick(s,UINT32_C(0x4091b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4091e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4091e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40920): { /* cmp ebp, dword ptr [edi + 4] */ tick(s,UINT32_C(0x40920),3); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40923): { /* je 0x40931 */ tick(s,UINT32_C(0x40923),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40931);return;} }
case UINT32_C(0x40925): { /* push ebp */ tick(s,UINT32_C(0x40925),1); push(s,s->r[5],32); }
case UINT32_C(0x40926): { /* push edi */ tick(s,UINT32_C(0x40926),1); push(s,s->r[7],32); }
case UINT32_C(0x40927): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40927),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4092c),32);s->ip=target;return; }
case UINT32_C(0x4092c): { /* add esp, 8 */ tick(s,UINT32_C(0x4092c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4092f): { /* mov edi, eax */ tick(s,UINT32_C(0x4092f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40931): { /* cmp word ptr [esp + 0x4c], 0x5c */ tick(s,UINT32_C(0x40931),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x5c),v=alu(s,2,a,b,16); }
case UINT32_C(0x40937): { /* jb 0x40962 */ tick(s,UINT32_C(0x40937),2); if((s->flags&CF)){s->ip=UINT32_C(0x40962);return;} }
case UINT32_C(0x40939): { /* cmp word ptr [esp + 0x4c], 0x61 */ tick(s,UINT32_C(0x40939),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x61),v=alu(s,2,a,b,16); }
case UINT32_C(0x4093f): { /* jbe 0x409db */ tick(s,UINT32_C(0x4093f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x409db);return;} }
case UINT32_C(0x40945): { /* cmp word ptr [esp + 0x4c], 0x62 */ tick(s,UINT32_C(0x40945),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x62),v=alu(s,2,a,b,16); }
case UINT32_C(0x4094b): { /* jbe 0x409fa */ tick(s,UINT32_C(0x4094b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x409fa);return;} }
case UINT32_C(0x40951): { /* cmp word ptr [esp + 0x4c], 0x63 */ tick(s,UINT32_C(0x40951),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x63),v=alu(s,2,a,b,16); }
case UINT32_C(0x40957): { /* je 0x40a4b */ tick(s,UINT32_C(0x40957),6); if((s->flags&ZF)){s->ip=UINT32_C(0x40a4b);return;} }
case UINT32_C(0x4095d): { /* jmp 0x40ace */ tick(s,UINT32_C(0x4095d),5); s->ip=UINT32_C(0x40ace);return; }
case UINT32_C(0x40962): { /* cmp word ptr [esp + 0x4c], 0x52 */ tick(s,UINT32_C(0x40962),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x40968): { /* jb 0x40ace */ tick(s,UINT32_C(0x40968),6); if((s->flags&CF)){s->ip=UINT32_C(0x40ace);return;} }
case UINT32_C(0x4096e): { /* cmp word ptr [esp + 0x4c], 0x54 */ tick(s,UINT32_C(0x4096e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x54),v=alu(s,2,a,b,16); }
case UINT32_C(0x40974): { /* jbe 0x409a0 */ tick(s,UINT32_C(0x40974),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x409a0);return;} }
case UINT32_C(0x40976): { /* cmp word ptr [esp + 0x4c], 0x55 */ tick(s,UINT32_C(0x40976),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x55),v=alu(s,2,a,b,16); }
case UINT32_C(0x4097c): { /* jne 0x40ace */ tick(s,UINT32_C(0x4097c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40ace);return;} }
case UINT32_C(0x40982): { /* push dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x40982),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),32); }
case UINT32_C(0x40985): { /* push dword ptr [edi + 8] */ tick(s,UINT32_C(0x40985),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),32); }
case UINT32_C(0x40988): { /* call 0x1b940 */ tick(s,UINT32_C(0x40988),5); uint32_t target=UINT32_C(0x1b940);push(s,UINT32_C(0x4098d),32);s->ip=target;return; }
case UINT32_C(0x4098d): { /* add esp, 8 */ tick(s,UINT32_C(0x4098d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40990): { /* test al, al */ tick(s,UINT32_C(0x40990),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40992): { /* je 0x409a0 */ tick(s,UINT32_C(0x40992),2); if((s->flags&ZF)){s->ip=UINT32_C(0x409a0);return;} }
case UINT32_C(0x40994): { /* xor esi, esi */ tick(s,UINT32_C(0x40994),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x40996): { /* mov eax, esi */ tick(s,UINT32_C(0x40996),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x40998): { /* add esp, 0x38 */ tick(s,UINT32_C(0x40998),3); uint32_t a=s->r[4],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4099b): { /* pop ebp */ tick(s,UINT32_C(0x4099b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4099c): { /* pop edi */ tick(s,UINT32_C(0x4099c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4099d): { /* pop esi */ tick(s,UINT32_C(0x4099d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4099e): { /* pop ebx */ tick(s,UINT32_C(0x4099e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4099f): { /* ret  */ tick(s,UINT32_C(0x4099f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x409a0): { /* push dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x409a0),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),32); }
case UINT32_C(0x409a3): { /* push dword ptr [edi + 8] */ tick(s,UINT32_C(0x409a3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),32); }
case UINT32_C(0x409a6): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x409a6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x409a9): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x409a9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x409ac): { /* movsx eax, word ptr [esp + 0x5c] */ tick(s,UINT32_C(0x409ac),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),16),16)); }
case UINT32_C(0x409b1): { /* push eax */ tick(s,UINT32_C(0x409b1),1); push(s,s->r[0],32); }
case UINT32_C(0x409b2): { /* lea esi, [esp + 0x24] */ tick(s,UINT32_C(0x409b2),4); s->r[6]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x409b6): { /* call 0x1ba70 */ tick(s,UINT32_C(0x409b6),5); uint32_t target=UINT32_C(0x1ba70);push(s,UINT32_C(0x409bb),32);s->ip=target;return; }
case UINT32_C(0x409bb): { /* add esp, 0x14 */ tick(s,UINT32_C(0x409bb),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x409be): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x409be),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x409c2): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x409c2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x409c6): { /* push ebp */ tick(s,UINT32_C(0x409c6),1); push(s,s->r[5],32); }
case UINT32_C(0x409c7): { /* call 0x4686c */ tick(s,UINT32_C(0x409c7),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x409cc),32);s->ip=target;return; }
case UINT32_C(0x409cc): { /* add esp, 0xc */ tick(s,UINT32_C(0x409cc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x409cf): { /* mov esi, eax */ tick(s,UINT32_C(0x409cf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x409d1): { /* mov eax, esi */ tick(s,UINT32_C(0x409d1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x409d3): { /* add esp, 0x38 */ tick(s,UINT32_C(0x409d3),3); uint32_t a=s->r[4],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x409d6): { /* pop ebp */ tick(s,UINT32_C(0x409d6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x409d7): { /* pop edi */ tick(s,UINT32_C(0x409d7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x409d8): { /* pop esi */ tick(s,UINT32_C(0x409d8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x409d9): { /* pop ebx */ tick(s,UINT32_C(0x409d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x409da): { /* ret  */ tick(s,UINT32_C(0x409da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x409db): { /* push dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x409db),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),32); }
case UINT32_C(0x409de): { /* push dword ptr [edi + 8] */ tick(s,UINT32_C(0x409de),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),32); }
case UINT32_C(0x409e1): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x409e1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x409e4): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x409e4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x409e7): { /* movsx eax, word ptr [esp + 0x5c] */ tick(s,UINT32_C(0x409e7),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),16),16)); }
case UINT32_C(0x409ec): { /* push eax */ tick(s,UINT32_C(0x409ec),1); push(s,s->r[0],32); }
case UINT32_C(0x409ed): { /* call 0x1b968 */ tick(s,UINT32_C(0x409ed),5); uint32_t target=UINT32_C(0x1b968);push(s,UINT32_C(0x409f2),32);s->ip=target;return; }
case UINT32_C(0x409f2): { /* add esp, 0x14 */ tick(s,UINT32_C(0x409f2),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x409f5): { /* jmp 0x40abd */ tick(s,UINT32_C(0x409f5),5); s->ip=UINT32_C(0x40abd);return; }
case UINT32_C(0x409fa): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x409fa),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x409fe): { /* call 0x1b924 */ tick(s,UINT32_C(0x409fe),5); uint32_t target=UINT32_C(0x1b924);push(s,UINT32_C(0x40a03),32);s->ip=target;return; }
case UINT32_C(0x40a03): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40a03),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x40a07): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40a07),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x40a0b): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40a0b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x40a0e): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40a0e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x40a11): { /* push 0x5d */ tick(s,UINT32_C(0x40a11),2); push(s,UINT32_C(0x5d),32); }
case UINT32_C(0x40a13): { /* call 0x1b968 */ tick(s,UINT32_C(0x40a13),5); uint32_t target=UINT32_C(0x1b968);push(s,UINT32_C(0x40a18),32);s->ip=target;return; }
case UINT32_C(0x40a18): { /* add esp, 0x14 */ tick(s,UINT32_C(0x40a18),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a1b): { /* test eax, eax */ tick(s,UINT32_C(0x40a1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40a1d): { /* je 0x40a47 */ tick(s,UINT32_C(0x40a1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40a47);return;} }
case UINT32_C(0x40a1f): { /* mov esi, esp */ tick(s,UINT32_C(0x40a1f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x40a21): { /* call 0x1b924 */ tick(s,UINT32_C(0x40a21),5); uint32_t target=UINT32_C(0x1b924);push(s,UINT32_C(0x40a26),32);s->ip=target;return; }
case UINT32_C(0x40a26): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x40a26),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x40a2a): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x40a2a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x40a2e): { /* push edi */ tick(s,UINT32_C(0x40a2e),1); push(s,s->r[7],32); }
case UINT32_C(0x40a2f): { /* push 0x5d */ tick(s,UINT32_C(0x40a2f),2); push(s,UINT32_C(0x5d),32); }
case UINT32_C(0x40a31): { /* call 0x1b968 */ tick(s,UINT32_C(0x40a31),5); uint32_t target=UINT32_C(0x1b968);push(s,UINT32_C(0x40a36),32);s->ip=target;return; }
case UINT32_C(0x40a36): { /* add esp, 0x10 */ tick(s,UINT32_C(0x40a36),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a39): { /* test eax, eax */ tick(s,UINT32_C(0x40a39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40a3b): { /* je 0x40a47 */ tick(s,UINT32_C(0x40a3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40a47);return;} }
case UINT32_C(0x40a3d): { /* mov eax, 1 */ tick(s,UINT32_C(0x40a3d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x40a42): { /* jmp 0x40abd */ tick(s,UINT32_C(0x40a42),5); s->ip=UINT32_C(0x40abd);return; }
case UINT32_C(0x40a47): { /* xor eax, eax */ tick(s,UINT32_C(0x40a47),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40a49): { /* jmp 0x40abd */ tick(s,UINT32_C(0x40a49),2); s->ip=UINT32_C(0x40abd);return; }
case UINT32_C(0x40a4b): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x40a4b),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x40a4f): { /* call 0x1b924 */ tick(s,UINT32_C(0x40a4f),5); uint32_t target=UINT32_C(0x1b924);push(s,UINT32_C(0x40a54),32);s->ip=target;return; }
case UINT32_C(0x40a54): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x40a54),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x40a58): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x40a58),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x40a5c): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40a5c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x40a5f): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40a5f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x40a62): { /* push 0x5d */ tick(s,UINT32_C(0x40a62),2); push(s,UINT32_C(0x5d),32); }
case UINT32_C(0x40a64): { /* lea esi, [esp + 0x34] */ tick(s,UINT32_C(0x40a64),4); s->r[6]=((UINT32_C(0x34) + s->r[4])); }
case UINT32_C(0x40a68): { /* call 0x1ba70 */ tick(s,UINT32_C(0x40a68),5); uint32_t target=UINT32_C(0x1ba70);push(s,UINT32_C(0x40a6d),32);s->ip=target;return; }
case UINT32_C(0x40a6d): { /* add esp, 0x14 */ tick(s,UINT32_C(0x40a6d),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a70): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x40a70),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x40a74): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x40a74),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x40a78): { /* call 0x1b888 */ tick(s,UINT32_C(0x40a78),5); uint32_t target=UINT32_C(0x1b888);push(s,UINT32_C(0x40a7d),32);s->ip=target;return; }
case UINT32_C(0x40a7d): { /* add esp, 8 */ tick(s,UINT32_C(0x40a7d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40a80): { /* test eax, eax */ tick(s,UINT32_C(0x40a80),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40a82): { /* jne 0x40ab8 */ tick(s,UINT32_C(0x40a82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40ab8);return;} }
case UINT32_C(0x40a84): { /* lea esi, [esp + 0x28] */ tick(s,UINT32_C(0x40a84),4); s->r[6]=((UINT32_C(0x28) + s->r[4])); }
case UINT32_C(0x40a88): { /* call 0x1b924 */ tick(s,UINT32_C(0x40a88),5); uint32_t target=UINT32_C(0x1b924);push(s,UINT32_C(0x40a8d),32);s->ip=target;return; }
case UINT32_C(0x40a8d): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x40a8d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x40a91): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x40a91),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x40a95): { /* push edi */ tick(s,UINT32_C(0x40a95),1); push(s,s->r[7],32); }
case UINT32_C(0x40a96): { /* push 0x5c */ tick(s,UINT32_C(0x40a96),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x40a98): { /* lea esi, [esp + 0x40] */ tick(s,UINT32_C(0x40a98),4); s->r[6]=((UINT32_C(0x40) + s->r[4])); }
case UINT32_C(0x40a9c): { /* call 0x1ba70 */ tick(s,UINT32_C(0x40a9c),5); uint32_t target=UINT32_C(0x1ba70);push(s,UINT32_C(0x40aa1),32);s->ip=target;return; }
case UINT32_C(0x40aa1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x40aa1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40aa4): { /* push dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x40aa4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32),32); }
case UINT32_C(0x40aa8): { /* push dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x40aa8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32),32); }
case UINT32_C(0x40aac): { /* call 0x1b888 */ tick(s,UINT32_C(0x40aac),5); uint32_t target=UINT32_C(0x1b888);push(s,UINT32_C(0x40ab1),32);s->ip=target;return; }
case UINT32_C(0x40ab1): { /* add esp, 8 */ tick(s,UINT32_C(0x40ab1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ab4): { /* test eax, eax */ tick(s,UINT32_C(0x40ab4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40ab6): { /* je 0x40abd */ tick(s,UINT32_C(0x40ab6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40abd);return;} }
case UINT32_C(0x40ab8): { /* mov eax, 1 */ tick(s,UINT32_C(0x40ab8),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x40abd): { /* push eax */ tick(s,UINT32_C(0x40abd),1); push(s,s->r[0],32); }
case UINT32_C(0x40abe): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40abe),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40ac4): { /* call 0x46804 */ tick(s,UINT32_C(0x40ac4),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40ac9),32);s->ip=target;return; }
case UINT32_C(0x40ac9): { /* add esp, 8 */ tick(s,UINT32_C(0x40ac9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40acc): { /* mov esi, eax */ tick(s,UINT32_C(0x40acc),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40ace): { /* mov eax, esi */ tick(s,UINT32_C(0x40ace),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x40ad0): { /* add esp, 0x38 */ tick(s,UINT32_C(0x40ad0),3); uint32_t a=s->r[4],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ad3): { /* pop ebp */ tick(s,UINT32_C(0x40ad3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x40ad4): { /* pop edi */ tick(s,UINT32_C(0x40ad4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40ad5): { /* pop esi */ tick(s,UINT32_C(0x40ad5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40ad6): { /* pop ebx */ tick(s,UINT32_C(0x40ad6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40ad7): { /* ret  */ tick(s,UINT32_C(0x40ad7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ad8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x40ad8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x40adc): { /* cmp word ptr [eax], 0x15 */ tick(s,UINT32_C(0x40adc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x40ae0): { /* je 0x40ae8 */ tick(s,UINT32_C(0x40ae0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ae8);return;} }
case UINT32_C(0x40ae2): { /* cmp word ptr [eax], 0x16 */ tick(s,UINT32_C(0x40ae2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40ae6): { /* jne 0x40afd */ tick(s,UINT32_C(0x40ae6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40afd);return;} }
case UINT32_C(0x40ae8): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x40ae8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x40aeb): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x40aeb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x40aef): { /* jne 0x40afd */ tick(s,UINT32_C(0x40aef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40afd);return;} }
case UINT32_C(0x40af1): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x40af1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x40af4): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x40af4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x40af8): { /* jne 0x40afd */ tick(s,UINT32_C(0x40af8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40afd);return;} }
case UINT32_C(0x40afa): { /* mov al, 1 */ tick(s,UINT32_C(0x40afa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40afc): { /* ret  */ tick(s,UINT32_C(0x40afc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40afd): { /* xor al, al */ tick(s,UINT32_C(0x40afd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40aff): { /* ret  */ tick(s,UINT32_C(0x40aff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40b00): { /* push ebx */ tick(s,UINT32_C(0x40b00),1); push(s,s->r[3],32); }
case UINT32_C(0x40b01): { /* push esi */ tick(s,UINT32_C(0x40b01),1); push(s,s->r[6],32); }
case UINT32_C(0x40b02): { /* push edi */ tick(s,UINT32_C(0x40b02),1); push(s,s->r[7],32); }
case UINT32_C(0x40b03): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40b03),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40b07): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x40b07),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x40b0b): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x40b0b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x40b0f): { /* cmp di, 0x53 */ tick(s,UINT32_C(0x40b0f),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x53),v=alu(s,2,a,b,16); }
case UINT32_C(0x40b13): { /* jb 0x40b36 */ tick(s,UINT32_C(0x40b13),2); if((s->flags&CF)){s->ip=UINT32_C(0x40b36);return;} }
case UINT32_C(0x40b15): { /* jbe 0x40b4e */ tick(s,UINT32_C(0x40b15),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40b4e);return;} }
case UINT32_C(0x40b17): { /* cmp di, 0x5c */ tick(s,UINT32_C(0x40b17),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,16); }
case UINT32_C(0x40b1b): { /* jb 0x40bf0 */ tick(s,UINT32_C(0x40b1b),6); if((s->flags&CF)){s->ip=UINT32_C(0x40bf0);return;} }
case UINT32_C(0x40b21): { /* cmp di, 0x5d */ tick(s,UINT32_C(0x40b21),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,16); }
case UINT32_C(0x40b25): { /* jbe 0x40b5c */ tick(s,UINT32_C(0x40b25),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40b5c);return;} }
case UINT32_C(0x40b27): { /* cmp di, 0x61 */ tick(s,UINT32_C(0x40b27),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x61),v=alu(s,2,a,b,16); }
case UINT32_C(0x40b2b): { /* jbe 0x40ba6 */ tick(s,UINT32_C(0x40b2b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40ba6);return;} }
case UINT32_C(0x40b31): { /* jmp 0x40bf0 */ tick(s,UINT32_C(0x40b31),5); s->ip=UINT32_C(0x40bf0);return; }
case UINT32_C(0x40b36): { /* cmp di, 0x52 */ tick(s,UINT32_C(0x40b36),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x40b3a): { /* jne 0x40bf0 */ tick(s,UINT32_C(0x40b3a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40bf0);return;} }
case UINT32_C(0x40b40): { /* push ebx */ tick(s,UINT32_C(0x40b40),1); push(s,s->r[3],32); }
case UINT32_C(0x40b41): { /* push esi */ tick(s,UINT32_C(0x40b41),1); push(s,s->r[6],32); }
case UINT32_C(0x40b42): { /* call 0x40bf8 */ tick(s,UINT32_C(0x40b42),5); uint32_t target=UINT32_C(0x40bf8);push(s,UINT32_C(0x40b47),32);s->ip=target;return; }
case UINT32_C(0x40b47): { /* add esp, 8 */ tick(s,UINT32_C(0x40b47),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40b4a): { /* pop edi */ tick(s,UINT32_C(0x40b4a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40b4b): { /* pop esi */ tick(s,UINT32_C(0x40b4b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40b4c): { /* pop ebx */ tick(s,UINT32_C(0x40b4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40b4d): { /* ret  */ tick(s,UINT32_C(0x40b4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40b4e): { /* push ebx */ tick(s,UINT32_C(0x40b4e),1); push(s,s->r[3],32); }
case UINT32_C(0x40b4f): { /* push esi */ tick(s,UINT32_C(0x40b4f),1); push(s,s->r[6],32); }
case UINT32_C(0x40b50): { /* call 0x40cd8 */ tick(s,UINT32_C(0x40b50),5); uint32_t target=UINT32_C(0x40cd8);push(s,UINT32_C(0x40b55),32);s->ip=target;return; }
case UINT32_C(0x40b55): { /* add esp, 8 */ tick(s,UINT32_C(0x40b55),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40b58): { /* pop edi */ tick(s,UINT32_C(0x40b58),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40b59): { /* pop esi */ tick(s,UINT32_C(0x40b59),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40b5a): { /* pop ebx */ tick(s,UINT32_C(0x40b5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40b5b): { /* ret  */ tick(s,UINT32_C(0x40b5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40b5c): { /* push esi */ tick(s,UINT32_C(0x40b5c),1); push(s,s->r[6],32); }
case UINT32_C(0x40b5d): { /* call 0x40ad8 */ tick(s,UINT32_C(0x40b5d),5); uint32_t target=UINT32_C(0x40ad8);push(s,UINT32_C(0x40b62),32);s->ip=target;return; }
case UINT32_C(0x40b62): { /* add esp, 4 */ tick(s,UINT32_C(0x40b62),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40b65): { /* test al, al */ tick(s,UINT32_C(0x40b65),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40b67): { /* je 0x40ba6 */ tick(s,UINT32_C(0x40b67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ba6);return;} }
case UINT32_C(0x40b69): { /* push ebx */ tick(s,UINT32_C(0x40b69),1); push(s,s->r[3],32); }
case UINT32_C(0x40b6a): { /* call 0x40ad8 */ tick(s,UINT32_C(0x40b6a),5); uint32_t target=UINT32_C(0x40ad8);push(s,UINT32_C(0x40b6f),32);s->ip=target;return; }
case UINT32_C(0x40b6f): { /* add esp, 4 */ tick(s,UINT32_C(0x40b6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40b72): { /* test al, al */ tick(s,UINT32_C(0x40b72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40b74): { /* je 0x40ba6 */ tick(s,UINT32_C(0x40b74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ba6);return;} }
case UINT32_C(0x40b76): { /* cmp di, 0x5c */ tick(s,UINT32_C(0x40b76),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,16); }
case UINT32_C(0x40b7a): { /* jne 0x40b87 */ tick(s,UINT32_C(0x40b7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40b87);return;} }
case UINT32_C(0x40b7c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40b7c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x40b7f): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40b7f),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40b82): { /* sete al */ tick(s,UINT32_C(0x40b82),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40b85): { /* jmp 0x40b90 */ tick(s,UINT32_C(0x40b85),2); s->ip=UINT32_C(0x40b90);return; }
case UINT32_C(0x40b87): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40b87),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x40b8a): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40b8a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40b8d): { /* setne al */ tick(s,UINT32_C(0x40b8d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40b90): { /* movzx eax, al */ tick(s,UINT32_C(0x40b90),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40b93): { /* push eax */ tick(s,UINT32_C(0x40b93),1); push(s,s->r[0],32); }
case UINT32_C(0x40b94): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40b94),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40b9a): { /* call 0x46804 */ tick(s,UINT32_C(0x40b9a),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40b9f),32);s->ip=target;return; }
case UINT32_C(0x40b9f): { /* add esp, 8 */ tick(s,UINT32_C(0x40b9f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ba2): { /* pop edi */ tick(s,UINT32_C(0x40ba2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40ba3): { /* pop esi */ tick(s,UINT32_C(0x40ba3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40ba4): { /* pop ebx */ tick(s,UINT32_C(0x40ba4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40ba5): { /* ret  */ tick(s,UINT32_C(0x40ba5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ba6): { /* cmp word ptr [esi], 0x15 */ tick(s,UINT32_C(0x40ba6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x40baa): { /* je 0x40bb2 */ tick(s,UINT32_C(0x40baa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bb2);return;} }
case UINT32_C(0x40bac): { /* cmp word ptr [esi], 0x16 */ tick(s,UINT32_C(0x40bac),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40bb0): { /* jne 0x40bf0 */ tick(s,UINT32_C(0x40bb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40bf0);return;} }
case UINT32_C(0x40bb2): { /* cmp word ptr [ebx], 0x15 */ tick(s,UINT32_C(0x40bb2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x40bb6): { /* je 0x40bbe */ tick(s,UINT32_C(0x40bb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bbe);return;} }
case UINT32_C(0x40bb8): { /* cmp word ptr [ebx], 0x16 */ tick(s,UINT32_C(0x40bb8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40bbc): { /* jne 0x40bf0 */ tick(s,UINT32_C(0x40bbc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40bf0);return;} }
case UINT32_C(0x40bbe): { /* push ebx */ tick(s,UINT32_C(0x40bbe),1); push(s,s->r[3],32); }
case UINT32_C(0x40bbf): { /* push esi */ tick(s,UINT32_C(0x40bbf),1); push(s,s->r[6],32); }
case UINT32_C(0x40bc0): { /* call 0x40cd8 */ tick(s,UINT32_C(0x40bc0),5); uint32_t target=UINT32_C(0x40cd8);push(s,UINT32_C(0x40bc5),32);s->ip=target;return; }
case UINT32_C(0x40bc5): { /* mov ebx, eax */ tick(s,UINT32_C(0x40bc5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40bc7): { /* add esp, 8 */ tick(s,UINT32_C(0x40bc7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40bca): { /* test eax, eax */ tick(s,UINT32_C(0x40bca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40bcc): { /* je 0x40bf2 */ tick(s,UINT32_C(0x40bcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40bf2);return;} }
case UINT32_C(0x40bce): { /* push 0 */ tick(s,UINT32_C(0x40bce),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x40bd0): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40bd0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40bd6): { /* call 0x46804 */ tick(s,UINT32_C(0x40bd6),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40bdb),32);s->ip=target;return; }
case UINT32_C(0x40bdb): { /* add esp, 8 */ tick(s,UINT32_C(0x40bdb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40bde): { /* push eax */ tick(s,UINT32_C(0x40bde),1); push(s,s->r[0],32); }
case UINT32_C(0x40bdf): { /* push ebx */ tick(s,UINT32_C(0x40bdf),1); push(s,s->r[3],32); }
case UINT32_C(0x40be0): { /* movsx eax, di */ tick(s,UINT32_C(0x40be0),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x40be3): { /* push eax */ tick(s,UINT32_C(0x40be3),1); push(s,s->r[0],32); }
case UINT32_C(0x40be4): { /* call 0x4029c */ tick(s,UINT32_C(0x40be4),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x40be9),32);s->ip=target;return; }
case UINT32_C(0x40be9): { /* add esp, 0xc */ tick(s,UINT32_C(0x40be9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40bec): { /* pop edi */ tick(s,UINT32_C(0x40bec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40bed): { /* pop esi */ tick(s,UINT32_C(0x40bed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40bee): { /* pop ebx */ tick(s,UINT32_C(0x40bee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40bef): { /* ret  */ tick(s,UINT32_C(0x40bef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40bf0): { /* xor eax, eax */ tick(s,UINT32_C(0x40bf0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40bf2): { /* pop edi */ tick(s,UINT32_C(0x40bf2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40bf3): { /* pop esi */ tick(s,UINT32_C(0x40bf3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40bf4): { /* pop ebx */ tick(s,UINT32_C(0x40bf4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40bf5): { /* ret  */ tick(s,UINT32_C(0x40bf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40bf8): { /* push ebx */ tick(s,UINT32_C(0x40bf8),1); push(s,s->r[3],32); }
case UINT32_C(0x40bf9): { /* push esi */ tick(s,UINT32_C(0x40bf9),1); push(s,s->r[6],32); }
case UINT32_C(0x40bfa): { /* push edi */ tick(s,UINT32_C(0x40bfa),1); push(s,s->r[7],32); }
case UINT32_C(0x40bfb): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40bfb),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40bff): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x40bff),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x40c03): { /* cmp word ptr [ebx], 0x13 */ tick(s,UINT32_C(0x40c03),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x40c07): { /* jne 0x40c11 */ tick(s,UINT32_C(0x40c07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40c11);return;} }
case UINT32_C(0x40c09): { /* mov eax, ebx */ tick(s,UINT32_C(0x40c09),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40c0b): { /* mov ebx, esi */ tick(s,UINT32_C(0x40c0b),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x40c0d): { /* mov esi, eax */ tick(s,UINT32_C(0x40c0d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40c0f): { /* jmp 0x40c03 */ tick(s,UINT32_C(0x40c0f),2); s->ip=UINT32_C(0x40c03);return; }
case UINT32_C(0x40c11): { /* cmp word ptr [esi], 0x13 */ tick(s,UINT32_C(0x40c11),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x40c15): { /* jne 0x40c58 */ tick(s,UINT32_C(0x40c15),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40c58);return;} }
case UINT32_C(0x40c17): { /* push ebx */ tick(s,UINT32_C(0x40c17),1); push(s,s->r[3],32); }
case UINT32_C(0x40c18): { /* call 0x40268 */ tick(s,UINT32_C(0x40c18),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x40c1d),32);s->ip=target;return; }
case UINT32_C(0x40c1d): { /* add esp, 4 */ tick(s,UINT32_C(0x40c1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40c20): { /* cmp al, 1 */ tick(s,UINT32_C(0x40c20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x40c22): { /* jbe 0x40c2a */ tick(s,UINT32_C(0x40c22),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40c2a);return;} }
case UINT32_C(0x40c24): { /* cmp al, 2 */ tick(s,UINT32_C(0x40c24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x40c26): { /* je 0x40c4e */ tick(s,UINT32_C(0x40c26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40c4e);return;} }
case UINT32_C(0x40c28): { /* jmp 0x40c5a */ tick(s,UINT32_C(0x40c28),2); s->ip=UINT32_C(0x40c5a);return; }
case UINT32_C(0x40c2a): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40c2a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x40c2d): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x40c2d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x40c30): { /* call 0x16880 */ tick(s,UINT32_C(0x40c30),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x40c35),32);s->ip=target;return; }
case UINT32_C(0x40c35): { /* add esp, 4 */ tick(s,UINT32_C(0x40c35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40c38): { /* mov edi, eax */ tick(s,UINT32_C(0x40c38),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40c3a): { /* test eax, eax */ tick(s,UINT32_C(0x40c3a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40c3c): { /* jne 0x40c43 */ tick(s,UINT32_C(0x40c3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40c43);return;} }
case UINT32_C(0x40c3e): { /* mov edi, 1 */ tick(s,UINT32_C(0x40c3e),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x40c43): { /* imul edi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40c43),4); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x40c47): { /* add dword ptr [ebx + 0xc], edi */ tick(s,UINT32_C(0x40c47),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x40c4a): { /* mov edi, ebx */ tick(s,UINT32_C(0x40c4a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x40c4c): { /* jmp 0x40c5a */ tick(s,UINT32_C(0x40c4c),2); s->ip=UINT32_C(0x40c5a);return; }
case UINT32_C(0x40c4e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40c4e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x40c51): { /* add dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x40c51),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x40c54): { /* mov edi, ebx */ tick(s,UINT32_C(0x40c54),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x40c56): { /* jmp 0x40c5a */ tick(s,UINT32_C(0x40c56),2); s->ip=UINT32_C(0x40c5a);return; }
case UINT32_C(0x40c58): { /* xor edi, edi */ tick(s,UINT32_C(0x40c58),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x40c5a): { /* mov eax, edi */ tick(s,UINT32_C(0x40c5a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40c5c): { /* pop edi */ tick(s,UINT32_C(0x40c5c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40c5d): { /* pop esi */ tick(s,UINT32_C(0x40c5d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40c5e): { /* pop ebx */ tick(s,UINT32_C(0x40c5e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40c5f): { /* ret  */ tick(s,UINT32_C(0x40c5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40c60): { /* push ebx */ tick(s,UINT32_C(0x40c60),1); push(s,s->r[3],32); }
case UINT32_C(0x40c61): { /* push esi */ tick(s,UINT32_C(0x40c61),1); push(s,s->r[6],32); }
case UINT32_C(0x40c62): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40c62),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40c66): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x40c66),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x40c69): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40c69),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40c6d): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x40c6d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x40c70): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x40c70),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x40c75),32);s->ip=target;return; }
case UINT32_C(0x40c75): { /* mov ebx, eax */ tick(s,UINT32_C(0x40c75),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40c77): { /* add esp, 8 */ tick(s,UINT32_C(0x40c77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40c7a): { /* push eax */ tick(s,UINT32_C(0x40c7a),1); push(s,s->r[0],32); }
case UINT32_C(0x40c7b): { /* call 0x16880 */ tick(s,UINT32_C(0x40c7b),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x40c80),32);s->ip=target;return; }
case UINT32_C(0x40c80): { /* mov esi, eax */ tick(s,UINT32_C(0x40c80),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x40c82): { /* add esp, 4 */ tick(s,UINT32_C(0x40c82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40c85): { /* push dword ptr [0x6ccb0] */ tick(s,UINT32_C(0x40c85),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccb0))),32),32); }
case UINT32_C(0x40c8b): { /* call 0x16880 */ tick(s,UINT32_C(0x40c8b),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x40c90),32);s->ip=target;return; }
case UINT32_C(0x40c90): { /* add esp, 4 */ tick(s,UINT32_C(0x40c90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40c93): { /* cmp esi, eax */ tick(s,UINT32_C(0x40c93),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x40c95): { /* je 0x40cce */ tick(s,UINT32_C(0x40c95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40cce);return;} }
case UINT32_C(0x40c97): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x40c97),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x40c9c): { /* cmp byte ptr [eax], 0x48 */ tick(s,UINT32_C(0x40c9c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x40c9f): { /* jne 0x40cad */ tick(s,UINT32_C(0x40c9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40cad);return;} }
case UINT32_C(0x40ca1): { /* push ebx */ tick(s,UINT32_C(0x40ca1),1); push(s,s->r[3],32); }
case UINT32_C(0x40ca2): { /* call 0x3f88c */ tick(s,UINT32_C(0x40ca2),5); uint32_t target=UINT32_C(0x3f88c);push(s,UINT32_C(0x40ca7),32);s->ip=target;return; }
case UINT32_C(0x40ca7): { /* add esp, 4 */ tick(s,UINT32_C(0x40ca7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40caa): { /* pop esi */ tick(s,UINT32_C(0x40caa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40cab): { /* pop ebx */ tick(s,UINT32_C(0x40cab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40cac): { /* ret  */ tick(s,UINT32_C(0x40cac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40cad): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40cad),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x40cb1): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x40cb1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x40cb4): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40cb4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40cb8): { /* sub eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40cb8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40cbb): { /* xor edx, edx */ tick(s,UINT32_C(0x40cbb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40cbd): { /* div dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x40cbd),4); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32,0); }
case UINT32_C(0x40cc1): { /* cmp eax, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x40cc1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40cc7): { /* jbe 0x40cce */ tick(s,UINT32_C(0x40cc7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40cce);return;} }
case UINT32_C(0x40cc9): { /* call 0x30170 */ tick(s,UINT32_C(0x40cc9),5); uint32_t target=UINT32_C(0x30170);push(s,UINT32_C(0x40cce),32);s->ip=target;return; }
case UINT32_C(0x40cce): { /* mov eax, dword ptr [0x6ccb0] */ tick(s,UINT32_C(0x40cce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccb0))),32)); }
case UINT32_C(0x40cd3): { /* pop esi */ tick(s,UINT32_C(0x40cd3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40cd4): { /* pop ebx */ tick(s,UINT32_C(0x40cd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40cd5): { /* ret  */ tick(s,UINT32_C(0x40cd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40cd8): { /* push ebx */ tick(s,UINT32_C(0x40cd8),1); push(s,s->r[3],32); }
case UINT32_C(0x40cd9): { /* push esi */ tick(s,UINT32_C(0x40cd9),1); push(s,s->r[6],32); }
case UINT32_C(0x40cda): { /* push edi */ tick(s,UINT32_C(0x40cda),1); push(s,s->r[7],32); }
case UINT32_C(0x40cdb): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40cdb),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40cdf): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x40cdf),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x40ce3): { /* cmp word ptr [ebx], 0x15 */ tick(s,UINT32_C(0x40ce3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x40ce7): { /* je 0x40cf3 */ tick(s,UINT32_C(0x40ce7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40cf3);return;} }
case UINT32_C(0x40ce9): { /* cmp word ptr [ebx], 0x16 */ tick(s,UINT32_C(0x40ce9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40ced): { /* jne 0x40e5d */ tick(s,UINT32_C(0x40ced),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e5d);return;} }
case UINT32_C(0x40cf3): { /* cmp word ptr [esi], 0x13 */ tick(s,UINT32_C(0x40cf3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x40cf7): { /* jne 0x40d15 */ tick(s,UINT32_C(0x40cf7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40d15);return;} }
case UINT32_C(0x40cf9): { /* push esi */ tick(s,UINT32_C(0x40cf9),1); push(s,s->r[6],32); }
case UINT32_C(0x40cfa): { /* push 0x64 */ tick(s,UINT32_C(0x40cfa),2); push(s,UINT32_C(0x64),32); }
case UINT32_C(0x40cfc): { /* call 0x40e68 */ tick(s,UINT32_C(0x40cfc),5); uint32_t target=UINT32_C(0x40e68);push(s,UINT32_C(0x40d01),32);s->ip=target;return; }
case UINT32_C(0x40d01): { /* add esp, 8 */ tick(s,UINT32_C(0x40d01),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40d04): { /* push eax */ tick(s,UINT32_C(0x40d04),1); push(s,s->r[0],32); }
case UINT32_C(0x40d05): { /* push ebx */ tick(s,UINT32_C(0x40d05),1); push(s,s->r[3],32); }
case UINT32_C(0x40d06): { /* call 0x40bf8 */ tick(s,UINT32_C(0x40d06),5); uint32_t target=UINT32_C(0x40bf8);push(s,UINT32_C(0x40d0b),32);s->ip=target;return; }
case UINT32_C(0x40d0b): { /* add esp, 8 */ tick(s,UINT32_C(0x40d0b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40d0e): { /* mov edi, eax */ tick(s,UINT32_C(0x40d0e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40d10): { /* jmp 0x40e5f */ tick(s,UINT32_C(0x40d10),5); s->ip=UINT32_C(0x40e5f);return; }
case UINT32_C(0x40d15): { /* push ebx */ tick(s,UINT32_C(0x40d15),1); push(s,s->r[3],32); }
case UINT32_C(0x40d16): { /* call 0x40268 */ tick(s,UINT32_C(0x40d16),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x40d1b),32);s->ip=target;return; }
case UINT32_C(0x40d1b): { /* add esp, 4 */ tick(s,UINT32_C(0x40d1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40d1e): { /* cmp al, 1 */ tick(s,UINT32_C(0x40d1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x40d20): { /* jb 0x40d36 */ tick(s,UINT32_C(0x40d20),2); if((s->flags&CF)){s->ip=UINT32_C(0x40d36);return;} }
case UINT32_C(0x40d22): { /* jbe 0x40db2 */ tick(s,UINT32_C(0x40d22),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40db2);return;} }
case UINT32_C(0x40d28): { /* cmp al, 2 */ tick(s,UINT32_C(0x40d28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x40d2a): { /* je 0x40e25 */ tick(s,UINT32_C(0x40d2a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x40e25);return;} }
case UINT32_C(0x40d30): { /* mov eax, edi */ tick(s,UINT32_C(0x40d30),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40d32): { /* pop edi */ tick(s,UINT32_C(0x40d32),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40d33): { /* pop esi */ tick(s,UINT32_C(0x40d33),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40d34): { /* pop ebx */ tick(s,UINT32_C(0x40d34),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40d35): { /* ret  */ tick(s,UINT32_C(0x40d35),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40d36): { /* test al, al */ tick(s,UINT32_C(0x40d36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40d38): { /* jne 0x40e5f */ tick(s,UINT32_C(0x40d38),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e5f);return;} }
case UINT32_C(0x40d3e): { /* push esi */ tick(s,UINT32_C(0x40d3e),1); push(s,s->r[6],32); }
case UINT32_C(0x40d3f): { /* call 0x40268 */ tick(s,UINT32_C(0x40d3f),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x40d44),32);s->ip=target;return; }
case UINT32_C(0x40d44): { /* add esp, 4 */ tick(s,UINT32_C(0x40d44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40d47): { /* test al, al */ tick(s,UINT32_C(0x40d47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40d49): { /* jbe 0x40d55 */ tick(s,UINT32_C(0x40d49),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40d55);return;} }
case UINT32_C(0x40d4b): { /* cmp al, 2 */ tick(s,UINT32_C(0x40d4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x40d4d): { /* jbe 0x40e5d */ tick(s,UINT32_C(0x40d4d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40e5d);return;} }
case UINT32_C(0x40d53): { /* jmp 0x40db2 */ tick(s,UINT32_C(0x40d53),2); s->ip=UINT32_C(0x40db2);return; }
case UINT32_C(0x40d55): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40d55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40d58): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40d58),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40d5b): { /* jne 0x40e5d */ tick(s,UINT32_C(0x40d5b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e5d);return;} }
case UINT32_C(0x40d61): { /* push ebx */ tick(s,UINT32_C(0x40d61),1); push(s,s->r[3],32); }
case UINT32_C(0x40d62): { /* call 0x2e16c */ tick(s,UINT32_C(0x40d62),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x40d67),32);s->ip=target;return; }
case UINT32_C(0x40d67): { /* add esp, 4 */ tick(s,UINT32_C(0x40d67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40d6a): { /* xor edx, edx */ tick(s,UINT32_C(0x40d6a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40d6c): { /* test eax, eax */ tick(s,UINT32_C(0x40d6c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40d6e): { /* je 0x40d7b */ tick(s,UINT32_C(0x40d6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40d7b);return;} }
case UINT32_C(0x40d70): { /* push eax */ tick(s,UINT32_C(0x40d70),1); push(s,s->r[0],32); }
case UINT32_C(0x40d71): { /* call 0x16880 */ tick(s,UINT32_C(0x40d71),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x40d76),32);s->ip=target;return; }
case UINT32_C(0x40d76): { /* add esp, 4 */ tick(s,UINT32_C(0x40d76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40d79): { /* mov edx, eax */ tick(s,UINT32_C(0x40d79),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x40d7b): { /* test edx, edx */ tick(s,UINT32_C(0x40d7b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x40d7d): { /* je 0x40d83 */ tick(s,UINT32_C(0x40d7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40d83);return;} }
case UINT32_C(0x40d7f): { /* mov edi, edx */ tick(s,UINT32_C(0x40d7f),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x40d81): { /* jmp 0x40d88 */ tick(s,UINT32_C(0x40d81),2); s->ip=UINT32_C(0x40d88);return; }
case UINT32_C(0x40d83): { /* mov edi, 1 */ tick(s,UINT32_C(0x40d83),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x40d88): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40d88),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x40d8b): { /* sub edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x40d8b),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40d8e): { /* mov eax, edx */ tick(s,UINT32_C(0x40d8e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40d90): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x40d90),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x40d93): { /* idiv edi */ tick(s,UINT32_C(0x40d93),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x40d95): { /* push eax */ tick(s,UINT32_C(0x40d95),1); push(s,s->r[0],32); }
case UINT32_C(0x40d96): { /* push edi */ tick(s,UINT32_C(0x40d96),1); push(s,s->r[7],32); }
case UINT32_C(0x40d97): { /* push esi */ tick(s,UINT32_C(0x40d97),1); push(s,s->r[6],32); }
case UINT32_C(0x40d98): { /* push ebx */ tick(s,UINT32_C(0x40d98),1); push(s,s->r[3],32); }
case UINT32_C(0x40d99): { /* call 0x40c60 */ tick(s,UINT32_C(0x40d99),5); uint32_t target=UINT32_C(0x40c60);push(s,UINT32_C(0x40d9e),32);s->ip=target;return; }
case UINT32_C(0x40d9e): { /* add esp, 0xc */ tick(s,UINT32_C(0x40d9e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40da1): { /* push eax */ tick(s,UINT32_C(0x40da1),1); push(s,s->r[0],32); }
case UINT32_C(0x40da2): { /* call 0x46804 */ tick(s,UINT32_C(0x40da2),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40da7),32);s->ip=target;return; }
case UINT32_C(0x40da7): { /* add esp, 8 */ tick(s,UINT32_C(0x40da7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40daa): { /* mov edi, eax */ tick(s,UINT32_C(0x40daa),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40dac): { /* mov eax, edi */ tick(s,UINT32_C(0x40dac),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40dae): { /* pop edi */ tick(s,UINT32_C(0x40dae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40daf): { /* pop esi */ tick(s,UINT32_C(0x40daf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40db0): { /* pop ebx */ tick(s,UINT32_C(0x40db0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40db1): { /* ret  */ tick(s,UINT32_C(0x40db1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40db2): { /* push esi */ tick(s,UINT32_C(0x40db2),1); push(s,s->r[6],32); }
case UINT32_C(0x40db3): { /* call 0x40268 */ tick(s,UINT32_C(0x40db3),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x40db8),32);s->ip=target;return; }
case UINT32_C(0x40db8): { /* add esp, 4 */ tick(s,UINT32_C(0x40db8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40dbb): { /* cmp al, 1 */ tick(s,UINT32_C(0x40dbb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x40dbd): { /* jb 0x40dcb */ tick(s,UINT32_C(0x40dbd),2); if((s->flags&CF)){s->ip=UINT32_C(0x40dcb);return;} }
case UINT32_C(0x40dbf): { /* jbe 0x40dd4 */ tick(s,UINT32_C(0x40dbf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40dd4);return;} }
case UINT32_C(0x40dc1): { /* cmp al, 2 */ tick(s,UINT32_C(0x40dc1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x40dc3): { /* je 0x40e5d */ tick(s,UINT32_C(0x40dc3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x40e5d);return;} }
case UINT32_C(0x40dc9): { /* jmp 0x40e25 */ tick(s,UINT32_C(0x40dc9),2); s->ip=UINT32_C(0x40e25);return; }
case UINT32_C(0x40dcb): { /* test al, al */ tick(s,UINT32_C(0x40dcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40dcd): { /* jne 0x40e25 */ tick(s,UINT32_C(0x40dcd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e25);return;} }
case UINT32_C(0x40dcf): { /* jmp 0x40e5d */ tick(s,UINT32_C(0x40dcf),5); s->ip=UINT32_C(0x40e5d);return; }
case UINT32_C(0x40dd4): { /* push ebx */ tick(s,UINT32_C(0x40dd4),1); push(s,s->r[3],32); }
case UINT32_C(0x40dd5): { /* call 0x2e16c */ tick(s,UINT32_C(0x40dd5),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x40dda),32);s->ip=target;return; }
case UINT32_C(0x40dda): { /* mov edx, eax */ tick(s,UINT32_C(0x40dda),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x40ddc): { /* add esp, 4 */ tick(s,UINT32_C(0x40ddc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ddf): { /* xor eax, eax */ tick(s,UINT32_C(0x40ddf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40de1): { /* test edx, edx */ tick(s,UINT32_C(0x40de1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x40de3): { /* je 0x40dee */ tick(s,UINT32_C(0x40de3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40dee);return;} }
case UINT32_C(0x40de5): { /* push edx */ tick(s,UINT32_C(0x40de5),1); push(s,s->r[2],32); }
case UINT32_C(0x40de6): { /* call 0x16880 */ tick(s,UINT32_C(0x40de6),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x40deb),32);s->ip=target;return; }
case UINT32_C(0x40deb): { /* add esp, 4 */ tick(s,UINT32_C(0x40deb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40dee): { /* test eax, eax */ tick(s,UINT32_C(0x40dee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x40df0): { /* je 0x40df6 */ tick(s,UINT32_C(0x40df0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40df6);return;} }
case UINT32_C(0x40df2): { /* mov edi, eax */ tick(s,UINT32_C(0x40df2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40df4): { /* jmp 0x40dfb */ tick(s,UINT32_C(0x40df4),2); s->ip=UINT32_C(0x40dfb);return; }
case UINT32_C(0x40df6): { /* mov edi, 1 */ tick(s,UINT32_C(0x40df6),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x40dfb): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40dfb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x40dfe): { /* sub edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x40dfe),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x40e01): { /* mov eax, edx */ tick(s,UINT32_C(0x40e01),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x40e03): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x40e03),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x40e06): { /* idiv edi */ tick(s,UINT32_C(0x40e06),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x40e08): { /* push eax */ tick(s,UINT32_C(0x40e08),1); push(s,s->r[0],32); }
case UINT32_C(0x40e09): { /* push edi */ tick(s,UINT32_C(0x40e09),1); push(s,s->r[7],32); }
case UINT32_C(0x40e0a): { /* push esi */ tick(s,UINT32_C(0x40e0a),1); push(s,s->r[6],32); }
case UINT32_C(0x40e0b): { /* push ebx */ tick(s,UINT32_C(0x40e0b),1); push(s,s->r[3],32); }
case UINT32_C(0x40e0c): { /* call 0x40c60 */ tick(s,UINT32_C(0x40e0c),5); uint32_t target=UINT32_C(0x40c60);push(s,UINT32_C(0x40e11),32);s->ip=target;return; }
case UINT32_C(0x40e11): { /* add esp, 0xc */ tick(s,UINT32_C(0x40e11),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40e14): { /* push eax */ tick(s,UINT32_C(0x40e14),1); push(s,s->r[0],32); }
case UINT32_C(0x40e15): { /* call 0x46804 */ tick(s,UINT32_C(0x40e15),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40e1a),32);s->ip=target;return; }
case UINT32_C(0x40e1a): { /* add esp, 8 */ tick(s,UINT32_C(0x40e1a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40e1d): { /* mov edi, eax */ tick(s,UINT32_C(0x40e1d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40e1f): { /* mov eax, edi */ tick(s,UINT32_C(0x40e1f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40e21): { /* pop edi */ tick(s,UINT32_C(0x40e21),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40e22): { /* pop esi */ tick(s,UINT32_C(0x40e22),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40e23): { /* pop ebx */ tick(s,UINT32_C(0x40e23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40e24): { /* ret  */ tick(s,UINT32_C(0x40e24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e25): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40e25),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40e28): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x40e28),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40e2b): { /* jne 0x40e5d */ tick(s,UINT32_C(0x40e2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x40e5d);return;} }
case UINT32_C(0x40e2d): { /* push dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x40e2d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),32); }
case UINT32_C(0x40e30): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x40e30),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x40e33): { /* call 0x46804 */ tick(s,UINT32_C(0x40e33),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40e38),32);s->ip=target;return; }
case UINT32_C(0x40e38): { /* add esp, 8 */ tick(s,UINT32_C(0x40e38),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40e3b): { /* push eax */ tick(s,UINT32_C(0x40e3b),1); push(s,s->r[0],32); }
case UINT32_C(0x40e3c): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40e3c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x40e3f): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40e3f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40e42): { /* call 0x46804 */ tick(s,UINT32_C(0x40e42),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40e47),32);s->ip=target;return; }
case UINT32_C(0x40e47): { /* add esp, 8 */ tick(s,UINT32_C(0x40e47),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40e4a): { /* push eax */ tick(s,UINT32_C(0x40e4a),1); push(s,s->r[0],32); }
case UINT32_C(0x40e4b): { /* push 0x53 */ tick(s,UINT32_C(0x40e4b),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x40e4d): { /* call 0x404f4 */ tick(s,UINT32_C(0x40e4d),5); uint32_t target=UINT32_C(0x404f4);push(s,UINT32_C(0x40e52),32);s->ip=target;return; }
case UINT32_C(0x40e52): { /* add esp, 0xc */ tick(s,UINT32_C(0x40e52),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40e55): { /* mov edi, eax */ tick(s,UINT32_C(0x40e55),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x40e57): { /* mov eax, edi */ tick(s,UINT32_C(0x40e57),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40e59): { /* pop edi */ tick(s,UINT32_C(0x40e59),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40e5a): { /* pop esi */ tick(s,UINT32_C(0x40e5a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40e5b): { /* pop ebx */ tick(s,UINT32_C(0x40e5b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40e5c): { /* ret  */ tick(s,UINT32_C(0x40e5c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e5d): { /* xor edi, edi */ tick(s,UINT32_C(0x40e5d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x40e5f): { /* mov eax, edi */ tick(s,UINT32_C(0x40e5f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x40e61): { /* pop edi */ tick(s,UINT32_C(0x40e61),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x40e62): { /* pop esi */ tick(s,UINT32_C(0x40e62),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x40e63): { /* pop ebx */ tick(s,UINT32_C(0x40e63),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40e64): { /* ret  */ tick(s,UINT32_C(0x40e64),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e68): { /* push ebx */ tick(s,UINT32_C(0x40e68),1); push(s,s->r[3],32); }
case UINT32_C(0x40e69): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40e69),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x40e6d): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x40e6d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40e70): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x40e70),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e74): { /* jb 0x40e88 */ tick(s,UINT32_C(0x40e74),2); if((s->flags&CF)){s->ip=UINT32_C(0x40e88);return;} }
case UINT32_C(0x40e76): { /* jbe 0x40eba */ tick(s,UINT32_C(0x40e76),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40eba);return;} }
case UINT32_C(0x40e78): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x40e78),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e7c): { /* jbe 0x40ecb */ tick(s,UINT32_C(0x40e7c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40ecb);return;} }
case UINT32_C(0x40e7e): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x40e7e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e82): { /* jbe 0x40edc */ tick(s,UINT32_C(0x40e82),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40edc);return;} }
case UINT32_C(0x40e84): { /* xor eax, eax */ tick(s,UINT32_C(0x40e84),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40e86): { /* pop ebx */ tick(s,UINT32_C(0x40e86),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40e87): { /* ret  */ tick(s,UINT32_C(0x40e87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e88): { /* test ax, ax */ tick(s,UINT32_C(0x40e88),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x40e8b): { /* jbe 0x40e97 */ tick(s,UINT32_C(0x40e8b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40e97);return;} }
case UINT32_C(0x40e8d): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x40e8d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x40e91): { /* je 0x40ea9 */ tick(s,UINT32_C(0x40e91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ea9);return;} }
case UINT32_C(0x40e93): { /* xor eax, eax */ tick(s,UINT32_C(0x40e93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40e95): { /* pop ebx */ tick(s,UINT32_C(0x40e95),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40e96): { /* ret  */ tick(s,UINT32_C(0x40e96),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40e97): { /* push 0 */ tick(s,UINT32_C(0x40e97),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x40e99): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x40e99),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x40e9f): { /* call 0x46804 */ tick(s,UINT32_C(0x40e9f),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40ea4),32);s->ip=target;return; }
case UINT32_C(0x40ea4): { /* add esp, 8 */ tick(s,UINT32_C(0x40ea4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ea7): { /* pop ebx */ tick(s,UINT32_C(0x40ea7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40ea8): { /* ret  */ tick(s,UINT32_C(0x40ea8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ea9): { /* push ebx */ tick(s,UINT32_C(0x40ea9),1); push(s,s->r[3],32); }
case UINT32_C(0x40eaa): { /* movsx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x40eaa),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),16)); }
case UINT32_C(0x40eaf): { /* push eax */ tick(s,UINT32_C(0x40eaf),1); push(s,s->r[0],32); }
case UINT32_C(0x40eb0): { /* call 0x40f10 */ tick(s,UINT32_C(0x40eb0),5); uint32_t target=UINT32_C(0x40f10);push(s,UINT32_C(0x40eb5),32);s->ip=target;return; }
case UINT32_C(0x40eb5): { /* add esp, 8 */ tick(s,UINT32_C(0x40eb5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40eb8): { /* pop ebx */ tick(s,UINT32_C(0x40eb8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40eb9): { /* ret  */ tick(s,UINT32_C(0x40eb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40eba): { /* push ebx */ tick(s,UINT32_C(0x40eba),1); push(s,s->r[3],32); }
case UINT32_C(0x40ebb): { /* movsx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x40ebb),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),16)); }
case UINT32_C(0x40ec0): { /* push eax */ tick(s,UINT32_C(0x40ec0),1); push(s,s->r[0],32); }
case UINT32_C(0x40ec1): { /* call 0x40f90 */ tick(s,UINT32_C(0x40ec1),5); uint32_t target=UINT32_C(0x40f90);push(s,UINT32_C(0x40ec6),32);s->ip=target;return; }
case UINT32_C(0x40ec6): { /* add esp, 8 */ tick(s,UINT32_C(0x40ec6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ec9): { /* pop ebx */ tick(s,UINT32_C(0x40ec9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40eca): { /* ret  */ tick(s,UINT32_C(0x40eca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40ecb): { /* push ebx */ tick(s,UINT32_C(0x40ecb),1); push(s,s->r[3],32); }
case UINT32_C(0x40ecc): { /* movsx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x40ecc),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),16)); }
case UINT32_C(0x40ed1): { /* push eax */ tick(s,UINT32_C(0x40ed1),1); push(s,s->r[0],32); }
case UINT32_C(0x40ed2): { /* call 0x41028 */ tick(s,UINT32_C(0x40ed2),5); uint32_t target=UINT32_C(0x41028);push(s,UINT32_C(0x40ed7),32);s->ip=target;return; }
case UINT32_C(0x40ed7): { /* add esp, 8 */ tick(s,UINT32_C(0x40ed7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40eda): { /* pop ebx */ tick(s,UINT32_C(0x40eda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40edb): { /* ret  */ tick(s,UINT32_C(0x40edb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40edc): { /* push ebx */ tick(s,UINT32_C(0x40edc),1); push(s,s->r[3],32); }
case UINT32_C(0x40edd): { /* call 0x49088 */ tick(s,UINT32_C(0x40edd),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x40ee2),32);s->ip=target;return; }
case UINT32_C(0x40ee2): { /* add esp, 4 */ tick(s,UINT32_C(0x40ee2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ee5): { /* test al, al */ tick(s,UINT32_C(0x40ee5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x40ee7): { /* je 0x40ef9 */ tick(s,UINT32_C(0x40ee7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40ef9);return;} }
case UINT32_C(0x40ee9): { /* push ebx */ tick(s,UINT32_C(0x40ee9),1); push(s,s->r[3],32); }
case UINT32_C(0x40eea): { /* call 0x3f220 */ tick(s,UINT32_C(0x40eea),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x40eef),32);s->ip=target;return; }
case UINT32_C(0x40eef): { /* mov ebx, eax */ tick(s,UINT32_C(0x40eef),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40ef1): { /* add esp, 4 */ tick(s,UINT32_C(0x40ef1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40ef4): { /* jmp 0x40e6d */ tick(s,UINT32_C(0x40ef4),5); s->ip=UINT32_C(0x40e6d);return; }
case UINT32_C(0x40ef9): { /* xor eax, eax */ tick(s,UINT32_C(0x40ef9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40efb): { /* pop ebx */ tick(s,UINT32_C(0x40efb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40efc): { /* ret  */ tick(s,UINT32_C(0x40efc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40f00): { /* push esi */ tick(s,UINT32_C(0x40f00),1); push(s,s->r[6],32); }
s->ip=UINT32_C(0x40f01);return;
case UINT32_C(0x40f10): { /* push ebx */ tick(s,UINT32_C(0x40f10),1); push(s,s->r[3],32); }
case UINT32_C(0x40f11): { /* sub esp, 4 */ tick(s,UINT32_C(0x40f11),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f14): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x40f14),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x40f18): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40f18),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40f1b): { /* call 0x3e920 */ tick(s,UINT32_C(0x40f1b),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x40f20),32);s->ip=target;return; }
case UINT32_C(0x40f20): { /* add esp, 4 */ tick(s,UINT32_C(0x40f20),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f23): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x40f23),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x40f26): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40f26),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x40f29): { /* je 0x40f37 */ tick(s,UINT32_C(0x40f29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40f37);return;} }
case UINT32_C(0x40f2b): { /* push eax */ tick(s,UINT32_C(0x40f2b),1); push(s,s->r[0],32); }
case UINT32_C(0x40f2c): { /* push ebx */ tick(s,UINT32_C(0x40f2c),1); push(s,s->r[3],32); }
case UINT32_C(0x40f2d): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40f2d),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x40f32),32);s->ip=target;return; }
case UINT32_C(0x40f32): { /* add esp, 8 */ tick(s,UINT32_C(0x40f32),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f35): { /* mov ebx, eax */ tick(s,UINT32_C(0x40f35),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40f37): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40f37),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x40f3b): { /* sub eax, 0x64 */ tick(s,UINT32_C(0x40f3b),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x40f3e): { /* cmp ax, 3 */ tick(s,UINT32_C(0x40f3e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x40f42): { /* ja 0x40f7c */ tick(s,UINT32_C(0x40f42),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x40f7c);return;} }
case UINT32_C(0x40f44): { /* movzx eax, ax */ tick(s,UINT32_C(0x40f44),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x40f47): { /* jmp dword ptr cs:[eax*4 + 0x40f00] */ tick(s,UINT32_C(0x40f47),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x40f00) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x40f4f): { /* mov eax, ebx */ tick(s,UINT32_C(0x40f4f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40f51): { /* add esp, 4 */ tick(s,UINT32_C(0x40f51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f54): { /* pop ebx */ tick(s,UINT32_C(0x40f54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40f55): { /* ret  */ tick(s,UINT32_C(0x40f55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40f56): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40f56),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40f59): { /* neg eax */ tick(s,UINT32_C(0x40f59),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x40f5b): { /* jmp 0x40f6e */ tick(s,UINT32_C(0x40f5b),2); s->ip=UINT32_C(0x40f6e);return; }
case UINT32_C(0x40f5d): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40f5d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x40f60): { /* not eax */ tick(s,UINT32_C(0x40f60),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x40f62): { /* jmp 0x40f6e */ tick(s,UINT32_C(0x40f62),2); s->ip=UINT32_C(0x40f6e);return; }
case UINT32_C(0x40f64): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x40f64),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x40f68): { /* sete al */ tick(s,UINT32_C(0x40f68),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40f6b): { /* movzx eax, al */ tick(s,UINT32_C(0x40f6b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x40f6e): { /* push eax */ tick(s,UINT32_C(0x40f6e),1); push(s,s->r[0],32); }
case UINT32_C(0x40f6f): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40f6f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40f72): { /* call 0x46804 */ tick(s,UINT32_C(0x40f72),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x40f77),32);s->ip=target;return; }
case UINT32_C(0x40f77): { /* add esp, 8 */ tick(s,UINT32_C(0x40f77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f7a): { /* mov ebx, eax */ tick(s,UINT32_C(0x40f7a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x40f7c): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x40f7c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x40f7f): { /* push ebx */ tick(s,UINT32_C(0x40f7f),1); push(s,s->r[3],32); }
case UINT32_C(0x40f80): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x40f80),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x40f85),32);s->ip=target;return; }
case UINT32_C(0x40f85): { /* add esp, 8 */ tick(s,UINT32_C(0x40f85),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f88): { /* add esp, 4 */ tick(s,UINT32_C(0x40f88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f8b): { /* pop ebx */ tick(s,UINT32_C(0x40f8b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x40f8c): { /* ret  */ tick(s,UINT32_C(0x40f8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x40f90): { /* push ebx */ tick(s,UINT32_C(0x40f90),1); push(s,s->r[3],32); }
case UINT32_C(0x40f91): { /* push esi */ tick(s,UINT32_C(0x40f91),1); push(s,s->r[6],32); }
case UINT32_C(0x40f92): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x40f92),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40f95): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x40f95),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x40f99): { /* mov ebx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x40f99),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x40f9d): { /* cmp si, 0x65 */ tick(s,UINT32_C(0x40f9d),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x65),v=alu(s,2,a,b,16); }
case UINT32_C(0x40fa1): { /* jb 0x40fad */ tick(s,UINT32_C(0x40fa1),2); if((s->flags&CF)){s->ip=UINT32_C(0x40fad);return;} }
case UINT32_C(0x40fa3): { /* jbe 0x40fb5 */ tick(s,UINT32_C(0x40fa3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x40fb5);return;} }
case UINT32_C(0x40fa5): { /* cmp si, 0x67 */ tick(s,UINT32_C(0x40fa5),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x67),v=alu(s,2,a,b,16); }
case UINT32_C(0x40fa9): { /* je 0x40fe2 */ tick(s,UINT32_C(0x40fa9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40fe2);return;} }
case UINT32_C(0x40fab): { /* jmp 0x41012 */ tick(s,UINT32_C(0x40fab),2); s->ip=UINT32_C(0x41012);return; }
case UINT32_C(0x40fad): { /* cmp si, 0x64 */ tick(s,UINT32_C(0x40fad),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x64),v=alu(s,2,a,b,16); }
case UINT32_C(0x40fb1): { /* je 0x40fb9 */ tick(s,UINT32_C(0x40fb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x40fb9);return;} }
case UINT32_C(0x40fb3): { /* jmp 0x41012 */ tick(s,UINT32_C(0x40fb3),2); s->ip=UINT32_C(0x41012);return; }
case UINT32_C(0x40fb5): { /* mov eax, ebx */ tick(s,UINT32_C(0x40fb5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x40fb7): { /* jmp 0x41012 */ tick(s,UINT32_C(0x40fb7),2); s->ip=UINT32_C(0x41012);return; }
case UINT32_C(0x40fb9): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40fb9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x40fbc): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40fbc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x40fbf): { /* push 0x64 */ tick(s,UINT32_C(0x40fbf),2); push(s,UINT32_C(0x64),32); }
case UINT32_C(0x40fc1): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x40fc1),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x40fc5): { /* call 0x1ba2c */ tick(s,UINT32_C(0x40fc5),5); uint32_t target=UINT32_C(0x1ba2c);push(s,UINT32_C(0x40fca),32);s->ip=target;return; }
case UINT32_C(0x40fca): { /* add esp, 0xc */ tick(s,UINT32_C(0x40fca),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40fcd): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x40fcd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x40fd1): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x40fd1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x40fd5): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x40fd5),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x40fd8): { /* call 0x4686c */ tick(s,UINT32_C(0x40fd8),5); uint32_t target=UINT32_C(0x4686c);push(s,UINT32_C(0x40fdd),32);s->ip=target;return; }
case UINT32_C(0x40fdd): { /* add esp, 0xc */ tick(s,UINT32_C(0x40fdd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x40fe0): { /* jmp 0x41012 */ tick(s,UINT32_C(0x40fe0),2); s->ip=UINT32_C(0x41012);return; }
case UINT32_C(0x40fe2): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x40fe2),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x40fe6): { /* call 0x1b924 */ tick(s,UINT32_C(0x40fe6),5); uint32_t target=UINT32_C(0x1b924);push(s,UINT32_C(0x40feb),32);s->ip=target;return; }
case UINT32_C(0x40feb): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40feb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x40fef): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x40fef),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x40ff3): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x40ff3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x40ff6): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x40ff6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x40ff9): { /* push 0x5c */ tick(s,UINT32_C(0x40ff9),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x40ffb): { /* call 0x1b968 */ tick(s,UINT32_C(0x40ffb),5); uint32_t target=UINT32_C(0x1b968);push(s,UINT32_C(0x41000),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
