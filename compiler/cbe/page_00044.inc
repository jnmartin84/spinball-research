static void page_44(CPU *s) { switch(s->ip) {
case UINT32_C(0x44001): { /* test dx, dx */ tick(s,UINT32_C(0x44001),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x44004): { /* je 0x440ab */ tick(s,UINT32_C(0x44004),6); if((s->flags&ZF)){s->ip=UINT32_C(0x440ab);return;} }
case UINT32_C(0x4400a): { /* cmp byte ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x4400a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4400e): { /* jne 0x440a3 */ tick(s,UINT32_C(0x4400e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x440a3);return;} }
case UINT32_C(0x44014): { /* push 0x6620c */ tick(s,UINT32_C(0x44014),5); push(s,UINT32_C(0x6620c),32); }
case UINT32_C(0x44019): { /* call 0x53b9b */ tick(s,UINT32_C(0x44019),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4401e),32);s->ip=target;return; }
case UINT32_C(0x4401e): { /* movsx eax, dx */ tick(s,UINT32_C(0x4401e),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x44021): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x44021),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x44027): { /* add esp, 4 */ tick(s,UINT32_C(0x44027),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4402a): { /* cmp eax, edx */ tick(s,UINT32_C(0x4402a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4402c): { /* jl 0x44053 */ tick(s,UINT32_C(0x4402c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x44053);return;} }
case UINT32_C(0x4402e): { /* mov edx, dword ptr [0x70c10] */ tick(s,UINT32_C(0x4402e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c10))),32)); }
case UINT32_C(0x44034): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44034),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44037): { /* sub eax, edx */ tick(s,UINT32_C(0x44037),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44039): { /* lea edx, [eax*8] */ tick(s,UINT32_C(0x44039),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x44040): { /* mov eax, dword ptr [0x70b1c] */ tick(s,UINT32_C(0x44040),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b1c))),32)); }
case UINT32_C(0x44045): { /* mov eax, dword ptr [edx + eax - 2] */ tick(s,UINT32_C(0x44045),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x44049): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44049),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4404c): { /* call 0x49a70 */ tick(s,UINT32_C(0x4404c),5); uint32_t target=UINT32_C(0x49a70);push(s,UINT32_C(0x44051),32);s->ip=target;return; }
case UINT32_C(0x44051): { /* jmp 0x44070 */ tick(s,UINT32_C(0x44051),2); s->ip=UINT32_C(0x44070);return; }
case UINT32_C(0x44053): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x44053),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x4405a): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x4405a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4405f): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4405f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x44062): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x44062),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x44065): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x44065),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x44068): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x44068),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x4406b): { /* call 0x49a30 */ tick(s,UINT32_C(0x4406b),5); uint32_t target=UINT32_C(0x49a30);push(s,UINT32_C(0x44070),32);s->ip=target;return; }
case UINT32_C(0x44070): { /* cmp byte ptr [ecx + 9], 0 */ tick(s,UINT32_C(0x44070),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44074): { /* je 0x4407d */ tick(s,UINT32_C(0x44074),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4407d);return;} }
case UINT32_C(0x44076): { /* push 0x66228 */ tick(s,UINT32_C(0x44076),5); push(s,UINT32_C(0x66228),32); }
case UINT32_C(0x4407b): { /* jmp 0x44082 */ tick(s,UINT32_C(0x4407b),2); s->ip=UINT32_C(0x44082);return; }
case UINT32_C(0x4407d): { /* push 0x66234 */ tick(s,UINT32_C(0x4407d),5); push(s,UINT32_C(0x66234),32); }
case UINT32_C(0x44082): { /* call 0x53b9b */ tick(s,UINT32_C(0x44082),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44087),32);s->ip=target;return; }
case UINT32_C(0x44087): { /* add esp, 4 */ tick(s,UINT32_C(0x44087),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4408a): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x4408a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x4408d): { /* xor edx, edx */ tick(s,UINT32_C(0x4408d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4408f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4408f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x44091): { /* call 0x3d890 */ tick(s,UINT32_C(0x44091),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x44096),32);s->ip=target;return; }
case UINT32_C(0x44096): { /* push 0x661ec */ tick(s,UINT32_C(0x44096),5); push(s,UINT32_C(0x661ec),32); }
case UINT32_C(0x4409b): { /* call 0x53b9b */ tick(s,UINT32_C(0x4409b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x440a0),32);s->ip=target;return; }
case UINT32_C(0x440a0): { /* add esp, 4 */ tick(s,UINT32_C(0x440a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x440a3): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x440a3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x440a6): { /* jmp 0x43ff6 */ tick(s,UINT32_C(0x440a6),5); s->ip=UINT32_C(0x43ff6);return; }
case UINT32_C(0x440ab): { /* push 0x661ec */ tick(s,UINT32_C(0x440ab),5); push(s,UINT32_C(0x661ec),32); }
case UINT32_C(0x440b0): { /* call 0x53b9b */ tick(s,UINT32_C(0x440b0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x440b5),32);s->ip=target;return; }
case UINT32_C(0x440b5): { /* add esp, 4 */ tick(s,UINT32_C(0x440b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x440b8): { /* pop ebp */ tick(s,UINT32_C(0x440b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x440b9): { /* pop edx */ tick(s,UINT32_C(0x440b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x440ba): { /* pop ecx */ tick(s,UINT32_C(0x440ba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x440bb): { /* pop ebx */ tick(s,UINT32_C(0x440bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x440bc): { /* ret  */ tick(s,UINT32_C(0x440bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x440c0): { /* push ebx */ tick(s,UINT32_C(0x440c0),1); push(s,s->r[3],32); }
case UINT32_C(0x440c1): { /* push edx */ tick(s,UINT32_C(0x440c1),1); push(s,s->r[2],32); }
case UINT32_C(0x440c2): { /* push ebp */ tick(s,UINT32_C(0x440c2),1); push(s,s->r[5],32); }
case UINT32_C(0x440c3): { /* mov ebp, esp */ tick(s,UINT32_C(0x440c3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x440c5): { /* mov edx, eax */ tick(s,UINT32_C(0x440c5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x440c7): { /* mov eax, dword ptr [0x70bc4] */ tick(s,UINT32_C(0x440c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc4))),32)); }
case UINT32_C(0x440cc): { /* test eax, eax */ tick(s,UINT32_C(0x440cc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x440ce): { /* je 0x440ee */ tick(s,UINT32_C(0x440ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x440ee);return;} }
case UINT32_C(0x440d0): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x440d0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d3): { /* test bx, bx */ tick(s,UINT32_C(0x440d3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x440d6): { /* je 0x440ee */ tick(s,UINT32_C(0x440d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x440ee);return;} }
case UINT32_C(0x440d8): { /* cmp bx, dx */ tick(s,UINT32_C(0x440d8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440db): { /* jne 0x440e9 */ tick(s,UINT32_C(0x440db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x440e9);return;} }
case UINT32_C(0x440dd): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x440dd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440e1): { /* jne 0x440e9 */ tick(s,UINT32_C(0x440e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x440e9);return;} }
case UINT32_C(0x440e3): { /* mov al, 1 */ tick(s,UINT32_C(0x440e3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440e5): { /* pop ebp */ tick(s,UINT32_C(0x440e5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x440e6): { /* pop edx */ tick(s,UINT32_C(0x440e6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x440e7): { /* pop ebx */ tick(s,UINT32_C(0x440e7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x440e8): { /* ret  */ tick(s,UINT32_C(0x440e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x440e9): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x440e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x440ec): { /* jmp 0x440cc */ tick(s,UINT32_C(0x440ec),2); s->ip=UINT32_C(0x440cc);return; }
case UINT32_C(0x440ee): { /* xor al, al */ tick(s,UINT32_C(0x440ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440f0): { /* pop ebp */ tick(s,UINT32_C(0x440f0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x440f1): { /* pop edx */ tick(s,UINT32_C(0x440f1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x440f2): { /* pop ebx */ tick(s,UINT32_C(0x440f2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x440f3): { /* ret  */ tick(s,UINT32_C(0x440f3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x440f4): { /* push ecx */ tick(s,UINT32_C(0x440f4),1); push(s,s->r[1],32); }
case UINT32_C(0x440f5): { /* push esi */ tick(s,UINT32_C(0x440f5),1); push(s,s->r[6],32); }
case UINT32_C(0x440f6): { /* push ebp */ tick(s,UINT32_C(0x440f6),1); push(s,s->r[5],32); }
case UINT32_C(0x440f7): { /* mov ebp, esp */ tick(s,UINT32_C(0x440f7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x440f9): { /* mov esi, eax */ tick(s,UINT32_C(0x440f9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x440fb): { /* mov eax, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x440fb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x44100): { /* test eax, eax */ tick(s,UINT32_C(0x44100),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44102): { /* je 0x44134 */ tick(s,UINT32_C(0x44102),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44134);return;} }
case UINT32_C(0x44104): { /* mov cx, word ptr [eax] */ tick(s,UINT32_C(0x44104),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44107): { /* test cx, cx */ tick(s,UINT32_C(0x44107),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4410a): { /* je 0x44134 */ tick(s,UINT32_C(0x4410a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44134);return;} }
case UINT32_C(0x4410c): { /* cmp cx, si */ tick(s,UINT32_C(0x4410c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4410f): { /* jne 0x4412f */ tick(s,UINT32_C(0x4410f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4412f);return;} }
case UINT32_C(0x44111): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x44111),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44115): { /* jne 0x4412f */ tick(s,UINT32_C(0x44115),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4412f);return;} }
case UINT32_C(0x44117): { /* mov ecx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x44117),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x4411a): { /* mov ecx, dword ptr [ecx + 0x22] */ tick(s,UINT32_C(0x4411a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[1])),32)); }
case UINT32_C(0x4411d): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x4411d),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x44120): { /* cmp ecx, edx */ tick(s,UINT32_C(0x44120),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x44122): { /* jne 0x4412f */ tick(s,UINT32_C(0x44122),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4412f);return;} }
case UINT32_C(0x44124): { /* cmp ebx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x44124),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x44127): { /* je 0x44134 */ tick(s,UINT32_C(0x44127),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44134);return;} }
case UINT32_C(0x44129): { /* mov al, 1 */ tick(s,UINT32_C(0x44129),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4412b): { /* pop ebp */ tick(s,UINT32_C(0x4412b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4412c): { /* pop esi */ tick(s,UINT32_C(0x4412c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4412d): { /* pop ecx */ tick(s,UINT32_C(0x4412d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4412e): { /* ret  */ tick(s,UINT32_C(0x4412e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4412f): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4412f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44132): { /* jmp 0x44100 */ tick(s,UINT32_C(0x44132),2); s->ip=UINT32_C(0x44100);return; }
case UINT32_C(0x44134): { /* xor al, al */ tick(s,UINT32_C(0x44134),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44136): { /* pop ebp */ tick(s,UINT32_C(0x44136),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44137): { /* pop esi */ tick(s,UINT32_C(0x44137),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44138): { /* pop ecx */ tick(s,UINT32_C(0x44138),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44139): { /* ret  */ tick(s,UINT32_C(0x44139),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4413c): { /* push ebx */ tick(s,UINT32_C(0x4413c),1); push(s,s->r[3],32); }
case UINT32_C(0x4413d): { /* push edx */ tick(s,UINT32_C(0x4413d),1); push(s,s->r[2],32); }
case UINT32_C(0x4413e): { /* push ebp */ tick(s,UINT32_C(0x4413e),1); push(s,s->r[5],32); }
case UINT32_C(0x4413f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4413f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44141): { /* mov edx, eax */ tick(s,UINT32_C(0x44141),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44143): { /* mov eax, dword ptr [0x70bc4] */ tick(s,UINT32_C(0x44143),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc4))),32)); }
case UINT32_C(0x44148): { /* test eax, eax */ tick(s,UINT32_C(0x44148),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4414a): { /* je 0x44164 */ tick(s,UINT32_C(0x4414a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44164);return;} }
case UINT32_C(0x4414c): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x4414c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4414f): { /* test bx, bx */ tick(s,UINT32_C(0x4414f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x44152): { /* je 0x44164 */ tick(s,UINT32_C(0x44152),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44164);return;} }
case UINT32_C(0x44154): { /* cmp bx, dx */ tick(s,UINT32_C(0x44154),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x44157): { /* jne 0x4415f */ tick(s,UINT32_C(0x44157),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4415f);return;} }
case UINT32_C(0x44159): { /* mov al, 1 */ tick(s,UINT32_C(0x44159),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4415b): { /* pop ebp */ tick(s,UINT32_C(0x4415b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4415c): { /* pop edx */ tick(s,UINT32_C(0x4415c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4415d): { /* pop ebx */ tick(s,UINT32_C(0x4415d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4415e): { /* ret  */ tick(s,UINT32_C(0x4415e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4415f): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4415f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44162): { /* jmp 0x44148 */ tick(s,UINT32_C(0x44162),2); s->ip=UINT32_C(0x44148);return; }
case UINT32_C(0x44164): { /* xor al, al */ tick(s,UINT32_C(0x44164),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44166): { /* pop ebp */ tick(s,UINT32_C(0x44166),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44167): { /* pop edx */ tick(s,UINT32_C(0x44167),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44168): { /* pop ebx */ tick(s,UINT32_C(0x44168),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44169): { /* ret  */ tick(s,UINT32_C(0x44169),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4416c): { /* push ebx */ tick(s,UINT32_C(0x4416c),1); push(s,s->r[3],32); }
case UINT32_C(0x4416d): { /* push edx */ tick(s,UINT32_C(0x4416d),1); push(s,s->r[2],32); }
case UINT32_C(0x4416e): { /* push ebp */ tick(s,UINT32_C(0x4416e),1); push(s,s->r[5],32); }
case UINT32_C(0x4416f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4416f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44171): { /* mov edx, eax */ tick(s,UINT32_C(0x44171),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44173): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x44173),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x44178): { /* test eax, eax */ tick(s,UINT32_C(0x44178),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4417a): { /* je 0x4418b */ tick(s,UINT32_C(0x4417a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4418b);return;} }
case UINT32_C(0x4417c): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4417c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4417e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4417e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x44180): { /* je 0x4418b */ tick(s,UINT32_C(0x44180),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4418b);return;} }
case UINT32_C(0x44182): { /* cmp ebx, edx */ tick(s,UINT32_C(0x44182),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x44184): { /* je 0x4418d */ tick(s,UINT32_C(0x44184),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4418d);return;} }
case UINT32_C(0x44186): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44186),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44189): { /* jmp 0x44178 */ tick(s,UINT32_C(0x44189),2); s->ip=UINT32_C(0x44178);return; }
case UINT32_C(0x4418b): { /* xor eax, eax */ tick(s,UINT32_C(0x4418b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4418d): { /* pop ebp */ tick(s,UINT32_C(0x4418d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4418e): { /* pop edx */ tick(s,UINT32_C(0x4418e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4418f): { /* pop ebx */ tick(s,UINT32_C(0x4418f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44190): { /* ret  */ tick(s,UINT32_C(0x44190),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44194): { /* push edx */ tick(s,UINT32_C(0x44194),1); push(s,s->r[2],32); }
case UINT32_C(0x44195): { /* push ebp */ tick(s,UINT32_C(0x44195),1); push(s,s->r[5],32); }
case UINT32_C(0x44196): { /* mov ebp, esp */ tick(s,UINT32_C(0x44196),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44198): { /* mov edx, eax */ tick(s,UINT32_C(0x44198),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4419a): { /* cwde  */ tick(s,UINT32_C(0x4419a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x4419b): { /* call 0x4413c */ tick(s,UINT32_C(0x4419b),5); uint32_t target=UINT32_C(0x4413c);push(s,UINT32_C(0x441a0),32);s->ip=target;return; }
case UINT32_C(0x441a0): { /* test al, al */ tick(s,UINT32_C(0x441a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x441a2): { /* jne 0x441c3 */ tick(s,UINT32_C(0x441a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x441c3);return;} }
case UINT32_C(0x441a4): { /* mov eax, 0xc */ tick(s,UINT32_C(0x441a4),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x441a9): { /* call 0x17f98 */ tick(s,UINT32_C(0x441a9),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x441ae),32);s->ip=target;return; }
case UINT32_C(0x441ae): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x441ae),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x441b2): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x441b2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x441b5): { /* mov edx, dword ptr [0x70bc4] */ tick(s,UINT32_C(0x441b5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc4))),32)); }
case UINT32_C(0x441bb): { /* mov dword ptr [0x70bc4], eax */ tick(s,UINT32_C(0x441bb),5); wr(s,(sb(s,3)+(UINT32_C(0x70bc4))),s->r[0],32); }
case UINT32_C(0x441c0): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x441c0),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x441c3): { /* pop ebp */ tick(s,UINT32_C(0x441c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x441c4): { /* pop edx */ tick(s,UINT32_C(0x441c4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x441c5): { /* ret  */ tick(s,UINT32_C(0x441c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x441c8): { /* push ebx */ tick(s,UINT32_C(0x441c8),1); push(s,s->r[3],32); }
case UINT32_C(0x441c9): { /* push ecx */ tick(s,UINT32_C(0x441c9),1); push(s,s->r[1],32); }
case UINT32_C(0x441ca): { /* push esi */ tick(s,UINT32_C(0x441ca),1); push(s,s->r[6],32); }
case UINT32_C(0x441cb): { /* push ebp */ tick(s,UINT32_C(0x441cb),1); push(s,s->r[5],32); }
case UINT32_C(0x441cc): { /* mov ebp, esp */ tick(s,UINT32_C(0x441cc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x441ce): { /* mov ecx, eax */ tick(s,UINT32_C(0x441ce),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x441d0): { /* call 0x4416c */ tick(s,UINT32_C(0x441d0),5); uint32_t target=UINT32_C(0x4416c);push(s,UINT32_C(0x441d5),32);s->ip=target;return; }
case UINT32_C(0x441d5): { /* mov ebx, eax */ tick(s,UINT32_C(0x441d5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x441d7): { /* mov esi, eax */ tick(s,UINT32_C(0x441d7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x441d9): { /* test eax, eax */ tick(s,UINT32_C(0x441d9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x441db): { /* jne 0x4420f */ tick(s,UINT32_C(0x441db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4420f);return;} }
case UINT32_C(0x441dd): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x441dd),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x441e2): { /* call 0x17f98 */ tick(s,UINT32_C(0x441e2),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x441e7),32);s->ip=target;return; }
case UINT32_C(0x441e7): { /* mov word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x441e7),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x441ed): { /* mov word ptr [eax + 8], 0 */ tick(s,UINT32_C(0x441ed),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x441f3): { /* mov byte ptr [eax + 0xc], 1 */ tick(s,UINT32_C(0x441f3),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x441f7): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x441f7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x441f9): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x441f9),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x441fc): { /* mov edx, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x441fc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x44202): { /* mov dword ptr [0x70bc0], eax */ tick(s,UINT32_C(0x44202),5); wr(s,(sb(s,3)+(UINT32_C(0x70bc0))),s->r[0],32); }
case UINT32_C(0x44207): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x44207),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4420a): { /* pop ebp */ tick(s,UINT32_C(0x4420a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4420b): { /* pop esi */ tick(s,UINT32_C(0x4420b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4420c): { /* pop ecx */ tick(s,UINT32_C(0x4420c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4420d): { /* pop ebx */ tick(s,UINT32_C(0x4420d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4420e): { /* ret  */ tick(s,UINT32_C(0x4420e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4420f): { /* test edx, edx */ tick(s,UINT32_C(0x4420f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44211): { /* je 0x44228 */ tick(s,UINT32_C(0x44211),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44228);return;} }
case UINT32_C(0x44213): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x44213),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x44216): { /* test ecx, ecx */ tick(s,UINT32_C(0x44216),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x44218): { /* je 0x44228 */ tick(s,UINT32_C(0x44218),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44228);return;} }
case UINT32_C(0x4421a): { /* mov eax, ecx */ tick(s,UINT32_C(0x4421a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4421c): { /* call 0x47c20 */ tick(s,UINT32_C(0x4421c),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x44221),32);s->ip=target;return; }
case UINT32_C(0x44221): { /* test al, al */ tick(s,UINT32_C(0x44221),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44223): { /* jne 0x44228 */ tick(s,UINT32_C(0x44223),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44228);return;} }
case UINT32_C(0x44225): { /* mov byte ptr [ebx + 0xc], al */ tick(s,UINT32_C(0x44225),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44228): { /* inc word ptr [esi + 0xa] */ tick(s,UINT32_C(0x44228),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),v,16); }
case UINT32_C(0x4422c): { /* pop ebp */ tick(s,UINT32_C(0x4422c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4422d): { /* pop esi */ tick(s,UINT32_C(0x4422d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4422e): { /* pop ecx */ tick(s,UINT32_C(0x4422e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4422f): { /* pop ebx */ tick(s,UINT32_C(0x4422f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44230): { /* ret  */ tick(s,UINT32_C(0x44230),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44234): { /* push ebx */ tick(s,UINT32_C(0x44234),1); push(s,s->r[3],32); }
case UINT32_C(0x44235): { /* push edx */ tick(s,UINT32_C(0x44235),1); push(s,s->r[2],32); }
case UINT32_C(0x44236): { /* push ebp */ tick(s,UINT32_C(0x44236),1); push(s,s->r[5],32); }
case UINT32_C(0x44237): { /* mov ebp, esp */ tick(s,UINT32_C(0x44237),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44239): { /* mov edx, eax */ tick(s,UINT32_C(0x44239),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4423b): { /* mov eax, dword ptr [0x70bc4] */ tick(s,UINT32_C(0x4423b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc4))),32)); }
case UINT32_C(0x44240): { /* test eax, eax */ tick(s,UINT32_C(0x44240),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44242): { /* je 0x44256 */ tick(s,UINT32_C(0x44242),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44256);return;} }
case UINT32_C(0x44244): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x44244),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44247): { /* test bx, bx */ tick(s,UINT32_C(0x44247),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4424a): { /* je 0x44256 */ tick(s,UINT32_C(0x4424a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44256);return;} }
case UINT32_C(0x4424c): { /* cmp bx, dx */ tick(s,UINT32_C(0x4424c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4424f): { /* je 0x44263 */ tick(s,UINT32_C(0x4424f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44263);return;} }
case UINT32_C(0x44251): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44251),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44254): { /* jmp 0x44240 */ tick(s,UINT32_C(0x44254),2); s->ip=UINT32_C(0x44240);return; }
case UINT32_C(0x44256): { /* movsx eax, dx */ tick(s,UINT32_C(0x44256),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x44259): { /* call 0x44194 */ tick(s,UINT32_C(0x44259),5); uint32_t target=UINT32_C(0x44194);push(s,UINT32_C(0x4425e),32);s->ip=target;return; }
case UINT32_C(0x4425e): { /* mov eax, dword ptr [0x70bc4] */ tick(s,UINT32_C(0x4425e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc4))),32)); }
case UINT32_C(0x44263): { /* mov byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x44263),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x44267): { /* pop ebp */ tick(s,UINT32_C(0x44267),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44268): { /* pop edx */ tick(s,UINT32_C(0x44268),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44269): { /* pop ebx */ tick(s,UINT32_C(0x44269),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4426a): { /* ret  */ tick(s,UINT32_C(0x4426a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4426c): { /* push ebx */ tick(s,UINT32_C(0x4426c),1); push(s,s->r[3],32); }
case UINT32_C(0x4426d): { /* push ecx */ tick(s,UINT32_C(0x4426d),1); push(s,s->r[1],32); }
case UINT32_C(0x4426e): { /* push esi */ tick(s,UINT32_C(0x4426e),1); push(s,s->r[6],32); }
case UINT32_C(0x4426f): { /* push ebp */ tick(s,UINT32_C(0x4426f),1); push(s,s->r[5],32); }
case UINT32_C(0x44270): { /* mov ebp, esp */ tick(s,UINT32_C(0x44270),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44272): { /* mov ebx, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x44272),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x44278): { /* test ebx, ebx */ tick(s,UINT32_C(0x44278),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4427a): { /* je 0x442bb */ tick(s,UINT32_C(0x4427a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442bb);return;} }
case UINT32_C(0x4427c): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x4427c),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4427e): { /* test ecx, ecx */ tick(s,UINT32_C(0x4427e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x44280): { /* je 0x442bb */ tick(s,UINT32_C(0x44280),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442bb);return;} }
case UINT32_C(0x44282): { /* cmp ecx, eax */ tick(s,UINT32_C(0x44282),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x44284): { /* jne 0x442b6 */ tick(s,UINT32_C(0x44284),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x442b6);return;} }
case UINT32_C(0x44286): { /* mov cx, word ptr [ebx + 8] */ tick(s,UINT32_C(0x44286),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4428a): { /* mov si, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x4428a),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4428e): { /* inc ecx */ tick(s,UINT32_C(0x4428e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4428f): { /* inc esi */ tick(s,UINT32_C(0x4428f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x44290): { /* mov word ptr [ebx + 8], cx */ tick(s,UINT32_C(0x44290),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44294): { /* mov word ptr [ebx + 0xa], si */ tick(s,UINT32_C(0x44294),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44298): { /* test edx, edx */ tick(s,UINT32_C(0x44298),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4429a): { /* je 0x442cb */ tick(s,UINT32_C(0x4429a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442cb);return;} }
case UINT32_C(0x4429c): { /* mov ecx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4429c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4429f): { /* test ecx, ecx */ tick(s,UINT32_C(0x4429f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x442a1): { /* je 0x442cb */ tick(s,UINT32_C(0x442a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442cb);return;} }
case UINT32_C(0x442a3): { /* mov eax, ecx */ tick(s,UINT32_C(0x442a3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x442a5): { /* call 0x47c20 */ tick(s,UINT32_C(0x442a5),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x442aa),32);s->ip=target;return; }
case UINT32_C(0x442aa): { /* test al, al */ tick(s,UINT32_C(0x442aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x442ac): { /* jne 0x442cb */ tick(s,UINT32_C(0x442ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x442cb);return;} }
case UINT32_C(0x442ae): { /* mov byte ptr [ebx + 0xc], al */ tick(s,UINT32_C(0x442ae),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x442b1): { /* pop ebp */ tick(s,UINT32_C(0x442b1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x442b2): { /* pop esi */ tick(s,UINT32_C(0x442b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x442b3): { /* pop ecx */ tick(s,UINT32_C(0x442b3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x442b4): { /* pop ebx */ tick(s,UINT32_C(0x442b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x442b5): { /* ret  */ tick(s,UINT32_C(0x442b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x442b6): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x442b6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x442b9): { /* jmp 0x44278 */ tick(s,UINT32_C(0x442b9),2); s->ip=UINT32_C(0x44278);return; }
case UINT32_C(0x442bb): { /* call 0x441c8 */ tick(s,UINT32_C(0x442bb),5); uint32_t target=UINT32_C(0x441c8);push(s,UINT32_C(0x442c0),32);s->ip=target;return; }
case UINT32_C(0x442c0): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x442c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x442c5): { /* mov word ptr [eax + 8], 1 */ tick(s,UINT32_C(0x442c5),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),16); }
case UINT32_C(0x442cb): { /* pop ebp */ tick(s,UINT32_C(0x442cb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x442cc): { /* pop esi */ tick(s,UINT32_C(0x442cc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x442cd): { /* pop ecx */ tick(s,UINT32_C(0x442cd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x442ce): { /* pop ebx */ tick(s,UINT32_C(0x442ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x442cf): { /* ret  */ tick(s,UINT32_C(0x442cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x442d0): { /* push ebx */ tick(s,UINT32_C(0x442d0),1); push(s,s->r[3],32); }
case UINT32_C(0x442d1): { /* push edx */ tick(s,UINT32_C(0x442d1),1); push(s,s->r[2],32); }
case UINT32_C(0x442d2): { /* push ebp */ tick(s,UINT32_C(0x442d2),1); push(s,s->r[5],32); }
case UINT32_C(0x442d3): { /* mov ebp, esp */ tick(s,UINT32_C(0x442d3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x442d5): { /* mov edx, eax */ tick(s,UINT32_C(0x442d5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x442d7): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x442d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x442dc): { /* test eax, eax */ tick(s,UINT32_C(0x442dc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x442de): { /* je 0x442ef */ tick(s,UINT32_C(0x442de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442ef);return;} }
case UINT32_C(0x442e0): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x442e0),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x442e2): { /* test ebx, ebx */ tick(s,UINT32_C(0x442e2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x442e4): { /* je 0x442ef */ tick(s,UINT32_C(0x442e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442ef);return;} }
case UINT32_C(0x442e6): { /* cmp ebx, edx */ tick(s,UINT32_C(0x442e6),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x442e8): { /* je 0x442fd */ tick(s,UINT32_C(0x442e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x442fd);return;} }
case UINT32_C(0x442ea): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x442ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x442ed): { /* jmp 0x442dc */ tick(s,UINT32_C(0x442ed),2); s->ip=UINT32_C(0x442dc);return; }
case UINT32_C(0x442ef): { /* mov eax, edx */ tick(s,UINT32_C(0x442ef),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x442f1): { /* xor edx, edx */ tick(s,UINT32_C(0x442f1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x442f3): { /* call 0x441c8 */ tick(s,UINT32_C(0x442f3),5); uint32_t target=UINT32_C(0x441c8);push(s,UINT32_C(0x442f8),32);s->ip=target;return; }
case UINT32_C(0x442f8): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x442f8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x442fd): { /* mov word ptr [eax + 8], 0xffff */ tick(s,UINT32_C(0x442fd),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x44303): { /* pop ebp */ tick(s,UINT32_C(0x44303),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44304): { /* pop edx */ tick(s,UINT32_C(0x44304),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44305): { /* pop ebx */ tick(s,UINT32_C(0x44305),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44306): { /* ret  */ tick(s,UINT32_C(0x44306),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44308): { /* push ebx */ tick(s,UINT32_C(0x44308),1); push(s,s->r[3],32); }
case UINT32_C(0x44309): { /* push edx */ tick(s,UINT32_C(0x44309),1); push(s,s->r[2],32); }
case UINT32_C(0x4430a): { /* push ebp */ tick(s,UINT32_C(0x4430a),1); push(s,s->r[5],32); }
case UINT32_C(0x4430b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4430b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4430d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4430d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4430f): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x4430f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x44314): { /* test eax, eax */ tick(s,UINT32_C(0x44314),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44316): { /* je 0x44333 */ tick(s,UINT32_C(0x44316),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44333);return;} }
case UINT32_C(0x44318): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x44318),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4431a): { /* test edx, edx */ tick(s,UINT32_C(0x4431a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4431c): { /* je 0x44333 */ tick(s,UINT32_C(0x4431c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44333);return;} }
case UINT32_C(0x4431e): { /* cmp edx, ebx */ tick(s,UINT32_C(0x4431e),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x44320): { /* jne 0x4432e */ tick(s,UINT32_C(0x44320),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4432e);return;} }
case UINT32_C(0x44322): { /* cmp word ptr [eax + 8], 1 */ tick(s,UINT32_C(0x44322),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x44327): { /* setl al */ tick(s,UINT32_C(0x44327),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4432a): { /* pop ebp */ tick(s,UINT32_C(0x4432a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4432b): { /* pop edx */ tick(s,UINT32_C(0x4432b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4432c): { /* pop ebx */ tick(s,UINT32_C(0x4432c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4432d): { /* ret  */ tick(s,UINT32_C(0x4432d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4432e): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4432e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44331): { /* jmp 0x44314 */ tick(s,UINT32_C(0x44331),2); s->ip=UINT32_C(0x44314);return; }
case UINT32_C(0x44333): { /* xor al, al */ tick(s,UINT32_C(0x44333),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44335): { /* pop ebp */ tick(s,UINT32_C(0x44335),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44336): { /* pop edx */ tick(s,UINT32_C(0x44336),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44337): { /* pop ebx */ tick(s,UINT32_C(0x44337),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44338): { /* ret  */ tick(s,UINT32_C(0x44338),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4433c): { /* push ebx */ tick(s,UINT32_C(0x4433c),1); push(s,s->r[3],32); }
case UINT32_C(0x4433d): { /* push edx */ tick(s,UINT32_C(0x4433d),1); push(s,s->r[2],32); }
case UINT32_C(0x4433e): { /* push ebp */ tick(s,UINT32_C(0x4433e),1); push(s,s->r[5],32); }
case UINT32_C(0x4433f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4433f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44341): { /* mov ebx, eax */ tick(s,UINT32_C(0x44341),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x44343): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x44343),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x44348): { /* test eax, eax */ tick(s,UINT32_C(0x44348),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4434a): { /* je 0x44367 */ tick(s,UINT32_C(0x4434a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44367);return;} }
case UINT32_C(0x4434c): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4434c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4434e): { /* test edx, edx */ tick(s,UINT32_C(0x4434e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44350): { /* je 0x44367 */ tick(s,UINT32_C(0x44350),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44367);return;} }
case UINT32_C(0x44352): { /* cmp edx, ebx */ tick(s,UINT32_C(0x44352),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x44354): { /* jne 0x44362 */ tick(s,UINT32_C(0x44354),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44362);return;} }
case UINT32_C(0x44356): { /* cmp word ptr [eax + 8], 1 */ tick(s,UINT32_C(0x44356),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4435b): { /* sete al */ tick(s,UINT32_C(0x4435b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4435e): { /* pop ebp */ tick(s,UINT32_C(0x4435e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4435f): { /* pop edx */ tick(s,UINT32_C(0x4435f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44360): { /* pop ebx */ tick(s,UINT32_C(0x44360),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44361): { /* ret  */ tick(s,UINT32_C(0x44361),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44362): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44362),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44365): { /* jmp 0x44348 */ tick(s,UINT32_C(0x44365),2); s->ip=UINT32_C(0x44348);return; }
case UINT32_C(0x44367): { /* xor al, al */ tick(s,UINT32_C(0x44367),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44369): { /* pop ebp */ tick(s,UINT32_C(0x44369),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4436a): { /* pop edx */ tick(s,UINT32_C(0x4436a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4436b): { /* pop ebx */ tick(s,UINT32_C(0x4436b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4436c): { /* ret  */ tick(s,UINT32_C(0x4436c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44370): { /* push ebx */ tick(s,UINT32_C(0x44370),1); push(s,s->r[3],32); }
case UINT32_C(0x44371): { /* push edx */ tick(s,UINT32_C(0x44371),1); push(s,s->r[2],32); }
case UINT32_C(0x44372): { /* push ebp */ tick(s,UINT32_C(0x44372),1); push(s,s->r[5],32); }
case UINT32_C(0x44373): { /* mov ebp, esp */ tick(s,UINT32_C(0x44373),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44375): { /* mov edx, eax */ tick(s,UINT32_C(0x44375),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44377): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x44377),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x4437c): { /* test eax, eax */ tick(s,UINT32_C(0x4437c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4437e): { /* je 0x4439f */ tick(s,UINT32_C(0x4437e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4439f);return;} }
case UINT32_C(0x44380): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x44380),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x44382): { /* test ebx, ebx */ tick(s,UINT32_C(0x44382),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x44384): { /* je 0x4439f */ tick(s,UINT32_C(0x44384),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4439f);return;} }
case UINT32_C(0x44386): { /* cmp ebx, edx */ tick(s,UINT32_C(0x44386),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x44388): { /* jne 0x4439a */ tick(s,UINT32_C(0x44388),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4439a);return;} }
case UINT32_C(0x4438a): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x4438a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x4438d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4438d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44390): { /* cmp eax, -1 */ tick(s,UINT32_C(0x44390),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x44393): { /* sete al */ tick(s,UINT32_C(0x44393),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44396): { /* pop ebp */ tick(s,UINT32_C(0x44396),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44397): { /* pop edx */ tick(s,UINT32_C(0x44397),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44398): { /* pop ebx */ tick(s,UINT32_C(0x44398),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44399): { /* ret  */ tick(s,UINT32_C(0x44399),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4439a): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4439a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4439d): { /* jmp 0x4437c */ tick(s,UINT32_C(0x4439d),2); s->ip=UINT32_C(0x4437c);return; }
case UINT32_C(0x4439f): { /* xor al, al */ tick(s,UINT32_C(0x4439f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x443a1): { /* pop ebp */ tick(s,UINT32_C(0x443a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x443a2): { /* pop edx */ tick(s,UINT32_C(0x443a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x443a3): { /* pop ebx */ tick(s,UINT32_C(0x443a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x443a4): { /* ret  */ tick(s,UINT32_C(0x443a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x443a8): { /* push ebx */ tick(s,UINT32_C(0x443a8),1); push(s,s->r[3],32); }
case UINT32_C(0x443a9): { /* push edx */ tick(s,UINT32_C(0x443a9),1); push(s,s->r[2],32); }
case UINT32_C(0x443aa): { /* push ebp */ tick(s,UINT32_C(0x443aa),1); push(s,s->r[5],32); }
case UINT32_C(0x443ab): { /* mov ebp, esp */ tick(s,UINT32_C(0x443ab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x443ad): { /* mov edx, eax */ tick(s,UINT32_C(0x443ad),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x443af): { /* mov eax, dword ptr [0x70bc0] */ tick(s,UINT32_C(0x443af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc0))),32)); }
case UINT32_C(0x443b4): { /* test eax, eax */ tick(s,UINT32_C(0x443b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x443b6): { /* je 0x443ce */ tick(s,UINT32_C(0x443b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x443ce);return;} }
case UINT32_C(0x443b8): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x443b8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x443ba): { /* test ebx, ebx */ tick(s,UINT32_C(0x443ba),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x443bc): { /* je 0x443ce */ tick(s,UINT32_C(0x443bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x443ce);return;} }
case UINT32_C(0x443be): { /* cmp ebx, edx */ tick(s,UINT32_C(0x443be),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x443c0): { /* jne 0x443c9 */ tick(s,UINT32_C(0x443c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x443c9);return;} }
case UINT32_C(0x443c2): { /* mov al, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x443c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x443c5): { /* pop ebp */ tick(s,UINT32_C(0x443c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x443c6): { /* pop edx */ tick(s,UINT32_C(0x443c6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x443c7): { /* pop ebx */ tick(s,UINT32_C(0x443c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x443c8): { /* ret  */ tick(s,UINT32_C(0x443c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x443c9): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x443c9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x443cc): { /* jmp 0x443b4 */ tick(s,UINT32_C(0x443cc),2); s->ip=UINT32_C(0x443b4);return; }
case UINT32_C(0x443ce): { /* xor al, al */ tick(s,UINT32_C(0x443ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x443d0): { /* pop ebp */ tick(s,UINT32_C(0x443d0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x443d1): { /* pop edx */ tick(s,UINT32_C(0x443d1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x443d2): { /* pop ebx */ tick(s,UINT32_C(0x443d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x443d3): { /* ret  */ tick(s,UINT32_C(0x443d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x443d4): { /* push ebx */ tick(s,UINT32_C(0x443d4),1); push(s,s->r[3],32); }
case UINT32_C(0x443d5): { /* push ecx */ tick(s,UINT32_C(0x443d5),1); push(s,s->r[1],32); }
case UINT32_C(0x443d6): { /* push edx */ tick(s,UINT32_C(0x443d6),1); push(s,s->r[2],32); }
case UINT32_C(0x443d7): { /* push ebp */ tick(s,UINT32_C(0x443d7),1); push(s,s->r[5],32); }
case UINT32_C(0x443d8): { /* mov ebp, esp */ tick(s,UINT32_C(0x443d8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x443da): { /* mov edx, eax */ tick(s,UINT32_C(0x443da),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x443dc): { /* mov eax, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x443dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x443e1): { /* test eax, eax */ tick(s,UINT32_C(0x443e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x443e3): { /* je 0x443f7 */ tick(s,UINT32_C(0x443e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x443f7);return;} }
case UINT32_C(0x443e5): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x443e5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x443e8): { /* test bx, bx */ tick(s,UINT32_C(0x443e8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x443eb): { /* je 0x443f7 */ tick(s,UINT32_C(0x443eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x443f7);return;} }
case UINT32_C(0x443ed): { /* cmp bx, dx */ tick(s,UINT32_C(0x443ed),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x443f0): { /* je 0x4440e */ tick(s,UINT32_C(0x443f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4440e);return;} }
case UINT32_C(0x443f2): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x443f2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x443f5): { /* jmp 0x443e1 */ tick(s,UINT32_C(0x443f5),2); s->ip=UINT32_C(0x443e1);return; }
case UINT32_C(0x443f7): { /* push 0 */ tick(s,UINT32_C(0x443f7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x443f9): { /* movsx eax, dx */ tick(s,UINT32_C(0x443f9),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x443fc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x443fc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x443fe): { /* push 0 */ tick(s,UINT32_C(0x443fe),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x44400): { /* xor ecx, ecx */ tick(s,UINT32_C(0x44400),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x44402): { /* xor edx, edx */ tick(s,UINT32_C(0x44402),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x44404): { /* call 0x44448 */ tick(s,UINT32_C(0x44404),5); uint32_t target=UINT32_C(0x44448);push(s,UINT32_C(0x44409),32);s->ip=target;return; }
case UINT32_C(0x44409): { /* mov eax, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x44409),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x4440e): { /* mov byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x4440e),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x44412): { /* pop ebp */ tick(s,UINT32_C(0x44412),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44413): { /* pop edx */ tick(s,UINT32_C(0x44413),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44414): { /* pop ecx */ tick(s,UINT32_C(0x44414),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44415): { /* pop ebx */ tick(s,UINT32_C(0x44415),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44416): { /* ret  */ tick(s,UINT32_C(0x44416),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44418): { /* push ebx */ tick(s,UINT32_C(0x44418),1); push(s,s->r[3],32); }
case UINT32_C(0x44419): { /* push edx */ tick(s,UINT32_C(0x44419),1); push(s,s->r[2],32); }
case UINT32_C(0x4441a): { /* push ebp */ tick(s,UINT32_C(0x4441a),1); push(s,s->r[5],32); }
case UINT32_C(0x4441b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4441b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4441d): { /* mov edx, eax */ tick(s,UINT32_C(0x4441d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4441f): { /* mov eax, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x4441f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x44424): { /* test eax, eax */ tick(s,UINT32_C(0x44424),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44426): { /* je 0x44440 */ tick(s,UINT32_C(0x44426),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44440);return;} }
case UINT32_C(0x44428): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x44428),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4442b): { /* test bx, bx */ tick(s,UINT32_C(0x4442b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4442e): { /* je 0x44440 */ tick(s,UINT32_C(0x4442e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44440);return;} }
case UINT32_C(0x44430): { /* cmp bx, dx */ tick(s,UINT32_C(0x44430),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x44433): { /* jne 0x4443b */ tick(s,UINT32_C(0x44433),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4443b);return;} }
case UINT32_C(0x44435): { /* mov al, 1 */ tick(s,UINT32_C(0x44435),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44437): { /* pop ebp */ tick(s,UINT32_C(0x44437),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44438): { /* pop edx */ tick(s,UINT32_C(0x44438),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44439): { /* pop ebx */ tick(s,UINT32_C(0x44439),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4443a): { /* ret  */ tick(s,UINT32_C(0x4443a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4443b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4443b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4443e): { /* jmp 0x44424 */ tick(s,UINT32_C(0x4443e),2); s->ip=UINT32_C(0x44424);return; }
case UINT32_C(0x44440): { /* xor al, al */ tick(s,UINT32_C(0x44440),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44442): { /* pop ebp */ tick(s,UINT32_C(0x44442),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44443): { /* pop edx */ tick(s,UINT32_C(0x44443),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44444): { /* pop ebx */ tick(s,UINT32_C(0x44444),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44445): { /* ret  */ tick(s,UINT32_C(0x44445),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44448): { /* push esi */ tick(s,UINT32_C(0x44448),1); push(s,s->r[6],32); }
case UINT32_C(0x44449): { /* push ebp */ tick(s,UINT32_C(0x44449),1); push(s,s->r[5],32); }
case UINT32_C(0x4444a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4444a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4444c): { /* sub esp, 4 */ tick(s,UINT32_C(0x4444c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4444f): { /* mov esi, eax */ tick(s,UINT32_C(0x4444f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x44451): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x44451),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44454): { /* movsx edx, ax */ tick(s,UINT32_C(0x44454),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x44457): { /* mov eax, edx */ tick(s,UINT32_C(0x44457),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44459): { /* call 0x44418 */ tick(s,UINT32_C(0x44459),5); uint32_t target=UINT32_C(0x44418);push(s,UINT32_C(0x4445e),32);s->ip=target;return; }
case UINT32_C(0x4445e): { /* test al, al */ tick(s,UINT32_C(0x4445e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44460): { /* jne 0x4449b */ tick(s,UINT32_C(0x44460),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4449b);return;} }
case UINT32_C(0x44462): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x44462),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x44467): { /* call 0x17f98 */ tick(s,UINT32_C(0x44467),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4446c),32);s->ip=target;return; }
case UINT32_C(0x4446c): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x4446c),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x44470): { /* mov word ptr [eax], si */ tick(s,UINT32_C(0x44470),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44473): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x44473),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x44476): { /* mov edx, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x44476),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x4447c): { /* mov dword ptr [eax + 0x10], ecx */ tick(s,UINT32_C(0x4447c),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[1],32); }
case UINT32_C(0x4447f): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x4447f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x44482): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x44482),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44485): { /* mov byte ptr [eax + 9], dl */ tick(s,UINT32_C(0x44485),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44488): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x44488),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4448b): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x4448b),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4448e): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4448e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x44491): { /* mov dword ptr [0x70bbc], eax */ tick(s,UINT32_C(0x44491),5); wr(s,(sb(s,3)+(UINT32_C(0x70bbc))),s->r[0],32); }
case UINT32_C(0x44496): { /* mov dword ptr [eax + 0x18], edx */ tick(s,UINT32_C(0x44496),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[2],32); }
case UINT32_C(0x44499): { /* jmp 0x444a2 */ tick(s,UINT32_C(0x44499),2); s->ip=UINT32_C(0x444a2);return; }
case UINT32_C(0x4449b): { /* mov eax, edx */ tick(s,UINT32_C(0x4449b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4449d): { /* call 0x443d4 */ tick(s,UINT32_C(0x4449d),5); uint32_t target=UINT32_C(0x443d4);push(s,UINT32_C(0x444a2),32);s->ip=target;return; }
case UINT32_C(0x444a2): { /* mov esp, ebp */ tick(s,UINT32_C(0x444a2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x444a4): { /* pop ebp */ tick(s,UINT32_C(0x444a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x444a5): { /* pop esi */ tick(s,UINT32_C(0x444a5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x444a6): { /* ret 8 */ tick(s,UINT32_C(0x444a6),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x444ac): { /* push esi */ tick(s,UINT32_C(0x444ac),1); push(s,s->r[6],32); }
case UINT32_C(0x444ad): { /* push edi */ tick(s,UINT32_C(0x444ad),1); push(s,s->r[7],32); }
case UINT32_C(0x444ae): { /* push ebp */ tick(s,UINT32_C(0x444ae),1); push(s,s->r[5],32); }
case UINT32_C(0x444af): { /* mov ebp, esp */ tick(s,UINT32_C(0x444af),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x444b1): { /* mov edi, eax */ tick(s,UINT32_C(0x444b1),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x444b3): { /* mov eax, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x444b3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x444b8): { /* test eax, eax */ tick(s,UINT32_C(0x444b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x444ba): { /* je 0x444f5 */ tick(s,UINT32_C(0x444ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x444f5);return;} }
case UINT32_C(0x444bc): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x444bc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x444bf): { /* test si, si */ tick(s,UINT32_C(0x444bf),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x444c2): { /* je 0x444f5 */ tick(s,UINT32_C(0x444c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x444f5);return;} }
case UINT32_C(0x444c4): { /* cmp si, di */ tick(s,UINT32_C(0x444c4),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x444c7): { /* jne 0x444f0 */ tick(s,UINT32_C(0x444c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x444f0);return;} }
case UINT32_C(0x444c9): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x444c9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x444cd): { /* jne 0x444f0 */ tick(s,UINT32_C(0x444cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x444f0);return;} }
case UINT32_C(0x444cf): { /* mov esi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x444cf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x444d2): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x444d2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x444d4): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x444d4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x444d7): { /* mov byte ptr [ebx], dl */ tick(s,UINT32_C(0x444d7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x444d9): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x444d9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x444dc): { /* mov dword ptr [ecx], edx */ tick(s,UINT32_C(0x444dc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[2],32); }
case UINT32_C(0x444de): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x444de),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x444e1): { /* mov edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x444e1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x444e4): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x444e4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x444e6): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x444e6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x444e9): { /* mov eax, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x444e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x444ec): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x444ec),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x444ee): { /* jmp 0x444f5 */ tick(s,UINT32_C(0x444ee),2); s->ip=UINT32_C(0x444f5);return; }
case UINT32_C(0x444f0): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x444f0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x444f3): { /* jmp 0x444b8 */ tick(s,UINT32_C(0x444f3),2); s->ip=UINT32_C(0x444b8);return; }
case UINT32_C(0x444f5): { /* pop ebp */ tick(s,UINT32_C(0x444f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x444f6): { /* pop edi */ tick(s,UINT32_C(0x444f6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x444f7): { /* pop esi */ tick(s,UINT32_C(0x444f7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x444f8): { /* ret 8 */ tick(s,UINT32_C(0x444f8),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x444fc): { /* push ebp */ tick(s,UINT32_C(0x444fc),1); push(s,s->r[5],32); }
case UINT32_C(0x444fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x444fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x444ff): { /* mov eax, 0xc */ tick(s,UINT32_C(0x444ff),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x44504): { /* call 0x17f98 */ tick(s,UINT32_C(0x44504),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x44509),32);s->ip=target;return; }
case UINT32_C(0x44509): { /* mov word ptr [eax], 0 */ tick(s,UINT32_C(0x44509),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x4450e): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x4450e),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x44512): { /* mov dword ptr [0x70bc4], eax */ tick(s,UINT32_C(0x44512),5); wr(s,(sb(s,3)+(UINT32_C(0x70bc4))),s->r[0],32); }
case UINT32_C(0x44517): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x44517),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4451e): { /* pop ebp */ tick(s,UINT32_C(0x4451e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4451f): { /* ret  */ tick(s,UINT32_C(0x4451f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44520): { /* push ebp */ tick(s,UINT32_C(0x44520),1); push(s,s->r[5],32); }
case UINT32_C(0x44521): { /* mov ebp, esp */ tick(s,UINT32_C(0x44521),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44523): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x44523),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x44528): { /* call 0x17f98 */ tick(s,UINT32_C(0x44528),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4452d),32);s->ip=target;return; }
case UINT32_C(0x4452d): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x4452d),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x44533): { /* mov word ptr [eax + 8], 0 */ tick(s,UINT32_C(0x44533),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x44539): { /* mov word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x44539),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x4453f): { /* mov dword ptr [0x70bc0], eax */ tick(s,UINT32_C(0x4453f),5); wr(s,(sb(s,3)+(UINT32_C(0x70bc0))),s->r[0],32); }
case UINT32_C(0x44544): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x44544),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4454b): { /* pop ebp */ tick(s,UINT32_C(0x4454b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4454c): { /* ret  */ tick(s,UINT32_C(0x4454c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44550): { /* push ebp */ tick(s,UINT32_C(0x44550),1); push(s,s->r[5],32); }
case UINT32_C(0x44551): { /* mov ebp, esp */ tick(s,UINT32_C(0x44551),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44553): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x44553),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x44558): { /* call 0x17f98 */ tick(s,UINT32_C(0x44558),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4455d),32);s->ip=target;return; }
case UINT32_C(0x4455d): { /* mov word ptr [eax], 0 */ tick(s,UINT32_C(0x4455d),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x44562): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x44562),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x44566): { /* mov byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x44566),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4456a): { /* mov dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x4456a),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x44571): { /* mov dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x44571),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x44578): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x44578),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4457f): { /* mov dword ptr [0x70bbc], eax */ tick(s,UINT32_C(0x4457f),5); wr(s,(sb(s,3)+(UINT32_C(0x70bbc))),s->r[0],32); }
case UINT32_C(0x44584): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x44584),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4458b): { /* pop ebp */ tick(s,UINT32_C(0x4458b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4458c): { /* ret  */ tick(s,UINT32_C(0x4458c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44590): { /* push ebx */ tick(s,UINT32_C(0x44590),1); push(s,s->r[3],32); }
case UINT32_C(0x44591): { /* push edx */ tick(s,UINT32_C(0x44591),1); push(s,s->r[2],32); }
case UINT32_C(0x44592): { /* push ebp */ tick(s,UINT32_C(0x44592),1); push(s,s->r[5],32); }
case UINT32_C(0x44593): { /* mov ebp, esp */ tick(s,UINT32_C(0x44593),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44595): { /* mov ebx, eax */ tick(s,UINT32_C(0x44595),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x44597): { /* cmp byte ptr [0x70918], 0 */ tick(s,UINT32_C(0x44597),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4459e): { /* jne 0x445da */ tick(s,UINT32_C(0x4459e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x445da);return;} }
case UINT32_C(0x445a0): { /* call 0x444fc */ tick(s,UINT32_C(0x445a0),5); uint32_t target=UINT32_C(0x444fc);push(s,UINT32_C(0x445a5),32);s->ip=target;return; }
case UINT32_C(0x445a5): { /* call 0x44520 */ tick(s,UINT32_C(0x445a5),5); uint32_t target=UINT32_C(0x44520);push(s,UINT32_C(0x445aa),32);s->ip=target;return; }
case UINT32_C(0x445aa): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x445aa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x445ad): { /* test ebx, ebx */ tick(s,UINT32_C(0x445ad),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x445af): { /* je 0x445da */ tick(s,UINT32_C(0x445af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x445da);return;} }
case UINT32_C(0x445b1): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x445b1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x445b3): { /* test eax, eax */ tick(s,UINT32_C(0x445b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x445b5): { /* je 0x445da */ tick(s,UINT32_C(0x445b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x445da);return;} }
case UINT32_C(0x445b7): { /* mov dl, byte ptr [0x70c38] */ tick(s,UINT32_C(0x445b7),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x445bd): { /* mov dh, byte ptr [eax + 0x21] */ tick(s,UINT32_C(0x445bd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x445c0): { /* cmp dl, dh */ tick(s,UINT32_C(0x445c0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x445c2): { /* jge 0x445ca */ tick(s,UINT32_C(0x445c2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x445ca);return;} }
case UINT32_C(0x445c4): { /* mov byte ptr [0x70c38], dh */ tick(s,UINT32_C(0x445c4),6); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x445ca): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x445ca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x445cd): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x445cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x445d0): { /* call 0x48168 */ tick(s,UINT32_C(0x445d0),5); uint32_t target=UINT32_C(0x48168);push(s,UINT32_C(0x445d5),32);s->ip=target;return; }
case UINT32_C(0x445d5): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x445d5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x445d8): { /* jmp 0x445ad */ tick(s,UINT32_C(0x445d8),2); s->ip=UINT32_C(0x445ad);return; }
case UINT32_C(0x445da): { /* pop ebp */ tick(s,UINT32_C(0x445da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x445db): { /* pop edx */ tick(s,UINT32_C(0x445db),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x445dc): { /* pop ebx */ tick(s,UINT32_C(0x445dc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x445dd): { /* ret  */ tick(s,UINT32_C(0x445dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x445e0): { /* push ebx */ tick(s,UINT32_C(0x445e0),1); push(s,s->r[3],32); }
case UINT32_C(0x445e1): { /* push ecx */ tick(s,UINT32_C(0x445e1),1); push(s,s->r[1],32); }
case UINT32_C(0x445e2): { /* push edx */ tick(s,UINT32_C(0x445e2),1); push(s,s->r[2],32); }
case UINT32_C(0x445e3): { /* push ebp */ tick(s,UINT32_C(0x445e3),1); push(s,s->r[5],32); }
case UINT32_C(0x445e4): { /* mov ebp, esp */ tick(s,UINT32_C(0x445e4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x445e6): { /* mov ebx, eax */ tick(s,UINT32_C(0x445e6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x445e8): { /* cmp byte ptr [0x70918], 0 */ tick(s,UINT32_C(0x445e8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x445ef): { /* jne 0x4461c */ tick(s,UINT32_C(0x445ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4461c);return;} }
case UINT32_C(0x445f1): { /* call 0x44550 */ tick(s,UINT32_C(0x445f1),5); uint32_t target=UINT32_C(0x44550);push(s,UINT32_C(0x445f6),32);s->ip=target;return; }
case UINT32_C(0x445f6): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x445f6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x445f9): { /* test ebx, ebx */ tick(s,UINT32_C(0x445f9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x445fb): { /* je 0x4461c */ tick(s,UINT32_C(0x445fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4461c);return;} }
case UINT32_C(0x445fd): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x445fd),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x445ff): { /* test edx, edx */ tick(s,UINT32_C(0x445ff),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44601): { /* je 0x4461c */ tick(s,UINT32_C(0x44601),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4461c);return;} }
case UINT32_C(0x44603): { /* mov eax, edx */ tick(s,UINT32_C(0x44603),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44605): { /* call 0x52bb0 */ tick(s,UINT32_C(0x44605),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x4460a),32);s->ip=target;return; }
case UINT32_C(0x4460a): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4460a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4460d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4460d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x44610): { /* mov edx, ecx */ tick(s,UINT32_C(0x44610),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x44612): { /* call 0x48458 */ tick(s,UINT32_C(0x44612),5); uint32_t target=UINT32_C(0x48458);push(s,UINT32_C(0x44617),32);s->ip=target;return; }
case UINT32_C(0x44617): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x44617),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4461a): { /* jmp 0x445f9 */ tick(s,UINT32_C(0x4461a),2); s->ip=UINT32_C(0x445f9);return; }
case UINT32_C(0x4461c): { /* pop ebp */ tick(s,UINT32_C(0x4461c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4461d): { /* pop edx */ tick(s,UINT32_C(0x4461d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4461e): { /* pop ecx */ tick(s,UINT32_C(0x4461e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4461f): { /* pop ebx */ tick(s,UINT32_C(0x4461f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44620): { /* ret  */ tick(s,UINT32_C(0x44620),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44624): { /* push ebx */ tick(s,UINT32_C(0x44624),1); push(s,s->r[3],32); }
case UINT32_C(0x44625): { /* push ecx */ tick(s,UINT32_C(0x44625),1); push(s,s->r[1],32); }
case UINT32_C(0x44626): { /* push edx */ tick(s,UINT32_C(0x44626),1); push(s,s->r[2],32); }
case UINT32_C(0x44627): { /* push ebp */ tick(s,UINT32_C(0x44627),1); push(s,s->r[5],32); }
case UINT32_C(0x44628): { /* mov ebp, esp */ tick(s,UINT32_C(0x44628),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4462a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4462a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4462c): { /* test ecx, ecx */ tick(s,UINT32_C(0x4462c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4462e): { /* je 0x4464a */ tick(s,UINT32_C(0x4462e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4464a);return;} }
case UINT32_C(0x44630): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x44630),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x44632): { /* test eax, eax */ tick(s,UINT32_C(0x44632),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44634): { /* je 0x4464a */ tick(s,UINT32_C(0x44634),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4464a);return;} }
case UINT32_C(0x44636): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x44636),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x44639): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44639),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4463c): { /* mov byte ptr [eax + 0x22], 0 */ tick(s,UINT32_C(0x4463c),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x44640): { /* call 0x48d20 */ tick(s,UINT32_C(0x44640),5); uint32_t target=UINT32_C(0x48d20);push(s,UINT32_C(0x44645),32);s->ip=target;return; }
case UINT32_C(0x44645): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x44645),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x44648): { /* jmp 0x4462c */ tick(s,UINT32_C(0x44648),2); s->ip=UINT32_C(0x4462c);return; }
case UINT32_C(0x4464a): { /* pop ebp */ tick(s,UINT32_C(0x4464a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4464b): { /* pop edx */ tick(s,UINT32_C(0x4464b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4464c): { /* pop ecx */ tick(s,UINT32_C(0x4464c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4464d): { /* pop ebx */ tick(s,UINT32_C(0x4464d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4464e): { /* ret  */ tick(s,UINT32_C(0x4464e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44650): { /* push ebp */ tick(s,UINT32_C(0x44650),1); push(s,s->r[5],32); }
case UINT32_C(0x44651): { /* mov ebp, esp */ tick(s,UINT32_C(0x44651),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44653): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x44653),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x44658): { /* call 0x17f98 */ tick(s,UINT32_C(0x44658),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4465d),32);s->ip=target;return; }
case UINT32_C(0x4465d): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x4465d),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x44663): { /* mov dword ptr [0x70b28], eax */ tick(s,UINT32_C(0x44663),5); wr(s,(sb(s,3)+(UINT32_C(0x70b28))),s->r[0],32); }
case UINT32_C(0x44668): { /* mov dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x44668),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4466f): { /* pop ebp */ tick(s,UINT32_C(0x4466f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44670): { /* ret  */ tick(s,UINT32_C(0x44670),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44674): { /* push ecx */ tick(s,UINT32_C(0x44674),1); push(s,s->r[1],32); }
case UINT32_C(0x44675): { /* push esi */ tick(s,UINT32_C(0x44675),1); push(s,s->r[6],32); }
case UINT32_C(0x44676): { /* push ebp */ tick(s,UINT32_C(0x44676),1); push(s,s->r[5],32); }
case UINT32_C(0x44677): { /* mov ebp, esp */ tick(s,UINT32_C(0x44677),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44679): { /* sub esp, 4 */ tick(s,UINT32_C(0x44679),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4467c): { /* mov ecx, eax */ tick(s,UINT32_C(0x4467c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4467e): { /* mov esi, edx */ tick(s,UINT32_C(0x4467e),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x44680): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x44680),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44683): { /* mov ebx, dword ptr [0x70b28] */ tick(s,UINT32_C(0x44683),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b28))),32)); }
case UINT32_C(0x44689): { /* test ebx, ebx */ tick(s,UINT32_C(0x44689),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4468b): { /* je 0x446b2 */ tick(s,UINT32_C(0x4468b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x446b2);return;} }
case UINT32_C(0x4468d): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x4468d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4468f): { /* test edx, edx */ tick(s,UINT32_C(0x4468f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44691): { /* je 0x446b2 */ tick(s,UINT32_C(0x44691),2); if((s->flags&ZF)){s->ip=UINT32_C(0x446b2);return;} }
case UINT32_C(0x44693): { /* mov eax, ecx */ tick(s,UINT32_C(0x44693),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44695): { /* call 0x47c20 */ tick(s,UINT32_C(0x44695),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x4469a),32);s->ip=target;return; }
case UINT32_C(0x4469a): { /* test al, al */ tick(s,UINT32_C(0x4469a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4469c): { /* je 0x446ad */ tick(s,UINT32_C(0x4469c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x446ad);return;} }
case UINT32_C(0x4469e): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4469e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x446a2): { /* je 0x446a8 */ tick(s,UINT32_C(0x446a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x446a8);return;} }
case UINT32_C(0x446a4): { /* mov byte ptr [ebx + 0xf], 1 */ tick(s,UINT32_C(0x446a4),4); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x446a8): { /* inc dword ptr [ebx + 4] */ tick(s,UINT32_C(0x446a8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x446ab): { /* jmp 0x446df */ tick(s,UINT32_C(0x446ab),2); s->ip=UINT32_C(0x446df);return; }
case UINT32_C(0x446ad): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x446ad),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x446b0): { /* jmp 0x44689 */ tick(s,UINT32_C(0x446b0),2); s->ip=UINT32_C(0x44689);return; }
case UINT32_C(0x446b2): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x446b2),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x446b7): { /* call 0x17f98 */ tick(s,UINT32_C(0x446b7),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x446bc),32);s->ip=target;return; }
case UINT32_C(0x446bc): { /* mov dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x446bc),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x446c3): { /* mov edx, dword ptr [0x70b28] */ tick(s,UINT32_C(0x446c3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b28))),32)); }
case UINT32_C(0x446c9): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x446c9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x446cb): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x446cb),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x446ce): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x446ce),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x446d1): { /* mov dword ptr [eax + 8], esi */ tick(s,UINT32_C(0x446d1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[6],32); }
case UINT32_C(0x446d4): { /* test dh, dh */ tick(s,UINT32_C(0x446d4),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x446d6): { /* setne byte ptr [eax + 0xf] */ tick(s,UINT32_C(0x446d6),4); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),(!(s->flags&ZF))?1:0,8); }
case UINT32_C(0x446da): { /* mov dword ptr [0x70b28], eax */ tick(s,UINT32_C(0x446da),5); wr(s,(sb(s,3)+(UINT32_C(0x70b28))),s->r[0],32); }
case UINT32_C(0x446df): { /* mov esp, ebp */ tick(s,UINT32_C(0x446df),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x446e1): { /* pop ebp */ tick(s,UINT32_C(0x446e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x446e2): { /* pop esi */ tick(s,UINT32_C(0x446e2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x446e3): { /* pop ecx */ tick(s,UINT32_C(0x446e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x446e4): { /* ret  */ tick(s,UINT32_C(0x446e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x446e8): { /* push ebx */ tick(s,UINT32_C(0x446e8),1); push(s,s->r[3],32); }
case UINT32_C(0x446e9): { /* push ecx */ tick(s,UINT32_C(0x446e9),1); push(s,s->r[1],32); }
case UINT32_C(0x446ea): { /* push esi */ tick(s,UINT32_C(0x446ea),1); push(s,s->r[6],32); }
case UINT32_C(0x446eb): { /* push edi */ tick(s,UINT32_C(0x446eb),1); push(s,s->r[7],32); }
case UINT32_C(0x446ec): { /* push ebp */ tick(s,UINT32_C(0x446ec),1); push(s,s->r[5],32); }
case UINT32_C(0x446ed): { /* mov ebp, esp */ tick(s,UINT32_C(0x446ed),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x446ef): { /* sub esp, 8 */ tick(s,UINT32_C(0x446ef),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x446f2): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x446f2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x446f5): { /* mov edi, edx */ tick(s,UINT32_C(0x446f5),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x446f7): { /* xor ecx, ecx */ tick(s,UINT32_C(0x446f7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x446f9): { /* mov eax, dword ptr [0x70b28] */ tick(s,UINT32_C(0x446f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b28))),32)); }
case UINT32_C(0x446fe): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x446fe),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x44701): { /* mov edx, eax */ tick(s,UINT32_C(0x44701),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44703): { /* test eax, eax */ tick(s,UINT32_C(0x44703),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44705): { /* je 0x4474a */ tick(s,UINT32_C(0x44705),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4474a);return;} }
case UINT32_C(0x44707): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x44707),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x44709): { /* test esi, esi */ tick(s,UINT32_C(0x44709),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4470b): { /* je 0x4474a */ tick(s,UINT32_C(0x4470b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4474a);return;} }
case UINT32_C(0x4470d): { /* cmp byte ptr [0x70c33], 0 */ tick(s,UINT32_C(0x4470d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c33))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44714): { /* je 0x4471c */ tick(s,UINT32_C(0x44714),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4471c);return;} }
case UINT32_C(0x44716): { /* cmp dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x44716),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4471a): { /* jle 0x44745 */ tick(s,UINT32_C(0x4471a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x44745);return;} }
case UINT32_C(0x4471c): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4471c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4471f): { /* cmp ebx, 0xf */ tick(s,UINT32_C(0x4471f),3); uint32_t a=s->r[3],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x44722): { /* jbe 0x44728 */ tick(s,UINT32_C(0x44722),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44728);return;} }
case UINT32_C(0x44724): { /* imul ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44724),4); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x44728): { /* cmp byte ptr [0x70917], 0 */ tick(s,UINT32_C(0x44728),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70917))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4472f): { /* jne 0x44739 */ tick(s,UINT32_C(0x4472f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44739);return;} }
case UINT32_C(0x44731): { /* cmp byte ptr [eax + 0xf], 0 */ tick(s,UINT32_C(0x44731),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44735): { /* je 0x44739 */ tick(s,UINT32_C(0x44735),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44739);return;} }
case UINT32_C(0x44737): { /* xor ebx, ebx */ tick(s,UINT32_C(0x44737),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x44739): { /* cmp ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x44739),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4473c): { /* jbe 0x44745 */ tick(s,UINT32_C(0x4473c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x44745);return;} }
case UINT32_C(0x4473e): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x4473e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x44741): { /* mov ecx, esi */ tick(s,UINT32_C(0x44741),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x44743): { /* mov edx, eax */ tick(s,UINT32_C(0x44743),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44745): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x44745),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x44748): { /* jmp 0x44703 */ tick(s,UINT32_C(0x44748),2); s->ip=UINT32_C(0x44703);return; }
case UINT32_C(0x4474a): { /* test edx, edx */ tick(s,UINT32_C(0x4474a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4474c): { /* je 0x4475d */ tick(s,UINT32_C(0x4474c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4475d);return;} }
case UINT32_C(0x4474e): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4474e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x44751): { /* mov al, byte ptr [edx + 0xf] */ tick(s,UINT32_C(0x44751),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44754): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x44754),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44756): { /* mov ax, word ptr [edx + 4] */ tick(s,UINT32_C(0x44756),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4475a): { /* mov word ptr [edi], ax */ tick(s,UINT32_C(0x4475a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4475d): { /* mov eax, ecx */ tick(s,UINT32_C(0x4475d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4475f): { /* mov esp, ebp */ tick(s,UINT32_C(0x4475f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44761): { /* pop ebp */ tick(s,UINT32_C(0x44761),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44762): { /* pop edi */ tick(s,UINT32_C(0x44762),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44763): { /* pop esi */ tick(s,UINT32_C(0x44763),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44764): { /* pop ecx */ tick(s,UINT32_C(0x44764),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44765): { /* pop ebx */ tick(s,UINT32_C(0x44765),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44766): { /* ret  */ tick(s,UINT32_C(0x44766),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44768): { /* push ebp */ tick(s,UINT32_C(0x44768),1); push(s,s->r[5],32); }
case UINT32_C(0x44769): { /* mov ebp, esp */ tick(s,UINT32_C(0x44769),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4476b): { /* cmp dword ptr [0x70ba8], 0 */ tick(s,UINT32_C(0x4476b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70ba8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44772): { /* jne 0x44781 */ tick(s,UINT32_C(0x44772),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44781);return;} }
case UINT32_C(0x44774): { /* cmp dword ptr [0x70ba0], 0 */ tick(s,UINT32_C(0x44774),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70ba0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4477b): { /* jne 0x44781 */ tick(s,UINT32_C(0x4477b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44781);return;} }
case UINT32_C(0x4477d): { /* mov al, 1 */ tick(s,UINT32_C(0x4477d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4477f): { /* pop ebp */ tick(s,UINT32_C(0x4477f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44780): { /* ret  */ tick(s,UINT32_C(0x44780),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44781): { /* xor al, al */ tick(s,UINT32_C(0x44781),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44783): { /* pop ebp */ tick(s,UINT32_C(0x44783),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44784): { /* ret  */ tick(s,UINT32_C(0x44784),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44788): { /* push ebx */ tick(s,UINT32_C(0x44788),1); push(s,s->r[3],32); }
case UINT32_C(0x44789): { /* push ecx */ tick(s,UINT32_C(0x44789),1); push(s,s->r[1],32); }
case UINT32_C(0x4478a): { /* push edx */ tick(s,UINT32_C(0x4478a),1); push(s,s->r[2],32); }
case UINT32_C(0x4478b): { /* push esi */ tick(s,UINT32_C(0x4478b),1); push(s,s->r[6],32); }
case UINT32_C(0x4478c): { /* push edi */ tick(s,UINT32_C(0x4478c),1); push(s,s->r[7],32); }
case UINT32_C(0x4478d): { /* push ebp */ tick(s,UINT32_C(0x4478d),1); push(s,s->r[5],32); }
case UINT32_C(0x4478e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4478e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44790): { /* mov dl, 1 */ tick(s,UINT32_C(0x44790),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44792): { /* xor ebx, ebx */ tick(s,UINT32_C(0x44792),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x44794): { /* xor edi, edi */ tick(s,UINT32_C(0x44794),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x44796): { /* xor esi, esi */ tick(s,UINT32_C(0x44796),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x44798): { /* mov byte ptr [0x70918], dl */ tick(s,UINT32_C(0x44798),6); wr(s,(sb(s,3)+(UINT32_C(0x70918))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4479e): { /* mov edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4479e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x447a1): { /* test edx, edx */ tick(s,UINT32_C(0x447a1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x447a3): { /* je 0x447d4 */ tick(s,UINT32_C(0x447a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x447d4);return;} }
case UINT32_C(0x447a5): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x447a5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x447a7): { /* test eax, eax */ tick(s,UINT32_C(0x447a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x447a9): { /* je 0x447d4 */ tick(s,UINT32_C(0x447a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x447d4);return;} }
case UINT32_C(0x447ab): { /* movsx cx, byte ptr [eax + 0x49] */ tick(s,UINT32_C(0x447ab),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x49) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x447b0): { /* cmp cx, di */ tick(s,UINT32_C(0x447b0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x447b3): { /* jle 0x447b7 */ tick(s,UINT32_C(0x447b3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x447b7);return;} }
case UINT32_C(0x447b5): { /* mov edi, ecx */ tick(s,UINT32_C(0x447b5),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x447b7): { /* movsx cx, byte ptr [eax + 0x4a] */ tick(s,UINT32_C(0x447b7),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x4a) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x447bc): { /* cmp cx, bx */ tick(s,UINT32_C(0x447bc),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x447bf): { /* jle 0x447c3 */ tick(s,UINT32_C(0x447bf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x447c3);return;} }
case UINT32_C(0x447c1): { /* mov ebx, ecx */ tick(s,UINT32_C(0x447c1),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x447c3): { /* movsx ax, byte ptr [eax + 0x48] */ tick(s,UINT32_C(0x447c3),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x48) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x447c8): { /* cmp ax, si */ tick(s,UINT32_C(0x447c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x447cb): { /* jle 0x447cf */ tick(s,UINT32_C(0x447cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x447cf);return;} }
case UINT32_C(0x447cd): { /* mov esi, eax */ tick(s,UINT32_C(0x447cd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x447cf): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x447cf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x447d2): { /* jmp 0x447a1 */ tick(s,UINT32_C(0x447d2),2); s->ip=UINT32_C(0x447a1);return; }
case UINT32_C(0x447d4): { /* mov eax, dword ptr [0x70ba8] */ tick(s,UINT32_C(0x447d4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ba8))),32)); }
case UINT32_C(0x447d9): { /* movsx edx, di */ tick(s,UINT32_C(0x447d9),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x447dc): { /* sub eax, edx */ tick(s,UINT32_C(0x447dc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x447de): { /* mov edx, dword ptr [0x70ba4] */ tick(s,UINT32_C(0x447de),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ba4))),32)); }
case UINT32_C(0x447e4): { /* mov dword ptr [0x70b98], eax */ tick(s,UINT32_C(0x447e4),5); wr(s,(sb(s,3)+(UINT32_C(0x70b98))),s->r[0],32); }
case UINT32_C(0x447e9): { /* movsx eax, bx */ tick(s,UINT32_C(0x447e9),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x447ec): { /* sub edx, eax */ tick(s,UINT32_C(0x447ec),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x447ee): { /* mov eax, dword ptr [0x70ba0] */ tick(s,UINT32_C(0x447ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ba0))),32)); }
case UINT32_C(0x447f3): { /* mov dword ptr [0x70b90], edx */ tick(s,UINT32_C(0x447f3),6); wr(s,(sb(s,3)+(UINT32_C(0x70b90))),s->r[2],32); }
case UINT32_C(0x447f9): { /* movsx edx, si */ tick(s,UINT32_C(0x447f9),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x447fc): { /* sub eax, edx */ tick(s,UINT32_C(0x447fc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x447fe): { /* mov ecx, dword ptr [0x70b98] */ tick(s,UINT32_C(0x447fe),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b98))),32)); }
case UINT32_C(0x44804): { /* mov edx, eax */ tick(s,UINT32_C(0x44804),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44806): { /* cmp ecx, dword ptr [0x70b9c] */ tick(s,UINT32_C(0x44806),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4480c): { /* jge 0x44817 */ tick(s,UINT32_C(0x4480c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x44817);return;} }
case UINT32_C(0x4480e): { /* mov eax, dword ptr [0x70b8c] */ tick(s,UINT32_C(0x4480e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32)); }
case UINT32_C(0x44813): { /* cmp eax, edx */ tick(s,UINT32_C(0x44813),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x44815): { /* jg 0x4481f */ tick(s,UINT32_C(0x44815),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4481f);return;} }
case UINT32_C(0x44817): { /* xor cl, cl */ tick(s,UINT32_C(0x44817),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44819): { /* mov byte ptr [0x70918], cl */ tick(s,UINT32_C(0x44819),6); wr(s,(sb(s,3)+(UINT32_C(0x70918))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4481f): { /* mov dword ptr [0x70b88], edx */ tick(s,UINT32_C(0x4481f),6); wr(s,(sb(s,3)+(UINT32_C(0x70b88))),s->r[2],32); }
case UINT32_C(0x44825): { /* mov word ptr [0x70912], di */ tick(s,UINT32_C(0x44825),7); wr(s,(sb(s,3)+(UINT32_C(0x70912))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4482c): { /* mov word ptr [0x70914], si */ tick(s,UINT32_C(0x4482c),7); wr(s,(sb(s,3)+(UINT32_C(0x70914))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44833): { /* mov word ptr [0x70910], bx */ tick(s,UINT32_C(0x44833),7); wr(s,(sb(s,3)+(UINT32_C(0x70910))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4483a): { /* pop ebp */ tick(s,UINT32_C(0x4483a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4483b): { /* pop edi */ tick(s,UINT32_C(0x4483b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4483c): { /* pop esi */ tick(s,UINT32_C(0x4483c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4483d): { /* pop edx */ tick(s,UINT32_C(0x4483d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4483e): { /* pop ecx */ tick(s,UINT32_C(0x4483e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4483f): { /* pop ebx */ tick(s,UINT32_C(0x4483f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44840): { /* ret  */ tick(s,UINT32_C(0x44840),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44844): { /* push ebx */ tick(s,UINT32_C(0x44844),1); push(s,s->r[3],32); }
case UINT32_C(0x44845): { /* push ecx */ tick(s,UINT32_C(0x44845),1); push(s,s->r[1],32); }
case UINT32_C(0x44846): { /* push edx */ tick(s,UINT32_C(0x44846),1); push(s,s->r[2],32); }
case UINT32_C(0x44847): { /* push esi */ tick(s,UINT32_C(0x44847),1); push(s,s->r[6],32); }
case UINT32_C(0x44848): { /* push edi */ tick(s,UINT32_C(0x44848),1); push(s,s->r[7],32); }
case UINT32_C(0x44849): { /* push ebp */ tick(s,UINT32_C(0x44849),1); push(s,s->r[5],32); }
case UINT32_C(0x4484a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4484a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4484c): { /* mov esi, eax */ tick(s,UINT32_C(0x4484c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4484e): { /* cmp byte ptr [0x70918], 0 */ tick(s,UINT32_C(0x4484e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44855): { /* jne 0x449af */ tick(s,UINT32_C(0x44855),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x449af);return;} }
case UINT32_C(0x4485b): { /* mov eax, dword ptr [0x70b9c] */ tick(s,UINT32_C(0x4485b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32)); }
case UINT32_C(0x44860): { /* cmp eax, dword ptr [0x70b98] */ tick(s,UINT32_C(0x44860),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b98))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x44866): { /* jle 0x44886 */ tick(s,UINT32_C(0x44866),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x44886);return;} }
case UINT32_C(0x44868): { /* mov eax, dword ptr [0x70b8c] */ tick(s,UINT32_C(0x44868),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32)); }
case UINT32_C(0x4486d): { /* cmp eax, dword ptr [0x70b88] */ tick(s,UINT32_C(0x4486d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x44873): { /* jle 0x44886 */ tick(s,UINT32_C(0x44873),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x44886);return;} }
case UINT32_C(0x44875): { /* mov eax, dword ptr [0x70b94] */ tick(s,UINT32_C(0x44875),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b94))),32)); }
case UINT32_C(0x4487a): { /* cmp eax, dword ptr [0x70b90] */ tick(s,UINT32_C(0x4487a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b90))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x44880): { /* jg 0x44916 */ tick(s,UINT32_C(0x44880),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x44916);return;} }
case UINT32_C(0x44886): { /* call 0x48480 */ tick(s,UINT32_C(0x44886),5); uint32_t target=UINT32_C(0x48480);push(s,UINT32_C(0x4488b),32);s->ip=target;return; }
case UINT32_C(0x4488b): { /* mov edi, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x4488b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x4488e): { /* test edi, edi */ tick(s,UINT32_C(0x4488e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x44890): { /* je 0x448c4 */ tick(s,UINT32_C(0x44890),2); if((s->flags&ZF)){s->ip=UINT32_C(0x448c4);return;} }
case UINT32_C(0x44892): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x44892),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x44894): { /* test ecx, ecx */ tick(s,UINT32_C(0x44894),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x44896): { /* je 0x448c4 */ tick(s,UINT32_C(0x44896),2); if((s->flags&ZF)){s->ip=UINT32_C(0x448c4);return;} }
case UINT32_C(0x44898): { /* mov eax, ecx */ tick(s,UINT32_C(0x44898),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4489a): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4489a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4489c): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4489c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4489f): { /* call 0x44eac */ tick(s,UINT32_C(0x4489f),5); uint32_t target=UINT32_C(0x44eac);push(s,UINT32_C(0x448a4),32);s->ip=target;return; }
case UINT32_C(0x448a4): { /* test al, al */ tick(s,UINT32_C(0x448a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x448a6): { /* sete al */ tick(s,UINT32_C(0x448a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x448a9): { /* mov byte ptr [0x70919], al */ tick(s,UINT32_C(0x448a9),5); wr(s,(sb(s,3)+(UINT32_C(0x70919))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x448ae): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x448ae),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x448b1): { /* mov eax, dword ptr [esi + 0x12] */ tick(s,UINT32_C(0x448b1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),32)); }
case UINT32_C(0x448b4): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x448b4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x448b7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x448b7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x448ba): { /* call 0x48b34 */ tick(s,UINT32_C(0x448ba),5); uint32_t target=UINT32_C(0x48b34);push(s,UINT32_C(0x448bf),32);s->ip=target;return; }
case UINT32_C(0x448bf): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x448bf),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x448c2): { /* jmp 0x4488e */ tick(s,UINT32_C(0x448c2),2); s->ip=UINT32_C(0x4488e);return; }
case UINT32_C(0x448c4): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x448c4),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x448c7): { /* mov edx, dword ptr [0x70913] */ tick(s,UINT32_C(0x448c7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70913))),32)); }
case UINT32_C(0x448cd): { /* push edi */ tick(s,UINT32_C(0x448cd),1); push(s,s->r[7],32); }
case UINT32_C(0x448ce): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x448ce),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x448d1): { /* push edx */ tick(s,UINT32_C(0x448d1),1); push(s,s->r[2],32); }
case UINT32_C(0x448d2): { /* lea edx, [edi + 8] */ tick(s,UINT32_C(0x448d2),3); s->r[2]=((UINT32_C(0x8) + s->r[7])); }
case UINT32_C(0x448d5): { /* push edx */ tick(s,UINT32_C(0x448d5),1); push(s,s->r[2],32); }
case UINT32_C(0x448d6): { /* mov edx, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x448d6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x448d9): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x448d9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x448dc): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x448dc),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x448df): { /* mov ecx, edi */ tick(s,UINT32_C(0x448df),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x448e1): { /* push edx */ tick(s,UINT32_C(0x448e1),1); push(s,s->r[2],32); }
case UINT32_C(0x448e2): { /* test edi, edi */ tick(s,UINT32_C(0x448e2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x448e4): { /* je 0x448e9 */ tick(s,UINT32_C(0x448e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x448e9);return;} }
case UINT32_C(0x448e6): { /* lea ecx, [edi + 4] */ tick(s,UINT32_C(0x448e6),3); s->r[1]=((UINT32_C(0x4) + s->r[7])); }
case UINT32_C(0x448e9): { /* push ecx */ tick(s,UINT32_C(0x448e9),1); push(s,s->r[1],32); }
case UINT32_C(0x448ea): { /* push esi */ tick(s,UINT32_C(0x448ea),1); push(s,s->r[6],32); }
case UINT32_C(0x448eb): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x448eb),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x448ed): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x448ed),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x448f0): { /* lea ebx, [ecx + 8] */ tick(s,UINT32_C(0x448f0),3); s->r[3]=((UINT32_C(0x8) + s->r[1])); }
case UINT32_C(0x448f3): { /* call 0x491b4 */ tick(s,UINT32_C(0x448f3),5); uint32_t target=UINT32_C(0x491b4);push(s,UINT32_C(0x448f8),32);s->ip=target;return; }
case UINT32_C(0x448f8): { /* test al, al */ tick(s,UINT32_C(0x448f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x448fa): { /* je 0x44916 */ tick(s,UINT32_C(0x448fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44916);return;} }
case UINT32_C(0x448fc): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x448fc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x448fe): { /* mov byte ptr [eax + 0x22], 0 */ tick(s,UINT32_C(0x448fe),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x44902): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x44902),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x44905): { /* test eax, eax */ tick(s,UINT32_C(0x44905),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44907): { /* je 0x4485b */ tick(s,UINT32_C(0x44907),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4485b);return;} }
case UINT32_C(0x4490d): { /* mov byte ptr [eax + 0x22], 0 */ tick(s,UINT32_C(0x4490d),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x44911): { /* jmp 0x4485b */ tick(s,UINT32_C(0x44911),5); s->ip=UINT32_C(0x4485b);return; }
case UINT32_C(0x44916): { /* mov al, byte ptr [0x70914] */ tick(s,UINT32_C(0x44916),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70914))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4491b): { /* mov dl, byte ptr [0x70b8c] */ tick(s,UINT32_C(0x4491b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44921): { /* add dl, al */ tick(s,UINT32_C(0x44921),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44923): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44923),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x44926): { /* mov dh, byte ptr [0x70b9c] */ tick(s,UINT32_C(0x44926),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4492c): { /* mov byte ptr [eax + 0x48], dl */ tick(s,UINT32_C(0x4492c),3); wr(s,(sb(s,3)+(UINT32_C(0x48) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4492f): { /* mov dl, byte ptr [0x70912] */ tick(s,UINT32_C(0x4492f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70912))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44935): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44935),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x44938): { /* add dl, dh */ tick(s,UINT32_C(0x44938),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4493a): { /* mov bl, byte ptr [0x70b94] */ tick(s,UINT32_C(0x4493a),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70b94))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44940): { /* mov byte ptr [eax + 0x49], dl */ tick(s,UINT32_C(0x44940),3); wr(s,(sb(s,3)+(UINT32_C(0x49) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44943): { /* mov dl, byte ptr [0x70910] */ tick(s,UINT32_C(0x44943),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70910))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44949): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44949),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4494c): { /* add dl, bl */ tick(s,UINT32_C(0x4494c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4494e): { /* mov byte ptr [eax + 0x4a], dl */ tick(s,UINT32_C(0x4494e),3); wr(s,(sb(s,3)+(UINT32_C(0x4a) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44951): { /* xor edx, edx */ tick(s,UINT32_C(0x44951),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x44953): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44953),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x44956): { /* mov dword ptr [0x70b9c], edx */ tick(s,UINT32_C(0x44956),6); wr(s,(sb(s,3)+(UINT32_C(0x70b9c))),s->r[2],32); }
case UINT32_C(0x4495c): { /* mov dword ptr [0x70b94], edx */ tick(s,UINT32_C(0x4495c),6); wr(s,(sb(s,3)+(UINT32_C(0x70b94))),s->r[2],32); }
case UINT32_C(0x44962): { /* movsx ax, byte ptr [eax + 0x49] */ tick(s,UINT32_C(0x44962),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x49) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44967): { /* cmp ax, word ptr [0x6ace6] */ tick(s,UINT32_C(0x44967),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ace6))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4496e): { /* jle 0x44976 */ tick(s,UINT32_C(0x4496e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x44976);return;} }
case UINT32_C(0x44970): { /* mov word ptr [0x6ace6], ax */ tick(s,UINT32_C(0x44970),6); wr(s,(sb(s,3)+(UINT32_C(0x6ace6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44976): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44976),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x44979): { /* mov bx, word ptr [0x6ace8] */ tick(s,UINT32_C(0x44979),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ace8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44980): { /* movsx ax, byte ptr [eax + 0x4a] */ tick(s,UINT32_C(0x44980),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x4a) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44985): { /* cmp ax, bx */ tick(s,UINT32_C(0x44985),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x44988): { /* jle 0x44990 */ tick(s,UINT32_C(0x44988),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x44990);return;} }
case UINT32_C(0x4498a): { /* mov word ptr [0x6ace8], ax */ tick(s,UINT32_C(0x4498a),6); wr(s,(sb(s,3)+(UINT32_C(0x6ace8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44990): { /* xor ecx, ecx */ tick(s,UINT32_C(0x44990),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x44992): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44992),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x44995): { /* mov dword ptr [0x70b8c], ecx */ tick(s,UINT32_C(0x44995),6); wr(s,(sb(s,3)+(UINT32_C(0x70b8c))),s->r[1],32); }
case UINT32_C(0x4499b): { /* movsx ax, byte ptr [eax + 0x48] */ tick(s,UINT32_C(0x4499b),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x48) + s->r[0])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x449a0): { /* cmp ax, word ptr [0x6ace4] */ tick(s,UINT32_C(0x449a0),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ace4))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x449a7): { /* jle 0x449af */ tick(s,UINT32_C(0x449a7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x449af);return;} }
case UINT32_C(0x449a9): { /* mov word ptr [0x6ace4], ax */ tick(s,UINT32_C(0x449a9),6); wr(s,(sb(s,3)+(UINT32_C(0x6ace4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x449af): { /* pop ebp */ tick(s,UINT32_C(0x449af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x449b0): { /* pop edi */ tick(s,UINT32_C(0x449b0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x449b1): { /* pop esi */ tick(s,UINT32_C(0x449b1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x449b2): { /* pop edx */ tick(s,UINT32_C(0x449b2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x449b3): { /* pop ecx */ tick(s,UINT32_C(0x449b3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x449b4): { /* pop ebx */ tick(s,UINT32_C(0x449b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x449b5): { /* ret  */ tick(s,UINT32_C(0x449b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x449b8): { /* push ebx */ tick(s,UINT32_C(0x449b8),1); push(s,s->r[3],32); }
case UINT32_C(0x449b9): { /* push ecx */ tick(s,UINT32_C(0x449b9),1); push(s,s->r[1],32); }
case UINT32_C(0x449ba): { /* push edx */ tick(s,UINT32_C(0x449ba),1); push(s,s->r[2],32); }
case UINT32_C(0x449bb): { /* push ebp */ tick(s,UINT32_C(0x449bb),1); push(s,s->r[5],32); }
case UINT32_C(0x449bc): { /* mov ebp, esp */ tick(s,UINT32_C(0x449bc),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x449be): { /* xor edx, edx */ tick(s,UINT32_C(0x449be),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x449c0): { /* mov ebx, dword ptr [0x70bdc] */ tick(s,UINT32_C(0x449c0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bdc))),32)); }
case UINT32_C(0x449c6): { /* mov word ptr [0x6ace4], dx */ tick(s,UINT32_C(0x449c6),7); wr(s,(sb(s,3)+(UINT32_C(0x6ace4))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x449cd): { /* mov word ptr [0x6ace6], dx */ tick(s,UINT32_C(0x449cd),7); wr(s,(sb(s,3)+(UINT32_C(0x6ace6))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x449d4): { /* mov word ptr [0x6ace8], dx */ tick(s,UINT32_C(0x449d4),7); wr(s,(sb(s,3)+(UINT32_C(0x6ace8))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x449db): { /* test ebx, ebx */ tick(s,UINT32_C(0x449db),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x449dd): { /* je 0x44b10 */ tick(s,UINT32_C(0x449dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44b10);return;} }
case UINT32_C(0x449e3): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x449e3),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x449e5): { /* test edx, edx */ tick(s,UINT32_C(0x449e5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x449e7): { /* je 0x44b10 */ tick(s,UINT32_C(0x449e7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44b10);return;} }
case UINT32_C(0x449ed): { /* cmp byte ptr [edx + 0x18], 0 */ tick(s,UINT32_C(0x449ed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x449f1): { /* je 0x44b08 */ tick(s,UINT32_C(0x449f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44b08);return;} }
case UINT32_C(0x449f7): { /* mov eax, dword ptr [edx + 0x12] */ tick(s,UINT32_C(0x449f7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),32)); }
case UINT32_C(0x449fa): { /* mov ecx, 0x7f */ tick(s,UINT32_C(0x449fa),5); s->r[1]=(UINT32_C(0x7f)); }
case UINT32_C(0x449ff): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x449ff),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44a02): { /* sub ecx, eax */ tick(s,UINT32_C(0x44a02),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x44a04): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x44a04),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x44a07): { /* mov dword ptr [0x70b64], eax */ tick(s,UINT32_C(0x44a07),5); wr(s,(sb(s,3)+(UINT32_C(0x70b64))),s->r[0],32); }
case UINT32_C(0x44a0c): { /* mov al, byte ptr [edx + 0x19] */ tick(s,UINT32_C(0x44a0c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44a0f): { /* mov byte ptr [0x70c2d], al */ tick(s,UINT32_C(0x44a0f),5); wr(s,(sb(s,3)+(UINT32_C(0x70c2d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44a14): { /* mov al, byte ptr [edx + 0x1a] */ tick(s,UINT32_C(0x44a14),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44a17): { /* xor cl, cl */ tick(s,UINT32_C(0x44a17),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44a19): { /* mov byte ptr [0x70c2c], al */ tick(s,UINT32_C(0x44a19),5); wr(s,(sb(s,3)+(UINT32_C(0x70c2c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44a1e): { /* mov eax, edx */ tick(s,UINT32_C(0x44a1e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44a20): { /* mov byte ptr [0x70c38], cl */ tick(s,UINT32_C(0x44a20),6); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44a26): { /* call 0x44788 */ tick(s,UINT32_C(0x44a26),5); uint32_t target=UINT32_C(0x44788);push(s,UINT32_C(0x44a2b),32);s->ip=target;return; }
case UINT32_C(0x44a2b): { /* mov byte ptr [0x70916], cl */ tick(s,UINT32_C(0x44a2b),6); wr(s,(sb(s,3)+(UINT32_C(0x70916))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44a31): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x44a31),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x44a34): { /* test ecx, ecx */ tick(s,UINT32_C(0x44a34),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x44a36): { /* je 0x44a5b */ tick(s,UINT32_C(0x44a36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44a5b);return;} }
case UINT32_C(0x44a38): { /* mov byte ptr [0x70917], 1 */ tick(s,UINT32_C(0x44a38),7); wr(s,(sb(s,3)+(UINT32_C(0x70917))),UINT32_C(0x1),8); }
case UINT32_C(0x44a3f): { /* mov eax, ecx */ tick(s,UINT32_C(0x44a3f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44a41): { /* mov ecx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x44a41),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x44a44): { /* cmp dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x44a44),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x44a48): { /* je 0x44a52 */ tick(s,UINT32_C(0x44a48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44a52);return;} }
case UINT32_C(0x44a4a): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44a4a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44a4d): { /* cmp ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x44a4d),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x44a50): { /* jne 0x44a63 */ tick(s,UINT32_C(0x44a50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44a63);return;} }
case UINT32_C(0x44a52): { /* mov byte ptr [0x70916], 1 */ tick(s,UINT32_C(0x44a52),7); wr(s,(sb(s,3)+(UINT32_C(0x70916))),UINT32_C(0x1),8); }
case UINT32_C(0x44a59): { /* jmp 0x44a63 */ tick(s,UINT32_C(0x44a59),2); s->ip=UINT32_C(0x44a63);return; }
case UINT32_C(0x44a5b): { /* xor cl, cl */ tick(s,UINT32_C(0x44a5b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44a5d): { /* mov byte ptr [0x70917], cl */ tick(s,UINT32_C(0x44a5d),6); wr(s,(sb(s,3)+(UINT32_C(0x70917))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44a63): { /* mov eax, edx */ tick(s,UINT32_C(0x44a63),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44a65): { /* call 0x44590 */ tick(s,UINT32_C(0x44a65),5); uint32_t target=UINT32_C(0x44590);push(s,UINT32_C(0x44a6a),32);s->ip=target;return; }
case UINT32_C(0x44a6a): { /* mov eax, edx */ tick(s,UINT32_C(0x44a6a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44a6c): { /* call 0x445e0 */ tick(s,UINT32_C(0x44a6c),5); uint32_t target=UINT32_C(0x445e0);push(s,UINT32_C(0x44a71),32);s->ip=target;return; }
case UINT32_C(0x44a71): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x44a71),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44a78): { /* jne 0x44b01 */ tick(s,UINT32_C(0x44a78),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44b01);return;} }
case UINT32_C(0x44a7e): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x44a7e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x44a81): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44a81),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44a84): { /* push eax */ tick(s,UINT32_C(0x44a84),1); push(s,s->r[0],32); }
case UINT32_C(0x44a85): { /* push 0x66240 */ tick(s,UINT32_C(0x44a85),5); push(s,UINT32_C(0x66240),32); }
case UINT32_C(0x44a8a): { /* call 0x53b9b */ tick(s,UINT32_C(0x44a8a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44a8f),32);s->ip=target;return; }
case UINT32_C(0x44a8f): { /* mov al, byte ptr [0x70c38] */ tick(s,UINT32_C(0x44a8f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44a94): { /* add esp, 8 */ tick(s,UINT32_C(0x44a94),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44a97): { /* test al, al */ tick(s,UINT32_C(0x44a97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44a99): { /* jne 0x44aa8 */ tick(s,UINT32_C(0x44a99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44aa8);return;} }
case UINT32_C(0x44a9b): { /* push 0x6624c */ tick(s,UINT32_C(0x44a9b),5); push(s,UINT32_C(0x6624c),32); }
case UINT32_C(0x44aa0): { /* call 0x53b9b */ tick(s,UINT32_C(0x44aa0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44aa5),32);s->ip=target;return; }
case UINT32_C(0x44aa5): { /* add esp, 4 */ tick(s,UINT32_C(0x44aa5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44aa8): { /* cmp byte ptr [0x70c38], 3 */ tick(s,UINT32_C(0x44aa8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x44aaf): { /* jne 0x44abe */ tick(s,UINT32_C(0x44aaf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44abe);return;} }
case UINT32_C(0x44ab1): { /* push 0x66264 */ tick(s,UINT32_C(0x44ab1),5); push(s,UINT32_C(0x66264),32); }
case UINT32_C(0x44ab6): { /* call 0x53b9b */ tick(s,UINT32_C(0x44ab6),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44abb),32);s->ip=target;return; }
case UINT32_C(0x44abb): { /* add esp, 4 */ tick(s,UINT32_C(0x44abb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44abe): { /* cmp byte ptr [0x70c38], 2 */ tick(s,UINT32_C(0x44abe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x44ac5): { /* jne 0x44ad4 */ tick(s,UINT32_C(0x44ac5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44ad4);return;} }
case UINT32_C(0x44ac7): { /* push 0x66278 */ tick(s,UINT32_C(0x44ac7),5); push(s,UINT32_C(0x66278),32); }
case UINT32_C(0x44acc): { /* call 0x53b9b */ tick(s,UINT32_C(0x44acc),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44ad1),32);s->ip=target;return; }
case UINT32_C(0x44ad1): { /* add esp, 4 */ tick(s,UINT32_C(0x44ad1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44ad4): { /* cmp byte ptr [0x70c38], 1 */ tick(s,UINT32_C(0x44ad4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x44adb): { /* jne 0x44aea */ tick(s,UINT32_C(0x44adb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44aea);return;} }
case UINT32_C(0x44add): { /* push 0x66298 */ tick(s,UINT32_C(0x44add),5); push(s,UINT32_C(0x66298),32); }
case UINT32_C(0x44ae2): { /* call 0x53b9b */ tick(s,UINT32_C(0x44ae2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44ae7),32);s->ip=target;return; }
case UINT32_C(0x44ae7): { /* add esp, 4 */ tick(s,UINT32_C(0x44ae7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44aea): { /* push 0x661ec */ tick(s,UINT32_C(0x44aea),5); push(s,UINT32_C(0x661ec),32); }
case UINT32_C(0x44aef): { /* call 0x53b9b */ tick(s,UINT32_C(0x44aef),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44af4),32);s->ip=target;return; }
case UINT32_C(0x44af4): { /* add esp, 4 */ tick(s,UINT32_C(0x44af4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44af7): { /* call 0x43f20 */ tick(s,UINT32_C(0x44af7),5); uint32_t target=UINT32_C(0x43f20);push(s,UINT32_C(0x44afc),32);s->ip=target;return; }
case UINT32_C(0x44afc): { /* call 0x43fd0 */ tick(s,UINT32_C(0x44afc),5); uint32_t target=UINT32_C(0x43fd0);push(s,UINT32_C(0x44b01),32);s->ip=target;return; }
case UINT32_C(0x44b01): { /* mov eax, edx */ tick(s,UINT32_C(0x44b01),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44b03): { /* call 0x44844 */ tick(s,UINT32_C(0x44b03),5); uint32_t target=UINT32_C(0x44844);push(s,UINT32_C(0x44b08),32);s->ip=target;return; }
case UINT32_C(0x44b08): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x44b08),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x44b0b): { /* jmp 0x449db */ tick(s,UINT32_C(0x44b0b),5); s->ip=UINT32_C(0x449db);return; }
case UINT32_C(0x44b10): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x44b10),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44b17): { /* jne 0x44b23 */ tick(s,UINT32_C(0x44b17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44b23);return;} }
case UINT32_C(0x44b19): { /* mov eax, dword ptr [0x70bdc] */ tick(s,UINT32_C(0x44b19),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bdc))),32)); }
case UINT32_C(0x44b1e): { /* call 0x44b70 */ tick(s,UINT32_C(0x44b1e),5); uint32_t target=UINT32_C(0x44b70);push(s,UINT32_C(0x44b23),32);s->ip=target;return; }
case UINT32_C(0x44b23): { /* mov edx, dword ptr [0x6ace2] */ tick(s,UINT32_C(0x44b23),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ace2))),32)); }
case UINT32_C(0x44b29): { /* mov eax, dword ptr [0x70ba0] */ tick(s,UINT32_C(0x44b29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ba0))),32)); }
case UINT32_C(0x44b2e): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44b2e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44b31): { /* sub eax, edx */ tick(s,UINT32_C(0x44b31),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44b33): { /* mov edx, dword ptr [0x6ace4] */ tick(s,UINT32_C(0x44b33),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ace4))),32)); }
case UINT32_C(0x44b39): { /* mov dword ptr [0x70b88], eax */ tick(s,UINT32_C(0x44b39),5); wr(s,(sb(s,3)+(UINT32_C(0x70b88))),s->r[0],32); }
case UINT32_C(0x44b3e): { /* mov eax, dword ptr [0x70ba8] */ tick(s,UINT32_C(0x44b3e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ba8))),32)); }
case UINT32_C(0x44b43): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44b43),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44b46): { /* sub eax, edx */ tick(s,UINT32_C(0x44b46),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44b48): { /* mov edx, dword ptr [0x6ace6] */ tick(s,UINT32_C(0x44b48),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ace6))),32)); }
case UINT32_C(0x44b4e): { /* mov dword ptr [0x70b98], eax */ tick(s,UINT32_C(0x44b4e),5); wr(s,(sb(s,3)+(UINT32_C(0x70b98))),s->r[0],32); }
case UINT32_C(0x44b53): { /* mov eax, dword ptr [0x70ba4] */ tick(s,UINT32_C(0x44b53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ba4))),32)); }
case UINT32_C(0x44b58): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44b58),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44b5b): { /* sub eax, edx */ tick(s,UINT32_C(0x44b5b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44b5d): { /* mov dword ptr [0x70b90], eax */ tick(s,UINT32_C(0x44b5d),5); wr(s,(sb(s,3)+(UINT32_C(0x70b90))),s->r[0],32); }
case UINT32_C(0x44b62): { /* pop ebp */ tick(s,UINT32_C(0x44b62),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44b63): { /* pop edx */ tick(s,UINT32_C(0x44b63),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44b64): { /* pop ecx */ tick(s,UINT32_C(0x44b64),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44b65): { /* pop ebx */ tick(s,UINT32_C(0x44b65),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44b66): { /* ret  */ tick(s,UINT32_C(0x44b66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44b70): { /* push ebx */ tick(s,UINT32_C(0x44b70),1); push(s,s->r[3],32); }
case UINT32_C(0x44b71): { /* push ecx */ tick(s,UINT32_C(0x44b71),1); push(s,s->r[1],32); }
case UINT32_C(0x44b72): { /* push edx */ tick(s,UINT32_C(0x44b72),1); push(s,s->r[2],32); }
case UINT32_C(0x44b73): { /* push ebp */ tick(s,UINT32_C(0x44b73),1); push(s,s->r[5],32); }
case UINT32_C(0x44b74): { /* mov ebp, esp */ tick(s,UINT32_C(0x44b74),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44b76): { /* mov ebx, eax */ tick(s,UINT32_C(0x44b76),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x44b78): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x44b78),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44b7f): { /* jne 0x44c72 */ tick(s,UINT32_C(0x44b7f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44c72);return;} }
case UINT32_C(0x44b85): { /* test ebx, ebx */ tick(s,UINT32_C(0x44b85),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x44b87): { /* je 0x44c72 */ tick(s,UINT32_C(0x44b87),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44c72);return;} }
case UINT32_C(0x44b8d): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x44b8d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x44b8f): { /* test edx, edx */ tick(s,UINT32_C(0x44b8f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44b91): { /* je 0x44c72 */ tick(s,UINT32_C(0x44b91),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44c72);return;} }
case UINT32_C(0x44b97): { /* cmp byte ptr [edx + 0x18], 0 */ tick(s,UINT32_C(0x44b97),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44b9b): { /* je 0x44c6a */ tick(s,UINT32_C(0x44b9b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44c6a);return;} }
case UINT32_C(0x44ba1): { /* mov eax, dword ptr [edx + 0x12] */ tick(s,UINT32_C(0x44ba1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),32)); }
case UINT32_C(0x44ba4): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44ba4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44ba7): { /* push eax */ tick(s,UINT32_C(0x44ba7),1); push(s,s->r[0],32); }
case UINT32_C(0x44ba8): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x44ba8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x44bab): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44bab),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44bae): { /* push eax */ tick(s,UINT32_C(0x44bae),1); push(s,s->r[0],32); }
case UINT32_C(0x44baf): { /* push 0x662b8 */ tick(s,UINT32_C(0x44baf),5); push(s,UINT32_C(0x662b8),32); }
case UINT32_C(0x44bb4): { /* call 0x53b9b */ tick(s,UINT32_C(0x44bb4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44bb9),32);s->ip=target;return; }
case UINT32_C(0x44bb9): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x44bb9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x44bbc): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x44bbc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x44bbf): { /* add esp, 0xc */ tick(s,UINT32_C(0x44bbf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bc2): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44bc2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44bc5): { /* push eax */ tick(s,UINT32_C(0x44bc5),1); push(s,s->r[0],32); }
case UINT32_C(0x44bc6): { /* push 0x662d0 */ tick(s,UINT32_C(0x44bc6),5); push(s,UINT32_C(0x662d0),32); }
case UINT32_C(0x44bcb): { /* call 0x53b9b */ tick(s,UINT32_C(0x44bcb),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44bd0),32);s->ip=target;return; }
case UINT32_C(0x44bd0): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x44bd0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x44bd3): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x44bd3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x44bd6): { /* add esp, 8 */ tick(s,UINT32_C(0x44bd6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bd9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44bd9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44bdc): { /* push eax */ tick(s,UINT32_C(0x44bdc),1); push(s,s->r[0],32); }
case UINT32_C(0x44bdd): { /* push 0x662dc */ tick(s,UINT32_C(0x44bdd),5); push(s,UINT32_C(0x662dc),32); }
case UINT32_C(0x44be2): { /* call 0x53b9b */ tick(s,UINT32_C(0x44be2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44be7),32);s->ip=target;return; }
case UINT32_C(0x44be7): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x44be7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x44be9): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x44be9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x44bec): { /* add esp, 8 */ tick(s,UINT32_C(0x44bec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44bef): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44bef),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44bf2): { /* push eax */ tick(s,UINT32_C(0x44bf2),1); push(s,s->r[0],32); }
case UINT32_C(0x44bf3): { /* push 0x662ec */ tick(s,UINT32_C(0x44bf3),5); push(s,UINT32_C(0x662ec),32); }
case UINT32_C(0x44bf8): { /* call 0x53b9b */ tick(s,UINT32_C(0x44bf8),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44bfd),32);s->ip=target;return; }
case UINT32_C(0x44bfd): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x44bfd),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x44c00): { /* add esp, 8 */ tick(s,UINT32_C(0x44c00),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c03): { /* test ecx, ecx */ tick(s,UINT32_C(0x44c03),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x44c05): { /* je 0x44c1d */ tick(s,UINT32_C(0x44c05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44c1d);return;} }
case UINT32_C(0x44c07): { /* mov eax, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x44c07),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x44c0a): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44c0a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44c0d): { /* push eax */ tick(s,UINT32_C(0x44c0d),1); push(s,s->r[0],32); }
case UINT32_C(0x44c0e): { /* push 0x662fc */ tick(s,UINT32_C(0x44c0e),5); push(s,UINT32_C(0x662fc),32); }
case UINT32_C(0x44c13): { /* call 0x53b9b */ tick(s,UINT32_C(0x44c13),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44c18),32);s->ip=target;return; }
case UINT32_C(0x44c18): { /* add esp, 8 */ tick(s,UINT32_C(0x44c18),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c1b): { /* jmp 0x44c2a */ tick(s,UINT32_C(0x44c1b),2); s->ip=UINT32_C(0x44c2a);return; }
case UINT32_C(0x44c1d): { /* push 0x66308 */ tick(s,UINT32_C(0x44c1d),5); push(s,UINT32_C(0x66308),32); }
case UINT32_C(0x44c22): { /* call 0x53b9b */ tick(s,UINT32_C(0x44c22),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44c27),32);s->ip=target;return; }
case UINT32_C(0x44c27): { /* add esp, 4 */ tick(s,UINT32_C(0x44c27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c2a): { /* push 0x66318 */ tick(s,UINT32_C(0x44c2a),5); push(s,UINT32_C(0x66318),32); }
case UINT32_C(0x44c2f): { /* call 0x53b9b */ tick(s,UINT32_C(0x44c2f),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44c34),32);s->ip=target;return; }
case UINT32_C(0x44c34): { /* add esp, 4 */ tick(s,UINT32_C(0x44c34),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c37): { /* mov edx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x44c37),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x44c3a): { /* test edx, edx */ tick(s,UINT32_C(0x44c3a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44c3c): { /* je 0x44c5d */ tick(s,UINT32_C(0x44c3c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44c5d);return;} }
case UINT32_C(0x44c3e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x44c3e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x44c40): { /* test eax, eax */ tick(s,UINT32_C(0x44c40),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x44c42): { /* je 0x44c5d */ tick(s,UINT32_C(0x44c42),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44c5d);return;} }
case UINT32_C(0x44c44): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x44c44),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x44c47): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x44c47),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x44c4a): { /* push eax */ tick(s,UINT32_C(0x44c4a),1); push(s,s->r[0],32); }
case UINT32_C(0x44c4b): { /* push 0x66324 */ tick(s,UINT32_C(0x44c4b),5); push(s,UINT32_C(0x66324),32); }
case UINT32_C(0x44c50): { /* call 0x53b9b */ tick(s,UINT32_C(0x44c50),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44c55),32);s->ip=target;return; }
case UINT32_C(0x44c55): { /* add esp, 8 */ tick(s,UINT32_C(0x44c55),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c58): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x44c58),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x44c5b): { /* jmp 0x44c3a */ tick(s,UINT32_C(0x44c5b),2); s->ip=UINT32_C(0x44c3a);return; }
case UINT32_C(0x44c5d): { /* push 0x6632c */ tick(s,UINT32_C(0x44c5d),5); push(s,UINT32_C(0x6632c),32); }
case UINT32_C(0x44c62): { /* call 0x53b9b */ tick(s,UINT32_C(0x44c62),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x44c67),32);s->ip=target;return; }
case UINT32_C(0x44c67): { /* add esp, 4 */ tick(s,UINT32_C(0x44c67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44c6a): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x44c6a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x44c6d): { /* jmp 0x44b85 */ tick(s,UINT32_C(0x44c6d),5); s->ip=UINT32_C(0x44b85);return; }
case UINT32_C(0x44c72): { /* pop ebp */ tick(s,UINT32_C(0x44c72),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44c73): { /* pop edx */ tick(s,UINT32_C(0x44c73),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44c74): { /* pop ecx */ tick(s,UINT32_C(0x44c74),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44c75): { /* pop ebx */ tick(s,UINT32_C(0x44c75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44c76): { /* ret  */ tick(s,UINT32_C(0x44c76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44c78): { /* push ebp */ tick(s,UINT32_C(0x44c78),1); push(s,s->r[5],32); }
case UINT32_C(0x44c79): { /* mov ebp, esp */ tick(s,UINT32_C(0x44c79),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44c7b): { /* call 0x433c0 */ tick(s,UINT32_C(0x44c7b),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x44c80),32);s->ip=target;return; }
case UINT32_C(0x44c80): { /* mov dword ptr [0x7091c], eax */ tick(s,UINT32_C(0x44c80),5); wr(s,(sb(s,3)+(UINT32_C(0x7091c))),s->r[0],32); }
case UINT32_C(0x44c85): { /* pop ebp */ tick(s,UINT32_C(0x44c85),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44c86): { /* ret  */ tick(s,UINT32_C(0x44c86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44c88): { /* push ebp */ tick(s,UINT32_C(0x44c88),1); push(s,s->r[5],32); }
case UINT32_C(0x44c89): { /* mov ebp, esp */ tick(s,UINT32_C(0x44c89),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44c8b): { /* mov eax, dword ptr [0x7091c] */ tick(s,UINT32_C(0x44c8b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7091c))),32)); }
case UINT32_C(0x44c90): { /* call 0x4335c */ tick(s,UINT32_C(0x44c90),5); uint32_t target=UINT32_C(0x4335c);push(s,UINT32_C(0x44c95),32);s->ip=target;return; }
case UINT32_C(0x44c95): { /* pop ebp */ tick(s,UINT32_C(0x44c95),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44c96): { /* ret  */ tick(s,UINT32_C(0x44c96),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44c98): { /* push ecx */ tick(s,UINT32_C(0x44c98),1); push(s,s->r[1],32); }
case UINT32_C(0x44c99): { /* push edx */ tick(s,UINT32_C(0x44c99),1); push(s,s->r[2],32); }
case UINT32_C(0x44c9a): { /* push ebp */ tick(s,UINT32_C(0x44c9a),1); push(s,s->r[5],32); }
case UINT32_C(0x44c9b): { /* mov ebp, esp */ tick(s,UINT32_C(0x44c9b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44c9d): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x44c9d),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x44c9f): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x44c9f),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x44ca2): { /* mov eax, ecx */ tick(s,UINT32_C(0x44ca2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44ca4): { /* shr eax, 5 */ tick(s,UINT32_C(0x44ca4),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x44ca7): { /* mov edx, dword ptr [0x7091c] */ tick(s,UINT32_C(0x44ca7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7091c))),32)); }
case UINT32_C(0x44cad): { /* shl eax, 2 */ tick(s,UINT32_C(0x44cad),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x44cb0): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x44cb0),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x44cb3): { /* add eax, edx */ tick(s,UINT32_C(0x44cb3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x44cb5): { /* mov edx, 1 */ tick(s,UINT32_C(0x44cb5),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x44cba): { /* shl edx, cl */ tick(s,UINT32_C(0x44cba),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x44cbc): { /* mov ecx, edx */ tick(s,UINT32_C(0x44cbc),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x44cbe): { /* or dword ptr [eax], ecx */ tick(s,UINT32_C(0x44cbe),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[1],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x44cc0): { /* pop ebp */ tick(s,UINT32_C(0x44cc0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44cc1): { /* pop edx */ tick(s,UINT32_C(0x44cc1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44cc2): { /* pop ecx */ tick(s,UINT32_C(0x44cc2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44cc3): { /* ret  */ tick(s,UINT32_C(0x44cc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44cc4): { /* push edx */ tick(s,UINT32_C(0x44cc4),1); push(s,s->r[2],32); }
case UINT32_C(0x44cc5): { /* push ebp */ tick(s,UINT32_C(0x44cc5),1); push(s,s->r[5],32); }
case UINT32_C(0x44cc6): { /* mov ebp, esp */ tick(s,UINT32_C(0x44cc6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44cc8): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x44cc8),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x44cca): { /* mov eax, dword ptr [0x7091c] */ tick(s,UINT32_C(0x44cca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7091c))),32)); }
case UINT32_C(0x44ccf): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44ccf),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44cd2): { /* call 0x434d4 */ tick(s,UINT32_C(0x44cd2),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x44cd7),32);s->ip=target;return; }
case UINT32_C(0x44cd7): { /* pop ebp */ tick(s,UINT32_C(0x44cd7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44cd8): { /* pop edx */ tick(s,UINT32_C(0x44cd8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44cd9): { /* ret  */ tick(s,UINT32_C(0x44cd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44cdc): { /* push ebx */ tick(s,UINT32_C(0x44cdc),1); push(s,s->r[3],32); }
case UINT32_C(0x44cdd): { /* push ebp */ tick(s,UINT32_C(0x44cdd),1); push(s,s->r[5],32); }
case UINT32_C(0x44cde): { /* mov ebp, esp */ tick(s,UINT32_C(0x44cde),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44ce0): { /* mov ebx, eax */ tick(s,UINT32_C(0x44ce0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x44ce2): { /* mov eax, edx */ tick(s,UINT32_C(0x44ce2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44ce4): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x44ce4),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x44ce6): { /* mov eax, dword ptr [eax + 0x2c] */ tick(s,UINT32_C(0x44ce6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),32)); }
case UINT32_C(0x44ce9): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44ce9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44cec): { /* call 0x434d4 */ tick(s,UINT32_C(0x44cec),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x44cf1),32);s->ip=target;return; }
case UINT32_C(0x44cf1): { /* pop ebp */ tick(s,UINT32_C(0x44cf1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44cf2): { /* pop ebx */ tick(s,UINT32_C(0x44cf2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44cf3): { /* ret  */ tick(s,UINT32_C(0x44cf3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44cf4): { /* push ebx */ tick(s,UINT32_C(0x44cf4),1); push(s,s->r[3],32); }
case UINT32_C(0x44cf5): { /* push ebp */ tick(s,UINT32_C(0x44cf5),1); push(s,s->r[5],32); }
case UINT32_C(0x44cf6): { /* mov ebp, esp */ tick(s,UINT32_C(0x44cf6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44cf8): { /* mov ebx, eax */ tick(s,UINT32_C(0x44cf8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x44cfa): { /* mov eax, edx */ tick(s,UINT32_C(0x44cfa),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44cfc): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x44cfc),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x44cfe): { /* mov eax, dword ptr [eax + 0x2c] */ tick(s,UINT32_C(0x44cfe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),32)); }
case UINT32_C(0x44d01): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x44d01),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x44d04): { /* call 0x434d4 */ tick(s,UINT32_C(0x44d04),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x44d09),32);s->ip=target;return; }
case UINT32_C(0x44d09): { /* pop ebp */ tick(s,UINT32_C(0x44d09),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44d0a): { /* pop ebx */ tick(s,UINT32_C(0x44d0a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44d0b): { /* ret  */ tick(s,UINT32_C(0x44d0b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44d0c): { /* push ecx */ tick(s,UINT32_C(0x44d0c),1); push(s,s->r[1],32); }
case UINT32_C(0x44d0d): { /* push esi */ tick(s,UINT32_C(0x44d0d),1); push(s,s->r[6],32); }
case UINT32_C(0x44d0e): { /* push edi */ tick(s,UINT32_C(0x44d0e),1); push(s,s->r[7],32); }
case UINT32_C(0x44d0f): { /* push ebp */ tick(s,UINT32_C(0x44d0f),1); push(s,s->r[5],32); }
case UINT32_C(0x44d10): { /* mov ebp, esp */ tick(s,UINT32_C(0x44d10),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44d12): { /* sub esp, 4 */ tick(s,UINT32_C(0x44d12),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44d15): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x44d15),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x44d18): { /* mov esi, edx */ tick(s,UINT32_C(0x44d18),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x44d1a): { /* mov ecx, ebx */ tick(s,UINT32_C(0x44d1a),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x44d1c): { /* cmp edx, eax */ tick(s,UINT32_C(0x44d1c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x44d1e): { /* jne 0x44d34 */ tick(s,UINT32_C(0x44d1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44d34);return;} }
case UINT32_C(0x44d20): { /* mov edx, ebx */ tick(s,UINT32_C(0x44d20),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x44d22): { /* mov eax, dword ptr [eax + 0x28] */ tick(s,UINT32_C(0x44d22),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),32)); }
case UINT32_C(0x44d25): { /* call 0x434d4 */ tick(s,UINT32_C(0x44d25),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x44d2a),32);s->ip=target;return; }
case UINT32_C(0x44d2a): { /* test al, al */ tick(s,UINT32_C(0x44d2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44d2c): { /* sete al */ tick(s,UINT32_C(0x44d2c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44d2f): { /* jmp 0x44da4 */ tick(s,UINT32_C(0x44d2f),5); s->ip=UINT32_C(0x44da4);return; }
case UINT32_C(0x44d34): { /* mov eax, dword ptr [edx + 0x28] */ tick(s,UINT32_C(0x44d34),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[2])),32)); }
case UINT32_C(0x44d37): { /* mov edx, ebx */ tick(s,UINT32_C(0x44d37),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x44d39): { /* call 0x434d4 */ tick(s,UINT32_C(0x44d39),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x44d3e),32);s->ip=target;return; }
case UINT32_C(0x44d3e): { /* test al, al */ tick(s,UINT32_C(0x44d3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44d40): { /* je 0x44d4b */ tick(s,UINT32_C(0x44d40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44d4b);return;} }
case UINT32_C(0x44d42): { /* xor al, al */ tick(s,UINT32_C(0x44d42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44d44): { /* mov esp, ebp */ tick(s,UINT32_C(0x44d44),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44d46): { /* pop ebp */ tick(s,UINT32_C(0x44d46),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44d47): { /* pop edi */ tick(s,UINT32_C(0x44d47),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44d48): { /* pop esi */ tick(s,UINT32_C(0x44d48),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44d49): { /* pop ecx */ tick(s,UINT32_C(0x44d49),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44d4a): { /* ret  */ tick(s,UINT32_C(0x44d4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44d4b): { /* mov eax, esi */ tick(s,UINT32_C(0x44d4b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x44d4d): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x44d4d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x44d50): { /* call 0x44c98 */ tick(s,UINT32_C(0x44d50),5); uint32_t target=UINT32_C(0x44c98);push(s,UINT32_C(0x44d55),32);s->ip=target;return; }
case UINT32_C(0x44d55): { /* test edi, edi */ tick(s,UINT32_C(0x44d55),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x44d57): { /* je 0x44da2 */ tick(s,UINT32_C(0x44d57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44da2);return;} }
case UINT32_C(0x44d59): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x44d59),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x44d5b): { /* test edx, edx */ tick(s,UINT32_C(0x44d5b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44d5d): { /* je 0x44da2 */ tick(s,UINT32_C(0x44d5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44da2);return;} }
case UINT32_C(0x44d5f): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x44d5f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x44d64): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x44d64),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x44d67): { /* mov bl, byte ptr [eax + 0x1b] */ tick(s,UINT32_C(0x44d67),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44d6a): { /* cmp bl, 2 */ tick(s,UINT32_C(0x44d6a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x44d6d): { /* jne 0x44d84 */ tick(s,UINT32_C(0x44d6d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44d84);return;} }
case UINT32_C(0x44d6f): { /* mov bh, byte ptr [edx + 0x21] */ tick(s,UINT32_C(0x44d6f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44d72): { /* cmp bh, 3 */ tick(s,UINT32_C(0x44d72),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x44d75): { /* je 0x44d7b */ tick(s,UINT32_C(0x44d75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44d7b);return;} }
case UINT32_C(0x44d77): { /* cmp bh, bl */ tick(s,UINT32_C(0x44d77),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x44d79): { /* jne 0x44d84 */ tick(s,UINT32_C(0x44d79),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44d84);return;} }
case UINT32_C(0x44d7b): { /* xor al, al */ tick(s,UINT32_C(0x44d7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44d7d): { /* mov esp, ebp */ tick(s,UINT32_C(0x44d7d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44d7f): { /* pop ebp */ tick(s,UINT32_C(0x44d7f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44d80): { /* pop edi */ tick(s,UINT32_C(0x44d80),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44d81): { /* pop esi */ tick(s,UINT32_C(0x44d81),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44d82): { /* pop ecx */ tick(s,UINT32_C(0x44d82),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44d83): { /* ret  */ tick(s,UINT32_C(0x44d83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44d84): { /* mov eax, edx */ tick(s,UINT32_C(0x44d84),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44d86): { /* call 0x44cc4 */ tick(s,UINT32_C(0x44d86),5); uint32_t target=UINT32_C(0x44cc4);push(s,UINT32_C(0x44d8b),32);s->ip=target;return; }
case UINT32_C(0x44d8b): { /* test al, al */ tick(s,UINT32_C(0x44d8b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44d8d): { /* jne 0x44d9d */ tick(s,UINT32_C(0x44d8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44d9d);return;} }
case UINT32_C(0x44d8f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x44d8f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x44d92): { /* mov ebx, ecx */ tick(s,UINT32_C(0x44d92),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x44d94): { /* call 0x44d0c */ tick(s,UINT32_C(0x44d94),5); uint32_t target=UINT32_C(0x44d0c);push(s,UINT32_C(0x44d99),32);s->ip=target;return; }
case UINT32_C(0x44d99): { /* test al, al */ tick(s,UINT32_C(0x44d99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44d9b): { /* je 0x44da4 */ tick(s,UINT32_C(0x44d9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44da4);return;} }
case UINT32_C(0x44d9d): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x44d9d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x44da0): { /* jmp 0x44d55 */ tick(s,UINT32_C(0x44da0),2); s->ip=UINT32_C(0x44d55);return; }
case UINT32_C(0x44da2): { /* mov al, 1 */ tick(s,UINT32_C(0x44da2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44da4): { /* mov esp, ebp */ tick(s,UINT32_C(0x44da4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44da6): { /* pop ebp */ tick(s,UINT32_C(0x44da6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44da7): { /* pop edi */ tick(s,UINT32_C(0x44da7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44da8): { /* pop esi */ tick(s,UINT32_C(0x44da8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44da9): { /* pop ecx */ tick(s,UINT32_C(0x44da9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44daa): { /* ret  */ tick(s,UINT32_C(0x44daa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44dac): { /* push esi */ tick(s,UINT32_C(0x44dac),1); push(s,s->r[6],32); }
case UINT32_C(0x44dad): { /* push edi */ tick(s,UINT32_C(0x44dad),1); push(s,s->r[7],32); }
case UINT32_C(0x44dae): { /* push ebp */ tick(s,UINT32_C(0x44dae),1); push(s,s->r[5],32); }
case UINT32_C(0x44daf): { /* mov ebp, esp */ tick(s,UINT32_C(0x44daf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44db1): { /* sub esp, 0xc */ tick(s,UINT32_C(0x44db1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44db4): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x44db4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x44db7): { /* mov esi, edx */ tick(s,UINT32_C(0x44db7),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x44db9): { /* mov edi, ebx */ tick(s,UINT32_C(0x44db9),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x44dbb): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x44dbb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x44dbe): { /* cmp edx, eax */ tick(s,UINT32_C(0x44dbe),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x44dc0): { /* je 0x44e5a */ tick(s,UINT32_C(0x44dc0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x44e5a);return;} }
case UINT32_C(0x44dc6): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x44dc6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44dcd): { /* je 0x44de0 */ tick(s,UINT32_C(0x44dcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44de0);return;} }
case UINT32_C(0x44dcf): { /* cmp edx, ecx */ tick(s,UINT32_C(0x44dcf),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x44dd1): { /* jne 0x44de0 */ tick(s,UINT32_C(0x44dd1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44de0);return;} }
case UINT32_C(0x44dd3): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x44dd3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x44dd6): { /* mov ax, word ptr [ecx + 0x24] */ tick(s,UINT32_C(0x44dd6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44dda): { /* cmp ax, word ptr [edx + 0x24] */ tick(s,UINT32_C(0x44dda),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x44dde): { /* je 0x44df5 */ tick(s,UINT32_C(0x44dde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44df5);return;} }
case UINT32_C(0x44de0): { /* mov edx, edi */ tick(s,UINT32_C(0x44de0),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x44de2): { /* mov eax, dword ptr [esi + 0x28] */ tick(s,UINT32_C(0x44de2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[6])),32)); }
case UINT32_C(0x44de5): { /* call 0x434d4 */ tick(s,UINT32_C(0x44de5),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x44dea),32);s->ip=target;return; }
case UINT32_C(0x44dea): { /* test al, al */ tick(s,UINT32_C(0x44dea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44dec): { /* je 0x44df5 */ tick(s,UINT32_C(0x44dec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44df5);return;} }
case UINT32_C(0x44dee): { /* xor al, al */ tick(s,UINT32_C(0x44dee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44df0): { /* jmp 0x44e5c */ tick(s,UINT32_C(0x44df0),5); s->ip=UINT32_C(0x44e5c);return; }
case UINT32_C(0x44df5): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x44df5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x44df8): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x44df8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x44dfb): { /* mov eax, esi */ tick(s,UINT32_C(0x44dfb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x44dfd): { /* call 0x44c98 */ tick(s,UINT32_C(0x44dfd),5); uint32_t target=UINT32_C(0x44c98);push(s,UINT32_C(0x44e02),32);s->ip=target;return; }
case UINT32_C(0x44e02): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x44e02),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x44e05): { /* test ecx, ecx */ tick(s,UINT32_C(0x44e05),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x44e07): { /* je 0x44e5a */ tick(s,UINT32_C(0x44e07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e5a);return;} }
case UINT32_C(0x44e09): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x44e09),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x44e0b): { /* test edx, edx */ tick(s,UINT32_C(0x44e0b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44e0d): { /* je 0x44e5a */ tick(s,UINT32_C(0x44e0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e5a);return;} }
case UINT32_C(0x44e0f): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x44e0f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x44e14): { /* mov eax, dword ptr [eax + edi*4] */ tick(s,UINT32_C(0x44e14),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x44e17): { /* mov bl, byte ptr [eax + 0x1b] */ tick(s,UINT32_C(0x44e17),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44e1a): { /* cmp bl, 2 */ tick(s,UINT32_C(0x44e1a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e1d): { /* jne 0x44e33 */ tick(s,UINT32_C(0x44e1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44e33);return;} }
case UINT32_C(0x44e1f): { /* mov bh, byte ptr [edx + 0x21] */ tick(s,UINT32_C(0x44e1f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44e22): { /* cmp bh, 3 */ tick(s,UINT32_C(0x44e22),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e25): { /* je 0x44e2b */ tick(s,UINT32_C(0x44e25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e2b);return;} }
case UINT32_C(0x44e27): { /* cmp bh, bl */ tick(s,UINT32_C(0x44e27),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x44e29): { /* jne 0x44e33 */ tick(s,UINT32_C(0x44e29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44e33);return;} }
case UINT32_C(0x44e2b): { /* xor al, al */ tick(s,UINT32_C(0x44e2b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44e2d): { /* mov esp, ebp */ tick(s,UINT32_C(0x44e2d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44e2f): { /* pop ebp */ tick(s,UINT32_C(0x44e2f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44e30): { /* pop edi */ tick(s,UINT32_C(0x44e30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44e31): { /* pop esi */ tick(s,UINT32_C(0x44e31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44e32): { /* ret  */ tick(s,UINT32_C(0x44e32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44e33): { /* mov eax, edx */ tick(s,UINT32_C(0x44e33),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44e35): { /* call 0x44cc4 */ tick(s,UINT32_C(0x44e35),5); uint32_t target=UINT32_C(0x44cc4);push(s,UINT32_C(0x44e3a),32);s->ip=target;return; }
case UINT32_C(0x44e3a): { /* test al, al */ tick(s,UINT32_C(0x44e3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44e3c): { /* jne 0x44e4f */ tick(s,UINT32_C(0x44e3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44e4f);return;} }
case UINT32_C(0x44e3e): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x44e3e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x44e41): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x44e41),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x44e44): { /* mov ebx, edi */ tick(s,UINT32_C(0x44e44),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x44e46): { /* call 0x44dac */ tick(s,UINT32_C(0x44e46),5); uint32_t target=UINT32_C(0x44dac);push(s,UINT32_C(0x44e4b),32);s->ip=target;return; }
case UINT32_C(0x44e4b): { /* test al, al */ tick(s,UINT32_C(0x44e4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44e4d): { /* je 0x44e5c */ tick(s,UINT32_C(0x44e4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e5c);return;} }
case UINT32_C(0x44e4f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x44e4f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x44e52): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x44e52),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x44e55): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x44e55),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x44e58): { /* jmp 0x44e02 */ tick(s,UINT32_C(0x44e58),2); s->ip=UINT32_C(0x44e02);return; }
case UINT32_C(0x44e5a): { /* mov al, 1 */ tick(s,UINT32_C(0x44e5a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44e5c): { /* mov esp, ebp */ tick(s,UINT32_C(0x44e5c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44e5e): { /* pop ebp */ tick(s,UINT32_C(0x44e5e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44e5f): { /* pop edi */ tick(s,UINT32_C(0x44e5f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44e60): { /* pop esi */ tick(s,UINT32_C(0x44e60),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44e61): { /* ret  */ tick(s,UINT32_C(0x44e61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44e64): { /* push ecx */ tick(s,UINT32_C(0x44e64),1); push(s,s->r[1],32); }
case UINT32_C(0x44e65): { /* push esi */ tick(s,UINT32_C(0x44e65),1); push(s,s->r[6],32); }
case UINT32_C(0x44e66): { /* push ebp */ tick(s,UINT32_C(0x44e66),1); push(s,s->r[5],32); }
case UINT32_C(0x44e67): { /* mov ebp, esp */ tick(s,UINT32_C(0x44e67),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44e69): { /* mov ecx, eax */ tick(s,UINT32_C(0x44e69),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x44e6b): { /* mov esi, ebx */ tick(s,UINT32_C(0x44e6b),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x44e6d): { /* cmp eax, edx */ tick(s,UINT32_C(0x44e6d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x44e6f): { /* je 0x44ea4 */ tick(s,UINT32_C(0x44e6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44ea4);return;} }
case UINT32_C(0x44e71): { /* mov eax, edx */ tick(s,UINT32_C(0x44e71),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44e73): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x44e73),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x44e76): { /* call 0x44c98 */ tick(s,UINT32_C(0x44e76),5); uint32_t target=UINT32_C(0x44c98);push(s,UINT32_C(0x44e7b),32);s->ip=target;return; }
case UINT32_C(0x44e7b): { /* test ebx, ebx */ tick(s,UINT32_C(0x44e7b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x44e7d): { /* je 0x44ea4 */ tick(s,UINT32_C(0x44e7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44ea4);return;} }
case UINT32_C(0x44e7f): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x44e7f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x44e81): { /* test edx, edx */ tick(s,UINT32_C(0x44e81),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x44e83): { /* je 0x44ea4 */ tick(s,UINT32_C(0x44e83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44ea4);return;} }
case UINT32_C(0x44e85): { /* cmp edx, esi */ tick(s,UINT32_C(0x44e85),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x44e87): { /* je 0x44e9f */ tick(s,UINT32_C(0x44e87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44e9f);return;} }
case UINT32_C(0x44e89): { /* mov eax, edx */ tick(s,UINT32_C(0x44e89),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x44e8b): { /* call 0x44cc4 */ tick(s,UINT32_C(0x44e8b),5); uint32_t target=UINT32_C(0x44cc4);push(s,UINT32_C(0x44e90),32);s->ip=target;return; }
case UINT32_C(0x44e90): { /* test al, al */ tick(s,UINT32_C(0x44e90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44e92): { /* jne 0x44e9f */ tick(s,UINT32_C(0x44e92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44e9f);return;} }
case UINT32_C(0x44e94): { /* mov eax, ecx */ tick(s,UINT32_C(0x44e94),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44e96): { /* call 0x44cdc */ tick(s,UINT32_C(0x44e96),5); uint32_t target=UINT32_C(0x44cdc);push(s,UINT32_C(0x44e9b),32);s->ip=target;return; }
case UINT32_C(0x44e9b): { /* test al, al */ tick(s,UINT32_C(0x44e9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x44e9d): { /* je 0x44ea6 */ tick(s,UINT32_C(0x44e9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44ea6);return;} }
case UINT32_C(0x44e9f): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x44e9f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x44ea2): { /* jmp 0x44e7b */ tick(s,UINT32_C(0x44ea2),2); s->ip=UINT32_C(0x44e7b);return; }
case UINT32_C(0x44ea4): { /* mov al, 1 */ tick(s,UINT32_C(0x44ea4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ea6): { /* pop ebp */ tick(s,UINT32_C(0x44ea6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44ea7): { /* pop esi */ tick(s,UINT32_C(0x44ea7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44ea8): { /* pop ecx */ tick(s,UINT32_C(0x44ea8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44ea9): { /* ret  */ tick(s,UINT32_C(0x44ea9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44eac): { /* push ecx */ tick(s,UINT32_C(0x44eac),1); push(s,s->r[1],32); }
case UINT32_C(0x44ead): { /* push ebp */ tick(s,UINT32_C(0x44ead),1); push(s,s->r[5],32); }
case UINT32_C(0x44eae): { /* mov ebp, esp */ tick(s,UINT32_C(0x44eae),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44eb0): { /* mov ecx, eax */ tick(s,UINT32_C(0x44eb0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x44eb2): { /* call 0x533ec */ tick(s,UINT32_C(0x44eb2),5); uint32_t target=UINT32_C(0x533ec);push(s,UINT32_C(0x44eb7),32);s->ip=target;return; }
case UINT32_C(0x44eb7): { /* call 0x44c88 */ tick(s,UINT32_C(0x44eb7),5); uint32_t target=UINT32_C(0x44c88);push(s,UINT32_C(0x44ebc),32);s->ip=target;return; }
case UINT32_C(0x44ebc): { /* mov eax, ecx */ tick(s,UINT32_C(0x44ebc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44ebe): { /* call 0x44e64 */ tick(s,UINT32_C(0x44ebe),5); uint32_t target=UINT32_C(0x44e64);push(s,UINT32_C(0x44ec3),32);s->ip=target;return; }
case UINT32_C(0x44ec3): { /* mov dl, al */ tick(s,UINT32_C(0x44ec3),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ec5): { /* call 0x43608 */ tick(s,UINT32_C(0x44ec5),5); uint32_t target=UINT32_C(0x43608);push(s,UINT32_C(0x44eca),32);s->ip=target;return; }
case UINT32_C(0x44eca): { /* mov al, dl */ tick(s,UINT32_C(0x44eca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ecc): { /* pop ebp */ tick(s,UINT32_C(0x44ecc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44ecd): { /* pop ecx */ tick(s,UINT32_C(0x44ecd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44ece): { /* ret  */ tick(s,UINT32_C(0x44ece),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44ed0): { /* push ecx */ tick(s,UINT32_C(0x44ed0),1); push(s,s->r[1],32); }
case UINT32_C(0x44ed1): { /* push ebp */ tick(s,UINT32_C(0x44ed1),1); push(s,s->r[5],32); }
case UINT32_C(0x44ed2): { /* mov ebp, esp */ tick(s,UINT32_C(0x44ed2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44ed4): { /* mov ecx, eax */ tick(s,UINT32_C(0x44ed4),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x44ed6): { /* call 0x533ec */ tick(s,UINT32_C(0x44ed6),5); uint32_t target=UINT32_C(0x533ec);push(s,UINT32_C(0x44edb),32);s->ip=target;return; }
case UINT32_C(0x44edb): { /* call 0x44c88 */ tick(s,UINT32_C(0x44edb),5); uint32_t target=UINT32_C(0x44c88);push(s,UINT32_C(0x44ee0),32);s->ip=target;return; }
case UINT32_C(0x44ee0): { /* mov eax, ecx */ tick(s,UINT32_C(0x44ee0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44ee2): { /* call 0x44d0c */ tick(s,UINT32_C(0x44ee2),5); uint32_t target=UINT32_C(0x44d0c);push(s,UINT32_C(0x44ee7),32);s->ip=target;return; }
case UINT32_C(0x44ee7): { /* mov dl, al */ tick(s,UINT32_C(0x44ee7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ee9): { /* call 0x43608 */ tick(s,UINT32_C(0x44ee9),5); uint32_t target=UINT32_C(0x43608);push(s,UINT32_C(0x44eee),32);s->ip=target;return; }
case UINT32_C(0x44eee): { /* mov al, dl */ tick(s,UINT32_C(0x44eee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44ef0): { /* pop ebp */ tick(s,UINT32_C(0x44ef0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44ef1): { /* pop ecx */ tick(s,UINT32_C(0x44ef1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44ef2): { /* ret  */ tick(s,UINT32_C(0x44ef2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44ef4): { /* push ecx */ tick(s,UINT32_C(0x44ef4),1); push(s,s->r[1],32); }
case UINT32_C(0x44ef5): { /* push esi */ tick(s,UINT32_C(0x44ef5),1); push(s,s->r[6],32); }
case UINT32_C(0x44ef6): { /* push ebp */ tick(s,UINT32_C(0x44ef6),1); push(s,s->r[5],32); }
case UINT32_C(0x44ef7): { /* mov ebp, esp */ tick(s,UINT32_C(0x44ef7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44ef9): { /* mov esi, eax */ tick(s,UINT32_C(0x44ef9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x44efb): { /* mov ecx, edx */ tick(s,UINT32_C(0x44efb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x44efd): { /* call 0x533ec */ tick(s,UINT32_C(0x44efd),5); uint32_t target=UINT32_C(0x533ec);push(s,UINT32_C(0x44f02),32);s->ip=target;return; }
case UINT32_C(0x44f02): { /* call 0x44c88 */ tick(s,UINT32_C(0x44f02),5); uint32_t target=UINT32_C(0x44c88);push(s,UINT32_C(0x44f07),32);s->ip=target;return; }
case UINT32_C(0x44f07): { /* mov eax, esi */ tick(s,UINT32_C(0x44f07),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x44f09): { /* call 0x44dac */ tick(s,UINT32_C(0x44f09),5); uint32_t target=UINT32_C(0x44dac);push(s,UINT32_C(0x44f0e),32);s->ip=target;return; }
case UINT32_C(0x44f0e): { /* mov bl, al */ tick(s,UINT32_C(0x44f0e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f10): { /* call 0x43608 */ tick(s,UINT32_C(0x44f10),5); uint32_t target=UINT32_C(0x43608);push(s,UINT32_C(0x44f15),32);s->ip=target;return; }
case UINT32_C(0x44f15): { /* mov al, bl */ tick(s,UINT32_C(0x44f15),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44f17): { /* pop ebp */ tick(s,UINT32_C(0x44f17),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44f18): { /* pop esi */ tick(s,UINT32_C(0x44f18),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44f19): { /* pop ecx */ tick(s,UINT32_C(0x44f19),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44f1a): { /* ret  */ tick(s,UINT32_C(0x44f1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44f1c): { /* push edx */ tick(s,UINT32_C(0x44f1c),1); push(s,s->r[2],32); }
case UINT32_C(0x44f1d): { /* push ebp */ tick(s,UINT32_C(0x44f1d),1); push(s,s->r[5],32); }
case UINT32_C(0x44f1e): { /* mov ebp, esp */ tick(s,UINT32_C(0x44f1e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44f20): { /* mov edx, dword ptr [0x70b6c] */ tick(s,UINT32_C(0x44f20),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b6c))),32)); }
case UINT32_C(0x44f26): { /* add edx, 8 */ tick(s,UINT32_C(0x44f26),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x44f29): { /* mov eax, 8 */ tick(s,UINT32_C(0x44f29),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x44f2e): { /* mov dword ptr [0x70b6c], edx */ tick(s,UINT32_C(0x44f2e),6); wr(s,(sb(s,3)+(UINT32_C(0x70b6c))),s->r[2],32); }
case UINT32_C(0x44f34): { /* call 0x17f98 */ tick(s,UINT32_C(0x44f34),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x44f39),32);s->ip=target;return; }
case UINT32_C(0x44f39): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x44f39),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x44f3f): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x44f3f),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x44f46): { /* pop ebp */ tick(s,UINT32_C(0x44f46),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44f47): { /* pop edx */ tick(s,UINT32_C(0x44f47),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44f48): { /* ret  */ tick(s,UINT32_C(0x44f48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44f4c): { /* push edx */ tick(s,UINT32_C(0x44f4c),1); push(s,s->r[2],32); }
case UINT32_C(0x44f4d): { /* push ebp */ tick(s,UINT32_C(0x44f4d),1); push(s,s->r[5],32); }
case UINT32_C(0x44f4e): { /* mov ebp, esp */ tick(s,UINT32_C(0x44f4e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44f50): { /* call 0x44f1c */ tick(s,UINT32_C(0x44f50),5); uint32_t target=UINT32_C(0x44f1c);push(s,UINT32_C(0x44f55),32);s->ip=target;return; }
case UINT32_C(0x44f55): { /* xor edx, edx */ tick(s,UINT32_C(0x44f55),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x44f57): { /* mov dword ptr [0x70bdc], eax */ tick(s,UINT32_C(0x44f57),5); wr(s,(sb(s,3)+(UINT32_C(0x70bdc))),s->r[0],32); }
case UINT32_C(0x44f5c): { /* mov dword ptr [0x70bbc], edx */ tick(s,UINT32_C(0x44f5c),6); wr(s,(sb(s,3)+(UINT32_C(0x70bbc))),s->r[2],32); }
case UINT32_C(0x44f62): { /* mov dword ptr [0x70bc4], edx */ tick(s,UINT32_C(0x44f62),6); wr(s,(sb(s,3)+(UINT32_C(0x70bc4))),s->r[2],32); }
case UINT32_C(0x44f68): { /* mov dword ptr [0x70b9c], edx */ tick(s,UINT32_C(0x44f68),6); wr(s,(sb(s,3)+(UINT32_C(0x70b9c))),s->r[2],32); }
case UINT32_C(0x44f6e): { /* mov dword ptr [0x70b94], edx */ tick(s,UINT32_C(0x44f6e),6); wr(s,(sb(s,3)+(UINT32_C(0x70b94))),s->r[2],32); }
case UINT32_C(0x44f74): { /* mov dword ptr [0x70b8c], edx */ tick(s,UINT32_C(0x44f74),6); wr(s,(sb(s,3)+(UINT32_C(0x70b8c))),s->r[2],32); }
case UINT32_C(0x44f7a): { /* pop ebp */ tick(s,UINT32_C(0x44f7a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44f7b): { /* pop edx */ tick(s,UINT32_C(0x44f7b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x44f7c): { /* ret  */ tick(s,UINT32_C(0x44f7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44f80): { /* push ebx */ tick(s,UINT32_C(0x44f80),1); push(s,s->r[3],32); }
case UINT32_C(0x44f81): { /* push ecx */ tick(s,UINT32_C(0x44f81),1); push(s,s->r[1],32); }
case UINT32_C(0x44f82): { /* push esi */ tick(s,UINT32_C(0x44f82),1); push(s,s->r[6],32); }
case UINT32_C(0x44f83): { /* push edi */ tick(s,UINT32_C(0x44f83),1); push(s,s->r[7],32); }
case UINT32_C(0x44f84): { /* push ebp */ tick(s,UINT32_C(0x44f84),1); push(s,s->r[5],32); }
case UINT32_C(0x44f85): { /* mov ebp, esp */ tick(s,UINT32_C(0x44f85),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x44f87): { /* sub esp, 8 */ tick(s,UINT32_C(0x44f87),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x44f8a): { /* mov ebx, eax */ tick(s,UINT32_C(0x44f8a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x44f8c): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x44f8c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x44f8f): { /* mov esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x44f8f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x44f92): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x44f92),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x44f95): { /* mov edx, eax */ tick(s,UINT32_C(0x44f95),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x44f97): { /* mov ecx, eax */ tick(s,UINT32_C(0x44f97),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x44f99): { /* mov si, word ptr [esi + 0x24] */ tick(s,UINT32_C(0x44f99),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44f9d): { /* test ebx, ebx */ tick(s,UINT32_C(0x44f9d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x44f9f): { /* je 0x44fb4 */ tick(s,UINT32_C(0x44f9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44fb4);return;} }
case UINT32_C(0x44fa1): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x44fa1),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x44fa3): { /* test edi, edi */ tick(s,UINT32_C(0x44fa3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x44fa5): { /* je 0x44fb4 */ tick(s,UINT32_C(0x44fa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44fb4);return;} }
case UINT32_C(0x44fa7): { /* cmp si, word ptr [edi + 0x14] */ tick(s,UINT32_C(0x44fa7),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x44fab): { /* jle 0x44fb4 */ tick(s,UINT32_C(0x44fab),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x44fb4);return;} }
case UINT32_C(0x44fad): { /* mov edx, ebx */ tick(s,UINT32_C(0x44fad),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x44faf): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x44faf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x44fb2): { /* jmp 0x44f9d */ tick(s,UINT32_C(0x44fb2),2); s->ip=UINT32_C(0x44f9d);return; }
case UINT32_C(0x44fb4): { /* mov esi, dword ptr [0x70b6c] */ tick(s,UINT32_C(0x44fb4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70b6c))),32)); }
case UINT32_C(0x44fba): { /* add esi, 8 */ tick(s,UINT32_C(0x44fba),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x44fbd): { /* mov eax, 8 */ tick(s,UINT32_C(0x44fbd),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x44fc2): { /* mov dword ptr [0x70b6c], esi */ tick(s,UINT32_C(0x44fc2),6); wr(s,(sb(s,3)+(UINT32_C(0x70b6c))),s->r[6],32); }
case UINT32_C(0x44fc8): { /* call 0x17f98 */ tick(s,UINT32_C(0x44fc8),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x44fcd),32);s->ip=target;return; }
case UINT32_C(0x44fcd): { /* mov esi, eax */ tick(s,UINT32_C(0x44fcd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x44fcf): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x44fcf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x44fd2): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x44fd2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x44fd5): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x44fd5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x44fd7): { /* test edi, edi */ tick(s,UINT32_C(0x44fd7),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x44fd9): { /* je 0x44fdf */ tick(s,UINT32_C(0x44fd9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x44fdf);return;} }
case UINT32_C(0x44fdb): { /* cmp edx, ebx */ tick(s,UINT32_C(0x44fdb),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x44fdd): { /* jne 0x44fe9 */ tick(s,UINT32_C(0x44fdd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x44fe9);return;} }
case UINT32_C(0x44fdf): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x44fdf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x44fe2): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x44fe2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x44fe5): { /* mov ecx, edx */ tick(s,UINT32_C(0x44fe5),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x44fe7): { /* jmp 0x44ff2 */ tick(s,UINT32_C(0x44fe7),2); s->ip=UINT32_C(0x44ff2);return; }
case UINT32_C(0x44fe9): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x44fe9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x44fec): { /* mov dword ptr [esi + 4], ebx */ tick(s,UINT32_C(0x44fec),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[3],32); }
case UINT32_C(0x44fef): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x44fef),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x44ff2): { /* mov eax, ecx */ tick(s,UINT32_C(0x44ff2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x44ff4): { /* mov esp, ebp */ tick(s,UINT32_C(0x44ff4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x44ff6): { /* pop ebp */ tick(s,UINT32_C(0x44ff6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x44ff7): { /* pop edi */ tick(s,UINT32_C(0x44ff7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x44ff8): { /* pop esi */ tick(s,UINT32_C(0x44ff8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x44ff9): { /* pop ecx */ tick(s,UINT32_C(0x44ff9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x44ffa): { /* pop ebx */ tick(s,UINT32_C(0x44ffa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x44ffb): { /* ret  */ tick(s,UINT32_C(0x44ffb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x44ffc): { /* push ebx */ tick(s,UINT32_C(0x44ffc),1); push(s,s->r[3],32); }
case UINT32_C(0x44ffd): { /* push edx */ tick(s,UINT32_C(0x44ffd),1); push(s,s->r[2],32); }
case UINT32_C(0x44ffe): { /* push ebp */ tick(s,UINT32_C(0x44ffe),1); push(s,s->r[5],32); }
case UINT32_C(0x44fff): { /* mov ebp, esp */ tick(s,UINT32_C(0x44fff),2); s->r[5]=(s->r[4]); }
s->ip=UINT32_C(0x45001);return;
default: fail(s,"untranslated instruction address"); }}
