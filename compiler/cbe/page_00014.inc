static void page_14(CPU *s) { switch(s->ip) {
case UINT32_C(0x14002): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x14002),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14009): { /* je 0x14018 */ tick(s,UINT32_C(0x14009),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14018);return;} }
case UINT32_C(0x1400b): { /* xor edx, edx */ tick(s,UINT32_C(0x1400b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1400d): { /* mov dword ptr [0x6992c], edx */ tick(s,UINT32_C(0x1400d),6); wr(s,(sb(s,3)+(UINT32_C(0x6992c))),s->r[2],32); }
case UINT32_C(0x14013): { /* jmp 0x140a7 */ tick(s,UINT32_C(0x14013),5); s->ip=UINT32_C(0x140a7);return; }
case UINT32_C(0x14018): { /* cmp byte ptr [0x697da], 0 */ tick(s,UINT32_C(0x14018),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697da))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1401f): { /* je 0x14028 */ tick(s,UINT32_C(0x1401f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14028);return;} }
case UINT32_C(0x14021): { /* mov eax, 2 */ tick(s,UINT32_C(0x14021),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x14026): { /* jmp 0x1402d */ tick(s,UINT32_C(0x14026),2); s->ip=UINT32_C(0x1402d);return; }
case UINT32_C(0x14028): { /* mov eax, 7 */ tick(s,UINT32_C(0x14028),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x1402d): { /* call 0x14418 */ tick(s,UINT32_C(0x1402d),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x14032),32);s->ip=target;return; }
case UINT32_C(0x14032): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x14032),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14039): { /* je 0x140a3 */ tick(s,UINT32_C(0x14039),2); if((s->flags&ZF)){s->ip=UINT32_C(0x140a3);return;} }
case UINT32_C(0x1403b): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x1403b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14042): { /* jne 0x140a3 */ tick(s,UINT32_C(0x14042),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x140a3);return;} }
case UINT32_C(0x14044): { /* push 0x66ae5 */ tick(s,UINT32_C(0x14044),5); push(s,UINT32_C(0x66ae5),32); }
case UINT32_C(0x14049): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14049),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1404f): { /* push ebx */ tick(s,UINT32_C(0x1404f),1); push(s,s->r[3],32); }
case UINT32_C(0x14050): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14050),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14055),32);s->ip=target;return; }
case UINT32_C(0x14055): { /* add esp, 8 */ tick(s,UINT32_C(0x14055),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14058): { /* jmp 0x140a3 */ tick(s,UINT32_C(0x14058),2); s->ip=UINT32_C(0x140a3);return; }
case UINT32_C(0x1405a): { /* call 0x18754 */ tick(s,UINT32_C(0x1405a),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1405f),32);s->ip=target;return; }
case UINT32_C(0x1405f): { /* mov esi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x1405f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x14062): { /* push esi */ tick(s,UINT32_C(0x14062),1); push(s,s->r[6],32); }
case UINT32_C(0x14063): { /* push 0x66aef */ tick(s,UINT32_C(0x14063),5); push(s,UINT32_C(0x66aef),32); }
case UINT32_C(0x14068): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14068),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1406e): { /* push edi */ tick(s,UINT32_C(0x1406e),1); push(s,s->r[7],32); }
case UINT32_C(0x1406f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1406f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14074),32);s->ip=target;return; }
case UINT32_C(0x14074): { /* add esp, 0xc */ tick(s,UINT32_C(0x14074),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14077): { /* push 0x601d0 */ tick(s,UINT32_C(0x14077),5); push(s,UINT32_C(0x601d0),32); }
case UINT32_C(0x1407c): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1407c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14081): { /* push eax */ tick(s,UINT32_C(0x14081),1); push(s,s->r[0],32); }
case UINT32_C(0x14082): { /* mov ebx, 1 */ tick(s,UINT32_C(0x14082),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x14087): { /* xor edx, edx */ tick(s,UINT32_C(0x14087),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14089): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14089),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1408e),32);s->ip=target;return; }
case UINT32_C(0x1408e): { /* add esp, 8 */ tick(s,UINT32_C(0x1408e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14091): { /* mov dl, byte ptr [ecx + 8] */ tick(s,UINT32_C(0x14091),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14094): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x14094),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x14097): { /* call 0x13730 */ tick(s,UINT32_C(0x14097),5); uint32_t target=UINT32_C(0x13730);push(s,UINT32_C(0x1409c),32);s->ip=target;return; }
case UINT32_C(0x1409c): { /* call 0x113dc */ tick(s,UINT32_C(0x1409c),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x140a1),32);s->ip=target;return; }
case UINT32_C(0x140a1): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x140a1),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x140a3): { /* test ecx, ecx */ tick(s,UINT32_C(0x140a3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x140a5): { /* jne 0x1405a */ tick(s,UINT32_C(0x140a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1405a);return;} }
case UINT32_C(0x140a7): { /* pop ebp */ tick(s,UINT32_C(0x140a7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x140a8): { /* pop edi */ tick(s,UINT32_C(0x140a8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x140a9): { /* pop esi */ tick(s,UINT32_C(0x140a9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x140aa): { /* pop edx */ tick(s,UINT32_C(0x140aa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x140ab): { /* pop ecx */ tick(s,UINT32_C(0x140ab),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x140ac): { /* pop ebx */ tick(s,UINT32_C(0x140ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x140ad): { /* ret  */ tick(s,UINT32_C(0x140ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x140b0): { /* push ebx */ tick(s,UINT32_C(0x140b0),1); push(s,s->r[3],32); }
case UINT32_C(0x140b1): { /* push ecx */ tick(s,UINT32_C(0x140b1),1); push(s,s->r[1],32); }
case UINT32_C(0x140b2): { /* push edx */ tick(s,UINT32_C(0x140b2),1); push(s,s->r[2],32); }
case UINT32_C(0x140b3): { /* push esi */ tick(s,UINT32_C(0x140b3),1); push(s,s->r[6],32); }
case UINT32_C(0x140b4): { /* push edi */ tick(s,UINT32_C(0x140b4),1); push(s,s->r[7],32); }
case UINT32_C(0x140b5): { /* push ebp */ tick(s,UINT32_C(0x140b5),1); push(s,s->r[5],32); }
case UINT32_C(0x140b6): { /* mov ebp, esp */ tick(s,UINT32_C(0x140b6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x140b8): { /* cmp dword ptr [0x6c3cc], 0 */ tick(s,UINT32_C(0x140b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x140bf): { /* je 0x141b3 */ tick(s,UINT32_C(0x140bf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x141b3);return;} }
case UINT32_C(0x140c5): { /* mov eax, 9 */ tick(s,UINT32_C(0x140c5),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x140ca): { /* call 0x14418 */ tick(s,UINT32_C(0x140ca),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x140cf),32);s->ip=target;return; }
case UINT32_C(0x140cf): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x140cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x140d6): { /* je 0x140f5 */ tick(s,UINT32_C(0x140d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x140f5);return;} }
case UINT32_C(0x140d8): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x140d8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x140df): { /* jne 0x140f5 */ tick(s,UINT32_C(0x140df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x140f5);return;} }
case UINT32_C(0x140e1): { /* push 0x66ae5 */ tick(s,UINT32_C(0x140e1),5); push(s,UINT32_C(0x66ae5),32); }
case UINT32_C(0x140e6): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x140e6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x140ec): { /* push ebx */ tick(s,UINT32_C(0x140ec),1); push(s,s->r[3],32); }
case UINT32_C(0x140ed): { /* call 0x53ae0 */ tick(s,UINT32_C(0x140ed),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x140f2),32);s->ip=target;return; }
case UINT32_C(0x140f2): { /* add esp, 8 */ tick(s,UINT32_C(0x140f2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x140f5): { /* mov ebx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x140f5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x140fb): { /* mov edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x140fb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x14101): { /* dec ebx */ tick(s,UINT32_C(0x14101),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x14102): { /* test ebx, ebx */ tick(s,UINT32_C(0x14102),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14104): { /* jge 0x1410d */ tick(s,UINT32_C(0x14104),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1410d);return;} }
case UINT32_C(0x14106): { /* pop ebp */ tick(s,UINT32_C(0x14106),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14107): { /* pop edi */ tick(s,UINT32_C(0x14107),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14108): { /* pop esi */ tick(s,UINT32_C(0x14108),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14109): { /* pop edx */ tick(s,UINT32_C(0x14109),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1410a): { /* pop ecx */ tick(s,UINT32_C(0x1410a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1410b): { /* pop ebx */ tick(s,UINT32_C(0x1410b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1410c): { /* ret  */ tick(s,UINT32_C(0x1410c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1410d): { /* xor eax, eax */ tick(s,UINT32_C(0x1410d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1410f): { /* mov ecx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x1410f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14115): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14115),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14118): { /* push ecx */ tick(s,UINT32_C(0x14118),1); push(s,s->r[1],32); }
case UINT32_C(0x14119): { /* lea ecx, [eax*4] */ tick(s,UINT32_C(0x14119),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x14120): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14120),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14125): { /* add eax, ecx */ tick(s,UINT32_C(0x14125),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14127): { /* xor ecx, ecx */ tick(s,UINT32_C(0x14127),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x14129): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x14129),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1412b): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x1412b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1412e): { /* add eax, ecx */ tick(s,UINT32_C(0x1412e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14130): { /* push eax */ tick(s,UINT32_C(0x14130),1); push(s,s->r[0],32); }
case UINT32_C(0x14131): { /* push 0x60340 */ tick(s,UINT32_C(0x14131),5); push(s,UINT32_C(0x60340),32); }
case UINT32_C(0x14136): { /* mov esi, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14136),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x1413c): { /* push esi */ tick(s,UINT32_C(0x1413c),1); push(s,s->r[6],32); }
case UINT32_C(0x1413d): { /* push 0x6039c */ tick(s,UINT32_C(0x1413d),5); push(s,UINT32_C(0x6039c),32); }
case UINT32_C(0x14142): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14142),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14148): { /* push edi */ tick(s,UINT32_C(0x14148),1); push(s,s->r[7],32); }
case UINT32_C(0x14149): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14149),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1414e),32);s->ip=target;return; }
case UINT32_C(0x1414e): { /* add esp, 0x18 */ tick(s,UINT32_C(0x1414e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14151): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x14151),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14156): { /* push eax */ tick(s,UINT32_C(0x14156),1); push(s,s->r[0],32); }
case UINT32_C(0x14157): { /* xor eax, eax */ tick(s,UINT32_C(0x14157),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14159): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14159),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1415c): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1415c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14162): { /* shl eax, 2 */ tick(s,UINT32_C(0x14162),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14165): { /* add eax, ecx */ tick(s,UINT32_C(0x14165),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14167): { /* xor ecx, ecx */ tick(s,UINT32_C(0x14167),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x14169): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x14169),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1416b): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x1416b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1416e): { /* add eax, ecx */ tick(s,UINT32_C(0x1416e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14170): { /* push eax */ tick(s,UINT32_C(0x14170),1); push(s,s->r[0],32); }
case UINT32_C(0x14171): { /* push 0x60340 */ tick(s,UINT32_C(0x14171),5); push(s,UINT32_C(0x60340),32); }
case UINT32_C(0x14176): { /* mov ecx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14176),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x1417c): { /* push ecx */ tick(s,UINT32_C(0x1417c),1); push(s,s->r[1],32); }
case UINT32_C(0x1417d): { /* push 0x603ac */ tick(s,UINT32_C(0x1417d),5); push(s,UINT32_C(0x603ac),32); }
case UINT32_C(0x14182): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14182),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14188): { /* push esi */ tick(s,UINT32_C(0x14188),1); push(s,s->r[6],32); }
case UINT32_C(0x14189): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14189),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1418e),32);s->ip=target;return; }
case UINT32_C(0x1418e): { /* add esp, 0x18 */ tick(s,UINT32_C(0x1418e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14191): { /* push 4 */ tick(s,UINT32_C(0x14191),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x14193): { /* push 0x66a74 */ tick(s,UINT32_C(0x14193),5); push(s,UINT32_C(0x66a74),32); }
case UINT32_C(0x14198): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14198),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1419e): { /* push edi */ tick(s,UINT32_C(0x1419e),1); push(s,s->r[7],32); }
case UINT32_C(0x1419f): { /* add edx, 0x10 */ tick(s,UINT32_C(0x1419f),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x141a2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x141a2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x141a7),32);s->ip=target;return; }
case UINT32_C(0x141a7): { /* add esp, 0xc */ tick(s,UINT32_C(0x141a7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141aa): { /* dec ebx */ tick(s,UINT32_C(0x141aa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x141ab): { /* test ebx, ebx */ tick(s,UINT32_C(0x141ab),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x141ad): { /* jge 0x1410d */ tick(s,UINT32_C(0x141ad),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1410d);return;} }
case UINT32_C(0x141b3): { /* pop ebp */ tick(s,UINT32_C(0x141b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x141b4): { /* pop edi */ tick(s,UINT32_C(0x141b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x141b5): { /* pop esi */ tick(s,UINT32_C(0x141b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x141b6): { /* pop edx */ tick(s,UINT32_C(0x141b6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x141b7): { /* pop ecx */ tick(s,UINT32_C(0x141b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x141b8): { /* pop ebx */ tick(s,UINT32_C(0x141b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x141b9): { /* ret  */ tick(s,UINT32_C(0x141b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x141bc): { /* push ebx */ tick(s,UINT32_C(0x141bc),1); push(s,s->r[3],32); }
case UINT32_C(0x141bd): { /* push ecx */ tick(s,UINT32_C(0x141bd),1); push(s,s->r[1],32); }
case UINT32_C(0x141be): { /* push edx */ tick(s,UINT32_C(0x141be),1); push(s,s->r[2],32); }
case UINT32_C(0x141bf): { /* push esi */ tick(s,UINT32_C(0x141bf),1); push(s,s->r[6],32); }
case UINT32_C(0x141c0): { /* push edi */ tick(s,UINT32_C(0x141c0),1); push(s,s->r[7],32); }
case UINT32_C(0x141c1): { /* push ebp */ tick(s,UINT32_C(0x141c1),1); push(s,s->r[5],32); }
case UINT32_C(0x141c2): { /* mov ebp, esp */ tick(s,UINT32_C(0x141c2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x141c4): { /* cmp dword ptr [0x6983c], 0 */ tick(s,UINT32_C(0x141c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6983c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x141cb): { /* je 0x14217 */ tick(s,UINT32_C(0x141cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14217);return;} }
case UINT32_C(0x141cd): { /* mov eax, 0xc */ tick(s,UINT32_C(0x141cd),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x141d2): { /* call 0x14418 */ tick(s,UINT32_C(0x141d2),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x141d7),32);s->ip=target;return; }
case UINT32_C(0x141d7): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x141d7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x141dd): { /* mov eax, dword ptr [0x6983c] */ tick(s,UINT32_C(0x141dd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6983c))),32)); }
case UINT32_C(0x141e2): { /* xor edx, edx */ tick(s,UINT32_C(0x141e2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x141e4): { /* push ebx */ tick(s,UINT32_C(0x141e4),1); push(s,s->r[3],32); }
case UINT32_C(0x141e5): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x141e5),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x141e8): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x141e8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x141ee): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x141ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x141f1): { /* and eax, 0xffff */ tick(s,UINT32_C(0x141f1),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x141f6): { /* mov edx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x141f6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x141f9): { /* add eax, edx */ tick(s,UINT32_C(0x141f9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x141fb): { /* push eax */ tick(s,UINT32_C(0x141fb),1); push(s,s->r[0],32); }
case UINT32_C(0x141fc): { /* mov ecx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x141fc),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x14202): { /* push ecx */ tick(s,UINT32_C(0x14202),1); push(s,s->r[1],32); }
case UINT32_C(0x14203): { /* push 0x603b8 */ tick(s,UINT32_C(0x14203),5); push(s,UINT32_C(0x603b8),32); }
case UINT32_C(0x14208): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14208),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1420e): { /* push esi */ tick(s,UINT32_C(0x1420e),1); push(s,s->r[6],32); }
case UINT32_C(0x1420f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1420f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14214),32);s->ip=target;return; }
case UINT32_C(0x14214): { /* add esp, 0x14 */ tick(s,UINT32_C(0x14214),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14217): { /* cmp dword ptr [0x69834], 0 */ tick(s,UINT32_C(0x14217),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69834))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1421e): { /* jne 0x1422d */ tick(s,UINT32_C(0x1421e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1422d);return;} }
case UINT32_C(0x14220): { /* cmp dword ptr [0x69838], 0 */ tick(s,UINT32_C(0x14220),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69838))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14227): { /* je 0x142f2 */ tick(s,UINT32_C(0x14227),6); if((s->flags&ZF)){s->ip=UINT32_C(0x142f2);return;} }
case UINT32_C(0x1422d): { /* mov eax, 0xb */ tick(s,UINT32_C(0x1422d),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x14232): { /* call 0x14418 */ tick(s,UINT32_C(0x14232),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x14237),32);s->ip=target;return; }
case UINT32_C(0x14237): { /* mov edx, dword ptr [0x69834] */ tick(s,UINT32_C(0x14237),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69834))),32)); }
case UINT32_C(0x1423d): { /* test edx, edx */ tick(s,UINT32_C(0x1423d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1423f): { /* je 0x14280 */ tick(s,UINT32_C(0x1423f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14280);return;} }
case UINT32_C(0x14241): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x14241),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14247): { /* mov eax, edx */ tick(s,UINT32_C(0x14247),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x14249): { /* push ebx */ tick(s,UINT32_C(0x14249),1); push(s,s->r[3],32); }
case UINT32_C(0x1424a): { /* xor edx, edx */ tick(s,UINT32_C(0x1424a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1424c): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1424c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14252): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x14252),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14255): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x14255),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14258): { /* and eax, 0xffff */ tick(s,UINT32_C(0x14258),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1425d): { /* mov edx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x1425d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x14260): { /* add eax, edx */ tick(s,UINT32_C(0x14260),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14262): { /* push eax */ tick(s,UINT32_C(0x14262),1); push(s,s->r[0],32); }
case UINT32_C(0x14263): { /* mov ecx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14263),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x14269): { /* push ecx */ tick(s,UINT32_C(0x14269),1); push(s,s->r[1],32); }
case UINT32_C(0x1426a): { /* push 0x603b8 */ tick(s,UINT32_C(0x1426a),5); push(s,UINT32_C(0x603b8),32); }
case UINT32_C(0x1426f): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1426f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14275): { /* push esi */ tick(s,UINT32_C(0x14275),1); push(s,s->r[6],32); }
case UINT32_C(0x14276): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14276),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1427b),32);s->ip=target;return; }
case UINT32_C(0x1427b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1427b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1427e): { /* jmp 0x14296 */ tick(s,UINT32_C(0x1427e),2); s->ip=UINT32_C(0x14296);return; }
case UINT32_C(0x14280): { /* push 4 */ tick(s,UINT32_C(0x14280),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x14282): { /* push 0x66a74 */ tick(s,UINT32_C(0x14282),5); push(s,UINT32_C(0x66a74),32); }
case UINT32_C(0x14287): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14287),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1428d): { /* push edi */ tick(s,UINT32_C(0x1428d),1); push(s,s->r[7],32); }
case UINT32_C(0x1428e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1428e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14293),32);s->ip=target;return; }
case UINT32_C(0x14293): { /* add esp, 0xc */ tick(s,UINT32_C(0x14293),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14296): { /* mov eax, dword ptr [0x69838] */ tick(s,UINT32_C(0x14296),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69838))),32)); }
case UINT32_C(0x1429b): { /* test eax, eax */ tick(s,UINT32_C(0x1429b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1429d): { /* je 0x142dc */ tick(s,UINT32_C(0x1429d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x142dc);return;} }
case UINT32_C(0x1429f): { /* mov edx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x1429f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x142a5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x142a5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x142a7): { /* push edx */ tick(s,UINT32_C(0x142a7),1); push(s,s->r[2],32); }
case UINT32_C(0x142a8): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x142a8),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x142ab): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x142ab),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x142b1): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x142b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x142b4): { /* and eax, 0xffff */ tick(s,UINT32_C(0x142b4),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x142b9): { /* mov edx, dword ptr [edx + ebx*4] */ tick(s,UINT32_C(0x142b9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x142bc): { /* add eax, edx */ tick(s,UINT32_C(0x142bc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x142be): { /* push eax */ tick(s,UINT32_C(0x142be),1); push(s,s->r[0],32); }
case UINT32_C(0x142bf): { /* mov ebx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x142bf),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x142c5): { /* push ebx */ tick(s,UINT32_C(0x142c5),1); push(s,s->r[3],32); }
case UINT32_C(0x142c6): { /* push 0x603b8 */ tick(s,UINT32_C(0x142c6),5); push(s,UINT32_C(0x603b8),32); }
case UINT32_C(0x142cb): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x142cb),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x142d1): { /* push ecx */ tick(s,UINT32_C(0x142d1),1); push(s,s->r[1],32); }
case UINT32_C(0x142d2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x142d2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x142d7),32);s->ip=target;return; }
case UINT32_C(0x142d7): { /* add esp, 0x14 */ tick(s,UINT32_C(0x142d7),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x142da): { /* jmp 0x142f2 */ tick(s,UINT32_C(0x142da),2); s->ip=UINT32_C(0x142f2);return; }
case UINT32_C(0x142dc): { /* push 4 */ tick(s,UINT32_C(0x142dc),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x142de): { /* push 0x66a74 */ tick(s,UINT32_C(0x142de),5); push(s,UINT32_C(0x66a74),32); }
case UINT32_C(0x142e3): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x142e3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x142e9): { /* push esi */ tick(s,UINT32_C(0x142e9),1); push(s,s->r[6],32); }
case UINT32_C(0x142ea): { /* call 0x53ae0 */ tick(s,UINT32_C(0x142ea),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x142ef),32);s->ip=target;return; }
case UINT32_C(0x142ef): { /* add esp, 0xc */ tick(s,UINT32_C(0x142ef),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x142f2): { /* pop ebp */ tick(s,UINT32_C(0x142f2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x142f3): { /* pop edi */ tick(s,UINT32_C(0x142f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x142f4): { /* pop esi */ tick(s,UINT32_C(0x142f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x142f5): { /* pop edx */ tick(s,UINT32_C(0x142f5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x142f6): { /* pop ecx */ tick(s,UINT32_C(0x142f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x142f7): { /* pop ebx */ tick(s,UINT32_C(0x142f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x142f8): { /* ret  */ tick(s,UINT32_C(0x142f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x142fc): { /* push ebx */ tick(s,UINT32_C(0x142fc),1); push(s,s->r[3],32); }
case UINT32_C(0x142fd): { /* push ecx */ tick(s,UINT32_C(0x142fd),1); push(s,s->r[1],32); }
case UINT32_C(0x142fe): { /* push edx */ tick(s,UINT32_C(0x142fe),1); push(s,s->r[2],32); }
case UINT32_C(0x142ff): { /* push ebp */ tick(s,UINT32_C(0x142ff),1); push(s,s->r[5],32); }
case UINT32_C(0x14300): { /* mov ebp, esp */ tick(s,UINT32_C(0x14300),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14302): { /* mov ecx, eax */ tick(s,UINT32_C(0x14302),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x14304): { /* cmp byte ptr [0x69970], 0 */ tick(s,UINT32_C(0x14304),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69970))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1430b): { /* je 0x14323 */ tick(s,UINT32_C(0x1430b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14323);return;} }
case UINT32_C(0x1430d): { /* test byte ptr [ecx + 8], 0x20 */ tick(s,UINT32_C(0x1430d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x14311): { /* je 0x14323 */ tick(s,UINT32_C(0x14311),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14323);return;} }
case UINT32_C(0x14313): { /* cmp word ptr [ecx], 1 */ tick(s,UINT32_C(0x14313),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x14317): { /* je 0x14323 */ tick(s,UINT32_C(0x14317),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14323);return;} }
case UINT32_C(0x14319): { /* mov eax, 5 */ tick(s,UINT32_C(0x14319),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x1431e): { /* pop ebp */ tick(s,UINT32_C(0x1431e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1431f): { /* pop edx */ tick(s,UINT32_C(0x1431f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14320): { /* pop ecx */ tick(s,UINT32_C(0x14320),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14321): { /* pop ebx */ tick(s,UINT32_C(0x14321),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14322): { /* ret  */ tick(s,UINT32_C(0x14322),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14323): { /* mov bx, word ptr [ecx] */ tick(s,UINT32_C(0x14323),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14326): { /* cmp bx, 1 */ tick(s,UINT32_C(0x14326),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1432a): { /* jne 0x14384 */ tick(s,UINT32_C(0x1432a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14384);return;} }
case UINT32_C(0x1432c): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x1432c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14333): { /* je 0x1436a */ tick(s,UINT32_C(0x14333),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1436a);return;} }
case UINT32_C(0x14335): { /* cmp byte ptr [0x6a54f], 0 */ tick(s,UINT32_C(0x14335),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1433c): { /* je 0x1436a */ tick(s,UINT32_C(0x1433c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1436a);return;} }
case UINT32_C(0x1433e): { /* cmp dword ptr [0x6988c], 0xb3 */ tick(s,UINT32_C(0x1433e),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32),b=UINT32_C(0xb3),v=alu(s,2,a,b,32); }
case UINT32_C(0x14348): { /* jne 0x1436a */ tick(s,UINT32_C(0x14348),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1436a);return;} }
case UINT32_C(0x1434a): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x1434a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x14350): { /* mov eax, ecx */ tick(s,UINT32_C(0x14350),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x14352): { /* sub eax, ebx */ tick(s,UINT32_C(0x14352),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14354): { /* sar eax, 4 */ tick(s,UINT32_C(0x14354),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x14357): { /* call 0x15738 */ tick(s,UINT32_C(0x14357),5); uint32_t target=UINT32_C(0x15738);push(s,UINT32_C(0x1435c),32);s->ip=target;return; }
case UINT32_C(0x1435c): { /* test eax, eax */ tick(s,UINT32_C(0x1435c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1435e): { /* je 0x1436a */ tick(s,UINT32_C(0x1435e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1436a);return;} }
case UINT32_C(0x14360): { /* mov eax, 0xa */ tick(s,UINT32_C(0x14360),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x14365): { /* pop ebp */ tick(s,UINT32_C(0x14365),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14366): { /* pop edx */ tick(s,UINT32_C(0x14366),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14367): { /* pop ecx */ tick(s,UINT32_C(0x14367),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14368): { /* pop ebx */ tick(s,UINT32_C(0x14368),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14369): { /* ret  */ tick(s,UINT32_C(0x14369),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1436a): { /* test byte ptr [ecx + 8], 0x20 */ tick(s,UINT32_C(0x1436a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1436e): { /* je 0x1437a */ tick(s,UINT32_C(0x1436e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1437a);return;} }
case UINT32_C(0x14370): { /* mov eax, 8 */ tick(s,UINT32_C(0x14370),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x14375): { /* pop ebp */ tick(s,UINT32_C(0x14375),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14376): { /* pop edx */ tick(s,UINT32_C(0x14376),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14377): { /* pop ecx */ tick(s,UINT32_C(0x14377),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14378): { /* pop ebx */ tick(s,UINT32_C(0x14378),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14379): { /* ret  */ tick(s,UINT32_C(0x14379),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1437a): { /* mov eax, 6 */ tick(s,UINT32_C(0x1437a),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x1437f): { /* pop ebp */ tick(s,UINT32_C(0x1437f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14380): { /* pop edx */ tick(s,UINT32_C(0x14380),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14381): { /* pop ecx */ tick(s,UINT32_C(0x14381),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14382): { /* pop ebx */ tick(s,UINT32_C(0x14382),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14383): { /* ret  */ tick(s,UINT32_C(0x14383),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14384): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x14384),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1438b): { /* je 0x143db */ tick(s,UINT32_C(0x1438b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x143db);return;} }
case UINT32_C(0x1438d): { /* cmp byte ptr [0x6a54f], 0 */ tick(s,UINT32_C(0x1438d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14394): { /* je 0x143db */ tick(s,UINT32_C(0x14394),2); if((s->flags&ZF)){s->ip=UINT32_C(0x143db);return;} }
case UINT32_C(0x14396): { /* cmp dword ptr [0x6988c], 0xb3 */ tick(s,UINT32_C(0x14396),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32),b=UINT32_C(0xb3),v=alu(s,2,a,b,32); }
case UINT32_C(0x143a0): { /* jne 0x143db */ tick(s,UINT32_C(0x143a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x143db);return;} }
case UINT32_C(0x143a2): { /* xor eax, eax */ tick(s,UINT32_C(0x143a2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x143a4): { /* mov al, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x143a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x143a7): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x143a7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x143ae): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x143ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x143b3): { /* add eax, edx */ tick(s,UINT32_C(0x143b3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x143b5): { /* xor edx, edx */ tick(s,UINT32_C(0x143b5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x143b7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x143b7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x143b9): { /* mov dx, bx */ tick(s,UINT32_C(0x143b9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x143bc): { /* mov ebx, 5 */ tick(s,UINT32_C(0x143bc),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x143c1): { /* add edx, eax */ tick(s,UINT32_C(0x143c1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x143c3): { /* mov eax, 0x60370 */ tick(s,UINT32_C(0x143c3),5); s->r[0]=(UINT32_C(0x60370)); }
case UINT32_C(0x143c8): { /* call 0x53bd6 */ tick(s,UINT32_C(0x143c8),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x143cd),32);s->ip=target;return; }
case UINT32_C(0x143cd): { /* test eax, eax */ tick(s,UINT32_C(0x143cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x143cf): { /* jne 0x143db */ tick(s,UINT32_C(0x143cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x143db);return;} }
case UINT32_C(0x143d1): { /* mov eax, 0xa */ tick(s,UINT32_C(0x143d1),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x143d6): { /* pop ebp */ tick(s,UINT32_C(0x143d6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x143d7): { /* pop edx */ tick(s,UINT32_C(0x143d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x143d8): { /* pop ecx */ tick(s,UINT32_C(0x143d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x143d9): { /* pop ebx */ tick(s,UINT32_C(0x143d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x143da): { /* ret  */ tick(s,UINT32_C(0x143da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x143db): { /* cmp byte ptr [0x6a5d2], 0x70 */ tick(s,UINT32_C(0x143db),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),8),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x143e2): { /* jne 0x143fd */ tick(s,UINT32_C(0x143e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x143fd);return;} }
case UINT32_C(0x143e4): { /* test byte ptr [ecx + 8], 1 */ tick(s,UINT32_C(0x143e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x143e8): { /* jne 0x143fd */ tick(s,UINT32_C(0x143e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x143fd);return;} }
case UINT32_C(0x143ea): { /* cmp byte ptr [0x66b50], 0 */ tick(s,UINT32_C(0x143ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b50))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x143f1): { /* jne 0x1440d */ tick(s,UINT32_C(0x143f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1440d);return;} }
case UINT32_C(0x143f3): { /* mov eax, 4 */ tick(s,UINT32_C(0x143f3),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x143f8): { /* pop ebp */ tick(s,UINT32_C(0x143f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x143f9): { /* pop edx */ tick(s,UINT32_C(0x143f9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x143fa): { /* pop ecx */ tick(s,UINT32_C(0x143fa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x143fb): { /* pop ebx */ tick(s,UINT32_C(0x143fb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x143fc): { /* ret  */ tick(s,UINT32_C(0x143fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x143fd): { /* test byte ptr [ecx + 8], 0x20 */ tick(s,UINT32_C(0x143fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x14401): { /* je 0x1440d */ tick(s,UINT32_C(0x14401),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1440d);return;} }
case UINT32_C(0x14403): { /* mov eax, 5 */ tick(s,UINT32_C(0x14403),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x14408): { /* pop ebp */ tick(s,UINT32_C(0x14408),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14409): { /* pop edx */ tick(s,UINT32_C(0x14409),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1440a): { /* pop ecx */ tick(s,UINT32_C(0x1440a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1440b): { /* pop ebx */ tick(s,UINT32_C(0x1440b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1440c): { /* ret  */ tick(s,UINT32_C(0x1440c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1440d): { /* mov eax, 2 */ tick(s,UINT32_C(0x1440d),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x14412): { /* pop ebp */ tick(s,UINT32_C(0x14412),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14413): { /* pop edx */ tick(s,UINT32_C(0x14413),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14414): { /* pop ecx */ tick(s,UINT32_C(0x14414),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14415): { /* pop ebx */ tick(s,UINT32_C(0x14415),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14416): { /* ret  */ tick(s,UINT32_C(0x14416),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14418): { /* push ebx */ tick(s,UINT32_C(0x14418),1); push(s,s->r[3],32); }
case UINT32_C(0x14419): { /* push ecx */ tick(s,UINT32_C(0x14419),1); push(s,s->r[1],32); }
case UINT32_C(0x1441a): { /* push edx */ tick(s,UINT32_C(0x1441a),1); push(s,s->r[2],32); }
case UINT32_C(0x1441b): { /* push esi */ tick(s,UINT32_C(0x1441b),1); push(s,s->r[6],32); }
case UINT32_C(0x1441c): { /* push edi */ tick(s,UINT32_C(0x1441c),1); push(s,s->r[7],32); }
case UINT32_C(0x1441d): { /* push ebp */ tick(s,UINT32_C(0x1441d),1); push(s,s->r[5],32); }
case UINT32_C(0x1441e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1441e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14420): { /* mov edx, eax */ tick(s,UINT32_C(0x14420),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x14422): { /* mov ebx, dword ptr [0x66b8c] */ tick(s,UINT32_C(0x14422),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b8c))),32)); }
case UINT32_C(0x14428): { /* cmp eax, ebx */ tick(s,UINT32_C(0x14428),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1442a): { /* je 0x14531 */ tick(s,UINT32_C(0x1442a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14531);return;} }
case UINT32_C(0x14430): { /* mov ecx, ebx */ tick(s,UINT32_C(0x14430),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x14432): { /* test ebx, ebx */ tick(s,UINT32_C(0x14432),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14434): { /* je 0x1443e */ tick(s,UINT32_C(0x14434),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1443e);return;} }
case UINT32_C(0x14436): { /* xor esi, esi */ tick(s,UINT32_C(0x14436),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14438): { /* mov dword ptr [0x66b8c], esi */ tick(s,UINT32_C(0x14438),6); wr(s,(sb(s,3)+(UINT32_C(0x66b8c))),s->r[6],32); }
case UINT32_C(0x1443e): { /* test edx, edx */ tick(s,UINT32_C(0x1443e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x14440): { /* je 0x14531 */ tick(s,UINT32_C(0x14440),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14531);return;} }
case UINT32_C(0x14446): { /* mov edi, dword ptr [0x66b58] */ tick(s,UINT32_C(0x14446),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b58))),32)); }
case UINT32_C(0x1444c): { /* test edi, edi */ tick(s,UINT32_C(0x1444c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1444e): { /* jne 0x14458 */ tick(s,UINT32_C(0x1444e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14458);return;} }
case UINT32_C(0x14450): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x14450),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x14453): { /* mov dword ptr [0x66b58], eax */ tick(s,UINT32_C(0x14453),5); wr(s,(sb(s,3)+(UINT32_C(0x66b58))),s->r[0],32); }
case UINT32_C(0x14458): { /* cmp edx, 1 */ tick(s,UINT32_C(0x14458),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1445b): { /* jne 0x14464 */ tick(s,UINT32_C(0x1445b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14464);return;} }
case UINT32_C(0x1445d): { /* mov ebx, 0x698d4 */ tick(s,UINT32_C(0x1445d),5); s->r[3]=(UINT32_C(0x698d4)); }
case UINT32_C(0x14462): { /* jmp 0x1448b */ tick(s,UINT32_C(0x14462),2); s->ip=UINT32_C(0x1448b);return; }
case UINT32_C(0x14464): { /* cmp edx, 2 */ tick(s,UINT32_C(0x14464),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x14467): { /* je 0x14473 */ tick(s,UINT32_C(0x14467),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14473);return;} }
case UINT32_C(0x14469): { /* cmp edx, 4 */ tick(s,UINT32_C(0x14469),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1446c): { /* je 0x14473 */ tick(s,UINT32_C(0x1446c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14473);return;} }
case UINT32_C(0x1446e): { /* cmp edx, 9 */ tick(s,UINT32_C(0x1446e),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x14471): { /* jne 0x1447a */ tick(s,UINT32_C(0x14471),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1447a);return;} }
case UINT32_C(0x14473): { /* mov ebx, 0x698d6 */ tick(s,UINT32_C(0x14473),5); s->r[3]=(UINT32_C(0x698d6)); }
case UINT32_C(0x14478): { /* jmp 0x1448b */ tick(s,UINT32_C(0x14478),2); s->ip=UINT32_C(0x1448b);return; }
case UINT32_C(0x1447a): { /* cmp edx, 4 */ tick(s,UINT32_C(0x1447a),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1447d): { /* jle 0x14486 */ tick(s,UINT32_C(0x1447d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x14486);return;} }
case UINT32_C(0x1447f): { /* mov ebx, 0x603c8 */ tick(s,UINT32_C(0x1447f),5); s->r[3]=(UINT32_C(0x603c8)); }
case UINT32_C(0x14484): { /* jmp 0x1448b */ tick(s,UINT32_C(0x14484),2); s->ip=UINT32_C(0x1448b);return; }
case UINT32_C(0x14486): { /* mov ebx, 0x60010 */ tick(s,UINT32_C(0x14486),5); s->r[3]=(UINT32_C(0x60010)); }
case UINT32_C(0x1448b): { /* shl ecx, 2 */ tick(s,UINT32_C(0x1448b),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x1448e): { /* test byte ptr [ecx + 0x69910], 1 */ tick(s,UINT32_C(0x1448e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14495): { /* je 0x144a2 */ tick(s,UINT32_C(0x14495),2); if((s->flags&ZF)){s->ip=UINT32_C(0x144a2);return;} }
case UINT32_C(0x14497): { /* call 0x13708 */ tick(s,UINT32_C(0x14497),5); uint32_t target=UINT32_C(0x13708);push(s,UINT32_C(0x1449c),32);s->ip=target;return; }
case UINT32_C(0x1449c): { /* inc dword ptr [ecx + 0x69910] */ tick(s,UINT32_C(0x1449c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[1])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[1])),v,32); }
case UINT32_C(0x144a2): { /* call 0x18754 */ tick(s,UINT32_C(0x144a2),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x144a7),32);s->ip=target;return; }
case UINT32_C(0x144a7): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x144a7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x144ae): { /* je 0x144ef */ tick(s,UINT32_C(0x144ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x144ef);return;} }
case UINT32_C(0x144b0): { /* mov ch, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x144b0),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x144b6): { /* push ebx */ tick(s,UINT32_C(0x144b6),1); push(s,s->r[3],32); }
case UINT32_C(0x144b7): { /* test ch, ch */ tick(s,UINT32_C(0x144b7),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x144b9): { /* je 0x144d4 */ tick(s,UINT32_C(0x144b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x144d4);return;} }
case UINT32_C(0x144bb): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x144bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x144c2): { /* jne 0x144d4 */ tick(s,UINT32_C(0x144c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x144d4);return;} }
case UINT32_C(0x144c4): { /* cmp byte ptr [0x6a54f], 0 */ tick(s,UINT32_C(0x144c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x144cb): { /* jne 0x144d4 */ tick(s,UINT32_C(0x144cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x144d4);return;} }
case UINT32_C(0x144cd): { /* mov ebx, 0x603cc */ tick(s,UINT32_C(0x144cd),5); s->r[3]=(UINT32_C(0x603cc)); }
case UINT32_C(0x144d2): { /* jmp 0x144d9 */ tick(s,UINT32_C(0x144d2),2); s->ip=UINT32_C(0x144d9);return; }
case UINT32_C(0x144d4): { /* mov ebx, 0x60010 */ tick(s,UINT32_C(0x144d4),5); s->r[3]=(UINT32_C(0x60010)); }
case UINT32_C(0x144d9): { /* push ebx */ tick(s,UINT32_C(0x144d9),1); push(s,s->r[3],32); }
case UINT32_C(0x144da): { /* mov edi, dword ptr [edx*4 + 0x698dc] */ tick(s,UINT32_C(0x144da),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x698dc) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x144e1): { /* push edi */ tick(s,UINT32_C(0x144e1),1); push(s,s->r[7],32); }
case UINT32_C(0x144e2): { /* push 0x603d0 */ tick(s,UINT32_C(0x144e2),5); push(s,UINT32_C(0x603d0),32); }
case UINT32_C(0x144e7): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x144e7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x144ec): { /* push eax */ tick(s,UINT32_C(0x144ec),1); push(s,s->r[0],32); }
case UINT32_C(0x144ed): { /* jmp 0x14523 */ tick(s,UINT32_C(0x144ed),2); s->ip=UINT32_C(0x14523);return; }
case UINT32_C(0x144ef): { /* push ebx */ tick(s,UINT32_C(0x144ef),1); push(s,s->r[3],32); }
case UINT32_C(0x144f0): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x144f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x144f7): { /* je 0x14509 */ tick(s,UINT32_C(0x144f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14509);return;} }
case UINT32_C(0x144f9): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x144f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14500): { /* jne 0x14509 */ tick(s,UINT32_C(0x14500),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14509);return;} }
case UINT32_C(0x14502): { /* mov ebx, 0x603cc */ tick(s,UINT32_C(0x14502),5); s->r[3]=(UINT32_C(0x603cc)); }
case UINT32_C(0x14507): { /* jmp 0x1450e */ tick(s,UINT32_C(0x14507),2); s->ip=UINT32_C(0x1450e);return; }
case UINT32_C(0x14509): { /* mov ebx, 0x60010 */ tick(s,UINT32_C(0x14509),5); s->r[3]=(UINT32_C(0x60010)); }
case UINT32_C(0x1450e): { /* push ebx */ tick(s,UINT32_C(0x1450e),1); push(s,s->r[3],32); }
case UINT32_C(0x1450f): { /* mov ebx, dword ptr [edx*4 + 0x698dc] */ tick(s,UINT32_C(0x1450f),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x698dc) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x14516): { /* push ebx */ tick(s,UINT32_C(0x14516),1); push(s,s->r[3],32); }
case UINT32_C(0x14517): { /* push 0x603d0 */ tick(s,UINT32_C(0x14517),5); push(s,UINT32_C(0x603d0),32); }
case UINT32_C(0x1451c): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1451c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14522): { /* push ecx */ tick(s,UINT32_C(0x14522),1); push(s,s->r[1],32); }
case UINT32_C(0x14523): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14523),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14528),32);s->ip=target;return; }
case UINT32_C(0x14528): { /* add esp, 0x14 */ tick(s,UINT32_C(0x14528),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1452b): { /* mov dword ptr [0x66b8c], edx */ tick(s,UINT32_C(0x1452b),6); wr(s,(sb(s,3)+(UINT32_C(0x66b8c))),s->r[2],32); }
case UINT32_C(0x14531): { /* pop ebp */ tick(s,UINT32_C(0x14531),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14532): { /* pop edi */ tick(s,UINT32_C(0x14532),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14533): { /* pop esi */ tick(s,UINT32_C(0x14533),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14534): { /* pop edx */ tick(s,UINT32_C(0x14534),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14535): { /* pop ecx */ tick(s,UINT32_C(0x14535),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14536): { /* pop ebx */ tick(s,UINT32_C(0x14536),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14537): { /* ret  */ tick(s,UINT32_C(0x14537),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14538): { /* push ebx */ tick(s,UINT32_C(0x14538),1); push(s,s->r[3],32); }
case UINT32_C(0x14539): { /* push ecx */ tick(s,UINT32_C(0x14539),1); push(s,s->r[1],32); }
case UINT32_C(0x1453a): { /* push edx */ tick(s,UINT32_C(0x1453a),1); push(s,s->r[2],32); }
case UINT32_C(0x1453b): { /* push esi */ tick(s,UINT32_C(0x1453b),1); push(s,s->r[6],32); }
case UINT32_C(0x1453c): { /* push edi */ tick(s,UINT32_C(0x1453c),1); push(s,s->r[7],32); }
case UINT32_C(0x1453d): { /* push ebp */ tick(s,UINT32_C(0x1453d),1); push(s,s->r[5],32); }
case UINT32_C(0x1453e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1453e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14540): { /* sub esp, 8 */ tick(s,UINT32_C(0x14540),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14543): { /* mov eax, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x14543),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32)); }
case UINT32_C(0x14548): { /* xor ecx, ecx */ tick(s,UINT32_C(0x14548),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1454a): { /* mov ebx, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x1454a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32)); }
case UINT32_C(0x14550): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x14550),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x14553): { /* add eax, ebx */ tick(s,UINT32_C(0x14553),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14555): { /* je 0x14570 */ tick(s,UINT32_C(0x14555),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14570);return;} }
case UINT32_C(0x14557): { /* call 0x18754 */ tick(s,UINT32_C(0x14557),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1455c),32);s->ip=target;return; }
case UINT32_C(0x1455c): { /* push 0x603e4 */ tick(s,UINT32_C(0x1455c),5); push(s,UINT32_C(0x603e4),32); }
case UINT32_C(0x14561): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14561),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14567): { /* push edi */ tick(s,UINT32_C(0x14567),1); push(s,s->r[7],32); }
case UINT32_C(0x14568): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14568),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1456d),32);s->ip=target;return; }
case UINT32_C(0x1456d): { /* add esp, 8 */ tick(s,UINT32_C(0x1456d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14570): { /* mov ebx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x14570),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32)); }
case UINT32_C(0x14576): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x14576),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x1457c): { /* test ebx, ebx */ tick(s,UINT32_C(0x1457c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1457e): { /* jne 0x145a5 */ tick(s,UINT32_C(0x1457e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x145a5);return;} }
case UINT32_C(0x14580): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x14580),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x14583): { /* inc eax */ tick(s,UINT32_C(0x14583),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x14584): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x14584),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x14587): { /* cmp eax, 2 */ tick(s,UINT32_C(0x14587),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1458a): { /* je 0x146b1 */ tick(s,UINT32_C(0x1458a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x146b1);return;} }
case UINT32_C(0x14590): { /* mov ebx, dword ptr [0x6c3c4] */ tick(s,UINT32_C(0x14590),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3c4))),32)); }
case UINT32_C(0x14596): { /* mov edx, dword ptr [0x6bb20] */ tick(s,UINT32_C(0x14596),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb20))),32)); }
case UINT32_C(0x1459c): { /* inc ebx */ tick(s,UINT32_C(0x1459c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1459d): { /* sub edx, 0x14 */ tick(s,UINT32_C(0x1459d),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x145a0): { /* jmp 0x146a8 */ tick(s,UINT32_C(0x145a0),5); s->ip=UINT32_C(0x146a8);return; }
case UINT32_C(0x145a5): { /* cmp byte ptr [0x699b5], 0 */ tick(s,UINT32_C(0x145a5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699b5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x145ac): { /* je 0x145c5 */ tick(s,UINT32_C(0x145ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x145c5);return;} }
case UINT32_C(0x145ae): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x145ae),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x145b2): { /* jne 0x145c5 */ tick(s,UINT32_C(0x145b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x145c5);return;} }
case UINT32_C(0x145b4): { /* test byte ptr [edx + 8], 0x40 */ tick(s,UINT32_C(0x145b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x145b8): { /* je 0x145c5 */ tick(s,UINT32_C(0x145b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x145c5);return;} }
case UINT32_C(0x145ba): { /* cmp word ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x145ba),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x145bf): { /* je 0x146a8 */ tick(s,UINT32_C(0x145bf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x146a8);return;} }
case UINT32_C(0x145c5): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x145c5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x145c8): { /* test eax, eax */ tick(s,UINT32_C(0x145c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x145ca): { /* jge 0x145d4 */ tick(s,UINT32_C(0x145ca),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x145d4);return;} }
case UINT32_C(0x145cc): { /* sub eax, dword ptr [0x6986c] */ tick(s,UINT32_C(0x145cc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x145d2): { /* jmp 0x145da */ tick(s,UINT32_C(0x145d2),2); s->ip=UINT32_C(0x145da);return; }
case UINT32_C(0x145d4): { /* add eax, dword ptr [0x69868] */ tick(s,UINT32_C(0x145d4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69868))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x145da): { /* mov edi, eax */ tick(s,UINT32_C(0x145da),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x145dc): { /* test byte ptr [edx + 8], 0x10 */ tick(s,UINT32_C(0x145dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x145e0): { /* jne 0x146a8 */ tick(s,UINT32_C(0x145e0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x146a8);return;} }
case UINT32_C(0x145e6): { /* call 0x18754 */ tick(s,UINT32_C(0x145e6),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x145eb),32);s->ip=target;return; }
case UINT32_C(0x145eb): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x145eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x145ef): { /* jne 0x145fa */ tick(s,UINT32_C(0x145ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x145fa);return;} }
case UINT32_C(0x145f1): { /* inc ecx */ tick(s,UINT32_C(0x145f1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x145f2): { /* push ecx */ tick(s,UINT32_C(0x145f2),1); push(s,s->r[1],32); }
case UINT32_C(0x145f3): { /* push 0x6040c */ tick(s,UINT32_C(0x145f3),5); push(s,UINT32_C(0x6040c),32); }
case UINT32_C(0x145f8): { /* jmp 0x1461d */ tick(s,UINT32_C(0x145f8),2); s->ip=UINT32_C(0x1461d);return; }
case UINT32_C(0x145fa): { /* xor eax, eax */ tick(s,UINT32_C(0x145fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x145fc): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x145fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x145ff): { /* mov esi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x145ff),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14605): { /* shl eax, 2 */ tick(s,UINT32_C(0x14605),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14608): { /* add eax, esi */ tick(s,UINT32_C(0x14608),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1460a): { /* xor esi, esi */ tick(s,UINT32_C(0x1460a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1460c): { /* mov si, word ptr [edx] */ tick(s,UINT32_C(0x1460c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1460f): { /* mov dword ptr [ebp - 8], esi */ tick(s,UINT32_C(0x1460f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x14612): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x14612),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x14614): { /* add esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x14614),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14617): { /* push esi */ tick(s,UINT32_C(0x14617),1); push(s,s->r[6],32); }
case UINT32_C(0x14618): { /* push 0x6041c */ tick(s,UINT32_C(0x14618),5); push(s,UINT32_C(0x6041c),32); }
case UINT32_C(0x1461d): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1461d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14622): { /* push eax */ tick(s,UINT32_C(0x14622),1); push(s,s->r[0],32); }
case UINT32_C(0x14623): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14623),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14628),32);s->ip=target;return; }
case UINT32_C(0x14628): { /* add esp, 0xc */ tick(s,UINT32_C(0x14628),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1462b): { /* cmp byte ptr [0x6a582], 0x2b */ tick(s,UINT32_C(0x1462b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x14632): { /* jne 0x14655 */ tick(s,UINT32_C(0x14632),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14655);return;} }
case UINT32_C(0x14634): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x14634),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x14638): { /* je 0x14655 */ tick(s,UINT32_C(0x14638),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14655);return;} }
case UINT32_C(0x1463a): { /* mov eax, esi */ tick(s,UINT32_C(0x1463a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1463c): { /* call 0x16cb8 */ tick(s,UINT32_C(0x1463c),5); uint32_t target=UINT32_C(0x16cb8);push(s,UINT32_C(0x14641),32);s->ip=target;return; }
case UINT32_C(0x14641): { /* push eax */ tick(s,UINT32_C(0x14641),1); push(s,s->r[0],32); }
case UINT32_C(0x14642): { /* push 0x60424 */ tick(s,UINT32_C(0x14642),5); push(s,UINT32_C(0x60424),32); }
case UINT32_C(0x14647): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14647),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1464c): { /* push eax */ tick(s,UINT32_C(0x1464c),1); push(s,s->r[0],32); }
case UINT32_C(0x1464d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1464d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14652),32);s->ip=target;return; }
case UINT32_C(0x14652): { /* add esp, 0xc */ tick(s,UINT32_C(0x14652),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14655): { /* mov ah, byte ptr [edx + 8] */ tick(s,UINT32_C(0x14655),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x14658): { /* test ah, 1 */ tick(s,UINT32_C(0x14658),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1465b): { /* jne 0x14682 */ tick(s,UINT32_C(0x1465b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14682);return;} }
case UINT32_C(0x1465d): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x1465d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x14662): { /* shl eax, 2 */ tick(s,UINT32_C(0x14662),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14665): { /* push dword ptr [eax + 0x66b9c] */ tick(s,UINT32_C(0x14665),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + s->r[0])),32),32); }
case UINT32_C(0x1466b): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1466b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14670): { /* push eax */ tick(s,UINT32_C(0x14670),1); push(s,s->r[0],32); }
case UINT32_C(0x14671): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14671),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14676),32);s->ip=target;return; }
case UINT32_C(0x14676): { /* add esp, 8 */ tick(s,UINT32_C(0x14676),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14679): { /* mov eax, edi */ tick(s,UINT32_C(0x14679),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1467b): { /* call 0x13658 */ tick(s,UINT32_C(0x1467b),5); uint32_t target=UINT32_C(0x13658);push(s,UINT32_C(0x14680),32);s->ip=target;return; }
case UINT32_C(0x14680): { /* jmp 0x146a3 */ tick(s,UINT32_C(0x14680),2); s->ip=UINT32_C(0x146a3);return; }
case UINT32_C(0x14682): { /* test ah, 2 */ tick(s,UINT32_C(0x14682),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x14685): { /* jne 0x146a3 */ tick(s,UINT32_C(0x14685),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x146a3);return;} }
case UINT32_C(0x14687): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x14687),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1468a): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x1468a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1468d): { /* mov edi, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x1468d),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x14694): { /* push edi */ tick(s,UINT32_C(0x14694),1); push(s,s->r[7],32); }
case UINT32_C(0x14695): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14695),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1469a): { /* push eax */ tick(s,UINT32_C(0x1469a),1); push(s,s->r[0],32); }
case UINT32_C(0x1469b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1469b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x146a0),32);s->ip=target;return; }
case UINT32_C(0x146a0): { /* add esp, 8 */ tick(s,UINT32_C(0x146a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x146a3): { /* call 0x113dc */ tick(s,UINT32_C(0x146a3),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x146a8),32);s->ip=target;return; }
case UINT32_C(0x146a8): { /* dec ebx */ tick(s,UINT32_C(0x146a8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x146a9): { /* add edx, 0x14 */ tick(s,UINT32_C(0x146a9),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x146ac): { /* jmp 0x1457c */ tick(s,UINT32_C(0x146ac),5); s->ip=UINT32_C(0x1457c);return; }
case UINT32_C(0x146b1): { /* mov esp, ebp */ tick(s,UINT32_C(0x146b1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x146b3): { /* pop ebp */ tick(s,UINT32_C(0x146b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x146b4): { /* pop edi */ tick(s,UINT32_C(0x146b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x146b5): { /* pop esi */ tick(s,UINT32_C(0x146b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x146b6): { /* pop edx */ tick(s,UINT32_C(0x146b6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x146b7): { /* pop ecx */ tick(s,UINT32_C(0x146b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x146b8): { /* pop ebx */ tick(s,UINT32_C(0x146b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x146b9): { /* ret  */ tick(s,UINT32_C(0x146b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x146bc): { /* push ebx */ tick(s,UINT32_C(0x146bc),1); push(s,s->r[3],32); }
case UINT32_C(0x146bd): { /* push ecx */ tick(s,UINT32_C(0x146bd),1); push(s,s->r[1],32); }
case UINT32_C(0x146be): { /* push edx */ tick(s,UINT32_C(0x146be),1); push(s,s->r[2],32); }
case UINT32_C(0x146bf): { /* push esi */ tick(s,UINT32_C(0x146bf),1); push(s,s->r[6],32); }
case UINT32_C(0x146c0): { /* push edi */ tick(s,UINT32_C(0x146c0),1); push(s,s->r[7],32); }
case UINT32_C(0x146c1): { /* push ebp */ tick(s,UINT32_C(0x146c1),1); push(s,s->r[5],32); }
case UINT32_C(0x146c2): { /* mov ebp, esp */ tick(s,UINT32_C(0x146c2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x146c4): { /* mov edx, eax */ tick(s,UINT32_C(0x146c4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x146c6): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x146c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x146cd): { /* je 0x1472b */ tick(s,UINT32_C(0x146cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1472b);return;} }
case UINT32_C(0x146cf): { /* jmp 0x14727 */ tick(s,UINT32_C(0x146cf),2); s->ip=UINT32_C(0x14727);return; }
case UINT32_C(0x146d1): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x146d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x146d4): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x146d4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x146d7): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x146d7),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x146da): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x146da),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x146dd): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x146dd),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x146e0): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x146e0),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x146e3): { /* push ecx */ tick(s,UINT32_C(0x146e3),1); push(s,s->r[1],32); }
case UINT32_C(0x146e4): { /* mov ecx, dword ptr [ebx*4 + 0x66b9c] */ tick(s,UINT32_C(0x146e4),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x146eb): { /* mov esi, dword ptr [0x66b18] */ tick(s,UINT32_C(0x146eb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x146f1): { /* push ecx */ tick(s,UINT32_C(0x146f1),1); push(s,s->r[1],32); }
case UINT32_C(0x146f2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x146f2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x146f4): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x146f4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x146fa): { /* push esi */ tick(s,UINT32_C(0x146fa),1); push(s,s->r[6],32); }
case UINT32_C(0x146fb): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x146fb),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x146fe): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x146fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14701): { /* and eax, 0xffff */ tick(s,UINT32_C(0x14701),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14706): { /* mov ebx, dword ptr [ecx + ebx*4] */ tick(s,UINT32_C(0x14706),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x14709): { /* add eax, ebx */ tick(s,UINT32_C(0x14709),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1470b): { /* push eax */ tick(s,UINT32_C(0x1470b),1); push(s,s->r[0],32); }
case UINT32_C(0x1470c): { /* push 0x66b1c */ tick(s,UINT32_C(0x1470c),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x14711): { /* push 0x6042c */ tick(s,UINT32_C(0x14711),5); push(s,UINT32_C(0x6042c),32); }
case UINT32_C(0x14716): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14716),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1471c): { /* push edi */ tick(s,UINT32_C(0x1471c),1); push(s,s->r[7],32); }
case UINT32_C(0x1471d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1471d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14722),32);s->ip=target;return; }
case UINT32_C(0x14722): { /* add esp, 0x1c */ tick(s,UINT32_C(0x14722),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14725): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x14725),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x14727): { /* test edx, edx */ tick(s,UINT32_C(0x14727),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x14729): { /* jne 0x146d1 */ tick(s,UINT32_C(0x14729),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x146d1);return;} }
case UINT32_C(0x1472b): { /* pop ebp */ tick(s,UINT32_C(0x1472b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1472c): { /* pop edi */ tick(s,UINT32_C(0x1472c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1472d): { /* pop esi */ tick(s,UINT32_C(0x1472d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1472e): { /* pop edx */ tick(s,UINT32_C(0x1472e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1472f): { /* pop ecx */ tick(s,UINT32_C(0x1472f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14730): { /* pop ebx */ tick(s,UINT32_C(0x14730),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14731): { /* ret  */ tick(s,UINT32_C(0x14731),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14734): { /* push ebx */ tick(s,UINT32_C(0x14734),1); push(s,s->r[3],32); }
case UINT32_C(0x14735): { /* push ecx */ tick(s,UINT32_C(0x14735),1); push(s,s->r[1],32); }
case UINT32_C(0x14736): { /* push edx */ tick(s,UINT32_C(0x14736),1); push(s,s->r[2],32); }
case UINT32_C(0x14737): { /* push esi */ tick(s,UINT32_C(0x14737),1); push(s,s->r[6],32); }
case UINT32_C(0x14738): { /* push edi */ tick(s,UINT32_C(0x14738),1); push(s,s->r[7],32); }
case UINT32_C(0x14739): { /* push ebp */ tick(s,UINT32_C(0x14739),1); push(s,s->r[5],32); }
case UINT32_C(0x1473a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1473a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1473c): { /* mov ah, byte ptr [0x6a555] */ tick(s,UINT32_C(0x1473c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x14742): { /* mov esi, 1 */ tick(s,UINT32_C(0x14742),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x14747): { /* test ah, ah */ tick(s,UINT32_C(0x14747),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14749): { /* je 0x14923 */ tick(s,UINT32_C(0x14749),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14923);return;} }
case UINT32_C(0x1474f): { /* mov edx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x1474f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x14755): { /* xor ecx, ecx */ tick(s,UINT32_C(0x14755),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x14757): { /* cmp ecx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x14757),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1475d): { /* jl 0x14766 */ tick(s,UINT32_C(0x1475d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x14766);return;} }
case UINT32_C(0x1475f): { /* pop ebp */ tick(s,UINT32_C(0x1475f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14760): { /* pop edi */ tick(s,UINT32_C(0x14760),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14761): { /* pop esi */ tick(s,UINT32_C(0x14761),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14762): { /* pop edx */ tick(s,UINT32_C(0x14762),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14763): { /* pop ecx */ tick(s,UINT32_C(0x14763),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14764): { /* pop ebx */ tick(s,UINT32_C(0x14764),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14765): { /* ret  */ tick(s,UINT32_C(0x14765),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14766): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x14766),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x1476a): { /* je 0x14913 */ tick(s,UINT32_C(0x1476a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14913);return;} }
case UINT32_C(0x14770): { /* mov eax, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x14770),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32)); }
case UINT32_C(0x14773): { /* mov ebx, dword ptr [0x69888] */ tick(s,UINT32_C(0x14773),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69888))),32)); }
case UINT32_C(0x14779): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14779),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1477c): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1477c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1477e): { /* jne 0x14913 */ tick(s,UINT32_C(0x1477e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14913);return;} }
case UINT32_C(0x14784): { /* test ebx, ebx */ tick(s,UINT32_C(0x14784),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14786): { /* je 0x147c0 */ tick(s,UINT32_C(0x14786),2); if((s->flags&ZF)){s->ip=UINT32_C(0x147c0);return;} }
case UINT32_C(0x14788): { /* test esi, esi */ tick(s,UINT32_C(0x14788),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1478a): { /* je 0x147c0 */ tick(s,UINT32_C(0x1478a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x147c0);return;} }
case UINT32_C(0x1478c): { /* push 0x66b1c */ tick(s,UINT32_C(0x1478c),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x14791): { /* push 0x60444 */ tick(s,UINT32_C(0x14791),5); push(s,UINT32_C(0x60444),32); }
case UINT32_C(0x14796): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14796),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1479b): { /* push eax */ tick(s,UINT32_C(0x1479b),1); push(s,s->r[0],32); }
case UINT32_C(0x1479c): { /* xor esi, esi */ tick(s,UINT32_C(0x1479c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1479e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1479e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x147a3),32);s->ip=target;return; }
case UINT32_C(0x147a3): { /* mov ebx, dword ptr [0x6b738] */ tick(s,UINT32_C(0x147a3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b738))),32)); }
case UINT32_C(0x147a9): { /* mov edi, dword ptr [0x6b734] */ tick(s,UINT32_C(0x147a9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6b734))),32)); }
case UINT32_C(0x147af): { /* add esp, 0xc */ tick(s,UINT32_C(0x147af),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147b2): { /* inc ebx */ tick(s,UINT32_C(0x147b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x147b3): { /* dec edi */ tick(s,UINT32_C(0x147b3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x147b4): { /* mov dword ptr [0x6b738], ebx */ tick(s,UINT32_C(0x147b4),6); wr(s,(sb(s,3)+(UINT32_C(0x6b738))),s->r[3],32); }
case UINT32_C(0x147ba): { /* mov dword ptr [0x6b734], edi */ tick(s,UINT32_C(0x147ba),6); wr(s,(sb(s,3)+(UINT32_C(0x6b734))),s->r[7],32); }
case UINT32_C(0x147c0): { /* mov al, byte ptr [edx + 8] */ tick(s,UINT32_C(0x147c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x147c3): { /* mov ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x147c3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x147c6): { /* test al, 0x10 */ tick(s,UINT32_C(0x147c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x147c8): { /* je 0x147e2 */ tick(s,UINT32_C(0x147c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x147e2);return;} }
case UINT32_C(0x147ca): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x147ca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x147cd): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x147cd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x147d3): { /* shl eax, 4 */ tick(s,UINT32_C(0x147d3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x147d6): { /* add eax, ebx */ tick(s,UINT32_C(0x147d6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x147d8): { /* call 0x1492c */ tick(s,UINT32_C(0x147d8),5); uint32_t target=UINT32_C(0x1492c);push(s,UINT32_C(0x147dd),32);s->ip=target;return; }
case UINT32_C(0x147dd): { /* jmp 0x14913 */ tick(s,UINT32_C(0x147dd),5); s->ip=UINT32_C(0x14913);return; }
case UINT32_C(0x147e2): { /* call 0x18754 */ tick(s,UINT32_C(0x147e2),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x147e7),32);s->ip=target;return; }
case UINT32_C(0x147e7): { /* mov ah, byte ptr [edx + 8] */ tick(s,UINT32_C(0x147e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x147ea): { /* test ah, 8 */ tick(s,UINT32_C(0x147ea),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x147ed): { /* jne 0x147f4 */ tick(s,UINT32_C(0x147ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x147f4);return;} }
case UINT32_C(0x147ef): { /* test ah, 1 */ tick(s,UINT32_C(0x147ef),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x147f2): { /* jne 0x14814 */ tick(s,UINT32_C(0x147f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14814);return;} }
case UINT32_C(0x147f4): { /* test ebx, ebx */ tick(s,UINT32_C(0x147f4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x147f6): { /* jge 0x14800 */ tick(s,UINT32_C(0x147f6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x14800);return;} }
case UINT32_C(0x147f8): { /* sub ebx, dword ptr [0x6986c] */ tick(s,UINT32_C(0x147f8),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x147fe): { /* jmp 0x14814 */ tick(s,UINT32_C(0x147fe),2); s->ip=UINT32_C(0x14814);return; }
case UINT32_C(0x14800): { /* cmp byte ptr [0x6bb74], 0 */ tick(s,UINT32_C(0x14800),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14807): { /* je 0x1480e */ tick(s,UINT32_C(0x14807),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1480e);return;} }
case UINT32_C(0x14809): { /* add ebx, 4 */ tick(s,UINT32_C(0x14809),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1480c): { /* jmp 0x14814 */ tick(s,UINT32_C(0x1480c),2); s->ip=UINT32_C(0x14814);return; }
case UINT32_C(0x1480e): { /* add ebx, dword ptr [0x69868] */ tick(s,UINT32_C(0x1480e),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x69868))),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14814): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x14814),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14818): { /* jne 0x1485b */ tick(s,UINT32_C(0x14818),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1485b);return;} }
case UINT32_C(0x1481a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x1481a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x1481d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x1481d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14820): { /* push eax */ tick(s,UINT32_C(0x14820),1); push(s,s->r[0],32); }
case UINT32_C(0x14821): { /* push ebx */ tick(s,UINT32_C(0x14821),1); push(s,s->r[3],32); }
case UINT32_C(0x14822): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x14822),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14827): { /* push eax */ tick(s,UINT32_C(0x14827),1); push(s,s->r[0],32); }
case UINT32_C(0x14828): { /* xor eax, eax */ tick(s,UINT32_C(0x14828),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1482a): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x1482a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1482d): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1482d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14833): { /* shl eax, 2 */ tick(s,UINT32_C(0x14833),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14836): { /* add eax, ebx */ tick(s,UINT32_C(0x14836),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14838): { /* xor ebx, ebx */ tick(s,UINT32_C(0x14838),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1483a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1483a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1483c): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x1483c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1483f): { /* add eax, ebx */ tick(s,UINT32_C(0x1483f),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14841): { /* push eax */ tick(s,UINT32_C(0x14841),1); push(s,s->r[0],32); }
case UINT32_C(0x14842): { /* push 0x60458 */ tick(s,UINT32_C(0x14842),5); push(s,UINT32_C(0x60458),32); }
case UINT32_C(0x14847): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14847),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1484d): { /* push ebx */ tick(s,UINT32_C(0x1484d),1); push(s,s->r[3],32); }
case UINT32_C(0x1484e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1484e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14853),32);s->ip=target;return; }
case UINT32_C(0x14853): { /* add esp, 0x18 */ tick(s,UINT32_C(0x14853),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14856): { /* jmp 0x14913 */ tick(s,UINT32_C(0x14856),5); s->ip=UINT32_C(0x14913);return; }
case UINT32_C(0x1485b): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x1485b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x1485e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x1485e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14861): { /* test eax, eax */ tick(s,UINT32_C(0x14861),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x14863): { /* je 0x14874 */ tick(s,UINT32_C(0x14863),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14874);return;} }
case UINT32_C(0x14865): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x14865),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1486c): { /* jne 0x14874 */ tick(s,UINT32_C(0x1486c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14874);return;} }
case UINT32_C(0x1486e): { /* test byte ptr [edx + 8], 2 */ tick(s,UINT32_C(0x1486e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x14872): { /* je 0x148c7 */ tick(s,UINT32_C(0x14872),2); if((s->flags&ZF)){s->ip=UINT32_C(0x148c7);return;} }
case UINT32_C(0x14874): { /* test eax, eax */ tick(s,UINT32_C(0x14874),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x14876): { /* jne 0x1487d */ tick(s,UINT32_C(0x14876),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1487d);return;} }
case UINT32_C(0x14878): { /* mov eax, 9 */ tick(s,UINT32_C(0x14878),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x1487d): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x1487d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x14880): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x14880),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x14883): { /* push ebx */ tick(s,UINT32_C(0x14883),1); push(s,s->r[3],32); }
case UINT32_C(0x14884): { /* mov edi, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x14884),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1488b): { /* push edi */ tick(s,UINT32_C(0x1488b),1); push(s,s->r[7],32); }
case UINT32_C(0x1488c): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x1488c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14891): { /* push eax */ tick(s,UINT32_C(0x14891),1); push(s,s->r[0],32); }
case UINT32_C(0x14892): { /* xor eax, eax */ tick(s,UINT32_C(0x14892),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14894): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14894),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14897): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14897),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x1489d): { /* shl eax, 2 */ tick(s,UINT32_C(0x1489d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x148a0): { /* add eax, ebx */ tick(s,UINT32_C(0x148a0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x148a2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x148a2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x148a4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x148a4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x148a6): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x148a6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x148a9): { /* add eax, ebx */ tick(s,UINT32_C(0x148a9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x148ab): { /* push eax */ tick(s,UINT32_C(0x148ab),1); push(s,s->r[0],32); }
case UINT32_C(0x148ac): { /* push 0x66b1c */ tick(s,UINT32_C(0x148ac),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x148b1): { /* push 0x6042c */ tick(s,UINT32_C(0x148b1),5); push(s,UINT32_C(0x6042c),32); }
case UINT32_C(0x148b6): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x148b6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x148bc): { /* push ebx */ tick(s,UINT32_C(0x148bc),1); push(s,s->r[3],32); }
case UINT32_C(0x148bd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x148bd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x148c2),32);s->ip=target;return; }
case UINT32_C(0x148c2): { /* add esp, 0x1c */ tick(s,UINT32_C(0x148c2),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148c5): { /* jmp 0x14913 */ tick(s,UINT32_C(0x148c5),2); s->ip=UINT32_C(0x14913);return; }
case UINT32_C(0x148c7): { /* mov edi, dword ptr [edx + 8] */ tick(s,UINT32_C(0x148c7),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x148ca): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x148ca),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x148cd): { /* push edi */ tick(s,UINT32_C(0x148cd),1); push(s,s->r[7],32); }
case UINT32_C(0x148ce): { /* mov edi, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x148ce),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x148d5): { /* push edi */ tick(s,UINT32_C(0x148d5),1); push(s,s->r[7],32); }
case UINT32_C(0x148d6): { /* push ebx */ tick(s,UINT32_C(0x148d6),1); push(s,s->r[3],32); }
case UINT32_C(0x148d7): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x148d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x148dc): { /* push eax */ tick(s,UINT32_C(0x148dc),1); push(s,s->r[0],32); }
case UINT32_C(0x148dd): { /* xor eax, eax */ tick(s,UINT32_C(0x148dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x148df): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x148df),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x148e2): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x148e2),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x148e9): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x148e9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x148ee): { /* add eax, ebx */ tick(s,UINT32_C(0x148ee),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x148f0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x148f0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x148f2): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x148f2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x148f4): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x148f4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x148f7): { /* add eax, ebx */ tick(s,UINT32_C(0x148f7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x148f9): { /* push eax */ tick(s,UINT32_C(0x148f9),1); push(s,s->r[0],32); }
case UINT32_C(0x148fa): { /* push 0x66b1c */ tick(s,UINT32_C(0x148fa),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x148ff): { /* push 0x60470 */ tick(s,UINT32_C(0x148ff),5); push(s,UINT32_C(0x60470),32); }
case UINT32_C(0x14904): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14904),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1490a): { /* push ebx */ tick(s,UINT32_C(0x1490a),1); push(s,s->r[3],32); }
case UINT32_C(0x1490b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1490b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14910),32);s->ip=target;return; }
case UINT32_C(0x14910): { /* add esp, 0x20 */ tick(s,UINT32_C(0x14910),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14913): { /* inc ecx */ tick(s,UINT32_C(0x14913),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x14914): { /* add edx, 0x14 */ tick(s,UINT32_C(0x14914),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14917): { /* cmp ecx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x14917),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1491d): { /* jl 0x14766 */ tick(s,UINT32_C(0x1491d),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x14766);return;} }
case UINT32_C(0x14923): { /* pop ebp */ tick(s,UINT32_C(0x14923),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14924): { /* pop edi */ tick(s,UINT32_C(0x14924),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14925): { /* pop esi */ tick(s,UINT32_C(0x14925),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14926): { /* pop edx */ tick(s,UINT32_C(0x14926),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14927): { /* pop ecx */ tick(s,UINT32_C(0x14927),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14928): { /* pop ebx */ tick(s,UINT32_C(0x14928),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14929): { /* ret  */ tick(s,UINT32_C(0x14929),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1492c): { /* push ebx */ tick(s,UINT32_C(0x1492c),1); push(s,s->r[3],32); }
case UINT32_C(0x1492d): { /* push ecx */ tick(s,UINT32_C(0x1492d),1); push(s,s->r[1],32); }
case UINT32_C(0x1492e): { /* push edx */ tick(s,UINT32_C(0x1492e),1); push(s,s->r[2],32); }
case UINT32_C(0x1492f): { /* push esi */ tick(s,UINT32_C(0x1492f),1); push(s,s->r[6],32); }
case UINT32_C(0x14930): { /* push edi */ tick(s,UINT32_C(0x14930),1); push(s,s->r[7],32); }
case UINT32_C(0x14931): { /* push ebp */ tick(s,UINT32_C(0x14931),1); push(s,s->r[5],32); }
case UINT32_C(0x14932): { /* mov ebp, esp */ tick(s,UINT32_C(0x14932),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14934): { /* mov edx, eax */ tick(s,UINT32_C(0x14934),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x14936): { /* call 0x18754 */ tick(s,UINT32_C(0x14936),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1493b),32);s->ip=target;return; }
case UINT32_C(0x1493b): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x1493b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14942): { /* je 0x149d3 */ tick(s,UINT32_C(0x14942),6); if((s->flags&ZF)){s->ip=UINT32_C(0x149d3);return;} }
case UINT32_C(0x14948): { /* push 0x6048c */ tick(s,UINT32_C(0x14948),5); push(s,UINT32_C(0x6048c),32); }
case UINT32_C(0x1494d): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1494d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14953): { /* push ebx */ tick(s,UINT32_C(0x14953),1); push(s,s->r[3],32); }
case UINT32_C(0x14954): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14954),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14959),32);s->ip=target;return; }
case UINT32_C(0x14959): { /* xor eax, eax */ tick(s,UINT32_C(0x14959),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1495b): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x1495b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1495e): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1495e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14964): { /* shl eax, 2 */ tick(s,UINT32_C(0x14964),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14967): { /* add eax, ebx */ tick(s,UINT32_C(0x14967),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14969): { /* xor ebx, ebx */ tick(s,UINT32_C(0x14969),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1496b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1496b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1496d): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x1496d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14970): { /* add esp, 8 */ tick(s,UINT32_C(0x14970),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14973): { /* add eax, ebx */ tick(s,UINT32_C(0x14973),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14975): { /* mov ecx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x14975),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x1497b): { /* push eax */ tick(s,UINT32_C(0x1497b),1); push(s,s->r[0],32); }
case UINT32_C(0x1497c): { /* mov eax, edx */ tick(s,UINT32_C(0x1497c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1497e): { /* sub eax, ecx */ tick(s,UINT32_C(0x1497e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14980): { /* shr eax, 4 */ tick(s,UINT32_C(0x14980),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x14983): { /* push eax */ tick(s,UINT32_C(0x14983),1); push(s,s->r[0],32); }
case UINT32_C(0x14984): { /* push 0x66aff */ tick(s,UINT32_C(0x14984),5); push(s,UINT32_C(0x66aff),32); }
case UINT32_C(0x14989): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14989),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1498f): { /* push esi */ tick(s,UINT32_C(0x1498f),1); push(s,s->r[6],32); }
case UINT32_C(0x14990): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14990),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14995),32);s->ip=target;return; }
case UINT32_C(0x14995): { /* xor eax, eax */ tick(s,UINT32_C(0x14995),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14997): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14997),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1499a): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1499a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x149a0): { /* shl eax, 2 */ tick(s,UINT32_C(0x149a0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x149a3): { /* mov edi, dword ptr [0x66b18] */ tick(s,UINT32_C(0x149a3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x149a9): { /* add eax, ebx */ tick(s,UINT32_C(0x149a9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x149ab): { /* add esp, 0x10 */ tick(s,UINT32_C(0x149ab),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x149ae): { /* xor ebx, ebx */ tick(s,UINT32_C(0x149ae),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x149b0): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x149b0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x149b2): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x149b2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x149b5): { /* push edi */ tick(s,UINT32_C(0x149b5),1); push(s,s->r[7],32); }
case UINT32_C(0x149b6): { /* add eax, ebx */ tick(s,UINT32_C(0x149b6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x149b8): { /* push eax */ tick(s,UINT32_C(0x149b8),1); push(s,s->r[0],32); }
case UINT32_C(0x149b9): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x149b9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x149bc): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x149bc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x149bf): { /* push eax */ tick(s,UINT32_C(0x149bf),1); push(s,s->r[0],32); }
case UINT32_C(0x149c0): { /* push 0x60498 */ tick(s,UINT32_C(0x149c0),5); push(s,UINT32_C(0x60498),32); }
case UINT32_C(0x149c5): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x149c5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x149ca): { /* push eax */ tick(s,UINT32_C(0x149ca),1); push(s,s->r[0],32); }
case UINT32_C(0x149cb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x149cb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x149d0),32);s->ip=target;return; }
case UINT32_C(0x149d0): { /* add esp, 0x14 */ tick(s,UINT32_C(0x149d0),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x149d3): { /* pop ebp */ tick(s,UINT32_C(0x149d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x149d4): { /* pop edi */ tick(s,UINT32_C(0x149d4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x149d5): { /* pop esi */ tick(s,UINT32_C(0x149d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x149d6): { /* pop edx */ tick(s,UINT32_C(0x149d6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x149d7): { /* pop ecx */ tick(s,UINT32_C(0x149d7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x149d8): { /* pop ebx */ tick(s,UINT32_C(0x149d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x149d9): { /* ret  */ tick(s,UINT32_C(0x149d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x149dc): { /* push ebx */ tick(s,UINT32_C(0x149dc),1); push(s,s->r[3],32); }
case UINT32_C(0x149dd): { /* push ecx */ tick(s,UINT32_C(0x149dd),1); push(s,s->r[1],32); }
case UINT32_C(0x149de): { /* push edx */ tick(s,UINT32_C(0x149de),1); push(s,s->r[2],32); }
case UINT32_C(0x149df): { /* push esi */ tick(s,UINT32_C(0x149df),1); push(s,s->r[6],32); }
case UINT32_C(0x149e0): { /* push ebp */ tick(s,UINT32_C(0x149e0),1); push(s,s->r[5],32); }
case UINT32_C(0x149e1): { /* mov ebp, esp */ tick(s,UINT32_C(0x149e1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x149e3): { /* mov edx, eax */ tick(s,UINT32_C(0x149e3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x149e5): { /* call 0x18754 */ tick(s,UINT32_C(0x149e5),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x149ea),32);s->ip=target;return; }
case UINT32_C(0x149ea): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x149ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x149f1): { /* je 0x14a37 */ tick(s,UINT32_C(0x149f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14a37);return;} }
case UINT32_C(0x149f3): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x149f3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x149f9): { /* xor eax, eax */ tick(s,UINT32_C(0x149f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x149fb): { /* push ebx */ tick(s,UINT32_C(0x149fb),1); push(s,s->r[3],32); }
case UINT32_C(0x149fc): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x149fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x149ff): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x149ff),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14a05): { /* shl eax, 2 */ tick(s,UINT32_C(0x14a05),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14a08): { /* add eax, ebx */ tick(s,UINT32_C(0x14a08),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14a0a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x14a0a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14a0c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x14a0c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x14a0e): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x14a0e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14a11): { /* add eax, ebx */ tick(s,UINT32_C(0x14a11),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14a13): { /* push eax */ tick(s,UINT32_C(0x14a13),1); push(s,s->r[0],32); }
case UINT32_C(0x14a14): { /* push eax */ tick(s,UINT32_C(0x14a14),1); push(s,s->r[0],32); }
case UINT32_C(0x14a15): { /* mov ecx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14a15),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x14a1b): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x14a1b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x14a1e): { /* push ecx */ tick(s,UINT32_C(0x14a1e),1); push(s,s->r[1],32); }
case UINT32_C(0x14a1f): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14a1f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14a22): { /* push eax */ tick(s,UINT32_C(0x14a22),1); push(s,s->r[0],32); }
case UINT32_C(0x14a23): { /* push 0x604a4 */ tick(s,UINT32_C(0x14a23),5); push(s,UINT32_C(0x604a4),32); }
case UINT32_C(0x14a28): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14a28),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14a2e): { /* push esi */ tick(s,UINT32_C(0x14a2e),1); push(s,s->r[6],32); }
case UINT32_C(0x14a2f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14a2f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14a34),32);s->ip=target;return; }
case UINT32_C(0x14a34): { /* add esp, 0x1c */ tick(s,UINT32_C(0x14a34),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a37): { /* pop ebp */ tick(s,UINT32_C(0x14a37),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14a38): { /* pop esi */ tick(s,UINT32_C(0x14a38),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14a39): { /* pop edx */ tick(s,UINT32_C(0x14a39),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14a3a): { /* pop ecx */ tick(s,UINT32_C(0x14a3a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14a3b): { /* pop ebx */ tick(s,UINT32_C(0x14a3b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14a3c): { /* ret  */ tick(s,UINT32_C(0x14a3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14a40): { /* push ebx */ tick(s,UINT32_C(0x14a40),1); push(s,s->r[3],32); }
case UINT32_C(0x14a41): { /* push ecx */ tick(s,UINT32_C(0x14a41),1); push(s,s->r[1],32); }
case UINT32_C(0x14a42): { /* push edx */ tick(s,UINT32_C(0x14a42),1); push(s,s->r[2],32); }
case UINT32_C(0x14a43): { /* push esi */ tick(s,UINT32_C(0x14a43),1); push(s,s->r[6],32); }
case UINT32_C(0x14a44): { /* push edi */ tick(s,UINT32_C(0x14a44),1); push(s,s->r[7],32); }
case UINT32_C(0x14a45): { /* push ebp */ tick(s,UINT32_C(0x14a45),1); push(s,s->r[5],32); }
case UINT32_C(0x14a46): { /* mov ebp, esp */ tick(s,UINT32_C(0x14a46),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14a48): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x14a48),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a4b): { /* mov eax, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x14a4b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32)); }
case UINT32_C(0x14a50): { /* xor edx, edx */ tick(s,UINT32_C(0x14a50),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14a52): { /* mov esi, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x14a52),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x14a58): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x14a58),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x14a5b): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x14a5b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x14a5e): { /* jmp 0x14b19 */ tick(s,UINT32_C(0x14a5e),5); s->ip=UINT32_C(0x14b19);return; }
case UINT32_C(0x14a63): { /* xor eax, eax */ tick(s,UINT32_C(0x14a63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14a65): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x14a65),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14a68): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x14a68),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x14a6d),32);s->ip=target;return; }
case UINT32_C(0x14a6d): { /* mov ah, byte ptr [0x66b50] */ tick(s,UINT32_C(0x14a6d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66b50))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x14a73): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x14a73),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x14a76): { /* test ah, ah */ tick(s,UINT32_C(0x14a76),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14a78): { /* je 0x14a81 */ tick(s,UINT32_C(0x14a78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14a81);return;} }
case UINT32_C(0x14a7a): { /* mov edx, 2 */ tick(s,UINT32_C(0x14a7a),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x14a7f): { /* jmp 0x14a86 */ tick(s,UINT32_C(0x14a7f),2); s->ip=UINT32_C(0x14a86);return; }
case UINT32_C(0x14a81): { /* mov edx, 4 */ tick(s,UINT32_C(0x14a81),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x14a86): { /* mov eax, edx */ tick(s,UINT32_C(0x14a86),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x14a88): { /* mov bx, word ptr [esi + 8] */ tick(s,UINT32_C(0x14a88),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14a8c): { /* shl eax, 0xc */ tick(s,UINT32_C(0x14a8c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x14a8f): { /* or ebx, eax */ tick(s,UINT32_C(0x14a8f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14a91): { /* mov eax, esi */ tick(s,UINT32_C(0x14a91),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14a93): { /* mov word ptr [esi + 8], bx */ tick(s,UINT32_C(0x14a93),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14a97): { /* call 0x17df8 */ tick(s,UINT32_C(0x14a97),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x14a9c),32);s->ip=target;return; }
case UINT32_C(0x14a9c): { /* mov ebx, eax */ tick(s,UINT32_C(0x14a9c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x14a9e): { /* mov edi, eax */ tick(s,UINT32_C(0x14a9e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x14aa0): { /* mov al, byte ptr [esi + 8] */ tick(s,UINT32_C(0x14aa0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14aa3): { /* mov ecx, edx */ tick(s,UINT32_C(0x14aa3),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x14aa5): { /* test al, 1 */ tick(s,UINT32_C(0x14aa5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14aa7): { /* jne 0x14b16 */ tick(s,UINT32_C(0x14aa7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14b16);return;} }
case UINT32_C(0x14aa9): { /* shl edx, 2 */ tick(s,UINT32_C(0x14aa9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x14aac): { /* test byte ptr [edx + 0x69910], 1 */ tick(s,UINT32_C(0x14aac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14ab3): { /* je 0x14ac7 */ tick(s,UINT32_C(0x14ab3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14ac7);return;} }
case UINT32_C(0x14ab5): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x14ab5),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x14ab8): { /* je 0x14ac7 */ tick(s,UINT32_C(0x14ab8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14ac7);return;} }
case UINT32_C(0x14aba): { /* mov byte ptr [0x66b98], 1 */ tick(s,UINT32_C(0x14aba),7); wr(s,(sb(s,3)+(UINT32_C(0x66b98))),UINT32_C(0x1),8); }
case UINT32_C(0x14ac1): { /* inc dword ptr [edx + 0x69910] */ tick(s,UINT32_C(0x14ac1),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[2])),v,32); }
case UINT32_C(0x14ac7): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x14ac7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14ace): { /* je 0x14b02 */ tick(s,UINT32_C(0x14ace),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14b02);return;} }
case UINT32_C(0x14ad0): { /* cmp ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x14ad0),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x14ad3): { /* je 0x14adf */ tick(s,UINT32_C(0x14ad3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14adf);return;} }
case UINT32_C(0x14ad5): { /* mov eax, ecx */ tick(s,UINT32_C(0x14ad5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x14ad7): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x14ad7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x14ada): { /* call 0x14418 */ tick(s,UINT32_C(0x14ada),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x14adf),32);s->ip=target;return; }
case UINT32_C(0x14adf): { /* mov edx, 0xb3 */ tick(s,UINT32_C(0x14adf),5); s->r[2]=(UINT32_C(0xb3)); }
case UINT32_C(0x14ae4): { /* mov eax, esi */ tick(s,UINT32_C(0x14ae4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14ae6): { /* mov ebx, edi */ tick(s,UINT32_C(0x14ae6),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x14ae8): { /* call 0x13888 */ tick(s,UINT32_C(0x14ae8),5); uint32_t target=UINT32_C(0x13888);push(s,UINT32_C(0x14aed),32);s->ip=target;return; }
case UINT32_C(0x14aed): { /* push edi */ tick(s,UINT32_C(0x14aed),1); push(s,s->r[7],32); }
case UINT32_C(0x14aee): { /* push 0x66a69 */ tick(s,UINT32_C(0x14aee),5); push(s,UINT32_C(0x66a69),32); }
case UINT32_C(0x14af3): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14af3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14af9): { /* push edx */ tick(s,UINT32_C(0x14af9),1); push(s,s->r[2],32); }
case UINT32_C(0x14afa): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14afa),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14aff),32);s->ip=target;return; }
case UINT32_C(0x14aff): { /* add esp, 0xc */ tick(s,UINT32_C(0x14aff),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b02): { /* mov eax, dword ptr [ecx*4 + 0x69910] */ tick(s,UINT32_C(0x14b02),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x14b09): { /* lea ebx, [eax + edi] */ tick(s,UINT32_C(0x14b09),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))); }
case UINT32_C(0x14b0c): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x14b0c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x14b0f): { /* mov dword ptr [ecx*4 + 0x69910], ebx */ tick(s,UINT32_C(0x14b0f),7); wr(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[1] * 4u))),s->r[3],32); }
case UINT32_C(0x14b16): { /* add esi, 0x10 */ tick(s,UINT32_C(0x14b16),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14b19): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x14b19),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x14b1c): { /* dec edi */ tick(s,UINT32_C(0x14b1c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x14b1d): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x14b1d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x14b20): { /* test edi, edi */ tick(s,UINT32_C(0x14b20),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x14b22): { /* jge 0x14a63 */ tick(s,UINT32_C(0x14b22),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x14a63);return;} }
case UINT32_C(0x14b28): { /* mov eax, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x14b28),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x14b2d): { /* mov esi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x14b2d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x14b33): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x14b33),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x14b36): { /* jmp 0x14c2d */ tick(s,UINT32_C(0x14b36),5); s->ip=UINT32_C(0x14c2d);return; }
case UINT32_C(0x14b3b): { /* xor eax, eax */ tick(s,UINT32_C(0x14b3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14b3d): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x14b3d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14b40): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x14b40),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x14b45),32);s->ip=target;return; }
case UINT32_C(0x14b45): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x14b45),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x14b48): { /* test byte ptr [esi + 8], 8 */ tick(s,UINT32_C(0x14b48),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x14b4c): { /* jne 0x14c2a */ tick(s,UINT32_C(0x14b4c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14c2a);return;} }
case UINT32_C(0x14b52): { /* mov eax, esi */ tick(s,UINT32_C(0x14b52),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14b54): { /* call 0x142fc */ tick(s,UINT32_C(0x14b54),5); uint32_t target=UINT32_C(0x142fc);push(s,UINT32_C(0x14b59),32);s->ip=target;return; }
case UINT32_C(0x14b59): { /* mov edx, eax */ tick(s,UINT32_C(0x14b59),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x14b5b): { /* mov ecx, eax */ tick(s,UINT32_C(0x14b5b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x14b5d): { /* mov di, word ptr [esi + 8] */ tick(s,UINT32_C(0x14b5d),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14b61): { /* shl eax, 0xc */ tick(s,UINT32_C(0x14b61),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x14b64): { /* or edi, eax */ tick(s,UINT32_C(0x14b64),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x14b66): { /* mov eax, esi */ tick(s,UINT32_C(0x14b66),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14b68): { /* mov word ptr [esi + 8], di */ tick(s,UINT32_C(0x14b68),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14b6c): { /* call 0x17df8 */ tick(s,UINT32_C(0x14b6c),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x14b71),32);s->ip=target;return; }
case UINT32_C(0x14b71): { /* mov edi, eax */ tick(s,UINT32_C(0x14b71),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x14b73): { /* test byte ptr [esi + 8], 0x81 */ tick(s,UINT32_C(0x14b73),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x81),v=alu(s,4,a,b,8); }
case UINT32_C(0x14b77): { /* jne 0x14c27 */ tick(s,UINT32_C(0x14b77),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14c27);return;} }
case UINT32_C(0x14b7d): { /* cmp byte ptr [0x6a5d2], 0x6d */ tick(s,UINT32_C(0x14b7d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),8),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x14b84): { /* je 0x14c2a */ tick(s,UINT32_C(0x14b84),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14c2a);return;} }
case UINT32_C(0x14b8a): { /* cmp edx, 4 */ tick(s,UINT32_C(0x14b8a),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x14b8d): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x14b8d),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x14b94): { /* test byte ptr [edx + 0x69910], 1 */ tick(s,UINT32_C(0x14b94),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14b9b): { /* je 0x14bb9 */ tick(s,UINT32_C(0x14b9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14bb9);return;} }
case UINT32_C(0x14b9d): { /* cmp edi, 1 */ tick(s,UINT32_C(0x14b9d),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x14ba0): { /* je 0x14bb9 */ tick(s,UINT32_C(0x14ba0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14bb9);return;} }
case UINT32_C(0x14ba2): { /* mov ebx, dword ptr [edx + 0x69910] */ tick(s,UINT32_C(0x14ba2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[2])),32)); }
case UINT32_C(0x14ba8): { /* mov al, 1 */ tick(s,UINT32_C(0x14ba8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14baa): { /* inc ebx */ tick(s,UINT32_C(0x14baa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x14bab): { /* mov byte ptr [0x66b98], al */ tick(s,UINT32_C(0x14bab),5); wr(s,(sb(s,3)+(UINT32_C(0x66b98))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x14bb0): { /* mov dword ptr [edx + 0x69910], ebx */ tick(s,UINT32_C(0x14bb0),6); wr(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[2])),s->r[3],32); }
case UINT32_C(0x14bb6): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x14bb6),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x14bb9): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x14bb9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14bc0): { /* je 0x14c06 */ tick(s,UINT32_C(0x14bc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14c06);return;} }
case UINT32_C(0x14bc2): { /* cmp ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x14bc2),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x14bc5): { /* je 0x14bd1 */ tick(s,UINT32_C(0x14bc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14bd1);return;} }
case UINT32_C(0x14bc7): { /* mov eax, ecx */ tick(s,UINT32_C(0x14bc7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x14bc9): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x14bc9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x14bcc): { /* call 0x14418 */ tick(s,UINT32_C(0x14bcc),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x14bd1),32);s->ip=target;return; }
case UINT32_C(0x14bd1): { /* mov edx, 0xb4 */ tick(s,UINT32_C(0x14bd1),5); s->r[2]=(UINT32_C(0xb4)); }
case UINT32_C(0x14bd6): { /* mov eax, esi */ tick(s,UINT32_C(0x14bd6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14bd8): { /* mov ebx, edi */ tick(s,UINT32_C(0x14bd8),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x14bda): { /* call 0x13888 */ tick(s,UINT32_C(0x14bda),5); uint32_t target=UINT32_C(0x13888);push(s,UINT32_C(0x14bdf),32);s->ip=target;return; }
case UINT32_C(0x14bdf): { /* mov dl, byte ptr [0x6a5d2] */ tick(s,UINT32_C(0x14bdf),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14be5): { /* push edi */ tick(s,UINT32_C(0x14be5),1); push(s,s->r[7],32); }
case UINT32_C(0x14be6): { /* test dl, dl */ tick(s,UINT32_C(0x14be6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14be8): { /* jne 0x14bf1 */ tick(s,UINT32_C(0x14be8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14bf1);return;} }
case UINT32_C(0x14bea): { /* mov eax, 0x66a74 */ tick(s,UINT32_C(0x14bea),5); s->r[0]=(UINT32_C(0x66a74)); }
case UINT32_C(0x14bef): { /* jmp 0x14bf6 */ tick(s,UINT32_C(0x14bef),2); s->ip=UINT32_C(0x14bf6);return; }
case UINT32_C(0x14bf1): { /* mov eax, 0x66a69 */ tick(s,UINT32_C(0x14bf1),5); s->r[0]=(UINT32_C(0x66a69)); }
case UINT32_C(0x14bf6): { /* push eax */ tick(s,UINT32_C(0x14bf6),1); push(s,s->r[0],32); }
case UINT32_C(0x14bf7): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14bf7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14bfd): { /* push edx */ tick(s,UINT32_C(0x14bfd),1); push(s,s->r[2],32); }
case UINT32_C(0x14bfe): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14bfe),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14c03),32);s->ip=target;return; }
case UINT32_C(0x14c03): { /* add esp, 0xc */ tick(s,UINT32_C(0x14c03),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c06): { /* cmp byte ptr [0x6a5d2], 0 */ tick(s,UINT32_C(0x14c06),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14c0d): { /* jne 0x14c13 */ tick(s,UINT32_C(0x14c0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14c13);return;} }
case UINT32_C(0x14c0f): { /* or byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x14c0f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,8); }
case UINT32_C(0x14c13): { /* mov eax, dword ptr [ecx*4 + 0x69910] */ tick(s,UINT32_C(0x14c13),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x14c1a): { /* lea ebx, [eax + edi] */ tick(s,UINT32_C(0x14c1a),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))); }
case UINT32_C(0x14c1d): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x14c1d),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x14c20): { /* mov dword ptr [ecx*4 + 0x69910], ebx */ tick(s,UINT32_C(0x14c20),7); wr(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[1] * 4u))),s->r[3],32); }
case UINT32_C(0x14c27): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x14c27),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x14c2a): { /* add esi, 0x10 */ tick(s,UINT32_C(0x14c2a),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14c2d): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x14c2d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x14c30): { /* dec edi */ tick(s,UINT32_C(0x14c30),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x14c31): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x14c31),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x14c34): { /* test edi, edi */ tick(s,UINT32_C(0x14c34),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x14c36): { /* jge 0x14b3b */ tick(s,UINT32_C(0x14c36),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x14b3b);return;} }
case UINT32_C(0x14c3c): { /* mov edi, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x14c3c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x14c42): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x14c42),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x14c48): { /* jmp 0x14de2 */ tick(s,UINT32_C(0x14c48),5); s->ip=UINT32_C(0x14de2);return; }
case UINT32_C(0x14c4d): { /* mov bh, byte ptr [edx + 8] */ tick(s,UINT32_C(0x14c4d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x14c50): { /* test bh, 0x88 */ tick(s,UINT32_C(0x14c50),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x88),v=alu(s,4,a,b,8); }
case UINT32_C(0x14c53): { /* jne 0x14c6b */ tick(s,UINT32_C(0x14c53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14c6b);return;} }
case UINT32_C(0x14c55): { /* test bh, 1 */ tick(s,UINT32_C(0x14c55),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14c58): { /* jne 0x14ddb */ tick(s,UINT32_C(0x14c58),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ddb);return;} }
case UINT32_C(0x14c5e): { /* cmp byte ptr [0x6a5d2], 0x6d */ tick(s,UINT32_C(0x14c5e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),8),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x14c65): { /* jne 0x14ddb */ tick(s,UINT32_C(0x14c65),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ddb);return;} }
case UINT32_C(0x14c6b): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x14c6b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14c72): { /* je 0x14dd5 */ tick(s,UINT32_C(0x14c72),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14dd5);return;} }
case UINT32_C(0x14c78): { /* mov eax, edx */ tick(s,UINT32_C(0x14c78),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x14c7a): { /* call 0x17df8 */ tick(s,UINT32_C(0x14c7a),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x14c7f),32);s->ip=target;return; }
case UINT32_C(0x14c7f): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x14c7f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x14c82): { /* mov ebx, eax */ tick(s,UINT32_C(0x14c82),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x14c84): { /* call 0x18754 */ tick(s,UINT32_C(0x14c84),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x14c89),32);s->ip=target;return; }
case UINT32_C(0x14c89): { /* mov ax, word ptr [edx + 8] */ tick(s,UINT32_C(0x14c89),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14c8d): { /* and al, 0x88 */ tick(s,UINT32_C(0x14c8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x88),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14c8f): { /* xor ah, ah */ tick(s,UINT32_C(0x14c8f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x14c91): { /* cmp ax, 0x80 */ tick(s,UINT32_C(0x14c91),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x14c95): { /* jne 0x14d07 */ tick(s,UINT32_C(0x14c95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14d07);return;} }
case UINT32_C(0x14c97): { /* lea esi, [ecx*4] */ tick(s,UINT32_C(0x14c97),7); s->r[6]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x14c9e): { /* test byte ptr [esi + 0x69910], 1 */ tick(s,UINT32_C(0x14c9e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x14ca5): { /* je 0x14cb2 */ tick(s,UINT32_C(0x14ca5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14cb2);return;} }
case UINT32_C(0x14ca7): { /* call 0x13708 */ tick(s,UINT32_C(0x14ca7),5); uint32_t target=UINT32_C(0x13708);push(s,UINT32_C(0x14cac),32);s->ip=target;return; }
case UINT32_C(0x14cac): { /* inc dword ptr [esi + 0x69910] */ tick(s,UINT32_C(0x14cac),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[6])),v,32); }
case UINT32_C(0x14cb2): { /* xor eax, eax */ tick(s,UINT32_C(0x14cb2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14cb4): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14cb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14cb7): { /* mov esi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14cb7),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14cbd): { /* shl eax, 2 */ tick(s,UINT32_C(0x14cbd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14cc0): { /* add eax, esi */ tick(s,UINT32_C(0x14cc0),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14cc2): { /* xor esi, esi */ tick(s,UINT32_C(0x14cc2),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14cc4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x14cc4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x14cc6): { /* mov si, word ptr [edx] */ tick(s,UINT32_C(0x14cc6),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14cc9): { /* add eax, esi */ tick(s,UINT32_C(0x14cc9),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14ccb): { /* push eax */ tick(s,UINT32_C(0x14ccb),1); push(s,s->r[0],32); }
case UINT32_C(0x14ccc): { /* mov esi, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14ccc),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x14cd2): { /* push esi */ tick(s,UINT32_C(0x14cd2),1); push(s,s->r[6],32); }
case UINT32_C(0x14cd3): { /* push eax */ tick(s,UINT32_C(0x14cd3),1); push(s,s->r[0],32); }
case UINT32_C(0x14cd4): { /* push esi */ tick(s,UINT32_C(0x14cd4),1); push(s,s->r[6],32); }
case UINT32_C(0x14cd5): { /* push 0x66a3a */ tick(s,UINT32_C(0x14cd5),5); push(s,UINT32_C(0x66a3a),32); }
case UINT32_C(0x14cda): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14cda),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14ce0): { /* push esi */ tick(s,UINT32_C(0x14ce0),1); push(s,s->r[6],32); }
case UINT32_C(0x14ce1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14ce1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14ce6),32);s->ip=target;return; }
case UINT32_C(0x14ce6): { /* add esp, 0x18 */ tick(s,UINT32_C(0x14ce6),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ce9): { /* call 0x18754 */ tick(s,UINT32_C(0x14ce9),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x14cee),32);s->ip=target;return; }
case UINT32_C(0x14cee): { /* push ebx */ tick(s,UINT32_C(0x14cee),1); push(s,s->r[3],32); }
case UINT32_C(0x14cef): { /* push 0x66a69 */ tick(s,UINT32_C(0x14cef),5); push(s,UINT32_C(0x66a69),32); }
case UINT32_C(0x14cf4): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14cf4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14cf9): { /* push eax */ tick(s,UINT32_C(0x14cf9),1); push(s,s->r[0],32); }
case UINT32_C(0x14cfa): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14cfa),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14cff),32);s->ip=target;return; }
case UINT32_C(0x14cff): { /* add esp, 0xc */ tick(s,UINT32_C(0x14cff),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d02): { /* jmp 0x14d80 */ tick(s,UINT32_C(0x14d02),5); s->ip=UINT32_C(0x14d80);return; }
case UINT32_C(0x14d07): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x14d07),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14d0e): { /* je 0x14d45 */ tick(s,UINT32_C(0x14d0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d45);return;} }
case UINT32_C(0x14d10): { /* test byte ptr [edx + 8], 8 */ tick(s,UINT32_C(0x14d10),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x14d14): { /* jne 0x14d45 */ tick(s,UINT32_C(0x14d14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14d45);return;} }
case UINT32_C(0x14d16): { /* xor eax, eax */ tick(s,UINT32_C(0x14d16),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d18): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x14d18),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x14d1b): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14d1b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14d1e): { /* push ebx */ tick(s,UINT32_C(0x14d1e),1); push(s,s->r[3],32); }
case UINT32_C(0x14d1f): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x14d1f),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x14d26): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14d26),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14d2b): { /* add eax, ebx */ tick(s,UINT32_C(0x14d2b),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d2d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x14d2d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14d2f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x14d2f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x14d31): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x14d31),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14d34): { /* add eax, ebx */ tick(s,UINT32_C(0x14d34),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d36): { /* push eax */ tick(s,UINT32_C(0x14d36),1); push(s,s->r[0],32); }
case UINT32_C(0x14d37): { /* mov esi, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14d37),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x14d3d): { /* push esi */ tick(s,UINT32_C(0x14d3d),1); push(s,s->r[6],32); }
case UINT32_C(0x14d3e): { /* push 0x604bc */ tick(s,UINT32_C(0x14d3e),5); push(s,UINT32_C(0x604bc),32); }
case UINT32_C(0x14d43): { /* jmp 0x14d72 */ tick(s,UINT32_C(0x14d43),2); s->ip=UINT32_C(0x14d72);return; }
case UINT32_C(0x14d45): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x14d45),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14d4b): { /* xor eax, eax */ tick(s,UINT32_C(0x14d4b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d4d): { /* push ebx */ tick(s,UINT32_C(0x14d4d),1); push(s,s->r[3],32); }
case UINT32_C(0x14d4e): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14d4e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14d51): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14d51),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14d57): { /* shl eax, 2 */ tick(s,UINT32_C(0x14d57),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x14d5a): { /* add eax, ebx */ tick(s,UINT32_C(0x14d5a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d5c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x14d5c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14d5e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x14d5e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x14d60): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x14d60),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14d63): { /* add eax, ebx */ tick(s,UINT32_C(0x14d63),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d65): { /* push eax */ tick(s,UINT32_C(0x14d65),1); push(s,s->r[0],32); }
case UINT32_C(0x14d66): { /* mov esi, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x14d66),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x14d6c): { /* push esi */ tick(s,UINT32_C(0x14d6c),1); push(s,s->r[6],32); }
case UINT32_C(0x14d6d): { /* push 0x66a5b */ tick(s,UINT32_C(0x14d6d),5); push(s,UINT32_C(0x66a5b),32); }
case UINT32_C(0x14d72): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14d72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14d77): { /* push eax */ tick(s,UINT32_C(0x14d77),1); push(s,s->r[0],32); }
case UINT32_C(0x14d78): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14d78),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14d7d),32);s->ip=target;return; }
case UINT32_C(0x14d7d): { /* add esp, 0x14 */ tick(s,UINT32_C(0x14d7d),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d80): { /* mov eax, dword ptr [0x697d8] */ tick(s,UINT32_C(0x14d80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x14d85): { /* mov ebx, dword ptr [0x6a552] */ tick(s,UINT32_C(0x14d85),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x14d8b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x14d8b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x14d8e): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x14d8e),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x14d91): { /* test eax, ebx */ tick(s,UINT32_C(0x14d91),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14d93): { /* je 0x14dd5 */ tick(s,UINT32_C(0x14d93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14dd5);return;} }
case UINT32_C(0x14d95): { /* call 0x18754 */ tick(s,UINT32_C(0x14d95),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x14d9a),32);s->ip=target;return; }
case UINT32_C(0x14d9a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x14d9a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x14d9d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14d9d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14da0): { /* push eax */ tick(s,UINT32_C(0x14da0),1); push(s,s->r[0],32); }
case UINT32_C(0x14da1): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x14da1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14da7): { /* push ebx */ tick(s,UINT32_C(0x14da7),1); push(s,s->r[3],32); }
case UINT32_C(0x14da8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x14da8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14daa): { /* mov bl, byte ptr [edx + 2] */ tick(s,UINT32_C(0x14daa),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14dad): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14dad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14db2): { /* shl ebx, 2 */ tick(s,UINT32_C(0x14db2),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x14db5): { /* add ebx, eax */ tick(s,UINT32_C(0x14db5),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14db7): { /* xor eax, eax */ tick(s,UINT32_C(0x14db7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14db9): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x14db9),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x14dbb): { /* mov ax, word ptr [edx] */ tick(s,UINT32_C(0x14dbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14dbe): { /* add eax, ebx */ tick(s,UINT32_C(0x14dbe),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14dc0): { /* push eax */ tick(s,UINT32_C(0x14dc0),1); push(s,s->r[0],32); }
case UINT32_C(0x14dc1): { /* push 0x604cc */ tick(s,UINT32_C(0x14dc1),5); push(s,UINT32_C(0x604cc),32); }
case UINT32_C(0x14dc6): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14dc6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14dcc): { /* push esi */ tick(s,UINT32_C(0x14dcc),1); push(s,s->r[6],32); }
case UINT32_C(0x14dcd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14dcd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14dd2),32);s->ip=target;return; }
case UINT32_C(0x14dd2): { /* add esp, 0x14 */ tick(s,UINT32_C(0x14dd2),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14dd5): { /* or byte ptr [edx + 8], 8 */ tick(s,UINT32_C(0x14dd5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x14dd9): { /* jmp 0x14ddf */ tick(s,UINT32_C(0x14dd9),2); s->ip=UINT32_C(0x14ddf);return; }
case UINT32_C(0x14ddb): { /* and byte ptr [edx + 8], 0xf7 */ tick(s,UINT32_C(0x14ddb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),v,8); }
case UINT32_C(0x14ddf): { /* add edx, 0x10 */ tick(s,UINT32_C(0x14ddf),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14de2): { /* dec edi */ tick(s,UINT32_C(0x14de2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x14de3): { /* test edi, edi */ tick(s,UINT32_C(0x14de3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x14de5): { /* jge 0x14c4d */ tick(s,UINT32_C(0x14de5),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x14c4d);return;} }
case UINT32_C(0x14deb): { /* cmp byte ptr [0x6a5d2], 0 */ tick(s,UINT32_C(0x14deb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14df2): { /* jne 0x14e0d */ tick(s,UINT32_C(0x14df2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14e0d);return;} }
case UINT32_C(0x14df4): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x14df4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14dfb): { /* jne 0x14e0d */ tick(s,UINT32_C(0x14dfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14e0d);return;} }
case UINT32_C(0x14dfd): { /* mov eax, 2 */ tick(s,UINT32_C(0x14dfd),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x14e02): { /* mov edx, dword ptr [0x69918] */ tick(s,UINT32_C(0x14e02),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69918))),32)); }
case UINT32_C(0x14e08): { /* call 0x2a6b8 */ tick(s,UINT32_C(0x14e08),5); uint32_t target=UINT32_C(0x2a6b8);push(s,UINT32_C(0x14e0d),32);s->ip=target;return; }
case UINT32_C(0x14e0d): { /* mov esp, ebp */ tick(s,UINT32_C(0x14e0d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x14e0f): { /* pop ebp */ tick(s,UINT32_C(0x14e0f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14e10): { /* pop edi */ tick(s,UINT32_C(0x14e10),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14e11): { /* pop esi */ tick(s,UINT32_C(0x14e11),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14e12): { /* pop edx */ tick(s,UINT32_C(0x14e12),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14e13): { /* pop ecx */ tick(s,UINT32_C(0x14e13),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14e14): { /* pop ebx */ tick(s,UINT32_C(0x14e14),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14e15): { /* ret  */ tick(s,UINT32_C(0x14e15),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14e18): { /* push ebx */ tick(s,UINT32_C(0x14e18),1); push(s,s->r[3],32); }
case UINT32_C(0x14e19): { /* push ecx */ tick(s,UINT32_C(0x14e19),1); push(s,s->r[1],32); }
case UINT32_C(0x14e1a): { /* push edx */ tick(s,UINT32_C(0x14e1a),1); push(s,s->r[2],32); }
case UINT32_C(0x14e1b): { /* push ebp */ tick(s,UINT32_C(0x14e1b),1); push(s,s->r[5],32); }
case UINT32_C(0x14e1c): { /* mov ebp, esp */ tick(s,UINT32_C(0x14e1c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14e1e): { /* mov ebx, eax */ tick(s,UINT32_C(0x14e1e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x14e20): { /* mov edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x14e20),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x14e26): { /* xor eax, eax */ tick(s,UINT32_C(0x14e26),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14e28): { /* jmp 0x14e38 */ tick(s,UINT32_C(0x14e28),2); s->ip=UINT32_C(0x14e38);return; }
case UINT32_C(0x14e2a): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x14e2a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x14e2d): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x14e2d),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x14e30): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x14e30),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x14e32): { /* je 0x14e45 */ tick(s,UINT32_C(0x14e32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14e45);return;} }
case UINT32_C(0x14e34): { /* inc eax */ tick(s,UINT32_C(0x14e34),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x14e35): { /* add edx, 0x10 */ tick(s,UINT32_C(0x14e35),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14e38): { /* cmp eax, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x14e38),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x14e3e): { /* jl 0x14e2a */ tick(s,UINT32_C(0x14e3e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x14e2a);return;} }
case UINT32_C(0x14e40): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x14e40),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x14e45): { /* pop ebp */ tick(s,UINT32_C(0x14e45),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14e46): { /* pop edx */ tick(s,UINT32_C(0x14e46),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14e47): { /* pop ecx */ tick(s,UINT32_C(0x14e47),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14e48): { /* pop ebx */ tick(s,UINT32_C(0x14e48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14e49): { /* ret  */ tick(s,UINT32_C(0x14e49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14e4c): { /* push ebx */ tick(s,UINT32_C(0x14e4c),1); push(s,s->r[3],32); }
case UINT32_C(0x14e4d): { /* push ecx */ tick(s,UINT32_C(0x14e4d),1); push(s,s->r[1],32); }
case UINT32_C(0x14e4e): { /* push edx */ tick(s,UINT32_C(0x14e4e),1); push(s,s->r[2],32); }
case UINT32_C(0x14e4f): { /* push esi */ tick(s,UINT32_C(0x14e4f),1); push(s,s->r[6],32); }
case UINT32_C(0x14e50): { /* push ebp */ tick(s,UINT32_C(0x14e50),1); push(s,s->r[5],32); }
case UINT32_C(0x14e51): { /* mov ebp, esp */ tick(s,UINT32_C(0x14e51),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14e53): { /* mov ecx, dword ptr [0x6c3fc] */ tick(s,UINT32_C(0x14e53),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3fc))),32)); }
case UINT32_C(0x14e59): { /* test ecx, ecx */ tick(s,UINT32_C(0x14e59),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x14e5b): { /* jne 0x14e63 */ tick(s,UINT32_C(0x14e5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14e63);return;} }
case UINT32_C(0x14e5d): { /* pop ebp */ tick(s,UINT32_C(0x14e5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14e5e): { /* pop esi */ tick(s,UINT32_C(0x14e5e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14e5f): { /* pop edx */ tick(s,UINT32_C(0x14e5f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14e60): { /* pop ecx */ tick(s,UINT32_C(0x14e60),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14e61): { /* pop ebx */ tick(s,UINT32_C(0x14e61),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14e62): { /* ret  */ tick(s,UINT32_C(0x14e62),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14e63): { /* mov al, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x14e63),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14e66): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x14e66),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x14e68): { /* jne 0x14eb3 */ tick(s,UINT32_C(0x14e68),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14eb3);return;} }
case UINT32_C(0x14e6a): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x14e6a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x14e6d): { /* mov esi, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x14e6d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x14e73): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14e73),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14e76): { /* mov ebx, dword ptr [esi + eax*2 - 0x202] */ tick(s,UINT32_C(0x14e76),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffdfe) + s->r[6] + (s->r[0] * 2u))),32)); }
case UINT32_C(0x14e7d): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x14e7d),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x14e80): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x14e80),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x14e83): { /* je 0x14eb3 */ tick(s,UINT32_C(0x14e83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14eb3);return;} }
case UINT32_C(0x14e85): { /* call 0x14e18 */ tick(s,UINT32_C(0x14e85),5); uint32_t target=UINT32_C(0x14e18);push(s,UINT32_C(0x14e8a),32);s->ip=target;return; }
case UINT32_C(0x14e8a): { /* mov esi, eax */ tick(s,UINT32_C(0x14e8a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x14e8c): { /* test eax, eax */ tick(s,UINT32_C(0x14e8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x14e8e): { /* jl 0x14eb3 */ tick(s,UINT32_C(0x14e8e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x14eb3);return;} }
case UINT32_C(0x14e90): { /* mov ebx, dword ptr [ecx + 0xa] */ tick(s,UINT32_C(0x14e90),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),32)); }
case UINT32_C(0x14e93): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x14e93),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x14e96): { /* shl ebx, 2 */ tick(s,UINT32_C(0x14e96),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x14e99): { /* add ebx, 0x1e */ tick(s,UINT32_C(0x14e99),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14e9c): { /* mov eax, ebx */ tick(s,UINT32_C(0x14e9c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x14e9e): { /* mov edx, ecx */ tick(s,UINT32_C(0x14e9e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x14ea0): { /* call 0x17e5c */ tick(s,UINT32_C(0x14ea0),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x14ea5),32);s->ip=target;return; }
case UINT32_C(0x14ea5): { /* call 0x53bfb */ tick(s,UINT32_C(0x14ea5),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x14eaa),32);s->ip=target;return; }
case UINT32_C(0x14eaa): { /* mov ebx, dword ptr [0x6c3dc] */ tick(s,UINT32_C(0x14eaa),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3dc))),32)); }
case UINT32_C(0x14eb0): { /* mov dword ptr [ebx + esi*4], eax */ tick(s,UINT32_C(0x14eb0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[6] * 4u))),s->r[0],32); }
case UINT32_C(0x14eb3): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x14eb3),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x14eb5): { /* test ecx, ecx */ tick(s,UINT32_C(0x14eb5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x14eb7): { /* jne 0x14e63 */ tick(s,UINT32_C(0x14eb7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14e63);return;} }
case UINT32_C(0x14eb9): { /* pop ebp */ tick(s,UINT32_C(0x14eb9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14eba): { /* pop esi */ tick(s,UINT32_C(0x14eba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14ebb): { /* pop edx */ tick(s,UINT32_C(0x14ebb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x14ebc): { /* pop ecx */ tick(s,UINT32_C(0x14ebc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x14ebd): { /* pop ebx */ tick(s,UINT32_C(0x14ebd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14ebe): { /* ret  */ tick(s,UINT32_C(0x14ebe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14ec0): { /* push ebx */ tick(s,UINT32_C(0x14ec0),1); push(s,s->r[3],32); }
case UINT32_C(0x14ec1): { /* push ecx */ tick(s,UINT32_C(0x14ec1),1); push(s,s->r[1],32); }
case UINT32_C(0x14ec2): { /* push edx */ tick(s,UINT32_C(0x14ec2),1); push(s,s->r[2],32); }
case UINT32_C(0x14ec3): { /* push esi */ tick(s,UINT32_C(0x14ec3),1); push(s,s->r[6],32); }
case UINT32_C(0x14ec4): { /* push edi */ tick(s,UINT32_C(0x14ec4),1); push(s,s->r[7],32); }
case UINT32_C(0x14ec5): { /* push ebp */ tick(s,UINT32_C(0x14ec5),1); push(s,s->r[5],32); }
case UINT32_C(0x14ec6): { /* mov ebp, esp */ tick(s,UINT32_C(0x14ec6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x14ec8): { /* sub esp, 0x94 */ tick(s,UINT32_C(0x14ec8),6); uint32_t a=s->r[4],b=UINT32_C(0x94),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ece): { /* sub ebp, 0x82 */ tick(s,UINT32_C(0x14ece),6); uint32_t a=s->r[5],b=UINT32_C(0x82),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x14ed4): { /* lea eax, [ebp - 0x12] */ tick(s,UINT32_C(0x14ed4),3); s->r[0]=((UINT32_C(0xffffffee) + s->r[5])); }
case UINT32_C(0x14ed7): { /* mov ebx, 0x80 */ tick(s,UINT32_C(0x14ed7),5); s->r[3]=(UINT32_C(0x80)); }
case UINT32_C(0x14edc): { /* xor edx, edx */ tick(s,UINT32_C(0x14edc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14ede): { /* call 0x53c20 */ tick(s,UINT32_C(0x14ede),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x14ee3),32);s->ip=target;return; }
case UINT32_C(0x14ee3): { /* xor edx, edx */ tick(s,UINT32_C(0x14ee3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14ee5): { /* mov edi, dword ptr [0x6c3fc] */ tick(s,UINT32_C(0x14ee5),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3fc))),32)); }
case UINT32_C(0x14eeb): { /* mov dword ptr [ebp + 0x76], edx */ tick(s,UINT32_C(0x14eeb),3); wr(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x14eee): { /* jmp 0x15265 */ tick(s,UINT32_C(0x14eee),5); s->ip=UINT32_C(0x15265);return; }
case UINT32_C(0x14ef3): { /* mov al, byte ptr [edi + 4] */ tick(s,UINT32_C(0x14ef3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14ef6): { /* mov byte ptr [ebp + 0x7e], al */ tick(s,UINT32_C(0x14ef6),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x14ef9): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x14ef9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x14efb): { /* jne 0x14f2f */ tick(s,UINT32_C(0x14efb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14f2f);return;} }
case UINT32_C(0x14efd): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x14efd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x14f00): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14f00),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14f03): { /* call 0x14e18 */ tick(s,UINT32_C(0x14f03),5); uint32_t target=UINT32_C(0x14e18);push(s,UINT32_C(0x14f08),32);s->ip=target;return; }
case UINT32_C(0x14f08): { /* test eax, eax */ tick(s,UINT32_C(0x14f08),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x14f0a): { /* jge 0x15263 */ tick(s,UINT32_C(0x14f0a),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15263);return;} }
case UINT32_C(0x14f10): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x14f10),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x14f13): { /* mov edx, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x14f13),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x14f19): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14f19),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14f1c): { /* mov eax, dword ptr [edx + eax*2 - 0x202] */ tick(s,UINT32_C(0x14f1c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffdfe) + s->r[2] + (s->r[0] * 2u))),32)); }
case UINT32_C(0x14f23): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14f23),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14f26): { /* cmp eax, -1 */ tick(s,UINT32_C(0x14f26),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x14f29): { /* je 0x15263 */ tick(s,UINT32_C(0x14f29),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15263);return;} }
case UINT32_C(0x14f2f): { /* call 0x18754 */ tick(s,UINT32_C(0x14f2f),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x14f34),32);s->ip=target;return; }
case UINT32_C(0x14f34): { /* mov eax, dword ptr [ebp + 0x7b] */ tick(s,UINT32_C(0x14f34),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),32)); }
case UINT32_C(0x14f37): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x14f37),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x14f3a): { /* cmp eax, 0x67 */ tick(s,UINT32_C(0x14f3a),3); uint32_t a=s->r[0],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x14f3d): { /* jne 0x14f84 */ tick(s,UINT32_C(0x14f3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14f84);return;} }
case UINT32_C(0x14f3f): { /* xor esi, esi */ tick(s,UINT32_C(0x14f3f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14f41): { /* mov dl, byte ptr [0x6a555] */ tick(s,UINT32_C(0x14f41),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14f47): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x14f47),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14f4b): { /* test dl, dl */ tick(s,UINT32_C(0x14f4b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14f4d): { /* je 0x15263 */ tick(s,UINT32_C(0x14f4d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15263);return;} }
case UINT32_C(0x14f53): { /* mov eax, esi */ tick(s,UINT32_C(0x14f53),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14f55): { /* sar eax, 8 */ tick(s,UINT32_C(0x14f55),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x14f58): { /* push eax */ tick(s,UINT32_C(0x14f58),1); push(s,s->r[0],32); }
case UINT32_C(0x14f59): { /* mov eax, esi */ tick(s,UINT32_C(0x14f59),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x14f5b): { /* and eax, 1 */ tick(s,UINT32_C(0x14f5b),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14f5e): { /* push eax */ tick(s,UINT32_C(0x14f5e),1); push(s,s->r[0],32); }
case UINT32_C(0x14f5f): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x14f5f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x14f62): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14f62),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14f65): { /* push eax */ tick(s,UINT32_C(0x14f65),1); push(s,s->r[0],32); }
case UINT32_C(0x14f66): { /* push 0x66b1c */ tick(s,UINT32_C(0x14f66),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x14f6b): { /* push 0x604e0 */ tick(s,UINT32_C(0x14f6b),5); push(s,UINT32_C(0x604e0),32); }
case UINT32_C(0x14f70): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14f70),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14f76): { /* push ebx */ tick(s,UINT32_C(0x14f76),1); push(s,s->r[3],32); }
case UINT32_C(0x14f77): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14f77),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14f7c),32);s->ip=target;return; }
case UINT32_C(0x14f7c): { /* add esp, 0x18 */ tick(s,UINT32_C(0x14f7c),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14f7f): { /* jmp 0x15263 */ tick(s,UINT32_C(0x14f7f),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x14f84): { /* xor edx, edx */ tick(s,UINT32_C(0x14f84),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14f86): { /* mov dl, byte ptr [edi + 0xa] */ tick(s,UINT32_C(0x14f86),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14f89): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x14f89),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x14f8f): { /* shl edx, 2 */ tick(s,UINT32_C(0x14f8f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x14f92): { /* add ebx, edx */ tick(s,UINT32_C(0x14f92),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14f94): { /* xor edx, edx */ tick(s,UINT32_C(0x14f94),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14f96): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x14f96),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x14f98): { /* mov dx, word ptr [edi + 8] */ tick(s,UINT32_C(0x14f98),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14f9c): { /* add edx, ebx */ tick(s,UINT32_C(0x14f9c),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x14f9e): { /* cmp byte ptr [edi + 5], 0 */ tick(s,UINT32_C(0x14f9e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14fa2): { /* je 0x14fb1 */ tick(s,UINT32_C(0x14fa2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14fb1);return;} }
case UINT32_C(0x14fa4): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x14fa4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14fa7): { /* je 0x14fb1 */ tick(s,UINT32_C(0x14fa7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14fb1);return;} }
case UINT32_C(0x14fa9): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x14fa9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x14faf): { /* jmp 0x14fb6 */ tick(s,UINT32_C(0x14faf),2); s->ip=UINT32_C(0x14fb6);return; }
case UINT32_C(0x14fb1): { /* mov ebx, 0x66b4d */ tick(s,UINT32_C(0x14fb1),5); s->r[3]=(UINT32_C(0x66b4d)); }
case UINT32_C(0x14fb6): { /* cmp eax, 0x47 */ tick(s,UINT32_C(0x14fb6),3); uint32_t a=s->r[0],b=UINT32_C(0x47),v=alu(s,2,a,b,32); }
case UINT32_C(0x14fb9): { /* jne 0x14fc0 */ tick(s,UINT32_C(0x14fb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14fc0);return;} }
case UINT32_C(0x14fbb): { /* mov eax, 0x53 */ tick(s,UINT32_C(0x14fbb),5); s->r[0]=(UINT32_C(0x53)); }
case UINT32_C(0x14fc0): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x14fc0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14fc7): { /* je 0x14fee */ tick(s,UINT32_C(0x14fc7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14fee);return;} }
case UINT32_C(0x14fc9): { /* push ebx */ tick(s,UINT32_C(0x14fc9),1); push(s,s->r[3],32); }
case UINT32_C(0x14fca): { /* push edx */ tick(s,UINT32_C(0x14fca),1); push(s,s->r[2],32); }
case UINT32_C(0x14fcb): { /* push eax */ tick(s,UINT32_C(0x14fcb),1); push(s,s->r[0],32); }
case UINT32_C(0x14fcc): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x14fcc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x14fcf): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x14fcf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x14fd2): { /* push eax */ tick(s,UINT32_C(0x14fd2),1); push(s,s->r[0],32); }
case UINT32_C(0x14fd3): { /* push 0x66b1c */ tick(s,UINT32_C(0x14fd3),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x14fd8): { /* push 0x604f8 */ tick(s,UINT32_C(0x14fd8),5); push(s,UINT32_C(0x604f8),32); }
case UINT32_C(0x14fdd): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x14fdd),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x14fe3): { /* push ecx */ tick(s,UINT32_C(0x14fe3),1); push(s,s->r[1],32); }
case UINT32_C(0x14fe4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x14fe4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x14fe9),32);s->ip=target;return; }
case UINT32_C(0x14fe9): { /* add esp, 0x1c */ tick(s,UINT32_C(0x14fe9),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14fec): { /* mov esi, eax */ tick(s,UINT32_C(0x14fec),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x14fee): { /* cmp byte ptr [edi + 5], 0 */ tick(s,UINT32_C(0x14fee),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14ff2): { /* jne 0x15006 */ tick(s,UINT32_C(0x14ff2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15006);return;} }
case UINT32_C(0x14ff4): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x14ff4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14ffb): { /* je 0x15263 */ tick(s,UINT32_C(0x14ffb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15263);return;} }
s->ip=UINT32_C(0x15001);return;
default: fail(s,"untranslated instruction address"); }}
