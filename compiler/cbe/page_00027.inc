static void page_27(CPU *s) { switch(s->ip) {
case UINT32_C(0x27000): { /* jb 0x27401 */ tick(s,UINT32_C(0x27000),6); if((s->flags&CF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27006): { /* call 0x28968 */ tick(s,UINT32_C(0x27006),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2700b),32);s->ip=target;return; }
case UINT32_C(0x2700b): { /* pop ebp */ tick(s,UINT32_C(0x2700b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2700c): { /* pop edi */ tick(s,UINT32_C(0x2700c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2700d): { /* pop esi */ tick(s,UINT32_C(0x2700d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2700e): { /* pop edx */ tick(s,UINT32_C(0x2700e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2700f): { /* pop ecx */ tick(s,UINT32_C(0x2700f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27010): { /* pop ebx */ tick(s,UINT32_C(0x27010),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27011): { /* ret  */ tick(s,UINT32_C(0x27011),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27012): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x27012),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x27017): { /* mov edx, 0x56e */ tick(s,UINT32_C(0x27017),5); s->r[2]=(UINT32_C(0x56e)); }
case UINT32_C(0x2701c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2701c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x27021),32);s->ip=target;return; }
case UINT32_C(0x27021): { /* test eax, eax */ tick(s,UINT32_C(0x27021),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27023): { /* pop ebp */ tick(s,UINT32_C(0x27023),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27024): { /* pop edi */ tick(s,UINT32_C(0x27024),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27025): { /* pop esi */ tick(s,UINT32_C(0x27025),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27026): { /* pop edx */ tick(s,UINT32_C(0x27026),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27027): { /* pop ecx */ tick(s,UINT32_C(0x27027),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27028): { /* pop ebx */ tick(s,UINT32_C(0x27028),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27029): { /* ret  */ tick(s,UINT32_C(0x27029),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2702a): { /* mov eax, esi */ tick(s,UINT32_C(0x2702a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2702c): { /* call 0x2dc80 */ tick(s,UINT32_C(0x2702c),5); uint32_t target=UINT32_C(0x2dc80);push(s,UINT32_C(0x27031),32);s->ip=target;return; }
case UINT32_C(0x27031): { /* pop ebp */ tick(s,UINT32_C(0x27031),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27032): { /* pop edi */ tick(s,UINT32_C(0x27032),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27033): { /* pop esi */ tick(s,UINT32_C(0x27033),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27034): { /* pop edx */ tick(s,UINT32_C(0x27034),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27035): { /* pop ecx */ tick(s,UINT32_C(0x27035),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27036): { /* pop ebx */ tick(s,UINT32_C(0x27036),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27037): { /* ret  */ tick(s,UINT32_C(0x27037),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27038): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x27038),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2703f): { /* je 0x27401 */ tick(s,UINT32_C(0x2703f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27045): { /* call 0x2ac48 */ tick(s,UINT32_C(0x27045),5); uint32_t target=UINT32_C(0x2ac48);push(s,UINT32_C(0x2704a),32);s->ip=target;return; }
case UINT32_C(0x2704a): { /* pop ebp */ tick(s,UINT32_C(0x2704a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2704b): { /* pop edi */ tick(s,UINT32_C(0x2704b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2704c): { /* pop esi */ tick(s,UINT32_C(0x2704c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2704d): { /* pop edx */ tick(s,UINT32_C(0x2704d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2704e): { /* pop ecx */ tick(s,UINT32_C(0x2704e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2704f): { /* pop ebx */ tick(s,UINT32_C(0x2704f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27050): { /* ret  */ tick(s,UINT32_C(0x27050),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27051): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x27051),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27058): { /* je 0x27401 */ tick(s,UINT32_C(0x27058),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x2705e): { /* call 0x2ac2c */ tick(s,UINT32_C(0x2705e),5); uint32_t target=UINT32_C(0x2ac2c);push(s,UINT32_C(0x27063),32);s->ip=target;return; }
case UINT32_C(0x27063): { /* pop ebp */ tick(s,UINT32_C(0x27063),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27064): { /* pop edi */ tick(s,UINT32_C(0x27064),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27065): { /* pop esi */ tick(s,UINT32_C(0x27065),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27066): { /* pop edx */ tick(s,UINT32_C(0x27066),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27067): { /* pop ecx */ tick(s,UINT32_C(0x27067),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27068): { /* pop ebx */ tick(s,UINT32_C(0x27068),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27069): { /* ret  */ tick(s,UINT32_C(0x27069),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2706a): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x2706a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27071): { /* je 0x27401 */ tick(s,UINT32_C(0x27071),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27077): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x27077),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x2707a): { /* call 0x18500 */ tick(s,UINT32_C(0x2707a),5); uint32_t target=UINT32_C(0x18500);push(s,UINT32_C(0x2707f),32);s->ip=target;return; }
case UINT32_C(0x2707f): { /* call 0x2abdc */ tick(s,UINT32_C(0x2707f),5); uint32_t target=UINT32_C(0x2abdc);push(s,UINT32_C(0x27084),32);s->ip=target;return; }
case UINT32_C(0x27084): { /* pop ebp */ tick(s,UINT32_C(0x27084),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27085): { /* pop edi */ tick(s,UINT32_C(0x27085),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27086): { /* pop esi */ tick(s,UINT32_C(0x27086),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27087): { /* pop edx */ tick(s,UINT32_C(0x27087),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27088): { /* pop ecx */ tick(s,UINT32_C(0x27088),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27089): { /* pop ebx */ tick(s,UINT32_C(0x27089),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2708a): { /* ret  */ tick(s,UINT32_C(0x2708a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2708b): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2708b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x27091): { /* add eax, edx */ tick(s,UINT32_C(0x27091),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27093): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x27093),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x27096): { /* cmp edx, dword ptr [eax] */ tick(s,UINT32_C(0x27096),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27098): { /* je 0x27401 */ tick(s,UINT32_C(0x27098),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x2709e): { /* mov edx, 0x59a */ tick(s,UINT32_C(0x2709e),5); s->r[2]=(UINT32_C(0x59a)); }
case UINT32_C(0x270a3): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x270a3),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x270a8): { /* call 0x1ab70 */ tick(s,UINT32_C(0x270a8),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x270ad),32);s->ip=target;return; }
case UINT32_C(0x270ad): { /* test eax, eax */ tick(s,UINT32_C(0x270ad),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x270af): { /* pop ebp */ tick(s,UINT32_C(0x270af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x270b0): { /* pop edi */ tick(s,UINT32_C(0x270b0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x270b1): { /* pop esi */ tick(s,UINT32_C(0x270b1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x270b2): { /* pop edx */ tick(s,UINT32_C(0x270b2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x270b3): { /* pop ecx */ tick(s,UINT32_C(0x270b3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x270b4): { /* pop ebx */ tick(s,UINT32_C(0x270b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x270b5): { /* ret  */ tick(s,UINT32_C(0x270b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x270b6): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x270b6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x270b8): { /* mov cl, byte ptr [0x6a54d] */ tick(s,UINT32_C(0x270b8),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270be): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x270be),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270c1): { /* test cl, cl */ tick(s,UINT32_C(0x270c1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x270c3): { /* je 0x27401 */ tick(s,UINT32_C(0x270c3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x270c9): { /* cmp al, 0xe2 */ tick(s,UINT32_C(0x270c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x270cb): { /* je 0x27401 */ tick(s,UINT32_C(0x270cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x270d1): { /* cmp al, 0xe3 */ tick(s,UINT32_C(0x270d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x270d3): { /* je 0x27401 */ tick(s,UINT32_C(0x270d3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x270d9): { /* xor edx, edx */ tick(s,UINT32_C(0x270d9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x270db): { /* xor eax, eax */ tick(s,UINT32_C(0x270db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x270dd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x270dd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x270df): { /* xor ecx, ecx */ tick(s,UINT32_C(0x270df),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x270e1): { /* mov dx, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x270e1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270e5): { /* mov ax, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x270e5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270e9): { /* call 0x2ab6c */ tick(s,UINT32_C(0x270e9),5); uint32_t target=UINT32_C(0x2ab6c);push(s,UINT32_C(0x270ee),32);s->ip=target;return; }
case UINT32_C(0x270ee): { /* pop ebp */ tick(s,UINT32_C(0x270ee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x270ef): { /* pop edi */ tick(s,UINT32_C(0x270ef),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x270f0): { /* pop esi */ tick(s,UINT32_C(0x270f0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x270f1): { /* pop edx */ tick(s,UINT32_C(0x270f1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x270f2): { /* pop ecx */ tick(s,UINT32_C(0x270f2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x270f3): { /* pop ebx */ tick(s,UINT32_C(0x270f3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x270f4): { /* ret  */ tick(s,UINT32_C(0x270f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x270f5): { /* mov edx, dword ptr [0x69848] */ tick(s,UINT32_C(0x270f5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x270fb): { /* mov ebx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x270fb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x27101): { /* shl edx, 4 */ tick(s,UINT32_C(0x27101),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x27104): { /* lea ecx, [ebx + edx] */ tick(s,UINT32_C(0x27104),3); s->r[1]=((UINT32_C(0x0) + s->r[3] + (s->r[2] * 1u))); }
case UINT32_C(0x27107): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x27107),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2710d): { /* mov ebx, dword ptr [edx + eax] */ tick(s,UINT32_C(0x2710d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x27110): { /* mov eax, dword ptr [ecx - 4] */ tick(s,UINT32_C(0x27110),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[1])),32)); }
case UINT32_C(0x27113): { /* mov ecx, ebx */ tick(s,UINT32_C(0x27113),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x27115): { /* mov edx, 2 */ tick(s,UINT32_C(0x27115),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x2711a): { /* sub ecx, eax */ tick(s,UINT32_C(0x2711a),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2711c): { /* mov al, 3 */ tick(s,UINT32_C(0x2711c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2711e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2711e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27120): { /* mov byte ptr [0x6c05c], al */ tick(s,UINT32_C(0x27120),5); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27125): { /* mov eax, 0x33 */ tick(s,UINT32_C(0x27125),5); s->r[0]=(UINT32_C(0x33)); }
case UINT32_C(0x2712a): { /* call 0x2b03c */ tick(s,UINT32_C(0x2712a),5); uint32_t target=UINT32_C(0x2b03c);push(s,UINT32_C(0x2712f),32);s->ip=target;return; }
case UINT32_C(0x2712f): { /* mov edx, ecx */ tick(s,UINT32_C(0x2712f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x27131): { /* mov ebx, eax */ tick(s,UINT32_C(0x27131),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x27133): { /* call 0x2b0bc */ tick(s,UINT32_C(0x27133),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x27138),32);s->ip=target;return; }
case UINT32_C(0x27138): { /* mov edx, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x27138),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x2713b): { /* mov eax, ebx */ tick(s,UINT32_C(0x2713b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2713d): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2713d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x27140): { /* call 0x2b0bc */ tick(s,UINT32_C(0x27140),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x27145),32);s->ip=target;return; }
case UINT32_C(0x27145): { /* pop ebp */ tick(s,UINT32_C(0x27145),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27146): { /* pop edi */ tick(s,UINT32_C(0x27146),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27147): { /* pop esi */ tick(s,UINT32_C(0x27147),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27148): { /* pop edx */ tick(s,UINT32_C(0x27148),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27149): { /* pop ecx */ tick(s,UINT32_C(0x27149),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2714a): { /* pop ebx */ tick(s,UINT32_C(0x2714a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2714b): { /* ret  */ tick(s,UINT32_C(0x2714b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2714c): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x2714c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27153): { /* je 0x27401 */ tick(s,UINT32_C(0x27153),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27159): { /* mov dl, 3 */ tick(s,UINT32_C(0x27159),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2715b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2715b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2715d): { /* mov byte ptr [0x6c05c], dl */ tick(s,UINT32_C(0x2715d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27163): { /* mov dx, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x27163),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27167): { /* test dx, dx */ tick(s,UINT32_C(0x27167),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2716a): { /* jne 0x27173 */ tick(s,UINT32_C(0x2716a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27173);return;} }
case UINT32_C(0x2716c): { /* mov edx, 5 */ tick(s,UINT32_C(0x2716c),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x27171): { /* jmp 0x27178 */ tick(s,UINT32_C(0x27171),2); s->ip=UINT32_C(0x27178);return; }
case UINT32_C(0x27173): { /* mov edx, 7 */ tick(s,UINT32_C(0x27173),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x27178): { /* mov eax, 0x39 */ tick(s,UINT32_C(0x27178),5); s->r[0]=(UINT32_C(0x39)); }
case UINT32_C(0x2717d): { /* call 0x2b03c */ tick(s,UINT32_C(0x2717d),5); uint32_t target=UINT32_C(0x2b03c);push(s,UINT32_C(0x27182),32);s->ip=target;return; }
case UINT32_C(0x27182): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x27182),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x27188): { /* mov ebx, eax */ tick(s,UINT32_C(0x27188),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2718a): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2718a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2718f): { /* shl edx, 2 */ tick(s,UINT32_C(0x2718f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27192): { /* add edx, eax */ tick(s,UINT32_C(0x27192),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27194): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x27194),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x27197): { /* mov al, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x27197),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2719a): { /* push ebx */ tick(s,UINT32_C(0x2719a),1); push(s,s->r[3],32); }
case UINT32_C(0x2719b): { /* push 0x4e */ tick(s,UINT32_C(0x2719b),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x2719d): { /* and eax, 0xff */ tick(s,UINT32_C(0x2719d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x271a2): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x271a2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x271a4): { /* push 0x642f4 */ tick(s,UINT32_C(0x271a4),5); push(s,UINT32_C(0x642f4),32); }
case UINT32_C(0x271a9): { /* sub edx, eax */ tick(s,UINT32_C(0x271a9),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x271ab): { /* call 0x28c70 */ tick(s,UINT32_C(0x271ab),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x271b0),32);s->ip=target;return; }
case UINT32_C(0x271b0): { /* add esp, 0xc */ tick(s,UINT32_C(0x271b0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271b3): { /* push edx */ tick(s,UINT32_C(0x271b3),1); push(s,s->r[2],32); }
case UINT32_C(0x271b4): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x271b4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x271ba): { /* push edx */ tick(s,UINT32_C(0x271ba),1); push(s,s->r[2],32); }
case UINT32_C(0x271bb): { /* push 0x642fc */ tick(s,UINT32_C(0x271bb),5); push(s,UINT32_C(0x642fc),32); }
case UINT32_C(0x271c0): { /* call 0x28c70 */ tick(s,UINT32_C(0x271c0),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x271c5),32);s->ip=target;return; }
case UINT32_C(0x271c5): { /* add esp, 0xc */ tick(s,UINT32_C(0x271c5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271c8): { /* push ebx */ tick(s,UINT32_C(0x271c8),1); push(s,s->r[3],32); }
case UINT32_C(0x271c9): { /* push 0x4e */ tick(s,UINT32_C(0x271c9),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x271cb): { /* push 0x642f4 */ tick(s,UINT32_C(0x271cb),5); push(s,UINT32_C(0x642f4),32); }
case UINT32_C(0x271d0): { /* call 0x28c70 */ tick(s,UINT32_C(0x271d0),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x271d5),32);s->ip=target;return; }
case UINT32_C(0x271d5): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x271d5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x271db): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x271db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x271e0): { /* add esp, 0xc */ tick(s,UINT32_C(0x271e0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271e3): { /* mov ecx, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x271e3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x271e6): { /* push ecx */ tick(s,UINT32_C(0x271e6),1); push(s,s->r[1],32); }
case UINT32_C(0x271e7): { /* push edx */ tick(s,UINT32_C(0x271e7),1); push(s,s->r[2],32); }
case UINT32_C(0x271e8): { /* push 0x642fc */ tick(s,UINT32_C(0x271e8),5); push(s,UINT32_C(0x642fc),32); }
case UINT32_C(0x271ed): { /* call 0x28c70 */ tick(s,UINT32_C(0x271ed),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x271f2),32);s->ip=target;return; }
case UINT32_C(0x271f2): { /* add esp, 0xc */ tick(s,UINT32_C(0x271f2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x271f5): { /* mov edx, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x271f5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x271f8): { /* mov eax, ebx */ tick(s,UINT32_C(0x271f8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x271fa): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x271fa),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x271fd): { /* call 0x2b0bc */ tick(s,UINT32_C(0x271fd),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x27202),32);s->ip=target;return; }
case UINT32_C(0x27202): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x27202),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x27205): { /* mov eax, ebx */ tick(s,UINT32_C(0x27205),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27207): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x27207),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x2720a): { /* call 0x2b0bc */ tick(s,UINT32_C(0x2720a),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x2720f),32);s->ip=target;return; }
case UINT32_C(0x2720f): { /* mov edx, 2 */ tick(s,UINT32_C(0x2720f),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x27214): { /* mov eax, ebx */ tick(s,UINT32_C(0x27214),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27216): { /* call 0x2b0bc */ tick(s,UINT32_C(0x27216),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x2721b),32);s->ip=target;return; }
case UINT32_C(0x2721b): { /* cmp word ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x2721b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x27220): { /* je 0x27401 */ tick(s,UINT32_C(0x27220),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27226): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x27226),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27228): { /* mov edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x27228),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x2722b): { /* mov eax, dword ptr [0x6bbd0] */ tick(s,UINT32_C(0x2722b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbd0))),32)); }
case UINT32_C(0x27230): { /* inc edx */ tick(s,UINT32_C(0x27230),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x27231): { /* call 0x110e8 */ tick(s,UINT32_C(0x27231),5); uint32_t target=UINT32_C(0x110e8);push(s,UINT32_C(0x27236),32);s->ip=target;return; }
case UINT32_C(0x27236): { /* push ebx */ tick(s,UINT32_C(0x27236),1); push(s,s->r[3],32); }
case UINT32_C(0x27237): { /* push 0x4e */ tick(s,UINT32_C(0x27237),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x27239): { /* push 0x642f4 */ tick(s,UINT32_C(0x27239),5); push(s,UINT32_C(0x642f4),32); }
case UINT32_C(0x2723e): { /* mov edx, eax */ tick(s,UINT32_C(0x2723e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27240): { /* call 0x28c70 */ tick(s,UINT32_C(0x27240),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x27245),32);s->ip=target;return; }
case UINT32_C(0x27245): { /* add esp, 0xc */ tick(s,UINT32_C(0x27245),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27248): { /* push edx */ tick(s,UINT32_C(0x27248),1); push(s,s->r[2],32); }
case UINT32_C(0x27249): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x27249),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2724e): { /* push eax */ tick(s,UINT32_C(0x2724e),1); push(s,s->r[0],32); }
case UINT32_C(0x2724f): { /* push 0x642fc */ tick(s,UINT32_C(0x2724f),5); push(s,UINT32_C(0x642fc),32); }
case UINT32_C(0x27254): { /* call 0x28c70 */ tick(s,UINT32_C(0x27254),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x27259),32);s->ip=target;return; }
case UINT32_C(0x27259): { /* add esp, 0xc */ tick(s,UINT32_C(0x27259),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2725c): { /* mov edx, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x2725c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x2725f): { /* mov eax, ebx */ tick(s,UINT32_C(0x2725f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27261): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x27261),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x27264): { /* call 0x2b0bc */ tick(s,UINT32_C(0x27264),5); uint32_t target=UINT32_C(0x2b0bc);push(s,UINT32_C(0x27269),32);s->ip=target;return; }
case UINT32_C(0x27269): { /* pop ebp */ tick(s,UINT32_C(0x27269),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2726a): { /* pop edi */ tick(s,UINT32_C(0x2726a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2726b): { /* pop esi */ tick(s,UINT32_C(0x2726b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2726c): { /* pop edx */ tick(s,UINT32_C(0x2726c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2726d): { /* pop ecx */ tick(s,UINT32_C(0x2726d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2726e): { /* pop ebx */ tick(s,UINT32_C(0x2726e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2726f): { /* ret  */ tick(s,UINT32_C(0x2726f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27270): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x27270),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x27273): { /* xor ebx, ebx */ tick(s,UINT32_C(0x27273),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27275): { /* mov esi, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x27275),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x27278): { /* jmp 0x272ae */ tick(s,UINT32_C(0x27278),2); s->ip=UINT32_C(0x272ae);return; }
case UINT32_C(0x2727a): { /* mov edx, ebx */ tick(s,UINT32_C(0x2727a),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x2727c): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2727c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x27281): { /* shl edx, 4 */ tick(s,UINT32_C(0x27281),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x27284): { /* add eax, edx */ tick(s,UINT32_C(0x27284),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27286): { /* xor edx, edx */ tick(s,UINT32_C(0x27286),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27288): { /* mov edi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x27288),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x2728e): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x2728e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27291): { /* shl edx, 2 */ tick(s,UINT32_C(0x27291),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27294): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x27294),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27297): { /* add edx, edi */ tick(s,UINT32_C(0x27297),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27299): { /* and eax, 0xffff */ tick(s,UINT32_C(0x27299),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2729e): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x2729e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x272a0): { /* add edx, eax */ tick(s,UINT32_C(0x272a0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x272a2): { /* mov eax, esi */ tick(s,UINT32_C(0x272a2),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x272a4): { /* call 0x53c60 */ tick(s,UINT32_C(0x272a4),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x272a9),32);s->ip=target;return; }
case UINT32_C(0x272a9): { /* test eax, eax */ tick(s,UINT32_C(0x272a9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x272ab): { /* je 0x272b6 */ tick(s,UINT32_C(0x272ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x272b6);return;} }
case UINT32_C(0x272ad): { /* inc ebx */ tick(s,UINT32_C(0x272ad),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x272ae): { /* cmp ebx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x272ae),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x272b4): { /* jb 0x2727a */ tick(s,UINT32_C(0x272b4),2); if((s->flags&CF)){s->ip=UINT32_C(0x2727a);return;} }
case UINT32_C(0x272b6): { /* cmp ebx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x272b6),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x272bc): { /* jb 0x272cf */ tick(s,UINT32_C(0x272bc),2); if((s->flags&CF)){s->ip=UINT32_C(0x272cf);return;} }
case UINT32_C(0x272be): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x272be),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x272c3): { /* mov edx, 0x5ef */ tick(s,UINT32_C(0x272c3),5); s->r[2]=(UINT32_C(0x5ef)); }
case UINT32_C(0x272c8): { /* call 0x1ab70 */ tick(s,UINT32_C(0x272c8),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x272cd),32);s->ip=target;return; }
case UINT32_C(0x272cd): { /* test eax, eax */ tick(s,UINT32_C(0x272cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x272cf): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x272cf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x272d5): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x272d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x272da): { /* shl edx, 2 */ tick(s,UINT32_C(0x272da),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x272dd): { /* lea esi, [eax + edx] */ tick(s,UINT32_C(0x272dd),3); s->r[6]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x272e0): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x272e0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x272e5): { /* lea edx, [ebx*4] */ tick(s,UINT32_C(0x272e5),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x272ec): { /* add edx, eax */ tick(s,UINT32_C(0x272ec),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x272ee): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x272ee),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x272f0): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x272f0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x272f2): { /* test byte ptr [ecx + 3], 0x10 */ tick(s,UINT32_C(0x272f2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x272f6): { /* jne 0x2730a */ tick(s,UINT32_C(0x272f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2730a);return;} }
case UINT32_C(0x272f8): { /* mov eax, ebx */ tick(s,UINT32_C(0x272f8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x272fa): { /* mov edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x272fa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x27300): { /* shl eax, 4 */ tick(s,UINT32_C(0x27300),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x27303): { /* add eax, edx */ tick(s,UINT32_C(0x27303),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27305): { /* call 0x2ad6c */ tick(s,UINT32_C(0x27305),5); uint32_t target=UINT32_C(0x2ad6c);push(s,UINT32_C(0x2730a),32);s->ip=target;return; }
case UINT32_C(0x2730a): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x2730a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27311): { /* je 0x27401 */ tick(s,UINT32_C(0x27311),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27317): { /* mov ah, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x27317),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2731a): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2731a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2731d): { /* test ah, 0x10 */ tick(s,UINT32_C(0x2731d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x27320): { /* je 0x2733f */ tick(s,UINT32_C(0x27320),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2733f);return;} }
case UINT32_C(0x27322): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x27322),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x27327): { /* mov esi, dword ptr [ebx + eax + 8] */ tick(s,UINT32_C(0x27327),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x2732b): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x2732b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x2732e): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x2732e),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x27331): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x27331),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x27334): { /* xor eax, eax */ tick(s,UINT32_C(0x27334),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27336): { /* mov ecx, esi */ tick(s,UINT32_C(0x27336),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x27338): { /* call 0x2a860 */ tick(s,UINT32_C(0x27338),5); uint32_t target=UINT32_C(0x2a860);push(s,UINT32_C(0x2733d),32);s->ip=target;return; }
case UINT32_C(0x2733d): { /* jmp 0x2735a */ tick(s,UINT32_C(0x2733d),2); s->ip=UINT32_C(0x2735a);return; }
case UINT32_C(0x2733f): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x2733f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x27344): { /* mov esi, dword ptr [ebx + eax + 8] */ tick(s,UINT32_C(0x27344),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x27348): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x27348),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x2734b): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x2734b),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x2734e): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2734e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x27351): { /* xor eax, eax */ tick(s,UINT32_C(0x27351),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27353): { /* mov ecx, esi */ tick(s,UINT32_C(0x27353),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x27355): { /* call 0x2a8a0 */ tick(s,UINT32_C(0x27355),5); uint32_t target=UINT32_C(0x2a8a0);push(s,UINT32_C(0x2735a),32);s->ip=target;return; }
case UINT32_C(0x2735a): { /* xor eax, eax */ tick(s,UINT32_C(0x2735a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2735c): { /* call 0x2b5b0 */ tick(s,UINT32_C(0x2735c),5); uint32_t target=UINT32_C(0x2b5b0);push(s,UINT32_C(0x27361),32);s->ip=target;return; }
case UINT32_C(0x27361): { /* pop ebp */ tick(s,UINT32_C(0x27361),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27362): { /* pop edi */ tick(s,UINT32_C(0x27362),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27363): { /* pop esi */ tick(s,UINT32_C(0x27363),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27364): { /* pop edx */ tick(s,UINT32_C(0x27364),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27365): { /* pop ecx */ tick(s,UINT32_C(0x27365),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27366): { /* pop ebx */ tick(s,UINT32_C(0x27366),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27367): { /* ret  */ tick(s,UINT32_C(0x27367),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27368): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x27368),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2736f): { /* je 0x27401 */ tick(s,UINT32_C(0x2736f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x27375): { /* push 0x642f0 */ tick(s,UINT32_C(0x27375),5); push(s,UINT32_C(0x642f0),32); }
case UINT32_C(0x2737a): { /* mov ebx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2737a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x27380): { /* push ebx */ tick(s,UINT32_C(0x27380),1); push(s,s->r[3],32); }
case UINT32_C(0x27381): { /* mov dh, 3 */ tick(s,UINT32_C(0x27381),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27383): { /* push 0x64304 */ tick(s,UINT32_C(0x27383),5); push(s,UINT32_C(0x64304),32); }
case UINT32_C(0x27388): { /* mov byte ptr [0x6c05c], dh */ tick(s,UINT32_C(0x27388),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2738e): { /* call 0x28c70 */ tick(s,UINT32_C(0x2738e),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x27393),32);s->ip=target;return; }
case UINT32_C(0x27393): { /* add esp, 0xc */ tick(s,UINT32_C(0x27393),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27396): { /* push 0x3e */ tick(s,UINT32_C(0x27396),2); push(s,UINT32_C(0x3e),32); }
case UINT32_C(0x27398): { /* push 0 */ tick(s,UINT32_C(0x27398),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2739a): { /* mov ebx, dword ptr [0x69e90] */ tick(s,UINT32_C(0x2739a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69e90))),32)); }
case UINT32_C(0x273a0): { /* push ebx */ tick(s,UINT32_C(0x273a0),1); push(s,s->r[3],32); }
case UINT32_C(0x273a1): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x273a1),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x273a4): { /* push 0x6430c */ tick(s,UINT32_C(0x273a4),5); push(s,UINT32_C(0x6430c),32); }
case UINT32_C(0x273a9): { /* mov dword ptr [0x69e90], eax */ tick(s,UINT32_C(0x273a9),5); wr(s,(sb(s,3)+(UINT32_C(0x69e90))),s->r[0],32); }
case UINT32_C(0x273ae): { /* call 0x28c70 */ tick(s,UINT32_C(0x273ae),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x273b3),32);s->ip=target;return; }
case UINT32_C(0x273b3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x273b3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x273b6): { /* push ebx */ tick(s,UINT32_C(0x273b6),1); push(s,s->r[3],32); }
case UINT32_C(0x273b7): { /* push 0x4e */ tick(s,UINT32_C(0x273b7),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x273b9): { /* push 0x642f4 */ tick(s,UINT32_C(0x273b9),5); push(s,UINT32_C(0x642f4),32); }
case UINT32_C(0x273be): { /* call 0x28c70 */ tick(s,UINT32_C(0x273be),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x273c3),32);s->ip=target;return; }
case UINT32_C(0x273c3): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x273c3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x273c8): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x273c8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x273ce): { /* add esp, 0xc */ tick(s,UINT32_C(0x273ce),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x273d1): { /* mov ecx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x273d1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x273d4): { /* push ecx */ tick(s,UINT32_C(0x273d4),1); push(s,s->r[1],32); }
case UINT32_C(0x273d5): { /* push eax */ tick(s,UINT32_C(0x273d5),1); push(s,s->r[0],32); }
case UINT32_C(0x273d6): { /* push 0x642fc */ tick(s,UINT32_C(0x273d6),5); push(s,UINT32_C(0x642fc),32); }
case UINT32_C(0x273db): { /* call 0x28c70 */ tick(s,UINT32_C(0x273db),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x273e0),32);s->ip=target;return; }
case UINT32_C(0x273e0): { /* add esp, 0xc */ tick(s,UINT32_C(0x273e0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x273e3): { /* pop ebp */ tick(s,UINT32_C(0x273e3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x273e4): { /* pop edi */ tick(s,UINT32_C(0x273e4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x273e5): { /* pop esi */ tick(s,UINT32_C(0x273e5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x273e6): { /* pop edx */ tick(s,UINT32_C(0x273e6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x273e7): { /* pop ecx */ tick(s,UINT32_C(0x273e7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x273e8): { /* pop ebx */ tick(s,UINT32_C(0x273e8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x273e9): { /* ret  */ tick(s,UINT32_C(0x273e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x273ea): { /* cmp byte ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x273ea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x273ee): { /* je 0x27401 */ tick(s,UINT32_C(0x273ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x273f0): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x273f0),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x273f5): { /* mov edx, 0x634 */ tick(s,UINT32_C(0x273f5),5); s->r[2]=(UINT32_C(0x634)); }
case UINT32_C(0x273fa): { /* call 0x1ab70 */ tick(s,UINT32_C(0x273fa),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x273ff),32);s->ip=target;return; }
case UINT32_C(0x273ff): { /* test eax, eax */ tick(s,UINT32_C(0x273ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27401): { /* pop ebp */ tick(s,UINT32_C(0x27401),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27402): { /* pop edi */ tick(s,UINT32_C(0x27402),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27403): { /* pop esi */ tick(s,UINT32_C(0x27403),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27404): { /* pop edx */ tick(s,UINT32_C(0x27404),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27405): { /* pop ecx */ tick(s,UINT32_C(0x27405),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27406): { /* pop ebx */ tick(s,UINT32_C(0x27406),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27407): { /* ret  */ tick(s,UINT32_C(0x27407),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27408): { /* push ebx */ tick(s,UINT32_C(0x27408),1); push(s,s->r[3],32); }
case UINT32_C(0x27409): { /* push ecx */ tick(s,UINT32_C(0x27409),1); push(s,s->r[1],32); }
case UINT32_C(0x2740a): { /* push edx */ tick(s,UINT32_C(0x2740a),1); push(s,s->r[2],32); }
case UINT32_C(0x2740b): { /* push esi */ tick(s,UINT32_C(0x2740b),1); push(s,s->r[6],32); }
case UINT32_C(0x2740c): { /* push edi */ tick(s,UINT32_C(0x2740c),1); push(s,s->r[7],32); }
case UINT32_C(0x2740d): { /* push ebp */ tick(s,UINT32_C(0x2740d),1); push(s,s->r[5],32); }
case UINT32_C(0x2740e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2740e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27410): { /* cmp byte ptr [0x6a582], 0x46 */ tick(s,UINT32_C(0x27410),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x27417): { /* jne 0x27424 */ tick(s,UINT32_C(0x27417),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27424);return;} }
case UINT32_C(0x27419): { /* mov ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x27419),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x2741f): { /* add ebx, 0xe */ tick(s,UINT32_C(0x2741f),3); uint32_t a=s->r[3],b=UINT32_C(0xe),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27422): { /* jmp 0x27429 */ tick(s,UINT32_C(0x27422),2); s->ip=UINT32_C(0x27429);return; }
case UINT32_C(0x27424): { /* mov ebx, 0xe */ tick(s,UINT32_C(0x27424),5); s->r[3]=(UINT32_C(0xe)); }
case UINT32_C(0x27429): { /* shl ebx, 2 */ tick(s,UINT32_C(0x27429),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x2742c): { /* mov eax, ebx */ tick(s,UINT32_C(0x2742c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2742e): { /* call 0x2b0ec */ tick(s,UINT32_C(0x2742e),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x27433),32);s->ip=target;return; }
case UINT32_C(0x27433): { /* mov dword ptr [0x6c054], eax */ tick(s,UINT32_C(0x27433),5); wr(s,(sb(s,3)+(UINT32_C(0x6c054))),s->r[0],32); }
case UINT32_C(0x27438): { /* mov eax, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x27438),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x2743d): { /* shl eax, 2 */ tick(s,UINT32_C(0x2743d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x27440): { /* call 0x2b0ec */ tick(s,UINT32_C(0x27440),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x27445),32);s->ip=target;return; }
case UINT32_C(0x27445): { /* mov dword ptr [0x6bbc4], eax */ tick(s,UINT32_C(0x27445),5); wr(s,(sb(s,3)+(UINT32_C(0x6bbc4))),s->r[0],32); }
case UINT32_C(0x2744a): { /* mov eax, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x2744a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32)); }
case UINT32_C(0x2744f): { /* shl eax, 2 */ tick(s,UINT32_C(0x2744f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x27452): { /* call 0x2b0ec */ tick(s,UINT32_C(0x27452),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x27457),32);s->ip=target;return; }
case UINT32_C(0x27457): { /* mov dword ptr [0x6bbc0], eax */ tick(s,UINT32_C(0x27457),5); wr(s,(sb(s,3)+(UINT32_C(0x6bbc0))),s->r[0],32); }
case UINT32_C(0x2745c): { /* mov eax, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x2745c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x27461): { /* shl eax, 2 */ tick(s,UINT32_C(0x27461),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x27464): { /* xor edx, edx */ tick(s,UINT32_C(0x27464),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27466): { /* call 0x2b0ec */ tick(s,UINT32_C(0x27466),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x2746b),32);s->ip=target;return; }
case UINT32_C(0x2746b): { /* mov dword ptr [0x6bbbc], eax */ tick(s,UINT32_C(0x2746b),5); wr(s,(sb(s,3)+(UINT32_C(0x6bbbc))),s->r[0],32); }
case UINT32_C(0x27470): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x27470),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x27475): { /* call 0x53c20 */ tick(s,UINT32_C(0x27475),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x2747a),32);s->ip=target;return; }
case UINT32_C(0x2747a): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x2747a),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x2747f): { /* mov ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2747f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x27485): { /* mov eax, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x27485),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x2748a): { /* shl ebx, 2 */ tick(s,UINT32_C(0x2748a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x2748d): { /* call 0x53c20 */ tick(s,UINT32_C(0x2748d),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x27492),32);s->ip=target;return; }
case UINT32_C(0x27492): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x27492),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x27497): { /* mov ebx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x27497),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32)); }
case UINT32_C(0x2749d): { /* mov eax, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x2749d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x274a2): { /* shl ebx, 2 */ tick(s,UINT32_C(0x274a2),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x274a5): { /* call 0x53c20 */ tick(s,UINT32_C(0x274a5),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x274aa),32);s->ip=target;return; }
case UINT32_C(0x274aa): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x274aa),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x274af): { /* mov ebx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x274af),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x274b5): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x274b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x274ba): { /* shl ebx, 2 */ tick(s,UINT32_C(0x274ba),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x274bd): { /* call 0x53c20 */ tick(s,UINT32_C(0x274bd),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x274c2),32);s->ip=target;return; }
case UINT32_C(0x274c2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x274c2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x274c4): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x274c4),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x274c7): { /* jb 0x274cd */ tick(s,UINT32_C(0x274c7),2); if((s->flags&CF)){s->ip=UINT32_C(0x274cd);return;} }
case UINT32_C(0x274c9): { /* xor ebx, ebx */ tick(s,UINT32_C(0x274c9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x274cb): { /* jmp 0x27525 */ tick(s,UINT32_C(0x274cb),2); s->ip=UINT32_C(0x27525);return; }
case UINT32_C(0x274cd): { /* mov dword ptr [ebx*4 + 0x6bb84], ebx */ tick(s,UINT32_C(0x274cd),7); wr(s,(sb(s,3)+(UINT32_C(0x6bb84) + (s->r[3] * 4u))),s->r[3],32); }
case UINT32_C(0x274d4): { /* inc ebx */ tick(s,UINT32_C(0x274d4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x274d5): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x274d5),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x274d8): { /* jb 0x274cd */ tick(s,UINT32_C(0x274d8),2); if((s->flags&CF)){s->ip=UINT32_C(0x274cd);return;} }
case UINT32_C(0x274da): { /* xor ebx, ebx */ tick(s,UINT32_C(0x274da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x274dc): { /* jmp 0x27525 */ tick(s,UINT32_C(0x274dc),2); s->ip=UINT32_C(0x27525);return; }
case UINT32_C(0x274de): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x274de),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x274e1): { /* jmp 0x2751f */ tick(s,UINT32_C(0x274e1),2); s->ip=UINT32_C(0x2751f);return; }
case UINT32_C(0x274e3): { /* lea esi, [ecx*4] */ tick(s,UINT32_C(0x274e3),7); s->r[6]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x274ea): { /* cmp ecx, dword ptr [esi + 0x6bb84] */ tick(s,UINT32_C(0x274ea),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6bb84) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x274f0): { /* jne 0x2751e */ tick(s,UINT32_C(0x274f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2751e);return;} }
case UINT32_C(0x274f2): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x274f2),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x274f9): { /* mov edi, dword ptr [eax + 0x698dc] */ tick(s,UINT32_C(0x274f9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x698dc) + s->r[0])),32)); }
case UINT32_C(0x274ff): { /* test edi, edi */ tick(s,UINT32_C(0x274ff),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x27501): { /* je 0x2751e */ tick(s,UINT32_C(0x27501),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2751e);return;} }
case UINT32_C(0x27503): { /* mov edx, dword ptr [esi + 0x698dc] */ tick(s,UINT32_C(0x27503),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x698dc) + s->r[6])),32)); }
case UINT32_C(0x27509): { /* test edx, edx */ tick(s,UINT32_C(0x27509),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2750b): { /* je 0x2751e */ tick(s,UINT32_C(0x2750b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2751e);return;} }
case UINT32_C(0x2750d): { /* mov eax, edi */ tick(s,UINT32_C(0x2750d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2750f): { /* call 0x53c60 */ tick(s,UINT32_C(0x2750f),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x27514),32);s->ip=target;return; }
case UINT32_C(0x27514): { /* test eax, eax */ tick(s,UINT32_C(0x27514),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27516): { /* jne 0x2751e */ tick(s,UINT32_C(0x27516),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2751e);return;} }
case UINT32_C(0x27518): { /* mov dword ptr [esi + 0x6bb84], ebx */ tick(s,UINT32_C(0x27518),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb84) + s->r[6])),s->r[3],32); }
case UINT32_C(0x2751e): { /* inc ecx */ tick(s,UINT32_C(0x2751e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2751f): { /* cmp ecx, 0xd */ tick(s,UINT32_C(0x2751f),3); uint32_t a=s->r[1],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x27522): { /* jb 0x274e3 */ tick(s,UINT32_C(0x27522),2); if((s->flags&CF)){s->ip=UINT32_C(0x274e3);return;} }
case UINT32_C(0x27524): { /* inc ebx */ tick(s,UINT32_C(0x27524),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27525): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x27525),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x27528): { /* jb 0x274de */ tick(s,UINT32_C(0x27528),2); if((s->flags&CF)){s->ip=UINT32_C(0x274de);return;} }
case UINT32_C(0x2752a): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x2752a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27531): { /* je 0x27542 */ tick(s,UINT32_C(0x27531),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27542);return;} }
case UINT32_C(0x27533): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x27533),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x27538): { /* call 0x18500 */ tick(s,UINT32_C(0x27538),5); uint32_t target=UINT32_C(0x18500);push(s,UINT32_C(0x2753d),32);s->ip=target;return; }
case UINT32_C(0x2753d): { /* call 0x2abdc */ tick(s,UINT32_C(0x2753d),5); uint32_t target=UINT32_C(0x2abdc);push(s,UINT32_C(0x27542),32);s->ip=target;return; }
case UINT32_C(0x27542): { /* call 0x2fc78 */ tick(s,UINT32_C(0x27542),5); uint32_t target=UINT32_C(0x2fc78);push(s,UINT32_C(0x27547),32);s->ip=target;return; }
case UINT32_C(0x27547): { /* pop ebp */ tick(s,UINT32_C(0x27547),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27548): { /* pop edi */ tick(s,UINT32_C(0x27548),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27549): { /* pop esi */ tick(s,UINT32_C(0x27549),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2754a): { /* pop edx */ tick(s,UINT32_C(0x2754a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2754b): { /* pop ecx */ tick(s,UINT32_C(0x2754b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2754c): { /* pop ebx */ tick(s,UINT32_C(0x2754c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2754d): { /* ret  */ tick(s,UINT32_C(0x2754d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27550): { /* push ebx */ tick(s,UINT32_C(0x27550),1); push(s,s->r[3],32); }
case UINT32_C(0x27551): { /* push edx */ tick(s,UINT32_C(0x27551),1); push(s,s->r[2],32); }
case UINT32_C(0x27552): { /* push ebp */ tick(s,UINT32_C(0x27552),1); push(s,s->r[5],32); }
case UINT32_C(0x27553): { /* mov ebp, esp */ tick(s,UINT32_C(0x27553),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27555): { /* mov edx, dword ptr [0x6bbb8] */ tick(s,UINT32_C(0x27555),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbb8))),32)); }
case UINT32_C(0x2755b): { /* test edx, edx */ tick(s,UINT32_C(0x2755b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2755d): { /* je 0x27566 */ tick(s,UINT32_C(0x2755d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27566);return;} }
case UINT32_C(0x2755f): { /* mov eax, edx */ tick(s,UINT32_C(0x2755f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x27561): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x27561),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x27566),32);s->ip=target;return; }
case UINT32_C(0x27566): { /* mov eax, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x27566),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32)); }
case UINT32_C(0x2756b): { /* shl eax, 2 */ tick(s,UINT32_C(0x2756b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2756e): { /* call 0x2b0ec */ tick(s,UINT32_C(0x2756e),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x27573),32);s->ip=target;return; }
case UINT32_C(0x27573): { /* mov ebx, dword ptr [0x6c3d0] */ tick(s,UINT32_C(0x27573),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),32)); }
case UINT32_C(0x27579): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x27579),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x2757e): { /* shl ebx, 2 */ tick(s,UINT32_C(0x2757e),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x27581): { /* mov dword ptr [0x6bbb8], eax */ tick(s,UINT32_C(0x27581),5); wr(s,(sb(s,3)+(UINT32_C(0x6bbb8))),s->r[0],32); }
case UINT32_C(0x27586): { /* call 0x53c20 */ tick(s,UINT32_C(0x27586),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x2758b),32);s->ip=target;return; }
case UINT32_C(0x2758b): { /* mov edx, dword ptr [0x6ba10] */ tick(s,UINT32_C(0x2758b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba10))),32)); }
case UINT32_C(0x27591): { /* cmp edx, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x27591),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27597): { /* jb 0x2759d */ tick(s,UINT32_C(0x27597),2); if((s->flags&CF)){s->ip=UINT32_C(0x2759d);return;} }
case UINT32_C(0x27599): { /* pop ebp */ tick(s,UINT32_C(0x27599),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2759a): { /* pop edx */ tick(s,UINT32_C(0x2759a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2759b): { /* pop ebx */ tick(s,UINT32_C(0x2759b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2759c): { /* ret  */ tick(s,UINT32_C(0x2759c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2759d): { /* xor eax, eax */ tick(s,UINT32_C(0x2759d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2759f): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x2759f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x275a1): { /* inc edx */ tick(s,UINT32_C(0x275a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x275a2): { /* call 0x2aee8 */ tick(s,UINT32_C(0x275a2),5); uint32_t target=UINT32_C(0x2aee8);push(s,UINT32_C(0x275a7),32);s->ip=target;return; }
case UINT32_C(0x275a7): { /* cmp edx, dword ptr [0x6ba00] */ tick(s,UINT32_C(0x275a7),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x275ad): { /* jb 0x2759d */ tick(s,UINT32_C(0x275ad),2); if((s->flags&CF)){s->ip=UINT32_C(0x2759d);return;} }
case UINT32_C(0x275af): { /* pop ebp */ tick(s,UINT32_C(0x275af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x275b0): { /* pop edx */ tick(s,UINT32_C(0x275b0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x275b1): { /* pop ebx */ tick(s,UINT32_C(0x275b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x275b2): { /* ret  */ tick(s,UINT32_C(0x275b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x275b4): { /* push ebx */ tick(s,UINT32_C(0x275b4),1); push(s,s->r[3],32); }
case UINT32_C(0x275b5): { /* push ecx */ tick(s,UINT32_C(0x275b5),1); push(s,s->r[1],32); }
case UINT32_C(0x275b6): { /* push edx */ tick(s,UINT32_C(0x275b6),1); push(s,s->r[2],32); }
case UINT32_C(0x275b7): { /* push ebp */ tick(s,UINT32_C(0x275b7),1); push(s,s->r[5],32); }
case UINT32_C(0x275b8): { /* mov ebp, esp */ tick(s,UINT32_C(0x275b8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x275ba): { /* mov dword ptr [0x6bbd0], eax */ tick(s,UINT32_C(0x275ba),5); wr(s,(sb(s,3)+(UINT32_C(0x6bbd0))),s->r[0],32); }
case UINT32_C(0x275bf): { /* call 0x27550 */ tick(s,UINT32_C(0x275bf),5); uint32_t target=UINT32_C(0x27550);push(s,UINT32_C(0x275c4),32);s->ip=target;return; }
case UINT32_C(0x275c4): { /* mov ebx, dword ptr [0x6bbd0] */ tick(s,UINT32_C(0x275c4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbd0))),32)); }
case UINT32_C(0x275ca): { /* test ebx, ebx */ tick(s,UINT32_C(0x275ca),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x275cc): { /* jne 0x275d3 */ tick(s,UINT32_C(0x275cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x275d3);return;} }
case UINT32_C(0x275ce): { /* pop ebp */ tick(s,UINT32_C(0x275ce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x275cf): { /* pop edx */ tick(s,UINT32_C(0x275cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x275d0): { /* pop ecx */ tick(s,UINT32_C(0x275d0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x275d1): { /* pop ebx */ tick(s,UINT32_C(0x275d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x275d2): { /* ret  */ tick(s,UINT32_C(0x275d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x275d3): { /* mov ah, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x275d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x275d6): { /* cmp ah, 0xc8 */ tick(s,UINT32_C(0x275d6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x275d9): { /* jb 0x275e9 */ tick(s,UINT32_C(0x275d9),2); if((s->flags&CF)){s->ip=UINT32_C(0x275e9);return;} }
case UINT32_C(0x275db): { /* cmp ah, 0xea */ tick(s,UINT32_C(0x275db),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xea),v=alu(s,2,a,b,8); }
case UINT32_C(0x275de): { /* ja 0x275e9 */ tick(s,UINT32_C(0x275de),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x275e9);return;} }
case UINT32_C(0x275e0): { /* mov eax, ebx */ tick(s,UINT32_C(0x275e0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x275e2): { /* call 0x26e04 */ tick(s,UINT32_C(0x275e2),5); uint32_t target=UINT32_C(0x26e04);push(s,UINT32_C(0x275e7),32);s->ip=target;return; }
case UINT32_C(0x275e7): { /* jmp 0x2763c */ tick(s,UINT32_C(0x275e7),2); s->ip=UINT32_C(0x2763c);return; }
case UINT32_C(0x275e9): { /* mov dh, 9 */ tick(s,UINT32_C(0x275e9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x275eb): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x275eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x275f0): { /* mov byte ptr [0x6c05c], dh */ tick(s,UINT32_C(0x275f0),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x275f6): { /* call 0x26898 */ tick(s,UINT32_C(0x275f6),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x275fb),32);s->ip=target;return; }
case UINT32_C(0x275fb): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x275fb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x27601): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x27601),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x27606): { /* mov edx, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x27606),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x27609): { /* mov eax, ebx */ tick(s,UINT32_C(0x27609),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2760b): { /* call 0x2fb88 */ tick(s,UINT32_C(0x2760b),5); uint32_t target=UINT32_C(0x2fb88);push(s,UINT32_C(0x27610),32);s->ip=target;return; }
case UINT32_C(0x27610): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x27610),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x27615): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x27615),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2761b): { /* mov eax, dword ptr [ecx + eax*4] */ tick(s,UINT32_C(0x2761b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2761e): { /* sub eax, edx */ tick(s,UINT32_C(0x2761e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27620): { /* mov edx, eax */ tick(s,UINT32_C(0x27620),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27622): { /* xor eax, eax */ tick(s,UINT32_C(0x27622),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27624): { /* mov al, byte ptr [ebx + 0xa] */ tick(s,UINT32_C(0x27624),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27627): { /* cmp edx, eax */ tick(s,UINT32_C(0x27627),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x27629): { /* je 0x2763c */ tick(s,UINT32_C(0x27629),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2763c);return;} }
case UINT32_C(0x2762b): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x2762b),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x27630): { /* mov edx, 0x6c3 */ tick(s,UINT32_C(0x27630),5); s->r[2]=(UINT32_C(0x6c3)); }
case UINT32_C(0x27635): { /* call 0x1ab70 */ tick(s,UINT32_C(0x27635),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2763a),32);s->ip=target;return; }
case UINT32_C(0x2763a): { /* test eax, eax */ tick(s,UINT32_C(0x2763a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2763c): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x2763c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2763e): { /* test ebx, ebx */ tick(s,UINT32_C(0x2763e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x27640): { /* jne 0x275d3 */ tick(s,UINT32_C(0x27640),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x275d3);return;} }
case UINT32_C(0x27642): { /* pop ebp */ tick(s,UINT32_C(0x27642),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27643): { /* pop edx */ tick(s,UINT32_C(0x27643),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27644): { /* pop ecx */ tick(s,UINT32_C(0x27644),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27645): { /* pop ebx */ tick(s,UINT32_C(0x27645),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27646): { /* ret  */ tick(s,UINT32_C(0x27646),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27648): { /* push ebp */ tick(s,UINT32_C(0x27648),1); push(s,s->r[5],32); }
case UINT32_C(0x27649): { /* mov ebp, esp */ tick(s,UINT32_C(0x27649),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2764b): { /* call 0x28968 */ tick(s,UINT32_C(0x2764b),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x27650),32);s->ip=target;return; }
case UINT32_C(0x27650): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x27650),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27657): { /* je 0x2765e */ tick(s,UINT32_C(0x27657),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2765e);return;} }
case UINT32_C(0x27659): { /* call 0x2ac2c */ tick(s,UINT32_C(0x27659),5); uint32_t target=UINT32_C(0x2ac2c);push(s,UINT32_C(0x2765e),32);s->ip=target;return; }
case UINT32_C(0x2765e): { /* pop ebp */ tick(s,UINT32_C(0x2765e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2765f): { /* ret  */ tick(s,UINT32_C(0x2765f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27660): { /* push ebx */ tick(s,UINT32_C(0x27660),1); push(s,s->r[3],32); }
case UINT32_C(0x27661): { /* push edx */ tick(s,UINT32_C(0x27661),1); push(s,s->r[2],32); }
case UINT32_C(0x27662): { /* push ebp */ tick(s,UINT32_C(0x27662),1); push(s,s->r[5],32); }
case UINT32_C(0x27663): { /* mov ebp, esp */ tick(s,UINT32_C(0x27663),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27665): { /* mov eax, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x27665),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x2766a): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x2766a),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x2766f),32);s->ip=target;return; }
case UINT32_C(0x2766f): { /* mov eax, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x2766f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x27674): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x27674),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x27679),32);s->ip=target;return; }
case UINT32_C(0x27679): { /* mov edx, dword ptr [0x6bbb8] */ tick(s,UINT32_C(0x27679),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbb8))),32)); }
case UINT32_C(0x2767f): { /* test edx, edx */ tick(s,UINT32_C(0x2767f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x27681): { /* je 0x2768a */ tick(s,UINT32_C(0x27681),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2768a);return;} }
case UINT32_C(0x27683): { /* mov eax, edx */ tick(s,UINT32_C(0x27683),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x27685): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x27685),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x2768a),32);s->ip=target;return; }
case UINT32_C(0x2768a): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x2768a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x2768f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2768f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27691): { /* call 0x2b0e0 */ tick(s,UINT32_C(0x27691),5); uint32_t target=UINT32_C(0x2b0e0);push(s,UINT32_C(0x27696),32);s->ip=target;return; }
case UINT32_C(0x27696): { /* mov dword ptr [0x6bbbc], ebx */ tick(s,UINT32_C(0x27696),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbbc))),s->r[3],32); }
case UINT32_C(0x2769c): { /* mov dword ptr [0x6bbc0], ebx */ tick(s,UINT32_C(0x2769c),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbc0))),s->r[3],32); }
case UINT32_C(0x276a2): { /* mov dword ptr [0x6bbc4], ebx */ tick(s,UINT32_C(0x276a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbc4))),s->r[3],32); }
case UINT32_C(0x276a8): { /* mov dword ptr [0x6bbb8], ebx */ tick(s,UINT32_C(0x276a8),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbb8))),s->r[3],32); }
case UINT32_C(0x276ae): { /* pop ebp */ tick(s,UINT32_C(0x276ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x276af): { /* pop edx */ tick(s,UINT32_C(0x276af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x276b0): { /* pop ebx */ tick(s,UINT32_C(0x276b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x276b1): { /* ret  */ tick(s,UINT32_C(0x276b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x276c0): { /* push ebx */ tick(s,UINT32_C(0x276c0),1); push(s,s->r[3],32); }
case UINT32_C(0x276c1): { /* push ecx */ tick(s,UINT32_C(0x276c1),1); push(s,s->r[1],32); }
case UINT32_C(0x276c2): { /* push esi */ tick(s,UINT32_C(0x276c2),1); push(s,s->r[6],32); }
case UINT32_C(0x276c3): { /* push edi */ tick(s,UINT32_C(0x276c3),1); push(s,s->r[7],32); }
case UINT32_C(0x276c4): { /* push ebp */ tick(s,UINT32_C(0x276c4),1); push(s,s->r[5],32); }
case UINT32_C(0x276c5): { /* mov ebp, esp */ tick(s,UINT32_C(0x276c5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x276c7): { /* sub esp, 4 */ tick(s,UINT32_C(0x276c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x276ca): { /* mov ebx, eax */ tick(s,UINT32_C(0x276ca),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x276cc): { /* mov esi, edx */ tick(s,UINT32_C(0x276cc),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x276ce): { /* test esi, esi */ tick(s,UINT32_C(0x276ce),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x276d0): { /* ja 0x276da */ tick(s,UINT32_C(0x276d0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x276da);return;} }
case UINT32_C(0x276d2): { /* mov esp, ebp */ tick(s,UINT32_C(0x276d2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x276d4): { /* pop ebp */ tick(s,UINT32_C(0x276d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x276d5): { /* pop edi */ tick(s,UINT32_C(0x276d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x276d6): { /* pop esi */ tick(s,UINT32_C(0x276d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x276d7): { /* pop ecx */ tick(s,UINT32_C(0x276d7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x276d8): { /* pop ebx */ tick(s,UINT32_C(0x276d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x276d9): { /* ret  */ tick(s,UINT32_C(0x276d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x276da): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x276da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x276e1): { /* jne 0x2773b */ tick(s,UINT32_C(0x276e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2773b);return;} }
case UINT32_C(0x276e3): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x276e3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x276e9): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x276e9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x276ed): { /* jne 0x276fa */ tick(s,UINT32_C(0x276ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x276fa);return;} }
case UINT32_C(0x276ef): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x276ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x276f2): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x276f2),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x276f5): { /* cmp eax, 1 */ tick(s,UINT32_C(0x276f5),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x276f8): { /* ja 0x2770d */ tick(s,UINT32_C(0x276f8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2770d);return;} }
case UINT32_C(0x276fa): { /* mov eax, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x276fa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x276fd): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x276fd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27703): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x27703),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x27706): { /* call 0x53b02 */ tick(s,UINT32_C(0x27706),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2770b),32);s->ip=target;return; }
case UINT32_C(0x2770b): { /* jmp 0x2777a */ tick(s,UINT32_C(0x2770b),2); s->ip=UINT32_C(0x2777a);return; }
case UINT32_C(0x2770d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2770d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2770f): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x2770f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27711): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x27711),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27713): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x27713),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27716): { /* jne 0x27724 */ tick(s,UINT32_C(0x27716),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27724);return;} }
case UINT32_C(0x27718): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27718),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2771d): { /* call 0x53b02 */ tick(s,UINT32_C(0x2771d),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27722),32);s->ip=target;return; }
case UINT32_C(0x27722): { /* jmp 0x2777a */ tick(s,UINT32_C(0x27722),2); s->ip=UINT32_C(0x2777a);return; }
case UINT32_C(0x27724): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27724),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27727): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27727),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2772a): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2772a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2772c): { /* or ch, 0x10 */ tick(s,UINT32_C(0x2772c),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2772f): { /* inc edi */ tick(s,UINT32_C(0x2772f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x27730): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x27730),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x27733): { /* inc eax */ tick(s,UINT32_C(0x27733),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27734): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x27734),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x27737): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x27737),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27739): { /* jmp 0x2777a */ tick(s,UINT32_C(0x27739),2); s->ip=UINT32_C(0x2777a);return; }
case UINT32_C(0x2773b): { /* xor eax, eax */ tick(s,UINT32_C(0x2773b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2773d): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2773d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27742): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27742),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27749): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x27749),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x2774c): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2774c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27752): { /* shl ecx, 2 */ tick(s,UINT32_C(0x27752),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x27755): { /* add edx, ecx */ tick(s,UINT32_C(0x27755),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27757): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27757),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2775a): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x2775a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2775d): { /* inc ecx */ tick(s,UINT32_C(0x2775d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2775e): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x2775e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x27761): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27761),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27764): { /* mov edi, dword ptr [ecx] */ tick(s,UINT32_C(0x27764),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x27766): { /* add edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x27766),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x27769): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x27769),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2776b): { /* mov byte ptr [edi], cl */ tick(s,UINT32_C(0x2776b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2776d): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2776d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27770): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27770),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27773): { /* jb 0x2777a */ tick(s,UINT32_C(0x27773),2); if((s->flags&CF)){s->ip=UINT32_C(0x2777a);return;} }
case UINT32_C(0x27775): { /* call 0x32154 */ tick(s,UINT32_C(0x27775),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2777a),32);s->ip=target;return; }
case UINT32_C(0x2777a): { /* dec esi */ tick(s,UINT32_C(0x2777a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2777b): { /* inc ebx */ tick(s,UINT32_C(0x2777b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2777c): { /* test esi, esi */ tick(s,UINT32_C(0x2777c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2777e): { /* ja 0x276da */ tick(s,UINT32_C(0x2777e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x276da);return;} }
case UINT32_C(0x27784): { /* mov esp, ebp */ tick(s,UINT32_C(0x27784),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27786): { /* pop ebp */ tick(s,UINT32_C(0x27786),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27787): { /* pop edi */ tick(s,UINT32_C(0x27787),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27788): { /* pop esi */ tick(s,UINT32_C(0x27788),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27789): { /* pop ecx */ tick(s,UINT32_C(0x27789),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2778a): { /* pop ebx */ tick(s,UINT32_C(0x2778a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2778b): { /* ret  */ tick(s,UINT32_C(0x2778b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2778c): { /* push ecx */ tick(s,UINT32_C(0x2778c),1); push(s,s->r[1],32); }
case UINT32_C(0x2778d): { /* push esi */ tick(s,UINT32_C(0x2778d),1); push(s,s->r[6],32); }
case UINT32_C(0x2778e): { /* push edi */ tick(s,UINT32_C(0x2778e),1); push(s,s->r[7],32); }
case UINT32_C(0x2778f): { /* push ebp */ tick(s,UINT32_C(0x2778f),1); push(s,s->r[5],32); }
case UINT32_C(0x27790): { /* mov ebp, esp */ tick(s,UINT32_C(0x27790),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27792): { /* sub esp, 4 */ tick(s,UINT32_C(0x27792),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27795): { /* mov ecx, eax */ tick(s,UINT32_C(0x27795),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x27797): { /* mov eax, ebx */ tick(s,UINT32_C(0x27797),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27799): { /* xor ebx, ebx */ tick(s,UINT32_C(0x27799),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2779b): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x2779b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2779e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2779e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x277a0): { /* mov esi, edx */ tick(s,UINT32_C(0x277a0),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x277a2): { /* shr ebx, 1 */ tick(s,UINT32_C(0x277a2),2); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x277a4): { /* shl eax, 3 */ tick(s,UINT32_C(0x277a4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x277a7): { /* shl ebx, 3 */ tick(s,UINT32_C(0x277a7),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x3),32);s->r[3]=(v); }
case UINT32_C(0x277aa): { /* lea edi, [edx + eax] */ tick(s,UINT32_C(0x277aa),3); s->r[7]=((UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))); }
case UINT32_C(0x277ad): { /* add ebx, edx */ tick(s,UINT32_C(0x277ad),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x277af): { /* cmp ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x277af),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x277b2): { /* jne 0x277bd */ tick(s,UINT32_C(0x277b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x277bd);return;} }
case UINT32_C(0x277b4): { /* xor eax, eax */ tick(s,UINT32_C(0x277b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x277b6): { /* mov esp, ebp */ tick(s,UINT32_C(0x277b6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x277b8): { /* pop ebp */ tick(s,UINT32_C(0x277b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x277b9): { /* pop edi */ tick(s,UINT32_C(0x277b9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x277ba): { /* pop esi */ tick(s,UINT32_C(0x277ba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x277bb): { /* pop ecx */ tick(s,UINT32_C(0x277bb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x277bc): { /* ret  */ tick(s,UINT32_C(0x277bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x277bd): { /* mov eax, ecx */ tick(s,UINT32_C(0x277bd),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x277bf): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x277bf),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x277c1): { /* call 0x53c60 */ tick(s,UINT32_C(0x277c1),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x277c6),32);s->ip=target;return; }
case UINT32_C(0x277c6): { /* test eax, eax */ tick(s,UINT32_C(0x277c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x277c8): { /* jge 0x277ce */ tick(s,UINT32_C(0x277c8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x277ce);return;} }
case UINT32_C(0x277ca): { /* mov edi, ebx */ tick(s,UINT32_C(0x277ca),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x277cc): { /* jmp 0x277d9 */ tick(s,UINT32_C(0x277cc),2); s->ip=UINT32_C(0x277d9);return; }
case UINT32_C(0x277ce): { /* jle 0x277d4 */ tick(s,UINT32_C(0x277ce),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x277d4);return;} }
case UINT32_C(0x277d0): { /* mov esi, ebx */ tick(s,UINT32_C(0x277d0),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x277d2): { /* jmp 0x277d9 */ tick(s,UINT32_C(0x277d2),2); s->ip=UINT32_C(0x277d9);return; }
case UINT32_C(0x277d4): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x277d4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x277d7): { /* jmp 0x277f9 */ tick(s,UINT32_C(0x277d7),2); s->ip=UINT32_C(0x277f9);return; }
case UINT32_C(0x277d9): { /* mov edx, edi */ tick(s,UINT32_C(0x277d9),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x277db): { /* sub edx, esi */ tick(s,UINT32_C(0x277db),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x277dd): { /* sar edx, 3 */ tick(s,UINT32_C(0x277dd),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x277e0): { /* mov eax, edx */ tick(s,UINT32_C(0x277e0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x277e2): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x277e2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x277e5): { /* sub eax, edx */ tick(s,UINT32_C(0x277e5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x277e7): { /* sar eax, 1 */ tick(s,UINT32_C(0x277e7),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x277e9): { /* shl eax, 3 */ tick(s,UINT32_C(0x277e9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x277ec): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x277ec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x277ef): { /* lea ebx, [esi + eax] */ tick(s,UINT32_C(0x277ef),3); s->r[3]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x277f2): { /* cmp ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x277f2),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x277f5): { /* jne 0x277bd */ tick(s,UINT32_C(0x277f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x277bd);return;} }
case UINT32_C(0x277f7): { /* xor eax, eax */ tick(s,UINT32_C(0x277f7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x277f9): { /* mov esp, ebp */ tick(s,UINT32_C(0x277f9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x277fb): { /* pop ebp */ tick(s,UINT32_C(0x277fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x277fc): { /* pop edi */ tick(s,UINT32_C(0x277fc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x277fd): { /* pop esi */ tick(s,UINT32_C(0x277fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x277fe): { /* pop ecx */ tick(s,UINT32_C(0x277fe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x277ff): { /* ret  */ tick(s,UINT32_C(0x277ff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27800): { /* push ebx */ tick(s,UINT32_C(0x27800),1); push(s,s->r[3],32); }
case UINT32_C(0x27801): { /* push ecx */ tick(s,UINT32_C(0x27801),1); push(s,s->r[1],32); }
case UINT32_C(0x27802): { /* push edx */ tick(s,UINT32_C(0x27802),1); push(s,s->r[2],32); }
case UINT32_C(0x27803): { /* push ebp */ tick(s,UINT32_C(0x27803),1); push(s,s->r[5],32); }
case UINT32_C(0x27804): { /* mov ebp, esp */ tick(s,UINT32_C(0x27804),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27806): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x27806),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27809): { /* mov edx, eax */ tick(s,UINT32_C(0x27809),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2780b): { /* xor eax, eax */ tick(s,UINT32_C(0x2780b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2780d): { /* lea ebx, [edx + eax] */ tick(s,UINT32_C(0x2780d),3); s->r[3]=((UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))); }
case UINT32_C(0x27810): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x27810),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27812): { /* cmp cl, 0x41 */ tick(s,UINT32_C(0x27812),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x27815): { /* jl 0x27827 */ tick(s,UINT32_C(0x27815),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x27827);return;} }
case UINT32_C(0x27817): { /* cmp cl, 0x5a */ tick(s,UINT32_C(0x27817),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2781a): { /* jg 0x27827 */ tick(s,UINT32_C(0x2781a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x27827);return;} }
case UINT32_C(0x2781c): { /* mov ebx, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x2781c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x2781f): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x2781f),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x27822): { /* add ebx, 0x20 */ tick(s,UINT32_C(0x27822),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x27825): { /* jmp 0x2782e */ tick(s,UINT32_C(0x27825),2); s->ip=UINT32_C(0x2782e);return; }
case UINT32_C(0x27827): { /* mov ebx, dword ptr [edx + eax - 3] */ tick(s,UINT32_C(0x27827),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x2782b): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x2782b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x2782e): { /* inc eax */ tick(s,UINT32_C(0x2782e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2782f): { /* mov byte ptr [eax + ebp - 0x15], bl */ tick(s,UINT32_C(0x2782f),4); wr(s,(sb(s,3)+(UINT32_C(0xffffffeb) + s->r[0] + (s->r[5] * 1u))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27833): { /* cmp eax, 3 */ tick(s,UINT32_C(0x27833),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x27836): { /* jl 0x2780d */ tick(s,UINT32_C(0x27836),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2780d);return;} }
case UINT32_C(0x27838): { /* mov edx, 0x69e20 */ tick(s,UINT32_C(0x27838),5); s->r[2]=(UINT32_C(0x69e20)); }
case UINT32_C(0x2783d): { /* xor al, al */ tick(s,UINT32_C(0x2783d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2783f): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x2783f),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x27844): { /* mov byte ptr [ebp - 0x11], al */ tick(s,UINT32_C(0x27844),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffef) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27847): { /* lea eax, [ebp - 0x14] */ tick(s,UINT32_C(0x27847),3); s->r[0]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x2784a): { /* call 0x2778c */ tick(s,UINT32_C(0x2784a),5); uint32_t target=UINT32_C(0x2778c);push(s,UINT32_C(0x2784f),32);s->ip=target;return; }
case UINT32_C(0x2784f): { /* test eax, eax */ tick(s,UINT32_C(0x2784f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x27851): { /* jne 0x2785a */ tick(s,UINT32_C(0x27851),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2785a);return;} }
case UINT32_C(0x27853): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x27853),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x27858): { /* jmp 0x27860 */ tick(s,UINT32_C(0x27858),2); s->ip=UINT32_C(0x27860);return; }
case UINT32_C(0x2785a): { /* mov eax, dword ptr [eax - 3] */ tick(s,UINT32_C(0x2785a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[0])),32)); }
case UINT32_C(0x2785d): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2785d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x27860): { /* mov esp, ebp */ tick(s,UINT32_C(0x27860),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27862): { /* pop ebp */ tick(s,UINT32_C(0x27862),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27863): { /* pop edx */ tick(s,UINT32_C(0x27863),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27864): { /* pop ecx */ tick(s,UINT32_C(0x27864),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27865): { /* pop ebx */ tick(s,UINT32_C(0x27865),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27866): { /* ret  */ tick(s,UINT32_C(0x27866),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27868): { /* push ebx */ tick(s,UINT32_C(0x27868),1); push(s,s->r[3],32); }
case UINT32_C(0x27869): { /* push ecx */ tick(s,UINT32_C(0x27869),1); push(s,s->r[1],32); }
case UINT32_C(0x2786a): { /* push edx */ tick(s,UINT32_C(0x2786a),1); push(s,s->r[2],32); }
case UINT32_C(0x2786b): { /* push esi */ tick(s,UINT32_C(0x2786b),1); push(s,s->r[6],32); }
case UINT32_C(0x2786c): { /* push edi */ tick(s,UINT32_C(0x2786c),1); push(s,s->r[7],32); }
case UINT32_C(0x2786d): { /* push ebp */ tick(s,UINT32_C(0x2786d),1); push(s,s->r[5],32); }
case UINT32_C(0x2786e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2786e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27870): { /* sub esp, 4 */ tick(s,UINT32_C(0x27870),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27873): { /* mov ebx, eax */ tick(s,UINT32_C(0x27873),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x27875): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x27875),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2787c): { /* jne 0x278d5 */ tick(s,UINT32_C(0x2787c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x278d5);return;} }
case UINT32_C(0x2787e): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2787e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27884): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27884),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27888): { /* jne 0x27895 */ tick(s,UINT32_C(0x27888),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27895);return;} }
case UINT32_C(0x2788a): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x2788a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2788d): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2788d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27890): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27890),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27893): { /* ja 0x278a7 */ tick(s,UINT32_C(0x27893),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x278a7);return;} }
case UINT32_C(0x27895): { /* mov eax, 0xffffff84 */ tick(s,UINT32_C(0x27895),5); s->r[0]=(UINT32_C(0xffffff84)); }
case UINT32_C(0x2789a): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2789a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x278a0): { /* call 0x53b02 */ tick(s,UINT32_C(0x278a0),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x278a5),32);s->ip=target;return; }
case UINT32_C(0x278a5): { /* jmp 0x27910 */ tick(s,UINT32_C(0x278a5),2); s->ip=UINT32_C(0x27910);return; }
case UINT32_C(0x278a7): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x278a7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x278a9): { /* mov byte ptr [eax], 0x84 */ tick(s,UINT32_C(0x278a9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x84),8); }
case UINT32_C(0x278ac): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x278ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x278ae): { /* cmp al, 0xa */ tick(s,UINT32_C(0x278ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x278b0): { /* jne 0x278be */ tick(s,UINT32_C(0x278b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x278be);return;} }
case UINT32_C(0x278b2): { /* mov eax, 0xa */ tick(s,UINT32_C(0x278b2),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x278b7): { /* call 0x53b02 */ tick(s,UINT32_C(0x278b7),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x278bc),32);s->ip=target;return; }
case UINT32_C(0x278bc): { /* jmp 0x27910 */ tick(s,UINT32_C(0x278bc),2); s->ip=UINT32_C(0x27910);return; }
case UINT32_C(0x278be): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x278be),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x278c1): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x278c1),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x278c4): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x278c4),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x278c6): { /* or ch, 0x10 */ tick(s,UINT32_C(0x278c6),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x278c9): { /* inc esi */ tick(s,UINT32_C(0x278c9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x278ca): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x278ca),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x278cd): { /* inc edi */ tick(s,UINT32_C(0x278cd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x278ce): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x278ce),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x278d1): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x278d1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x278d3): { /* jmp 0x27910 */ tick(s,UINT32_C(0x278d3),2); s->ip=UINT32_C(0x27910);return; }
case UINT32_C(0x278d5): { /* xor eax, eax */ tick(s,UINT32_C(0x278d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x278d7): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x278d7),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x278dc): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x278dc),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x278e3): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x278e3),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x278e6): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x278e6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x278ec): { /* shl ecx, 2 */ tick(s,UINT32_C(0x278ec),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x278ef): { /* add edx, ecx */ tick(s,UINT32_C(0x278ef),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x278f1): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x278f1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x278f4): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x278f4),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x278f7): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x278f7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x278fa): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x278fa),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x278fd): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x278fd),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x278ff): { /* mov byte ptr [ecx + esi], 0x84 */ tick(s,UINT32_C(0x278ff),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),UINT32_C(0x84),8); }
case UINT32_C(0x27903): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27903),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27906): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27906),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27909): { /* jb 0x27910 */ tick(s,UINT32_C(0x27909),2); if((s->flags&CF)){s->ip=UINT32_C(0x27910);return;} }
case UINT32_C(0x2790b): { /* call 0x32154 */ tick(s,UINT32_C(0x2790b),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27910),32);s->ip=target;return; }
case UINT32_C(0x27910): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x27910),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27917): { /* jne 0x2797b */ tick(s,UINT32_C(0x27917),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2797b);return;} }
case UINT32_C(0x27919): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27919),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2791f): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2791f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27923): { /* jne 0x27930 */ tick(s,UINT32_C(0x27923),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27930);return;} }
case UINT32_C(0x27925): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27925),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27928): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27928),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2792b): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2792b),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2792e): { /* ja 0x27946 */ tick(s,UINT32_C(0x2792e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27946);return;} }
case UINT32_C(0x27930): { /* movsx eax, bl */ tick(s,UINT32_C(0x27930),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27933): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27933),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27939): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x27939),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2793c): { /* call 0x53b02 */ tick(s,UINT32_C(0x2793c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27941),32);s->ip=target;return; }
case UINT32_C(0x27941): { /* jmp 0x279c1 */ tick(s,UINT32_C(0x27941),5); s->ip=UINT32_C(0x279c1);return; }
case UINT32_C(0x27946): { /* movsx eax, bl */ tick(s,UINT32_C(0x27946),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27949): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x27949),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2794c): { /* mov cl, al */ tick(s,UINT32_C(0x2794c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2794e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2794e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27950): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x27950),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27952): { /* mov al, cl */ tick(s,UINT32_C(0x27952),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27954): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27954),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27956): { /* jne 0x27964 */ tick(s,UINT32_C(0x27956),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27964);return;} }
case UINT32_C(0x27958): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27958),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2795d): { /* call 0x53b02 */ tick(s,UINT32_C(0x2795d),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27962),32);s->ip=target;return; }
case UINT32_C(0x27962): { /* jmp 0x279c1 */ tick(s,UINT32_C(0x27962),2); s->ip=UINT32_C(0x279c1);return; }
case UINT32_C(0x27964): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27964),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27967): { /* or cl, 0x10 */ tick(s,UINT32_C(0x27967),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2796a): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2796a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2796d): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x2796d),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27970): { /* inc eax */ tick(s,UINT32_C(0x27970),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27971): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x27971),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27973): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27973),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27976): { /* inc ecx */ tick(s,UINT32_C(0x27976),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x27977): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x27977),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x27979): { /* jmp 0x279c1 */ tick(s,UINT32_C(0x27979),2); s->ip=UINT32_C(0x279c1);return; }
case UINT32_C(0x2797b): { /* movsx eax, bl */ tick(s,UINT32_C(0x2797b),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2797e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x2797e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x27981): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x27981),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27984): { /* xor eax, eax */ tick(s,UINT32_C(0x27984),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27986): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27986),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2798b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2798b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27992): { /* add edx, eax */ tick(s,UINT32_C(0x27992),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27994): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27994),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2799a): { /* shl edx, 2 */ tick(s,UINT32_C(0x2799a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2799d): { /* add edx, ecx */ tick(s,UINT32_C(0x2799d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2799f): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2799f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x279a2): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x279a2),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x279a5): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x279a5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x279a8): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x279a8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x279ab): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x279ab),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x279ad): { /* add esi, ecx */ tick(s,UINT32_C(0x279ad),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x279af): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x279af),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x279b2): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x279b2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x279b4): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x279b4),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x279b7): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x279b7),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x279ba): { /* jb 0x279c1 */ tick(s,UINT32_C(0x279ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x279c1);return;} }
case UINT32_C(0x279bc): { /* call 0x32154 */ tick(s,UINT32_C(0x279bc),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x279c1),32);s->ip=target;return; }
case UINT32_C(0x279c1): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x279c1),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x279c7): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x279c7),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x279ca): { /* jne 0x27a2e */ tick(s,UINT32_C(0x279ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27a2e);return;} }
case UINT32_C(0x279cc): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x279cc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x279d2): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x279d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x279d6): { /* jne 0x279e3 */ tick(s,UINT32_C(0x279d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x279e3);return;} }
case UINT32_C(0x279d8): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x279d8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x279db): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x279db),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x279de): { /* cmp eax, 1 */ tick(s,UINT32_C(0x279de),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x279e1): { /* ja 0x279f9 */ tick(s,UINT32_C(0x279e1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x279f9);return;} }
case UINT32_C(0x279e3): { /* movsx eax, bl */ tick(s,UINT32_C(0x279e3),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x279e6): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x279e6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x279ec): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x279ec),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x279ef): { /* call 0x53b02 */ tick(s,UINT32_C(0x279ef),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x279f4),32);s->ip=target;return; }
case UINT32_C(0x279f4): { /* jmp 0x27a71 */ tick(s,UINT32_C(0x279f4),5); s->ip=UINT32_C(0x27a71);return; }
case UINT32_C(0x279f9): { /* movsx eax, bl */ tick(s,UINT32_C(0x279f9),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x279fc): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x279fc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x279ff): { /* mov cl, al */ tick(s,UINT32_C(0x279ff),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27a01): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27a01),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27a03): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x27a03),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27a05): { /* mov al, cl */ tick(s,UINT32_C(0x27a05),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27a07): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27a07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27a09): { /* jne 0x27a17 */ tick(s,UINT32_C(0x27a09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27a17);return;} }
case UINT32_C(0x27a0b): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27a0b),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27a10): { /* call 0x53b02 */ tick(s,UINT32_C(0x27a10),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27a15),32);s->ip=target;return; }
case UINT32_C(0x27a15): { /* jmp 0x27a71 */ tick(s,UINT32_C(0x27a15),2); s->ip=UINT32_C(0x27a71);return; }
case UINT32_C(0x27a17): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27a17),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27a1a): { /* or ah, 0x10 */ tick(s,UINT32_C(0x27a1a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27a1d): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x27a1d),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27a1f): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x27a1f),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x27a22): { /* inc ecx */ tick(s,UINT32_C(0x27a22),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x27a23): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27a23),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27a26): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x27a26),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x27a28): { /* inc eax */ tick(s,UINT32_C(0x27a28),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27a29): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27a29),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27a2c): { /* jmp 0x27a71 */ tick(s,UINT32_C(0x27a2c),2); s->ip=UINT32_C(0x27a71);return; }
case UINT32_C(0x27a2e): { /* movsx eax, bl */ tick(s,UINT32_C(0x27a2e),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27a31): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x27a31),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x27a34): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x27a34),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27a37): { /* xor eax, eax */ tick(s,UINT32_C(0x27a37),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27a39): { /* mov al, ch */ tick(s,UINT32_C(0x27a39),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27a3b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27a3b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27a42): { /* add edx, eax */ tick(s,UINT32_C(0x27a42),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27a44): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27a44),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27a4a): { /* shl edx, 2 */ tick(s,UINT32_C(0x27a4a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27a4d): { /* add edx, ecx */ tick(s,UINT32_C(0x27a4d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27a4f): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27a4f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27a52): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x27a52),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x27a55): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27a55),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27a58): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27a58),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27a5b): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x27a5b),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27a5d): { /* add esi, ecx */ tick(s,UINT32_C(0x27a5d),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27a5f): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x27a5f),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27a62): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x27a62),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27a64): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27a64),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27a67): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27a67),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27a6a): { /* jb 0x27a71 */ tick(s,UINT32_C(0x27a6a),2); if((s->flags&CF)){s->ip=UINT32_C(0x27a71);return;} }
case UINT32_C(0x27a6c): { /* call 0x32154 */ tick(s,UINT32_C(0x27a6c),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27a71),32);s->ip=target;return; }
case UINT32_C(0x27a71): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27a71),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27a77): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x27a77),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27a7a): { /* jne 0x27ade */ tick(s,UINT32_C(0x27a7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27ade);return;} }
case UINT32_C(0x27a7c): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27a7c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27a82): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27a82),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27a86): { /* jne 0x27a93 */ tick(s,UINT32_C(0x27a86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27a93);return;} }
case UINT32_C(0x27a88): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27a88),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27a8b): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27a8b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27a8e): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27a8e),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27a91): { /* ja 0x27aa9 */ tick(s,UINT32_C(0x27a91),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27aa9);return;} }
case UINT32_C(0x27a93): { /* movsx eax, bl */ tick(s,UINT32_C(0x27a93),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27a96): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27a96),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27a9c): { /* sar eax, 8 */ tick(s,UINT32_C(0x27a9c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x27a9f): { /* call 0x53b02 */ tick(s,UINT32_C(0x27a9f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27aa4),32);s->ip=target;return; }
case UINT32_C(0x27aa4): { /* jmp 0x27b22 */ tick(s,UINT32_C(0x27aa4),5); s->ip=UINT32_C(0x27b22);return; }
case UINT32_C(0x27aa9): { /* movsx eax, bl */ tick(s,UINT32_C(0x27aa9),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27aac): { /* sar eax, 8 */ tick(s,UINT32_C(0x27aac),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x27aaf): { /* mov cl, al */ tick(s,UINT32_C(0x27aaf),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27ab1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27ab1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27ab3): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x27ab3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27ab5): { /* mov al, cl */ tick(s,UINT32_C(0x27ab5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27ab7): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27ab7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27ab9): { /* jne 0x27ac7 */ tick(s,UINT32_C(0x27ab9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27ac7);return;} }
case UINT32_C(0x27abb): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27abb),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27ac0): { /* call 0x53b02 */ tick(s,UINT32_C(0x27ac0),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27ac5),32);s->ip=target;return; }
case UINT32_C(0x27ac5): { /* jmp 0x27b22 */ tick(s,UINT32_C(0x27ac5),2); s->ip=UINT32_C(0x27b22);return; }
case UINT32_C(0x27ac7): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27ac7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27aca): { /* or ch, 0x10 */ tick(s,UINT32_C(0x27aca),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27acd): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27acd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27ad0): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x27ad0),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x27ad3): { /* inc eax */ tick(s,UINT32_C(0x27ad3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27ad4): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x27ad4),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27ad6): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27ad6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27ad9): { /* inc ecx */ tick(s,UINT32_C(0x27ad9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x27ada): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x27ada),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x27adc): { /* jmp 0x27b22 */ tick(s,UINT32_C(0x27adc),2); s->ip=UINT32_C(0x27b22);return; }
case UINT32_C(0x27ade): { /* movsx eax, bl */ tick(s,UINT32_C(0x27ade),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27ae1): { /* sar eax, 8 */ tick(s,UINT32_C(0x27ae1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x27ae4): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x27ae4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27ae7): { /* xor eax, eax */ tick(s,UINT32_C(0x27ae7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27ae9): { /* mov al, dl */ tick(s,UINT32_C(0x27ae9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27aeb): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27aeb),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27af2): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x27af2),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x27af5): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27af5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27afb): { /* shl ecx, 2 */ tick(s,UINT32_C(0x27afb),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x27afe): { /* add edx, ecx */ tick(s,UINT32_C(0x27afe),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27b00): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27b00),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27b03): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x27b03),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x27b06): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27b06),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27b09): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27b09),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27b0c): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x27b0c),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27b0e): { /* add esi, ecx */ tick(s,UINT32_C(0x27b0e),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27b10): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x27b10),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27b13): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x27b13),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27b15): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27b15),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27b18): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27b18),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27b1b): { /* jb 0x27b22 */ tick(s,UINT32_C(0x27b1b),2); if((s->flags&CF)){s->ip=UINT32_C(0x27b22);return;} }
case UINT32_C(0x27b1d): { /* call 0x32154 */ tick(s,UINT32_C(0x27b1d),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27b22),32);s->ip=target;return; }
case UINT32_C(0x27b22): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x27b22),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27b29): { /* jne 0x27b7e */ tick(s,UINT32_C(0x27b29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27b7e);return;} }
case UINT32_C(0x27b2b): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27b2b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27b31): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27b31),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27b35): { /* jne 0x27b42 */ tick(s,UINT32_C(0x27b35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27b42);return;} }
case UINT32_C(0x27b37): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27b37),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27b3a): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27b3a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27b3d): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27b3d),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27b40): { /* ja 0x27b52 */ tick(s,UINT32_C(0x27b40),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27b52);return;} }
case UINT32_C(0x27b42): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27b42),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27b48): { /* movsx eax, bl */ tick(s,UINT32_C(0x27b48),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27b4b): { /* call 0x53b02 */ tick(s,UINT32_C(0x27b4b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27b50),32);s->ip=target;return; }
case UINT32_C(0x27b50): { /* jmp 0x27bb7 */ tick(s,UINT32_C(0x27b50),2); s->ip=UINT32_C(0x27bb7);return; }
case UINT32_C(0x27b52): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27b52),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27b54): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x27b54),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27b56): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x27b56),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27b59): { /* jne 0x27b67 */ tick(s,UINT32_C(0x27b59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27b67);return;} }
case UINT32_C(0x27b5b): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27b5b),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27b60): { /* call 0x53b02 */ tick(s,UINT32_C(0x27b60),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27b65),32);s->ip=target;return; }
case UINT32_C(0x27b65): { /* jmp 0x27bb7 */ tick(s,UINT32_C(0x27b65),2); s->ip=UINT32_C(0x27bb7);return; }
case UINT32_C(0x27b67): { /* mov bl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27b67),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27b6a): { /* or bl, 0x10 */ tick(s,UINT32_C(0x27b6a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27b6d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27b6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27b70): { /* mov byte ptr [edx + 0xd], bl */ tick(s,UINT32_C(0x27b70),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27b73): { /* inc eax */ tick(s,UINT32_C(0x27b73),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27b74): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x27b74),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27b76): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27b76),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27b79): { /* inc ebx */ tick(s,UINT32_C(0x27b79),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27b7a): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x27b7a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x27b7c): { /* jmp 0x27bb7 */ tick(s,UINT32_C(0x27b7c),2); s->ip=UINT32_C(0x27bb7);return; }
case UINT32_C(0x27b7e): { /* xor eax, eax */ tick(s,UINT32_C(0x27b7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27b80): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27b80),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27b85): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27b85),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27b8c): { /* add edx, eax */ tick(s,UINT32_C(0x27b8c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27b8e): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27b8e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27b94): { /* shl edx, 2 */ tick(s,UINT32_C(0x27b94),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27b97): { /* add edx, ecx */ tick(s,UINT32_C(0x27b97),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27b99): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27b99),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27b9c): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x27b9c),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x27b9f): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27b9f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27ba2): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27ba2),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27ba5): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x27ba5),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27ba7): { /* mov byte ptr [ecx + esi], bl */ tick(s,UINT32_C(0x27ba7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27baa): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27baa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27bad): { /* cmp ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27bad),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27bb0): { /* jb 0x27bb7 */ tick(s,UINT32_C(0x27bb0),2); if((s->flags&CF)){s->ip=UINT32_C(0x27bb7);return;} }
case UINT32_C(0x27bb2): { /* call 0x32154 */ tick(s,UINT32_C(0x27bb2),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27bb7),32);s->ip=target;return; }
case UINT32_C(0x27bb7): { /* mov esp, ebp */ tick(s,UINT32_C(0x27bb7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27bb9): { /* pop ebp */ tick(s,UINT32_C(0x27bb9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27bba): { /* pop edi */ tick(s,UINT32_C(0x27bba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27bbb): { /* pop esi */ tick(s,UINT32_C(0x27bbb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27bbc): { /* pop edx */ tick(s,UINT32_C(0x27bbc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27bbd): { /* pop ecx */ tick(s,UINT32_C(0x27bbd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27bbe): { /* pop ebx */ tick(s,UINT32_C(0x27bbe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27bbf): { /* ret  */ tick(s,UINT32_C(0x27bbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27bc0): { /* push ebx */ tick(s,UINT32_C(0x27bc0),1); push(s,s->r[3],32); }
case UINT32_C(0x27bc1): { /* push ecx */ tick(s,UINT32_C(0x27bc1),1); push(s,s->r[1],32); }
case UINT32_C(0x27bc2): { /* push edx */ tick(s,UINT32_C(0x27bc2),1); push(s,s->r[2],32); }
case UINT32_C(0x27bc3): { /* push esi */ tick(s,UINT32_C(0x27bc3),1); push(s,s->r[6],32); }
case UINT32_C(0x27bc4): { /* push edi */ tick(s,UINT32_C(0x27bc4),1); push(s,s->r[7],32); }
case UINT32_C(0x27bc5): { /* push ebp */ tick(s,UINT32_C(0x27bc5),1); push(s,s->r[5],32); }
case UINT32_C(0x27bc6): { /* mov ebp, esp */ tick(s,UINT32_C(0x27bc6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x27bc8): { /* sub esp, 4 */ tick(s,UINT32_C(0x27bc8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x27bcb): { /* mov ebx, eax */ tick(s,UINT32_C(0x27bcb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x27bcd): { /* and eax, 0x7f */ tick(s,UINT32_C(0x27bcd),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27bd0): { /* cmp eax, ebx */ tick(s,UINT32_C(0x27bd0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x27bd2): { /* jne 0x27cd5 */ tick(s,UINT32_C(0x27bd2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27cd5);return;} }
case UINT32_C(0x27bd8): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x27bd8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27bdf): { /* jne 0x27c39 */ tick(s,UINT32_C(0x27bdf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27c39);return;} }
case UINT32_C(0x27be1): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27be1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27be6): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x27be6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27bea): { /* jne 0x27bf9 */ tick(s,UINT32_C(0x27bea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27bf9);return;} }
case UINT32_C(0x27bec): { /* mov edx, eax */ tick(s,UINT32_C(0x27bec),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27bee): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x27bee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x27bf1): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27bf1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27bf4): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27bf4),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27bf7): { /* ja 0x27c0c */ tick(s,UINT32_C(0x27bf7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27c0c);return;} }
case UINT32_C(0x27bf9): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27bf9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27bff): { /* movsx eax, bl */ tick(s,UINT32_C(0x27bff),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27c02): { /* call 0x53b02 */ tick(s,UINT32_C(0x27c02),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27c07),32);s->ip=target;return; }
case UINT32_C(0x27c07): { /* jmp 0x2825f */ tick(s,UINT32_C(0x27c07),5); s->ip=UINT32_C(0x2825f);return; }
case UINT32_C(0x27c0c): { /* mov eax, edx */ tick(s,UINT32_C(0x27c0c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x27c0e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x27c0e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x27c10): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x27c10),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27c12): { /* mov al, bl */ tick(s,UINT32_C(0x27c12),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27c14): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27c14),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27c16): { /* jne 0x27c27 */ tick(s,UINT32_C(0x27c16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27c27);return;} }
case UINT32_C(0x27c18): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27c18),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27c1d): { /* call 0x53b02 */ tick(s,UINT32_C(0x27c1d),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27c22),32);s->ip=target;return; }
case UINT32_C(0x27c22): { /* jmp 0x2825f */ tick(s,UINT32_C(0x27c22),5); s->ip=UINT32_C(0x2825f);return; }
case UINT32_C(0x27c27): { /* mov eax, edx */ tick(s,UINT32_C(0x27c27),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x27c29): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x27c29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x27c2d): { /* mov edx, eax */ tick(s,UINT32_C(0x27c2d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x27c2f): { /* inc dword ptr [edx + 4] */ tick(s,UINT32_C(0x27c2f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x27c32): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x27c32),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x27c34): { /* jmp 0x2825f */ tick(s,UINT32_C(0x27c34),5); s->ip=UINT32_C(0x2825f);return; }
case UINT32_C(0x27c39): { /* xor eax, eax */ tick(s,UINT32_C(0x27c39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27c3b): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27c3b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27c40): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27c40),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27c47): { /* add edx, eax */ tick(s,UINT32_C(0x27c47),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27c49): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27c49),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27c4e): { /* shl edx, 2 */ tick(s,UINT32_C(0x27c4e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27c51): { /* xor ecx, ecx */ tick(s,UINT32_C(0x27c51),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x27c53): { /* add eax, edx */ tick(s,UINT32_C(0x27c53),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27c55): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27c55),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27c5b): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x27c5b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x27c5e): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x27c5e),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x27c65): { /* lea edi, [esi + 1] */ tick(s,UINT32_C(0x27c65),3); s->r[7]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x27c68): { /* add ecx, edx */ tick(s,UINT32_C(0x27c68),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x27c6a): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27c6a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27c70): { /* shl ecx, 2 */ tick(s,UINT32_C(0x27c70),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x27c73): { /* mov dword ptr [eax + 4], edi */ tick(s,UINT32_C(0x27c73),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[7],32); }
case UINT32_C(0x27c76): { /* mov eax, dword ptr [ecx + edx + 0x10] */ tick(s,UINT32_C(0x27c76),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x27c7a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x27c7a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x27c7c): { /* mov byte ptr [esi + eax], bl */ tick(s,UINT32_C(0x27c7c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27c7f): { /* xor eax, eax */ tick(s,UINT32_C(0x27c7f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27c81): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27c81),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27c86): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27c86),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27c8d): { /* add edx, eax */ tick(s,UINT32_C(0x27c8d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27c8f): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27c8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27c94): { /* shl edx, 2 */ tick(s,UINT32_C(0x27c94),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27c97): { /* lea ebx, [eax + edx] */ tick(s,UINT32_C(0x27c97),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x27c9a): { /* xor eax, eax */ tick(s,UINT32_C(0x27c9a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27c9c): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27c9c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27ca1): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27ca1),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27ca8): { /* add edx, eax */ tick(s,UINT32_C(0x27ca8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27caa): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27caa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27caf): { /* shl edx, 2 */ tick(s,UINT32_C(0x27caf),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27cb2): { /* add edx, eax */ tick(s,UINT32_C(0x27cb2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27cb4): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x27cb4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x27cb7): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27cb7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27cba): { /* jb 0x2825f */ tick(s,UINT32_C(0x27cba),6); if((s->flags&CF)){s->ip=UINT32_C(0x2825f);return;} }
case UINT32_C(0x27cc0): { /* xor eax, eax */ tick(s,UINT32_C(0x27cc0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27cc2): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27cc2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27cc7): { /* call 0x32154 */ tick(s,UINT32_C(0x27cc7),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27ccc),32);s->ip=target;return; }
case UINT32_C(0x27ccc): { /* mov esp, ebp */ tick(s,UINT32_C(0x27ccc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27cce): { /* pop ebp */ tick(s,UINT32_C(0x27cce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27ccf): { /* pop edi */ tick(s,UINT32_C(0x27ccf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27cd0): { /* pop esi */ tick(s,UINT32_C(0x27cd0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27cd1): { /* pop edx */ tick(s,UINT32_C(0x27cd1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27cd2): { /* pop ecx */ tick(s,UINT32_C(0x27cd2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27cd3): { /* pop ebx */ tick(s,UINT32_C(0x27cd3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27cd4): { /* ret  */ tick(s,UINT32_C(0x27cd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27cd5): { /* test ebx, 0xff000000 */ tick(s,UINT32_C(0x27cd5),6); uint32_t a=s->r[3],b=UINT32_C(0xff000000),v=alu(s,4,a,b,32); }
case UINT32_C(0x27cdb): { /* je 0x27ced */ tick(s,UINT32_C(0x27cdb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x27ced);return;} }
case UINT32_C(0x27cdd): { /* mov eax, ebx */ tick(s,UINT32_C(0x27cdd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x27cdf): { /* call 0x27868 */ tick(s,UINT32_C(0x27cdf),5); uint32_t target=UINT32_C(0x27868);push(s,UINT32_C(0x27ce4),32);s->ip=target;return; }
case UINT32_C(0x27ce4): { /* mov esp, ebp */ tick(s,UINT32_C(0x27ce4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27ce6): { /* pop ebp */ tick(s,UINT32_C(0x27ce6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27ce7): { /* pop edi */ tick(s,UINT32_C(0x27ce7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27ce8): { /* pop esi */ tick(s,UINT32_C(0x27ce8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27ce9): { /* pop edx */ tick(s,UINT32_C(0x27ce9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27cea): { /* pop ecx */ tick(s,UINT32_C(0x27cea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27ceb): { /* pop ebx */ tick(s,UINT32_C(0x27ceb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27cec): { /* ret  */ tick(s,UINT32_C(0x27cec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27ced): { /* test ebx, 0xff0000 */ tick(s,UINT32_C(0x27ced),6); uint32_t a=s->r[3],b=UINT32_C(0xff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x27cf3): { /* je 0x27f82 */ tick(s,UINT32_C(0x27cf3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27f82);return;} }
case UINT32_C(0x27cf9): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27cf9),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27cff): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x27cff),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27d02): { /* jne 0x27d5a */ tick(s,UINT32_C(0x27d02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27d5a);return;} }
case UINT32_C(0x27d04): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27d04),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27d0a): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27d0a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27d0e): { /* jne 0x27d1b */ tick(s,UINT32_C(0x27d0e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27d1b);return;} }
case UINT32_C(0x27d10): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27d10),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27d13): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27d13),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27d16): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27d16),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27d19): { /* ja 0x27d2d */ tick(s,UINT32_C(0x27d19),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27d2d);return;} }
case UINT32_C(0x27d1b): { /* mov eax, 0xffffff83 */ tick(s,UINT32_C(0x27d1b),5); s->r[0]=(UINT32_C(0xffffff83)); }
case UINT32_C(0x27d20): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27d20),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27d26): { /* call 0x53b02 */ tick(s,UINT32_C(0x27d26),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27d2b),32);s->ip=target;return; }
case UINT32_C(0x27d2b): { /* jmp 0x27d91 */ tick(s,UINT32_C(0x27d2b),2); s->ip=UINT32_C(0x27d91);return; }
case UINT32_C(0x27d2d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27d2d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27d2f): { /* mov byte ptr [eax], 0x83 */ tick(s,UINT32_C(0x27d2f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x83),8); }
case UINT32_C(0x27d32): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x27d32),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27d34): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27d34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27d36): { /* jne 0x27d44 */ tick(s,UINT32_C(0x27d36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27d44);return;} }
case UINT32_C(0x27d38): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27d38),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27d3d): { /* call 0x53b02 */ tick(s,UINT32_C(0x27d3d),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27d42),32);s->ip=target;return; }
case UINT32_C(0x27d42): { /* jmp 0x27d91 */ tick(s,UINT32_C(0x27d42),2); s->ip=UINT32_C(0x27d91);return; }
case UINT32_C(0x27d44): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27d44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27d47): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27d47),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27d4a): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x27d4a),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27d4c): { /* or al, 0x10 */ tick(s,UINT32_C(0x27d4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27d4e): { /* inc esi */ tick(s,UINT32_C(0x27d4e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x27d4f): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x27d4f),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27d52): { /* inc edi */ tick(s,UINT32_C(0x27d52),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x27d53): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27d53),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27d56): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x27d56),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x27d58): { /* jmp 0x27d91 */ tick(s,UINT32_C(0x27d58),2); s->ip=UINT32_C(0x27d91);return; }
case UINT32_C(0x27d5a): { /* xor eax, eax */ tick(s,UINT32_C(0x27d5a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27d5c): { /* mov al, cl */ tick(s,UINT32_C(0x27d5c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27d5e): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27d5e),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27d65): { /* add edx, eax */ tick(s,UINT32_C(0x27d65),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27d67): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27d67),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27d6d): { /* shl edx, 2 */ tick(s,UINT32_C(0x27d6d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27d70): { /* add edx, ecx */ tick(s,UINT32_C(0x27d70),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27d72): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27d72),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27d75): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x27d75),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x27d78): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27d78),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27d7b): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27d7b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27d7e): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x27d7e),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27d80): { /* mov byte ptr [ecx + esi], 0x83 */ tick(s,UINT32_C(0x27d80),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),UINT32_C(0x83),8); }
case UINT32_C(0x27d84): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27d84),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27d87): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27d87),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27d8a): { /* jb 0x27d91 */ tick(s,UINT32_C(0x27d8a),2); if((s->flags&CF)){s->ip=UINT32_C(0x27d91);return;} }
case UINT32_C(0x27d8c): { /* call 0x32154 */ tick(s,UINT32_C(0x27d8c),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27d91),32);s->ip=target;return; }
case UINT32_C(0x27d91): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x27d91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27d98): { /* jne 0x27dfc */ tick(s,UINT32_C(0x27d98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27dfc);return;} }
case UINT32_C(0x27d9a): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27d9a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27da0): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27da0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27da4): { /* jne 0x27db1 */ tick(s,UINT32_C(0x27da4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27db1);return;} }
case UINT32_C(0x27da6): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27da6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27da9): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27da9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27dac): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27dac),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27daf): { /* ja 0x27dc7 */ tick(s,UINT32_C(0x27daf),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27dc7);return;} }
case UINT32_C(0x27db1): { /* movsx eax, bl */ tick(s,UINT32_C(0x27db1),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27db4): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27db4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27dba): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x27dba),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x27dbd): { /* call 0x53b02 */ tick(s,UINT32_C(0x27dbd),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27dc2),32);s->ip=target;return; }
case UINT32_C(0x27dc2): { /* jmp 0x27e42 */ tick(s,UINT32_C(0x27dc2),5); s->ip=UINT32_C(0x27e42);return; }
case UINT32_C(0x27dc7): { /* movsx eax, bl */ tick(s,UINT32_C(0x27dc7),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27dca): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x27dca),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x27dcd): { /* mov cl, al */ tick(s,UINT32_C(0x27dcd),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27dcf): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27dcf),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27dd1): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x27dd1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27dd3): { /* mov al, cl */ tick(s,UINT32_C(0x27dd3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27dd5): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27dd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27dd7): { /* jne 0x27de5 */ tick(s,UINT32_C(0x27dd7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27de5);return;} }
case UINT32_C(0x27dd9): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27dd9),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27dde): { /* call 0x53b02 */ tick(s,UINT32_C(0x27dde),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27de3),32);s->ip=target;return; }
case UINT32_C(0x27de3): { /* jmp 0x27e42 */ tick(s,UINT32_C(0x27de3),2); s->ip=UINT32_C(0x27e42);return; }
case UINT32_C(0x27de5): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27de5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27de8): { /* or ch, 0x10 */ tick(s,UINT32_C(0x27de8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27deb): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27deb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27dee): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x27dee),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x27df1): { /* inc eax */ tick(s,UINT32_C(0x27df1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27df2): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x27df2),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27df4): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27df4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27df7): { /* inc ecx */ tick(s,UINT32_C(0x27df7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x27df8): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x27df8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x27dfa): { /* jmp 0x27e42 */ tick(s,UINT32_C(0x27dfa),2); s->ip=UINT32_C(0x27e42);return; }
case UINT32_C(0x27dfc): { /* movsx eax, bl */ tick(s,UINT32_C(0x27dfc),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27dff): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x27dff),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x27e02): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x27e02),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27e05): { /* xor eax, eax */ tick(s,UINT32_C(0x27e05),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27e07): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27e07),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27e0c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27e0c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27e13): { /* add edx, eax */ tick(s,UINT32_C(0x27e13),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27e15): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27e15),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27e1b): { /* shl edx, 2 */ tick(s,UINT32_C(0x27e1b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27e1e): { /* add edx, ecx */ tick(s,UINT32_C(0x27e1e),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27e20): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27e20),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27e23): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x27e23),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x27e26): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27e26),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27e29): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27e29),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27e2c): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x27e2c),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27e2e): { /* add esi, ecx */ tick(s,UINT32_C(0x27e2e),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27e30): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x27e30),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27e33): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x27e33),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27e35): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27e35),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27e38): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27e38),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27e3b): { /* jb 0x27e42 */ tick(s,UINT32_C(0x27e3b),2); if((s->flags&CF)){s->ip=UINT32_C(0x27e42);return;} }
case UINT32_C(0x27e3d): { /* call 0x32154 */ tick(s,UINT32_C(0x27e3d),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27e42),32);s->ip=target;return; }
case UINT32_C(0x27e42): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x27e42),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27e49): { /* jne 0x27ead */ tick(s,UINT32_C(0x27e49),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27ead);return;} }
case UINT32_C(0x27e4b): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27e4b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27e51): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27e51),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27e55): { /* jne 0x27e62 */ tick(s,UINT32_C(0x27e55),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27e62);return;} }
case UINT32_C(0x27e57): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27e57),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27e5a): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27e5a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27e5d): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27e5d),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27e60): { /* ja 0x27e78 */ tick(s,UINT32_C(0x27e60),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27e78);return;} }
case UINT32_C(0x27e62): { /* movsx eax, bl */ tick(s,UINT32_C(0x27e62),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27e65): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27e65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27e6b): { /* sar eax, 8 */ tick(s,UINT32_C(0x27e6b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x27e6e): { /* call 0x53b02 */ tick(s,UINT32_C(0x27e6e),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27e73),32);s->ip=target;return; }
case UINT32_C(0x27e73): { /* jmp 0x27ef4 */ tick(s,UINT32_C(0x27e73),5); s->ip=UINT32_C(0x27ef4);return; }
case UINT32_C(0x27e78): { /* movsx eax, bl */ tick(s,UINT32_C(0x27e78),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27e7b): { /* sar eax, 8 */ tick(s,UINT32_C(0x27e7b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x27e7e): { /* mov cl, al */ tick(s,UINT32_C(0x27e7e),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27e80): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27e80),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27e82): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x27e82),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27e84): { /* mov al, cl */ tick(s,UINT32_C(0x27e84),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27e86): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27e86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27e88): { /* jne 0x27e96 */ tick(s,UINT32_C(0x27e88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27e96);return;} }
case UINT32_C(0x27e8a): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27e8a),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27e8f): { /* call 0x53b02 */ tick(s,UINT32_C(0x27e8f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27e94),32);s->ip=target;return; }
case UINT32_C(0x27e94): { /* jmp 0x27ef4 */ tick(s,UINT32_C(0x27e94),2); s->ip=UINT32_C(0x27ef4);return; }
case UINT32_C(0x27e96): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27e96),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27e99): { /* or cl, 0x10 */ tick(s,UINT32_C(0x27e99),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27e9c): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27e9c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27e9f): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x27e9f),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27ea2): { /* inc eax */ tick(s,UINT32_C(0x27ea2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27ea3): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x27ea3),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27ea5): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27ea5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27ea8): { /* inc ecx */ tick(s,UINT32_C(0x27ea8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x27ea9): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x27ea9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x27eab): { /* jmp 0x27ef4 */ tick(s,UINT32_C(0x27eab),2); s->ip=UINT32_C(0x27ef4);return; }
case UINT32_C(0x27ead): { /* movsx eax, bl */ tick(s,UINT32_C(0x27ead),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27eb0): { /* sar eax, 8 */ tick(s,UINT32_C(0x27eb0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x27eb3): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x27eb3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27eb6): { /* xor eax, eax */ tick(s,UINT32_C(0x27eb6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27eb8): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27eb8),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27ebd): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27ebd),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27ec4): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x27ec4),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x27ec7): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27ec7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27ecd): { /* shl ecx, 2 */ tick(s,UINT32_C(0x27ecd),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x27ed0): { /* add edx, ecx */ tick(s,UINT32_C(0x27ed0),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27ed2): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27ed2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27ed5): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x27ed5),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x27ed8): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x27ed8),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x27edb): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x27edb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x27ede): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x27ede),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x27ee0): { /* add esi, ecx */ tick(s,UINT32_C(0x27ee0),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x27ee2): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x27ee2),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27ee5): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x27ee5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27ee7): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27ee7),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27eea): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x27eea),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x27eed): { /* jb 0x27ef4 */ tick(s,UINT32_C(0x27eed),2); if((s->flags&CF)){s->ip=UINT32_C(0x27ef4);return;} }
case UINT32_C(0x27eef): { /* call 0x32154 */ tick(s,UINT32_C(0x27eef),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x27ef4),32);s->ip=target;return; }
case UINT32_C(0x27ef4): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27ef4),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27efa): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x27efa),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27efd): { /* jne 0x27f67 */ tick(s,UINT32_C(0x27efd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27f67);return;} }
case UINT32_C(0x27eff): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27eff),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27f05): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27f05),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27f09): { /* jne 0x27f16 */ tick(s,UINT32_C(0x27f09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27f16);return;} }
case UINT32_C(0x27f0b): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27f0b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27f0e): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27f0e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27f11): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27f11),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27f14): { /* ja 0x27f2d */ tick(s,UINT32_C(0x27f14),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27f2d);return;} }
case UINT32_C(0x27f16): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27f16),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27f1c): { /* movsx eax, bl */ tick(s,UINT32_C(0x27f1c),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x27f1f): { /* call 0x53b02 */ tick(s,UINT32_C(0x27f1f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27f24),32);s->ip=target;return; }
case UINT32_C(0x27f24): { /* mov esp, ebp */ tick(s,UINT32_C(0x27f24),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27f26): { /* pop ebp */ tick(s,UINT32_C(0x27f26),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27f27): { /* pop edi */ tick(s,UINT32_C(0x27f27),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27f28): { /* pop esi */ tick(s,UINT32_C(0x27f28),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27f29): { /* pop edx */ tick(s,UINT32_C(0x27f29),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27f2a): { /* pop ecx */ tick(s,UINT32_C(0x27f2a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27f2b): { /* pop ebx */ tick(s,UINT32_C(0x27f2b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27f2c): { /* ret  */ tick(s,UINT32_C(0x27f2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27f2d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27f2d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27f2f): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x27f2f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x27f31): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x27f31),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f34): { /* jne 0x27f49 */ tick(s,UINT32_C(0x27f34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27f49);return;} }
case UINT32_C(0x27f36): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27f36),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27f3b): { /* call 0x53b02 */ tick(s,UINT32_C(0x27f3b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27f40),32);s->ip=target;return; }
case UINT32_C(0x27f40): { /* mov esp, ebp */ tick(s,UINT32_C(0x27f40),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27f42): { /* pop ebp */ tick(s,UINT32_C(0x27f42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27f43): { /* pop edi */ tick(s,UINT32_C(0x27f43),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27f44): { /* pop esi */ tick(s,UINT32_C(0x27f44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27f45): { /* pop edx */ tick(s,UINT32_C(0x27f45),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27f46): { /* pop ecx */ tick(s,UINT32_C(0x27f46),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27f47): { /* pop ebx */ tick(s,UINT32_C(0x27f47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27f48): { /* ret  */ tick(s,UINT32_C(0x27f48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27f49): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27f49),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27f4c): { /* or ah, 0x10 */ tick(s,UINT32_C(0x27f4c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27f4f): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x27f4f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27f51): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x27f51),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x27f54): { /* inc ebx */ tick(s,UINT32_C(0x27f54),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x27f55): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27f55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27f58): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x27f58),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x27f5a): { /* inc eax */ tick(s,UINT32_C(0x27f5a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27f5b): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x27f5b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27f5e): { /* mov esp, ebp */ tick(s,UINT32_C(0x27f5e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x27f60): { /* pop ebp */ tick(s,UINT32_C(0x27f60),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x27f61): { /* pop edi */ tick(s,UINT32_C(0x27f61),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x27f62): { /* pop esi */ tick(s,UINT32_C(0x27f62),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x27f63): { /* pop edx */ tick(s,UINT32_C(0x27f63),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x27f64): { /* pop ecx */ tick(s,UINT32_C(0x27f64),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x27f65): { /* pop ebx */ tick(s,UINT32_C(0x27f65),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x27f66): { /* ret  */ tick(s,UINT32_C(0x27f66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x27f67): { /* xor eax, eax */ tick(s,UINT32_C(0x27f67),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27f69): { /* mov al, ch */ tick(s,UINT32_C(0x27f69),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27f6b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27f6b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27f72): { /* add edx, eax */ tick(s,UINT32_C(0x27f72),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27f74): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27f74),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x27f7a): { /* shl edx, 2 */ tick(s,UINT32_C(0x27f7a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x27f7d): { /* jmp 0x2823f */ tick(s,UINT32_C(0x27f7d),5); s->ip=UINT32_C(0x2823f);return; }
case UINT32_C(0x27f82): { /* test bh, 0xff */ tick(s,UINT32_C(0x27f82),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x27f85): { /* je 0x2811b */ tick(s,UINT32_C(0x27f85),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2811b);return;} }
case UINT32_C(0x27f8b): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x27f8b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27f91): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x27f91),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x27f94): { /* jne 0x27fed */ tick(s,UINT32_C(0x27f94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27fed);return;} }
case UINT32_C(0x27f96): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27f96),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27f9c): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x27f9c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27fa0): { /* jne 0x27fad */ tick(s,UINT32_C(0x27fa0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27fad);return;} }
case UINT32_C(0x27fa2): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x27fa2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x27fa5): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27fa5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27fa8): { /* cmp eax, 1 */ tick(s,UINT32_C(0x27fa8),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x27fab): { /* ja 0x27fbf */ tick(s,UINT32_C(0x27fab),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27fbf);return;} }
case UINT32_C(0x27fad): { /* mov eax, 0xffffff82 */ tick(s,UINT32_C(0x27fad),5); s->r[0]=(UINT32_C(0xffffff82)); }
case UINT32_C(0x27fb2): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x27fb2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x27fb8): { /* call 0x53b02 */ tick(s,UINT32_C(0x27fb8),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27fbd),32);s->ip=target;return; }
case UINT32_C(0x27fbd): { /* jmp 0x28024 */ tick(s,UINT32_C(0x27fbd),2); s->ip=UINT32_C(0x28024);return; }
case UINT32_C(0x27fbf): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27fbf),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27fc1): { /* mov byte ptr [eax], 0x82 */ tick(s,UINT32_C(0x27fc1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x82),8); }
case UINT32_C(0x27fc4): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x27fc4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27fc6): { /* cmp al, 0xa */ tick(s,UINT32_C(0x27fc6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x27fc8): { /* jne 0x27fd6 */ tick(s,UINT32_C(0x27fc8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x27fd6);return;} }
case UINT32_C(0x27fca): { /* mov eax, 0xa */ tick(s,UINT32_C(0x27fca),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x27fcf): { /* call 0x53b02 */ tick(s,UINT32_C(0x27fcf),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x27fd4),32);s->ip=target;return; }
case UINT32_C(0x27fd4): { /* jmp 0x28024 */ tick(s,UINT32_C(0x27fd4),2); s->ip=UINT32_C(0x28024);return; }
case UINT32_C(0x27fd6): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x27fd6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27fd9): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x27fd9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x27fdc): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x27fdc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x27fde): { /* or ch, 0x10 */ tick(s,UINT32_C(0x27fde),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27fe1): { /* inc edi */ tick(s,UINT32_C(0x27fe1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x27fe2): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x27fe2),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x27fe5): { /* inc eax */ tick(s,UINT32_C(0x27fe5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x27fe6): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x27fe6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x27fe9): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x27fe9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x27feb): { /* jmp 0x28024 */ tick(s,UINT32_C(0x27feb),2); s->ip=UINT32_C(0x28024);return; }
case UINT32_C(0x27fed): { /* xor eax, eax */ tick(s,UINT32_C(0x27fed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x27fef): { /* mov al, dl */ tick(s,UINT32_C(0x27fef),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27ff1): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x27ff1),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x27ff8): { /* add edx, eax */ tick(s,UINT32_C(0x27ff8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x27ffa): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x27ffa),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
s->ip=UINT32_C(0x28000);return;
default: fail(s,"untranslated instruction address"); }}
