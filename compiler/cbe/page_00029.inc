static void page_29(CPU *s) { switch(s->ip) {
case UINT32_C(0x29000): { /* xor eax, eax */ tick(s,UINT32_C(0x29000),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29002): { /* shl edx, 2 */ tick(s,UINT32_C(0x29002),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29005): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29005),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2900a): { /* add ecx, edx */ tick(s,UINT32_C(0x2900a),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2900c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2900c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29013): { /* add edx, eax */ tick(s,UINT32_C(0x29013),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29015): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29015),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2901a): { /* shl edx, 2 */ tick(s,UINT32_C(0x2901a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2901d): { /* add edx, eax */ tick(s,UINT32_C(0x2901d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2901f): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2901f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x29022): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29022),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29025): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29025),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x2902b): { /* xor eax, eax */ tick(s,UINT32_C(0x2902b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2902d): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2902d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29032): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29032),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29037): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29037),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2903d): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x2903d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29040): { /* jne 0x290cb */ tick(s,UINT32_C(0x29040),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x290cb);return;} }
case UINT32_C(0x29046): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29046),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2904b): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x2904b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2904f): { /* jne 0x2905e */ tick(s,UINT32_C(0x2904f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2905e);return;} }
case UINT32_C(0x29051): { /* mov edx, eax */ tick(s,UINT32_C(0x29051),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29053): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29053),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29056): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29056),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29059): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29059),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2905c): { /* ja 0x29081 */ tick(s,UINT32_C(0x2905c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29081);return;} }
case UINT32_C(0x2905e): { /* mov eax, 0xffffffba */ tick(s,UINT32_C(0x2905e),5); s->r[0]=(UINT32_C(0xffffffba)); }
case UINT32_C(0x29063): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29063),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29069): { /* call 0x53b02 */ tick(s,UINT32_C(0x29069),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2906e),32);s->ip=target;return; }
case UINT32_C(0x2906e): { /* inc esi */ tick(s,UINT32_C(0x2906e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2906f): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2906f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29072): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29072),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29078): { /* mov esp, ebp */ tick(s,UINT32_C(0x29078),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2907a): { /* pop ebp */ tick(s,UINT32_C(0x2907a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2907b): { /* pop edi */ tick(s,UINT32_C(0x2907b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2907c): { /* pop esi */ tick(s,UINT32_C(0x2907c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2907d): { /* pop edx */ tick(s,UINT32_C(0x2907d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2907e): { /* pop ecx */ tick(s,UINT32_C(0x2907e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2907f): { /* pop ebx */ tick(s,UINT32_C(0x2907f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29080): { /* ret  */ tick(s,UINT32_C(0x29080),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29081): { /* mov eax, edx */ tick(s,UINT32_C(0x29081),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x29083): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29083),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29085): { /* mov byte ptr [eax], 0xba */ tick(s,UINT32_C(0x29085),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xba),8); }
case UINT32_C(0x29088): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x29088),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2908a): { /* cmp al, 0xa */ tick(s,UINT32_C(0x2908a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2908c): { /* jne 0x290ab */ tick(s,UINT32_C(0x2908c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x290ab);return;} }
case UINT32_C(0x2908e): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2908e),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29093): { /* call 0x53b02 */ tick(s,UINT32_C(0x29093),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29098),32);s->ip=target;return; }
case UINT32_C(0x29098): { /* inc esi */ tick(s,UINT32_C(0x29098),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29099): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29099),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2909c): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2909c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x290a2): { /* mov esp, ebp */ tick(s,UINT32_C(0x290a2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x290a4): { /* pop ebp */ tick(s,UINT32_C(0x290a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x290a5): { /* pop edi */ tick(s,UINT32_C(0x290a5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x290a6): { /* pop esi */ tick(s,UINT32_C(0x290a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x290a7): { /* pop edx */ tick(s,UINT32_C(0x290a7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x290a8): { /* pop ecx */ tick(s,UINT32_C(0x290a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x290a9): { /* pop ebx */ tick(s,UINT32_C(0x290a9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x290aa): { /* ret  */ tick(s,UINT32_C(0x290aa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x290ab): { /* mov eax, edx */ tick(s,UINT32_C(0x290ab),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x290ad): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x290ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x290b1): { /* mov edx, eax */ tick(s,UINT32_C(0x290b1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x290b3): { /* inc dword ptr [edx + 4] */ tick(s,UINT32_C(0x290b3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),v,32); }
case UINT32_C(0x290b6): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x290b6),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x290b8): { /* inc esi */ tick(s,UINT32_C(0x290b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x290b9): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x290b9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x290bc): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x290bc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x290c2): { /* mov esp, ebp */ tick(s,UINT32_C(0x290c2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x290c4): { /* pop ebp */ tick(s,UINT32_C(0x290c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x290c5): { /* pop edi */ tick(s,UINT32_C(0x290c5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x290c6): { /* pop esi */ tick(s,UINT32_C(0x290c6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x290c7): { /* pop edx */ tick(s,UINT32_C(0x290c7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x290c8): { /* pop ecx */ tick(s,UINT32_C(0x290c8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x290c9): { /* pop ebx */ tick(s,UINT32_C(0x290c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x290ca): { /* ret  */ tick(s,UINT32_C(0x290ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x290cb): { /* xor eax, eax */ tick(s,UINT32_C(0x290cb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x290cd): { /* mov al, cl */ tick(s,UINT32_C(0x290cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290cf): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x290cf),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x290d6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x290d6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x290d8): { /* add edx, eax */ tick(s,UINT32_C(0x290d8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x290da): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x290da),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x290df): { /* shl edx, 2 */ tick(s,UINT32_C(0x290df),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x290e2): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x290e2),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x290e8): { /* add eax, edx */ tick(s,UINT32_C(0x290e8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x290ea): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x290ea),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x290f1): { /* add edx, ecx */ tick(s,UINT32_C(0x290f1),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x290f3): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x290f3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x290f9): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x290f9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x290fc): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x290fc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x290ff): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x290ff),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x29103): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29103),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29105): { /* mov byte ptr [edi + eax], 0xba */ tick(s,UINT32_C(0x29105),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xba),8); }
case UINT32_C(0x29109): { /* xor eax, eax */ tick(s,UINT32_C(0x29109),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2910b): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2910b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29110): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29110),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29117): { /* add edx, eax */ tick(s,UINT32_C(0x29117),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29119): { /* xor eax, eax */ tick(s,UINT32_C(0x29119),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2911b): { /* shl edx, 2 */ tick(s,UINT32_C(0x2911b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2911e): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2911e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29123): { /* add ecx, edx */ tick(s,UINT32_C(0x29123),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x29125): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29125),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2912c): { /* add edx, eax */ tick(s,UINT32_C(0x2912c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2912e): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2912e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29133): { /* shl edx, 2 */ tick(s,UINT32_C(0x29133),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29136): { /* add edx, eax */ tick(s,UINT32_C(0x29136),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29138): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x29138),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2913b): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2913b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2913e): { /* jb 0x2a697 */ tick(s,UINT32_C(0x2913e),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29144): { /* xor eax, eax */ tick(s,UINT32_C(0x29144),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29146): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29146),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2914b): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x2914b),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29150): { /* mov dh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29150),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29156): { /* cmp dh, 0x64 */ tick(s,UINT32_C(0x29156),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29159): { /* jne 0x291e2 */ tick(s,UINT32_C(0x29159),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x291e2);return;} }
case UINT32_C(0x2915f): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2915f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29164): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29164),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29168): { /* jne 0x29177 */ tick(s,UINT32_C(0x29168),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29177);return;} }
case UINT32_C(0x2916a): { /* mov edx, eax */ tick(s,UINT32_C(0x2916a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2916c): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2916c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2916f): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2916f),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29172): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29172),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29175): { /* ja 0x2919a */ tick(s,UINT32_C(0x29175),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2919a);return;} }
case UINT32_C(0x29177): { /* mov eax, 0xffffffbb */ tick(s,UINT32_C(0x29177),5); s->r[0]=(UINT32_C(0xffffffbb)); }
case UINT32_C(0x2917c): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2917c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29182): { /* call 0x53b02 */ tick(s,UINT32_C(0x29182),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29187),32);s->ip=target;return; }
case UINT32_C(0x29187): { /* inc esi */ tick(s,UINT32_C(0x29187),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29188): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29188),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2918b): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2918b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29191): { /* mov esp, ebp */ tick(s,UINT32_C(0x29191),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29193): { /* pop ebp */ tick(s,UINT32_C(0x29193),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29194): { /* pop edi */ tick(s,UINT32_C(0x29194),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29195): { /* pop esi */ tick(s,UINT32_C(0x29195),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29196): { /* pop edx */ tick(s,UINT32_C(0x29196),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29197): { /* pop ecx */ tick(s,UINT32_C(0x29197),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29198): { /* pop ebx */ tick(s,UINT32_C(0x29198),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29199): { /* ret  */ tick(s,UINT32_C(0x29199),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2919a): { /* mov eax, edx */ tick(s,UINT32_C(0x2919a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2919c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2919c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2919e): { /* mov byte ptr [eax], 0xbb */ tick(s,UINT32_C(0x2919e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xbb),8); }
case UINT32_C(0x291a1): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x291a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x291a3): { /* cmp al, 0xa */ tick(s,UINT32_C(0x291a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x291a5): { /* jne 0x291c4 */ tick(s,UINT32_C(0x291a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x291c4);return;} }
case UINT32_C(0x291a7): { /* mov eax, 0xa */ tick(s,UINT32_C(0x291a7),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x291ac): { /* call 0x53b02 */ tick(s,UINT32_C(0x291ac),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x291b1),32);s->ip=target;return; }
case UINT32_C(0x291b1): { /* inc esi */ tick(s,UINT32_C(0x291b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x291b2): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x291b2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x291b5): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x291b5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x291bb): { /* mov esp, ebp */ tick(s,UINT32_C(0x291bb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x291bd): { /* pop ebp */ tick(s,UINT32_C(0x291bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x291be): { /* pop edi */ tick(s,UINT32_C(0x291be),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x291bf): { /* pop esi */ tick(s,UINT32_C(0x291bf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x291c0): { /* pop edx */ tick(s,UINT32_C(0x291c0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x291c1): { /* pop ecx */ tick(s,UINT32_C(0x291c1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x291c2): { /* pop ebx */ tick(s,UINT32_C(0x291c2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x291c3): { /* ret  */ tick(s,UINT32_C(0x291c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x291c4): { /* mov eax, edx */ tick(s,UINT32_C(0x291c4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x291c6): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x291c6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x291ca): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x291ca),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x291cd): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x291cd),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x291cf): { /* inc esi */ tick(s,UINT32_C(0x291cf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x291d0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x291d0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x291d3): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x291d3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x291d9): { /* mov esp, ebp */ tick(s,UINT32_C(0x291d9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x291db): { /* pop ebp */ tick(s,UINT32_C(0x291db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x291dc): { /* pop edi */ tick(s,UINT32_C(0x291dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x291dd): { /* pop esi */ tick(s,UINT32_C(0x291dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x291de): { /* pop edx */ tick(s,UINT32_C(0x291de),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x291df): { /* pop ecx */ tick(s,UINT32_C(0x291df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x291e0): { /* pop ebx */ tick(s,UINT32_C(0x291e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x291e1): { /* ret  */ tick(s,UINT32_C(0x291e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x291e2): { /* xor eax, eax */ tick(s,UINT32_C(0x291e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x291e4): { /* mov al, dh */ tick(s,UINT32_C(0x291e4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x291e6): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x291e6),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x291ed): { /* xor ecx, ecx */ tick(s,UINT32_C(0x291ed),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x291ef): { /* add edx, eax */ tick(s,UINT32_C(0x291ef),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x291f1): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x291f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x291f6): { /* shl edx, 2 */ tick(s,UINT32_C(0x291f6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x291f9): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x291f9),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x291ff): { /* add eax, edx */ tick(s,UINT32_C(0x291ff),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29201): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x29201),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x29208): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29208),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x2920b): { /* add ecx, edx */ tick(s,UINT32_C(0x2920b),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2920d): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2920d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29213): { /* shl ecx, 2 */ tick(s,UINT32_C(0x29213),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x29216): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x29216),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29219): { /* mov eax, dword ptr [ecx + edx + 0x10] */ tick(s,UINT32_C(0x29219),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x2921d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2921d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2921f): { /* mov byte ptr [edi + eax], 0xbb */ tick(s,UINT32_C(0x2921f),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xbb),8); }
case UINT32_C(0x29223): { /* xor eax, eax */ tick(s,UINT32_C(0x29223),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29225): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29225),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2922a): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2922a),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29231): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29231),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29237): { /* add edx, eax */ tick(s,UINT32_C(0x29237),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29239): { /* xor eax, eax */ tick(s,UINT32_C(0x29239),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2923b): { /* shl edx, 2 */ tick(s,UINT32_C(0x2923b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2923e): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2923e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29243): { /* add ecx, edx */ tick(s,UINT32_C(0x29243),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x29245): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29245),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2924c): { /* add edx, eax */ tick(s,UINT32_C(0x2924c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2924e): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2924e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29253): { /* shl edx, 2 */ tick(s,UINT32_C(0x29253),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29256): { /* add eax, edx */ tick(s,UINT32_C(0x29256),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29258): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x29258),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2925b): { /* cmp edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x2925b),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2925e): { /* jb 0x2a697 */ tick(s,UINT32_C(0x2925e),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29264): { /* xor eax, eax */ tick(s,UINT32_C(0x29264),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29266): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29266),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2926b): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x2926b),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29270): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x29270),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29277): { /* jne 0x292e2 */ tick(s,UINT32_C(0x29277),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x292e2);return;} }
case UINT32_C(0x29279): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29279),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2927e): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x2927e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29282): { /* jne 0x29291 */ tick(s,UINT32_C(0x29282),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29291);return;} }
case UINT32_C(0x29284): { /* mov edx, eax */ tick(s,UINT32_C(0x29284),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29286): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29286),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29289): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29289),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2928c): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2928c),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2928f): { /* ja 0x292b4 */ tick(s,UINT32_C(0x2928f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x292b4);return;} }
case UINT32_C(0x29291): { /* mov eax, 0xffffffbc */ tick(s,UINT32_C(0x29291),5); s->r[0]=(UINT32_C(0xffffffbc)); }
case UINT32_C(0x29296): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29296),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2929c): { /* call 0x53b02 */ tick(s,UINT32_C(0x2929c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x292a1),32);s->ip=target;return; }
case UINT32_C(0x292a1): { /* inc esi */ tick(s,UINT32_C(0x292a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x292a2): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x292a2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x292a5): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x292a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x292ab): { /* mov esp, ebp */ tick(s,UINT32_C(0x292ab),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x292ad): { /* pop ebp */ tick(s,UINT32_C(0x292ad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x292ae): { /* pop edi */ tick(s,UINT32_C(0x292ae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x292af): { /* pop esi */ tick(s,UINT32_C(0x292af),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x292b0): { /* pop edx */ tick(s,UINT32_C(0x292b0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x292b1): { /* pop ecx */ tick(s,UINT32_C(0x292b1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x292b2): { /* pop ebx */ tick(s,UINT32_C(0x292b2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x292b3): { /* ret  */ tick(s,UINT32_C(0x292b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x292b4): { /* mov eax, edx */ tick(s,UINT32_C(0x292b4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x292b6): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x292b6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x292b8): { /* mov byte ptr [eax], 0xbc */ tick(s,UINT32_C(0x292b8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xbc),8); }
case UINT32_C(0x292bb): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x292bb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x292bd): { /* cmp al, 0xa */ tick(s,UINT32_C(0x292bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x292bf): { /* jne 0x28f89 */ tick(s,UINT32_C(0x292bf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28f89);return;} }
case UINT32_C(0x292c5): { /* mov eax, 0xa */ tick(s,UINT32_C(0x292c5),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x292ca): { /* call 0x53b02 */ tick(s,UINT32_C(0x292ca),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x292cf),32);s->ip=target;return; }
case UINT32_C(0x292cf): { /* inc esi */ tick(s,UINT32_C(0x292cf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x292d0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x292d0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x292d3): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x292d3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x292d9): { /* mov esp, ebp */ tick(s,UINT32_C(0x292d9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x292db): { /* pop ebp */ tick(s,UINT32_C(0x292db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x292dc): { /* pop edi */ tick(s,UINT32_C(0x292dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x292dd): { /* pop esi */ tick(s,UINT32_C(0x292dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x292de): { /* pop edx */ tick(s,UINT32_C(0x292de),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x292df): { /* pop ecx */ tick(s,UINT32_C(0x292df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x292e0): { /* pop ebx */ tick(s,UINT32_C(0x292e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x292e1): { /* ret  */ tick(s,UINT32_C(0x292e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x292e2): { /* xor eax, eax */ tick(s,UINT32_C(0x292e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x292e4): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x292e4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x292e9): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x292e9),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x292f0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x292f0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x292f2): { /* add edx, eax */ tick(s,UINT32_C(0x292f2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x292f4): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x292f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x292f9): { /* shl edx, 2 */ tick(s,UINT32_C(0x292f9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x292fc): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x292fc),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29302): { /* add eax, edx */ tick(s,UINT32_C(0x29302),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29304): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x29304),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x2930b): { /* add edx, ecx */ tick(s,UINT32_C(0x2930b),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2930d): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2930d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29313): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29313),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29316): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x29316),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29319): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x29319),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2931d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2931d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2931f): { /* mov byte ptr [edi + eax], 0xbc */ tick(s,UINT32_C(0x2931f),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xbc),8); }
case UINT32_C(0x29323): { /* xor eax, eax */ tick(s,UINT32_C(0x29323),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29325): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29325),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2932a): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2932a),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29331): { /* add edx, eax */ tick(s,UINT32_C(0x29331),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29333): { /* xor eax, eax */ tick(s,UINT32_C(0x29333),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29335): { /* shl edx, 2 */ tick(s,UINT32_C(0x29335),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29338): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29338),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2933d): { /* add ecx, edx */ tick(s,UINT32_C(0x2933d),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2933f): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2933f),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29346): { /* add edx, eax */ tick(s,UINT32_C(0x29346),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29348): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29348),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2934d): { /* shl edx, 2 */ tick(s,UINT32_C(0x2934d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29350): { /* add edx, eax */ tick(s,UINT32_C(0x29350),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29352): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x29352),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x29355): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29355),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29358): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29358),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x2935e): { /* xor eax, eax */ tick(s,UINT32_C(0x2935e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29360): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29360),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29365): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29365),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x2936a): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2936a),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29370): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x29370),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29373): { /* jne 0x29402 */ tick(s,UINT32_C(0x29373),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29402);return;} }
case UINT32_C(0x29379): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29379),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2937f): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2937f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29383): { /* jne 0x29390 */ tick(s,UINT32_C(0x29383),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29390);return;} }
case UINT32_C(0x29385): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29385),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29388): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29388),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2938b): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2938b),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2938e): { /* ja 0x293b3 */ tick(s,UINT32_C(0x2938e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x293b3);return;} }
case UINT32_C(0x29390): { /* mov eax, 0xffffffbd */ tick(s,UINT32_C(0x29390),5); s->r[0]=(UINT32_C(0xffffffbd)); }
case UINT32_C(0x29395): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29395),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2939b): { /* call 0x53b02 */ tick(s,UINT32_C(0x2939b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x293a0),32);s->ip=target;return; }
case UINT32_C(0x293a0): { /* inc esi */ tick(s,UINT32_C(0x293a0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x293a1): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x293a1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x293a4): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x293a4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x293aa): { /* mov esp, ebp */ tick(s,UINT32_C(0x293aa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x293ac): { /* pop ebp */ tick(s,UINT32_C(0x293ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x293ad): { /* pop edi */ tick(s,UINT32_C(0x293ad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x293ae): { /* pop esi */ tick(s,UINT32_C(0x293ae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x293af): { /* pop edx */ tick(s,UINT32_C(0x293af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x293b0): { /* pop ecx */ tick(s,UINT32_C(0x293b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x293b1): { /* pop ebx */ tick(s,UINT32_C(0x293b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x293b2): { /* ret  */ tick(s,UINT32_C(0x293b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x293b3): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x293b3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x293b5): { /* mov byte ptr [eax], 0xbd */ tick(s,UINT32_C(0x293b5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xbd),8); }
case UINT32_C(0x293b8): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x293b8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x293ba): { /* cmp al, 0xa */ tick(s,UINT32_C(0x293ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x293bc): { /* jne 0x293db */ tick(s,UINT32_C(0x293bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x293db);return;} }
case UINT32_C(0x293be): { /* mov eax, 0xa */ tick(s,UINT32_C(0x293be),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x293c3): { /* call 0x53b02 */ tick(s,UINT32_C(0x293c3),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x293c8),32);s->ip=target;return; }
case UINT32_C(0x293c8): { /* inc esi */ tick(s,UINT32_C(0x293c8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x293c9): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x293c9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x293cc): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x293cc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x293d2): { /* mov esp, ebp */ tick(s,UINT32_C(0x293d2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x293d4): { /* pop ebp */ tick(s,UINT32_C(0x293d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x293d5): { /* pop edi */ tick(s,UINT32_C(0x293d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x293d6): { /* pop esi */ tick(s,UINT32_C(0x293d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x293d7): { /* pop edx */ tick(s,UINT32_C(0x293d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x293d8): { /* pop ecx */ tick(s,UINT32_C(0x293d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x293d9): { /* pop ebx */ tick(s,UINT32_C(0x293d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x293da): { /* ret  */ tick(s,UINT32_C(0x293da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x293db): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x293db),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x293de): { /* or al, 0x10 */ tick(s,UINT32_C(0x293de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x293e0): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x293e0),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x293e2): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x293e2),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x293e5): { /* inc ecx */ tick(s,UINT32_C(0x293e5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x293e6): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x293e6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x293e9): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x293e9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x293eb): { /* inc eax */ tick(s,UINT32_C(0x293eb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x293ec): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x293ec),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x293ef): { /* inc esi */ tick(s,UINT32_C(0x293ef),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x293f0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x293f0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x293f3): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x293f3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x293f9): { /* mov esp, ebp */ tick(s,UINT32_C(0x293f9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x293fb): { /* pop ebp */ tick(s,UINT32_C(0x293fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x293fc): { /* pop edi */ tick(s,UINT32_C(0x293fc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x293fd): { /* pop esi */ tick(s,UINT32_C(0x293fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x293fe): { /* pop edx */ tick(s,UINT32_C(0x293fe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x293ff): { /* pop ecx */ tick(s,UINT32_C(0x293ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29400): { /* pop ebx */ tick(s,UINT32_C(0x29400),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29401): { /* ret  */ tick(s,UINT32_C(0x29401),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29402): { /* xor eax, eax */ tick(s,UINT32_C(0x29402),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29404): { /* mov al, cl */ tick(s,UINT32_C(0x29404),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29406): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29406),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2940d): { /* add edx, eax */ tick(s,UINT32_C(0x2940d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2940f): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2940f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29415): { /* shl edx, 2 */ tick(s,UINT32_C(0x29415),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29418): { /* add edx, ecx */ tick(s,UINT32_C(0x29418),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2941a): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2941a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2941d): { /* mov dword ptr [ebp - 0x44], ecx */ tick(s,UINT32_C(0x2941d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x29420): { /* inc ecx */ tick(s,UINT32_C(0x29420),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x29421): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x29421),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x29424): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29424),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29427): { /* mov edi, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29427),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2942a): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x2942a),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x2942c): { /* add ecx, edi */ tick(s,UINT32_C(0x2942c),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2942e): { /* mov byte ptr [ecx], 0xbd */ tick(s,UINT32_C(0x2942e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0xbd),8); }
case UINT32_C(0x29431): { /* jmp 0x2a68a */ tick(s,UINT32_C(0x29431),5); s->ip=UINT32_C(0x2a68a);return; }
case UINT32_C(0x29436): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x29436),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2943d): { /* jne 0x294d1 */ tick(s,UINT32_C(0x2943d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x294d1);return;} }
case UINT32_C(0x29443): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29443),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29448): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29448),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2944c): { /* jne 0x2945b */ tick(s,UINT32_C(0x2944c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2945b);return;} }
case UINT32_C(0x2944e): { /* mov edx, eax */ tick(s,UINT32_C(0x2944e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29450): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29450),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29453): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29453),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29456): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29456),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29459): { /* ja 0x2947e */ tick(s,UINT32_C(0x29459),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2947e);return;} }
case UINT32_C(0x2945b): { /* mov eax, 0xffffffa5 */ tick(s,UINT32_C(0x2945b),5); s->r[0]=(UINT32_C(0xffffffa5)); }
case UINT32_C(0x29460): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29460),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29466): { /* call 0x53b02 */ tick(s,UINT32_C(0x29466),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2946b),32);s->ip=target;return; }
case UINT32_C(0x2946b): { /* inc esi */ tick(s,UINT32_C(0x2946b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2946c): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2946c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2946f): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x2946f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29475): { /* mov esp, ebp */ tick(s,UINT32_C(0x29475),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29477): { /* pop ebp */ tick(s,UINT32_C(0x29477),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29478): { /* pop edi */ tick(s,UINT32_C(0x29478),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29479): { /* pop esi */ tick(s,UINT32_C(0x29479),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2947a): { /* pop edx */ tick(s,UINT32_C(0x2947a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2947b): { /* pop ecx */ tick(s,UINT32_C(0x2947b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2947c): { /* pop ebx */ tick(s,UINT32_C(0x2947c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2947d): { /* ret  */ tick(s,UINT32_C(0x2947d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2947e): { /* mov eax, edx */ tick(s,UINT32_C(0x2947e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x29480): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29480),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29482): { /* mov byte ptr [eax], 0xa5 */ tick(s,UINT32_C(0x29482),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa5),8); }
case UINT32_C(0x29485): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x29485),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29487): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29487),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29489): { /* jne 0x294a8 */ tick(s,UINT32_C(0x29489),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x294a8);return;} }
case UINT32_C(0x2948b): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2948b),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29490): { /* call 0x53b02 */ tick(s,UINT32_C(0x29490),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29495),32);s->ip=target;return; }
case UINT32_C(0x29495): { /* inc esi */ tick(s,UINT32_C(0x29495),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29496): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29496),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29499): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29499),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2949f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2949f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x294a1): { /* pop ebp */ tick(s,UINT32_C(0x294a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x294a2): { /* pop edi */ tick(s,UINT32_C(0x294a2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294a3): { /* pop esi */ tick(s,UINT32_C(0x294a3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294a4): { /* pop edx */ tick(s,UINT32_C(0x294a4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x294a5): { /* pop ecx */ tick(s,UINT32_C(0x294a5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x294a6): { /* pop ebx */ tick(s,UINT32_C(0x294a6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294a7): { /* ret  */ tick(s,UINT32_C(0x294a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294a8): { /* mov eax, edx */ tick(s,UINT32_C(0x294a8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x294aa): { /* mov dh, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x294aa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x294ad): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x294ad),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x294b0): { /* or dh, 0x10 */ tick(s,UINT32_C(0x294b0),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x294b3): { /* inc edi */ tick(s,UINT32_C(0x294b3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x294b4): { /* mov byte ptr [eax + 0xd], dh */ tick(s,UINT32_C(0x294b4),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x294b7): { /* mov edx, eax */ tick(s,UINT32_C(0x294b7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x294b9): { /* mov dword ptr [eax + 4], edi */ tick(s,UINT32_C(0x294b9),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[7],32); }
case UINT32_C(0x294bc): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x294bc),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x294be): { /* inc esi */ tick(s,UINT32_C(0x294be),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x294bf): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x294bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x294c2): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x294c2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x294c8): { /* mov esp, ebp */ tick(s,UINT32_C(0x294c8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x294ca): { /* pop ebp */ tick(s,UINT32_C(0x294ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x294cb): { /* pop edi */ tick(s,UINT32_C(0x294cb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294cc): { /* pop esi */ tick(s,UINT32_C(0x294cc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294cd): { /* pop edx */ tick(s,UINT32_C(0x294cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x294ce): { /* pop ecx */ tick(s,UINT32_C(0x294ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x294cf): { /* pop ebx */ tick(s,UINT32_C(0x294cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294d0): { /* ret  */ tick(s,UINT32_C(0x294d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294d1): { /* xor eax, eax */ tick(s,UINT32_C(0x294d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x294d3): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x294d3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x294d8): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x294d8),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x294df): { /* xor ecx, ecx */ tick(s,UINT32_C(0x294df),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x294e1): { /* add edx, eax */ tick(s,UINT32_C(0x294e1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x294e3): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x294e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x294e8): { /* shl edx, 2 */ tick(s,UINT32_C(0x294e8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x294eb): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x294eb),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x294f1): { /* add eax, edx */ tick(s,UINT32_C(0x294f1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x294f3): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x294f3),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x294fa): { /* add edx, ecx */ tick(s,UINT32_C(0x294fa),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x294fc): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x294fc),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29502): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29502),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29505): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x29505),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29508): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x29508),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x2950c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2950c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2950e): { /* mov byte ptr [edi + eax], 0xa5 */ tick(s,UINT32_C(0x2950e),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xa5),8); }
case UINT32_C(0x29512): { /* xor eax, eax */ tick(s,UINT32_C(0x29512),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29514): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29514),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29519): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29519),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29520): { /* add edx, eax */ tick(s,UINT32_C(0x29520),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29522): { /* xor eax, eax */ tick(s,UINT32_C(0x29522),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29524): { /* shl edx, 2 */ tick(s,UINT32_C(0x29524),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29527): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29527),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2952c): { /* add ecx, edx */ tick(s,UINT32_C(0x2952c),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2952e): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2952e),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29535): { /* add edx, eax */ tick(s,UINT32_C(0x29535),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29537): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29537),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2953c): { /* shl edx, 2 */ tick(s,UINT32_C(0x2953c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2953f): { /* add edx, eax */ tick(s,UINT32_C(0x2953f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29541): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x29541),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x29544): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29544),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29547): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29547),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x2954d): { /* xor eax, eax */ tick(s,UINT32_C(0x2954d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2954f): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2954f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29554): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29554),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29559): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29559),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2955f): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x2955f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29562): { /* jne 0x295cd */ tick(s,UINT32_C(0x29562),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x295cd);return;} }
case UINT32_C(0x29564): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29564),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29569): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29569),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2956d): { /* jne 0x2957c */ tick(s,UINT32_C(0x2956d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2957c);return;} }
case UINT32_C(0x2956f): { /* mov edx, eax */ tick(s,UINT32_C(0x2956f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29571): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29571),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29574): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29574),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29577): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29577),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2957a): { /* ja 0x2959f */ tick(s,UINT32_C(0x2957a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2959f);return;} }
case UINT32_C(0x2957c): { /* mov eax, 0xffffffa6 */ tick(s,UINT32_C(0x2957c),5); s->r[0]=(UINT32_C(0xffffffa6)); }
case UINT32_C(0x29581): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29581),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29587): { /* call 0x53b02 */ tick(s,UINT32_C(0x29587),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2958c),32);s->ip=target;return; }
case UINT32_C(0x2958c): { /* inc esi */ tick(s,UINT32_C(0x2958c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2958d): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2958d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29590): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29590),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29596): { /* mov esp, ebp */ tick(s,UINT32_C(0x29596),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29598): { /* pop ebp */ tick(s,UINT32_C(0x29598),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29599): { /* pop edi */ tick(s,UINT32_C(0x29599),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2959a): { /* pop esi */ tick(s,UINT32_C(0x2959a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2959b): { /* pop edx */ tick(s,UINT32_C(0x2959b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2959c): { /* pop ecx */ tick(s,UINT32_C(0x2959c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2959d): { /* pop ebx */ tick(s,UINT32_C(0x2959d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2959e): { /* ret  */ tick(s,UINT32_C(0x2959e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2959f): { /* mov eax, edx */ tick(s,UINT32_C(0x2959f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x295a1): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x295a1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x295a3): { /* mov byte ptr [eax], 0xa6 */ tick(s,UINT32_C(0x295a3),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa6),8); }
case UINT32_C(0x295a6): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x295a6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x295a8): { /* cmp al, 0xa */ tick(s,UINT32_C(0x295a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x295aa): { /* jne 0x290ab */ tick(s,UINT32_C(0x295aa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x290ab);return;} }
case UINT32_C(0x295b0): { /* mov eax, 0xa */ tick(s,UINT32_C(0x295b0),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x295b5): { /* call 0x53b02 */ tick(s,UINT32_C(0x295b5),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x295ba),32);s->ip=target;return; }
case UINT32_C(0x295ba): { /* inc esi */ tick(s,UINT32_C(0x295ba),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x295bb): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x295bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x295be): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x295be),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x295c4): { /* mov esp, ebp */ tick(s,UINT32_C(0x295c4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x295c6): { /* pop ebp */ tick(s,UINT32_C(0x295c6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x295c7): { /* pop edi */ tick(s,UINT32_C(0x295c7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x295c8): { /* pop esi */ tick(s,UINT32_C(0x295c8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x295c9): { /* pop edx */ tick(s,UINT32_C(0x295c9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x295ca): { /* pop ecx */ tick(s,UINT32_C(0x295ca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x295cb): { /* pop ebx */ tick(s,UINT32_C(0x295cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x295cc): { /* ret  */ tick(s,UINT32_C(0x295cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x295cd): { /* xor eax, eax */ tick(s,UINT32_C(0x295cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x295cf): { /* mov al, cl */ tick(s,UINT32_C(0x295cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x295d1): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x295d1),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x295d8): { /* xor ecx, ecx */ tick(s,UINT32_C(0x295d8),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x295da): { /* add edx, eax */ tick(s,UINT32_C(0x295da),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x295dc): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x295dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x295e1): { /* shl edx, 2 */ tick(s,UINT32_C(0x295e1),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x295e4): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x295e4),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x295ea): { /* add eax, edx */ tick(s,UINT32_C(0x295ea),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x295ec): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x295ec),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x295f3): { /* add edx, ecx */ tick(s,UINT32_C(0x295f3),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x295f5): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x295f5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x295fb): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x295fb),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x295fe): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x295fe),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29601): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x29601),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x29605): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29605),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29607): { /* mov byte ptr [edi + eax], 0xa6 */ tick(s,UINT32_C(0x29607),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xa6),8); }
case UINT32_C(0x2960b): { /* xor eax, eax */ tick(s,UINT32_C(0x2960b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2960d): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2960d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29612): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29612),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29619): { /* add edx, eax */ tick(s,UINT32_C(0x29619),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2961b): { /* xor eax, eax */ tick(s,UINT32_C(0x2961b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2961d): { /* shl edx, 2 */ tick(s,UINT32_C(0x2961d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29620): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29620),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29625): { /* add ecx, edx */ tick(s,UINT32_C(0x29625),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x29627): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29627),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2962e): { /* add edx, eax */ tick(s,UINT32_C(0x2962e),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29630): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29630),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29635): { /* shl edx, 2 */ tick(s,UINT32_C(0x29635),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29638): { /* add edx, eax */ tick(s,UINT32_C(0x29638),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2963a): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2963a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2963d): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2963d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29640): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29640),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29646): { /* xor eax, eax */ tick(s,UINT32_C(0x29646),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29648): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29648),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2964d): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x2964d),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29652): { /* mov dh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29652),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29658): { /* cmp dh, 0x64 */ tick(s,UINT32_C(0x29658),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2965b): { /* jne 0x296c6 */ tick(s,UINT32_C(0x2965b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x296c6);return;} }
case UINT32_C(0x2965d): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2965d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29662): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29662),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29666): { /* jne 0x29675 */ tick(s,UINT32_C(0x29666),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29675);return;} }
case UINT32_C(0x29668): { /* mov edx, eax */ tick(s,UINT32_C(0x29668),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2966a): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2966a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2966d): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2966d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29670): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29670),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29673): { /* ja 0x29698 */ tick(s,UINT32_C(0x29673),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29698);return;} }
case UINT32_C(0x29675): { /* mov eax, 0xffffffa7 */ tick(s,UINT32_C(0x29675),5); s->r[0]=(UINT32_C(0xffffffa7)); }
case UINT32_C(0x2967a): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2967a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29680): { /* call 0x53b02 */ tick(s,UINT32_C(0x29680),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29685),32);s->ip=target;return; }
case UINT32_C(0x29685): { /* inc esi */ tick(s,UINT32_C(0x29685),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29686): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29686),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29689): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29689),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2968f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2968f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29691): { /* pop ebp */ tick(s,UINT32_C(0x29691),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29692): { /* pop edi */ tick(s,UINT32_C(0x29692),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29693): { /* pop esi */ tick(s,UINT32_C(0x29693),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29694): { /* pop edx */ tick(s,UINT32_C(0x29694),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29695): { /* pop ecx */ tick(s,UINT32_C(0x29695),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29696): { /* pop ebx */ tick(s,UINT32_C(0x29696),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29697): { /* ret  */ tick(s,UINT32_C(0x29697),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29698): { /* mov eax, edx */ tick(s,UINT32_C(0x29698),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x2969a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2969a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2969c): { /* mov byte ptr [eax], 0xa7 */ tick(s,UINT32_C(0x2969c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa7),8); }
case UINT32_C(0x2969f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x2969f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x296a1): { /* cmp al, 0xa */ tick(s,UINT32_C(0x296a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x296a3): { /* jne 0x291c4 */ tick(s,UINT32_C(0x296a3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x291c4);return;} }
case UINT32_C(0x296a9): { /* mov eax, 0xa */ tick(s,UINT32_C(0x296a9),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x296ae): { /* call 0x53b02 */ tick(s,UINT32_C(0x296ae),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x296b3),32);s->ip=target;return; }
case UINT32_C(0x296b3): { /* inc esi */ tick(s,UINT32_C(0x296b3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x296b4): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x296b4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x296b7): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x296b7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x296bd): { /* mov esp, ebp */ tick(s,UINT32_C(0x296bd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x296bf): { /* pop ebp */ tick(s,UINT32_C(0x296bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x296c0): { /* pop edi */ tick(s,UINT32_C(0x296c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x296c1): { /* pop esi */ tick(s,UINT32_C(0x296c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x296c2): { /* pop edx */ tick(s,UINT32_C(0x296c2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x296c3): { /* pop ecx */ tick(s,UINT32_C(0x296c3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x296c4): { /* pop ebx */ tick(s,UINT32_C(0x296c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x296c5): { /* ret  */ tick(s,UINT32_C(0x296c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x296c6): { /* xor eax, eax */ tick(s,UINT32_C(0x296c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x296c8): { /* mov al, dh */ tick(s,UINT32_C(0x296c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x296ca): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x296ca),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x296d1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x296d1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x296d3): { /* add edx, eax */ tick(s,UINT32_C(0x296d3),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x296d5): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x296d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x296da): { /* shl edx, 2 */ tick(s,UINT32_C(0x296da),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x296dd): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x296dd),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x296e3): { /* add eax, edx */ tick(s,UINT32_C(0x296e3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x296e5): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x296e5),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x296ec): { /* add edx, ecx */ tick(s,UINT32_C(0x296ec),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x296ee): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x296ee),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x296f4): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x296f4),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x296f7): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x296f7),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x296fa): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x296fa),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x296fe): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x296fe),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29700): { /* mov byte ptr [edi + eax], 0xa7 */ tick(s,UINT32_C(0x29700),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xa7),8); }
case UINT32_C(0x29704): { /* xor eax, eax */ tick(s,UINT32_C(0x29704),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29706): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29706),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2970b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2970b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29712): { /* add edx, eax */ tick(s,UINT32_C(0x29712),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29714): { /* xor eax, eax */ tick(s,UINT32_C(0x29714),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29716): { /* shl edx, 2 */ tick(s,UINT32_C(0x29716),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29719): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29719),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2971e): { /* add ecx, edx */ tick(s,UINT32_C(0x2971e),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x29720): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29720),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29727): { /* add edx, eax */ tick(s,UINT32_C(0x29727),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29729): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29729),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2972e): { /* shl edx, 2 */ tick(s,UINT32_C(0x2972e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29731): { /* add edx, eax */ tick(s,UINT32_C(0x29731),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29733): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x29733),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x29736): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29736),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29739): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29739),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x2973f): { /* xor eax, eax */ tick(s,UINT32_C(0x2973f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29741): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29741),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29746): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29746),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x2974b): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2974b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29752): { /* jne 0x297bd */ tick(s,UINT32_C(0x29752),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x297bd);return;} }
case UINT32_C(0x29754): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29754),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29759): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29759),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2975d): { /* jne 0x2976c */ tick(s,UINT32_C(0x2975d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2976c);return;} }
case UINT32_C(0x2975f): { /* mov edx, eax */ tick(s,UINT32_C(0x2975f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29761): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29761),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29764): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29764),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29767): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29767),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2976a): { /* ja 0x2978f */ tick(s,UINT32_C(0x2976a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2978f);return;} }
case UINT32_C(0x2976c): { /* mov eax, 0xffffffa8 */ tick(s,UINT32_C(0x2976c),5); s->r[0]=(UINT32_C(0xffffffa8)); }
case UINT32_C(0x29771): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29771),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29777): { /* call 0x53b02 */ tick(s,UINT32_C(0x29777),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2977c),32);s->ip=target;return; }
case UINT32_C(0x2977c): { /* inc esi */ tick(s,UINT32_C(0x2977c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2977d): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x2977d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29780): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29780),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29786): { /* mov esp, ebp */ tick(s,UINT32_C(0x29786),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29788): { /* pop ebp */ tick(s,UINT32_C(0x29788),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29789): { /* pop edi */ tick(s,UINT32_C(0x29789),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2978a): { /* pop esi */ tick(s,UINT32_C(0x2978a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2978b): { /* pop edx */ tick(s,UINT32_C(0x2978b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2978c): { /* pop ecx */ tick(s,UINT32_C(0x2978c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2978d): { /* pop ebx */ tick(s,UINT32_C(0x2978d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2978e): { /* ret  */ tick(s,UINT32_C(0x2978e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2978f): { /* mov eax, edx */ tick(s,UINT32_C(0x2978f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x29791): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29791),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29793): { /* mov byte ptr [eax], 0xa8 */ tick(s,UINT32_C(0x29793),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa8),8); }
case UINT32_C(0x29796): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x29796),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29798): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29798),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2979a): { /* jne 0x28f89 */ tick(s,UINT32_C(0x2979a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28f89);return;} }
case UINT32_C(0x297a0): { /* mov eax, 0xa */ tick(s,UINT32_C(0x297a0),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x297a5): { /* call 0x53b02 */ tick(s,UINT32_C(0x297a5),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x297aa),32);s->ip=target;return; }
case UINT32_C(0x297aa): { /* inc esi */ tick(s,UINT32_C(0x297aa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x297ab): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x297ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x297ae): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x297ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x297b4): { /* mov esp, ebp */ tick(s,UINT32_C(0x297b4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x297b6): { /* pop ebp */ tick(s,UINT32_C(0x297b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x297b7): { /* pop edi */ tick(s,UINT32_C(0x297b7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x297b8): { /* pop esi */ tick(s,UINT32_C(0x297b8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x297b9): { /* pop edx */ tick(s,UINT32_C(0x297b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x297ba): { /* pop ecx */ tick(s,UINT32_C(0x297ba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x297bb): { /* pop ebx */ tick(s,UINT32_C(0x297bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x297bc): { /* ret  */ tick(s,UINT32_C(0x297bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x297bd): { /* xor eax, eax */ tick(s,UINT32_C(0x297bd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x297bf): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x297bf),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x297c4): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x297c4),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x297cb): { /* xor ecx, ecx */ tick(s,UINT32_C(0x297cb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x297cd): { /* add edx, eax */ tick(s,UINT32_C(0x297cd),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x297cf): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x297cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x297d4): { /* shl edx, 2 */ tick(s,UINT32_C(0x297d4),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x297d7): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x297d7),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x297dd): { /* add eax, edx */ tick(s,UINT32_C(0x297dd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x297df): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x297df),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x297e6): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x297e6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x297e9): { /* add ecx, edx */ tick(s,UINT32_C(0x297e9),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x297eb): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x297eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x297f1): { /* shl ecx, 2 */ tick(s,UINT32_C(0x297f1),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x297f4): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x297f4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x297f7): { /* mov eax, dword ptr [ecx + edx + 0x10] */ tick(s,UINT32_C(0x297f7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x297fb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x297fb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x297fd): { /* mov byte ptr [edi + eax], 0xa8 */ tick(s,UINT32_C(0x297fd),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xa8),8); }
case UINT32_C(0x29801): { /* xor eax, eax */ tick(s,UINT32_C(0x29801),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29803): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29803),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29808): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29808),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2980f): { /* add edx, eax */ tick(s,UINT32_C(0x2980f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29811): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29811),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29816): { /* shl edx, 2 */ tick(s,UINT32_C(0x29816),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29819): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x29819),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x2981c): { /* xor eax, eax */ tick(s,UINT32_C(0x2981c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2981e): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2981e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29823): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29823),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2982a): { /* add edx, eax */ tick(s,UINT32_C(0x2982a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2982c): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2982c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29831): { /* shl edx, 2 */ tick(s,UINT32_C(0x29831),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29834): { /* add edx, eax */ tick(s,UINT32_C(0x29834),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29836): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x29836),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x29839): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29839),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2983c): { /* jb 0x2a697 */ tick(s,UINT32_C(0x2983c),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29842): { /* xor eax, eax */ tick(s,UINT32_C(0x29842),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29844): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29844),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29849): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29849),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x2984e): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2984e),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29854): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x29854),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29857): { /* jne 0x298ee */ tick(s,UINT32_C(0x29857),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x298ee);return;} }
case UINT32_C(0x2985d): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2985d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29862): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29862),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29866): { /* jne 0x29873 */ tick(s,UINT32_C(0x29866),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29873);return;} }
case UINT32_C(0x29868): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29868),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2986b): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2986b),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2986e): { /* cmp edx, 1 */ tick(s,UINT32_C(0x2986e),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29871): { /* ja 0x29893 */ tick(s,UINT32_C(0x29871),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29893);return;} }
case UINT32_C(0x29873): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29873),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29879): { /* xor eax, eax */ tick(s,UINT32_C(0x29879),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2987b): { /* call 0x53b02 */ tick(s,UINT32_C(0x2987b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29880),32);s->ip=target;return; }
case UINT32_C(0x29880): { /* inc esi */ tick(s,UINT32_C(0x29880),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29881): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29881),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29884): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29884),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x2988a): { /* mov esp, ebp */ tick(s,UINT32_C(0x2988a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2988c): { /* pop ebp */ tick(s,UINT32_C(0x2988c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2988d): { /* pop edi */ tick(s,UINT32_C(0x2988d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2988e): { /* pop esi */ tick(s,UINT32_C(0x2988e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2988f): { /* pop edx */ tick(s,UINT32_C(0x2988f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29890): { /* pop ecx */ tick(s,UINT32_C(0x29890),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29891): { /* pop ebx */ tick(s,UINT32_C(0x29891),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29892): { /* ret  */ tick(s,UINT32_C(0x29892),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29893): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29893),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29895): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x29895),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x29898): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x29898),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2989a): { /* cmp al, 0xa */ tick(s,UINT32_C(0x2989a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2989c): { /* jne 0x298c1 */ tick(s,UINT32_C(0x2989c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x298c1);return;} }
case UINT32_C(0x2989e): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2989e),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x298a3): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x298a3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x298a9): { /* call 0x53b02 */ tick(s,UINT32_C(0x298a9),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x298ae),32);s->ip=target;return; }
case UINT32_C(0x298ae): { /* inc esi */ tick(s,UINT32_C(0x298ae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x298af): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x298af),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x298b2): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x298b2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x298b8): { /* mov esp, ebp */ tick(s,UINT32_C(0x298b8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x298ba): { /* pop ebp */ tick(s,UINT32_C(0x298ba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x298bb): { /* pop edi */ tick(s,UINT32_C(0x298bb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x298bc): { /* pop esi */ tick(s,UINT32_C(0x298bc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x298bd): { /* pop edx */ tick(s,UINT32_C(0x298bd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x298be): { /* pop ecx */ tick(s,UINT32_C(0x298be),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x298bf): { /* pop ebx */ tick(s,UINT32_C(0x298bf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x298c0): { /* ret  */ tick(s,UINT32_C(0x298c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x298c1): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x298c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x298c6): { /* mov dl, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x298c6),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x298c9): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x298c9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x298cc): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x298cc),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x298ce): { /* or dl, 0x10 */ tick(s,UINT32_C(0x298ce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x298d1): { /* inc ecx */ tick(s,UINT32_C(0x298d1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x298d2): { /* mov byte ptr [eax + 0xd], dl */ tick(s,UINT32_C(0x298d2),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x298d5): { /* inc edi */ tick(s,UINT32_C(0x298d5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x298d6): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x298d6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x298d9): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x298d9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x298db): { /* inc esi */ tick(s,UINT32_C(0x298db),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x298dc): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x298dc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x298df): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x298df),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x298e5): { /* mov esp, ebp */ tick(s,UINT32_C(0x298e5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x298e7): { /* pop ebp */ tick(s,UINT32_C(0x298e7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x298e8): { /* pop edi */ tick(s,UINT32_C(0x298e8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x298e9): { /* pop esi */ tick(s,UINT32_C(0x298e9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x298ea): { /* pop edx */ tick(s,UINT32_C(0x298ea),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x298eb): { /* pop ecx */ tick(s,UINT32_C(0x298eb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x298ec): { /* pop ebx */ tick(s,UINT32_C(0x298ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x298ed): { /* ret  */ tick(s,UINT32_C(0x298ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x298ee): { /* xor eax, eax */ tick(s,UINT32_C(0x298ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x298f0): { /* mov al, cl */ tick(s,UINT32_C(0x298f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x298f2): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x298f2),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x298f9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x298f9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x298fb): { /* add edx, eax */ tick(s,UINT32_C(0x298fb),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x298fd): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x298fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29902): { /* shl edx, 2 */ tick(s,UINT32_C(0x29902),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29905): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29905),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2990b): { /* add eax, edx */ tick(s,UINT32_C(0x2990b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2990d): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x2990d),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x29914): { /* add edx, ecx */ tick(s,UINT32_C(0x29914),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29916): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29916),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2991c): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2991c),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x2991f): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x2991f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29922): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x29922),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x29926): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29926),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29928): { /* mov byte ptr [edi + eax], 0 */ tick(s,UINT32_C(0x29928),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x2992c): { /* xor eax, eax */ tick(s,UINT32_C(0x2992c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2992e): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2992e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29933): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29933),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2993a): { /* add edx, eax */ tick(s,UINT32_C(0x2993a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2993c): { /* xor eax, eax */ tick(s,UINT32_C(0x2993c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2993e): { /* shl edx, 2 */ tick(s,UINT32_C(0x2993e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29941): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29941),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29946): { /* add ecx, edx */ tick(s,UINT32_C(0x29946),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x29948): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29948),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2994f): { /* add edx, eax */ tick(s,UINT32_C(0x2994f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29951): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29951),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29956): { /* shl edx, 2 */ tick(s,UINT32_C(0x29956),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29959): { /* add edx, eax */ tick(s,UINT32_C(0x29959),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2995b): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x2995b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x2995e): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2995e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29961): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29961),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29967): { /* xor eax, eax */ tick(s,UINT32_C(0x29967),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29969): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29969),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2996e): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x2996e),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29973): { /* mov dh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29973),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29979): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x29979),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x2997b): { /* add ebx, 4 */ tick(s,UINT32_C(0x2997b),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2997e): { /* cmp dh, 0x64 */ tick(s,UINT32_C(0x2997e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29981): { /* jne 0x299e7 */ tick(s,UINT32_C(0x29981),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x299e7);return;} }
case UINT32_C(0x29983): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29983),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29988): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29988),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2998c): { /* jne 0x2999b */ tick(s,UINT32_C(0x2998c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2999b);return;} }
case UINT32_C(0x2998e): { /* mov edx, eax */ tick(s,UINT32_C(0x2998e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29990): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29990),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29993): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29993),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29996): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29996),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29999): { /* ja 0x299b0 */ tick(s,UINT32_C(0x29999),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x299b0);return;} }
case UINT32_C(0x2999b): { /* mov eax, 0xffffff82 */ tick(s,UINT32_C(0x2999b),5); s->r[0]=(UINT32_C(0xffffff82)); }
case UINT32_C(0x299a0): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x299a0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x299a6): { /* call 0x53b02 */ tick(s,UINT32_C(0x299a6),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x299ab),32);s->ip=target;return; }
case UINT32_C(0x299ab): { /* jmp 0x29a73 */ tick(s,UINT32_C(0x299ab),5); s->ip=UINT32_C(0x29a73);return; }
case UINT32_C(0x299b0): { /* mov eax, edx */ tick(s,UINT32_C(0x299b0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x299b2): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x299b2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x299b4): { /* mov byte ptr [eax], 0x82 */ tick(s,UINT32_C(0x299b4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x82),8); }
case UINT32_C(0x299b7): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x299b7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x299b9): { /* cmp al, 0xa */ tick(s,UINT32_C(0x299b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x299bb): { /* jne 0x299cc */ tick(s,UINT32_C(0x299bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x299cc);return;} }
case UINT32_C(0x299bd): { /* mov eax, 0xa */ tick(s,UINT32_C(0x299bd),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x299c2): { /* call 0x53b02 */ tick(s,UINT32_C(0x299c2),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x299c7),32);s->ip=target;return; }
case UINT32_C(0x299c7): { /* jmp 0x29a73 */ tick(s,UINT32_C(0x299c7),5); s->ip=UINT32_C(0x29a73);return; }
case UINT32_C(0x299cc): { /* mov eax, edx */ tick(s,UINT32_C(0x299cc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x299ce): { /* mov dh, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x299ce),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x299d1): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x299d1),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x299d4): { /* or dh, 0x10 */ tick(s,UINT32_C(0x299d4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x299d7): { /* inc edi */ tick(s,UINT32_C(0x299d7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x299d8): { /* mov byte ptr [eax + 0xd], dh */ tick(s,UINT32_C(0x299d8),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x299db): { /* mov edx, eax */ tick(s,UINT32_C(0x299db),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x299dd): { /* mov dword ptr [eax + 4], edi */ tick(s,UINT32_C(0x299dd),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[7],32); }
case UINT32_C(0x299e0): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x299e0),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x299e2): { /* jmp 0x29a73 */ tick(s,UINT32_C(0x299e2),5); s->ip=UINT32_C(0x29a73);return; }
case UINT32_C(0x299e7): { /* xor eax, eax */ tick(s,UINT32_C(0x299e7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x299e9): { /* mov al, dh */ tick(s,UINT32_C(0x299e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x299eb): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x299eb),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x299f2): { /* add edx, eax */ tick(s,UINT32_C(0x299f2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x299f4): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x299f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x299f9): { /* shl edx, 2 */ tick(s,UINT32_C(0x299f9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x299fc): { /* add eax, edx */ tick(s,UINT32_C(0x299fc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x299fe): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x299fe),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29a01): { /* mov dword ptr [ebp - 0x44], edx */ tick(s,UINT32_C(0x29a01),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x29a04): { /* xor edx, edx */ tick(s,UINT32_C(0x29a04),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29a06): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29a06),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29a0c): { /* mov dword ptr [ebp - 0x34], edx */ tick(s,UINT32_C(0x29a0c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x29a0f): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29a0f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x29a12): { /* shl edx, 2 */ tick(s,UINT32_C(0x29a12),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29a15): { /* add edx, edi */ tick(s,UINT32_C(0x29a15),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29a17): { /* mov edi, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29a17),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29a1d): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x29a1d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29a20): { /* mov eax, dword ptr [edi + edx*4 + 0x10] */ tick(s,UINT32_C(0x29a20),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x29a24): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29a24),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x29a27): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29a27),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29a29): { /* add eax, edx */ tick(s,UINT32_C(0x29a29),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29a2b): { /* mov byte ptr [eax], 0x82 */ tick(s,UINT32_C(0x29a2b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x82),8); }
case UINT32_C(0x29a2e): { /* xor eax, eax */ tick(s,UINT32_C(0x29a2e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29a30): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29a30),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29a35): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29a35),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29a3c): { /* add edx, eax */ tick(s,UINT32_C(0x29a3c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29a3e): { /* shl edx, 2 */ tick(s,UINT32_C(0x29a3e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29a41): { /* lea eax, [edi + edx] */ tick(s,UINT32_C(0x29a41),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[2] * 1u))); }
case UINT32_C(0x29a44): { /* mov dword ptr [ebp - 0x44], eax */ tick(s,UINT32_C(0x29a44),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29a47): { /* xor eax, eax */ tick(s,UINT32_C(0x29a47),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29a49): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29a49),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29a4e): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29a4e),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29a55): { /* add edx, eax */ tick(s,UINT32_C(0x29a55),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29a57): { /* shl edx, 2 */ tick(s,UINT32_C(0x29a57),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29a5a): { /* mov eax, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29a5a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x29a5d): { /* add edx, edi */ tick(s,UINT32_C(0x29a5d),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29a5f): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29a5f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29a62): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29a62),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29a65): { /* jb 0x29a73 */ tick(s,UINT32_C(0x29a65),2); if((s->flags&CF)){s->ip=UINT32_C(0x29a73);return;} }
case UINT32_C(0x29a67): { /* xor eax, eax */ tick(s,UINT32_C(0x29a67),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29a69): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29a69),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29a6e): { /* call 0x32154 */ tick(s,UINT32_C(0x29a6e),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x29a73),32);s->ip=target;return; }
case UINT32_C(0x29a73): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x29a73),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29a7a): { /* jne 0x29adf */ tick(s,UINT32_C(0x29a7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29adf);return;} }
case UINT32_C(0x29a7c): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29a7c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29a82): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x29a82),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29a86): { /* jne 0x29a93 */ tick(s,UINT32_C(0x29a86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29a93);return;} }
case UINT32_C(0x29a88): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29a88),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29a8b): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29a8b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29a8e): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29a8e),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29a91): { /* ja 0x29aa9 */ tick(s,UINT32_C(0x29a91),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29aa9);return;} }
case UINT32_C(0x29a93): { /* movsx eax, cl */ tick(s,UINT32_C(0x29a93),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29a96): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29a96),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29a9c): { /* sar eax, 8 */ tick(s,UINT32_C(0x29a9c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x29a9f): { /* call 0x53b02 */ tick(s,UINT32_C(0x29a9f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29aa4),32);s->ip=target;return; }
case UINT32_C(0x29aa4): { /* jmp 0x29b2f */ tick(s,UINT32_C(0x29aa4),5); s->ip=UINT32_C(0x29b2f);return; }
case UINT32_C(0x29aa9): { /* movsx eax, cl */ tick(s,UINT32_C(0x29aa9),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29aac): { /* sar eax, 8 */ tick(s,UINT32_C(0x29aac),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x29aaf): { /* mov dword ptr [ebp - 0x44], eax */ tick(s,UINT32_C(0x29aaf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29ab2): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29ab2),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29ab4): { /* mov al, byte ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29ab4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29ab7): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29ab7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29ab9): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29ab9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29abb): { /* jne 0x29ac9 */ tick(s,UINT32_C(0x29abb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29ac9);return;} }
case UINT32_C(0x29abd): { /* mov eax, 0xa */ tick(s,UINT32_C(0x29abd),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29ac2): { /* call 0x53b02 */ tick(s,UINT32_C(0x29ac2),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29ac7),32);s->ip=target;return; }
case UINT32_C(0x29ac7): { /* jmp 0x29b2f */ tick(s,UINT32_C(0x29ac7),2); s->ip=UINT32_C(0x29b2f);return; }
case UINT32_C(0x29ac9): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x29ac9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29acc): { /* or al, 0x10 */ tick(s,UINT32_C(0x29acc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29ace): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29ace),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29ad0): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x29ad0),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29ad3): { /* inc edi */ tick(s,UINT32_C(0x29ad3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29ad4): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29ad4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29ad7): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x29ad7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x29ad9): { /* inc eax */ tick(s,UINT32_C(0x29ad9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29ada): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29ada),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29add): { /* jmp 0x29b2f */ tick(s,UINT32_C(0x29add),2); s->ip=UINT32_C(0x29b2f);return; }
case UINT32_C(0x29adf): { /* movsx eax, cl */ tick(s,UINT32_C(0x29adf),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29ae2): { /* sar eax, 8 */ tick(s,UINT32_C(0x29ae2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x29ae5): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x29ae5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29ae8): { /* xor eax, eax */ tick(s,UINT32_C(0x29ae8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29aea): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29aea),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29aef): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29aef),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29af6): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x29af6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29af9): { /* add eax, edx */ tick(s,UINT32_C(0x29af9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29afb): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29afb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29b01): { /* shl eax, 2 */ tick(s,UINT32_C(0x29b01),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x29b04): { /* add edx, eax */ tick(s,UINT32_C(0x29b04),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29b06): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29b06),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29b09): { /* mov dword ptr [ebp - 0x44], eax */ tick(s,UINT32_C(0x29b09),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29b0c): { /* inc eax */ tick(s,UINT32_C(0x29b0c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29b0d): { /* mov edi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29b0d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29b10): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29b10),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29b13): { /* mov eax, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29b13),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x29b16): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x29b16),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x29b18): { /* add edi, eax */ tick(s,UINT32_C(0x29b18),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x29b1a): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x29b1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29b1d): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29b1d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29b1f): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29b1f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29b22): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29b22),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29b25): { /* jb 0x29b2f */ tick(s,UINT32_C(0x29b25),2); if((s->flags&CF)){s->ip=UINT32_C(0x29b2f);return;} }
case UINT32_C(0x29b27): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x29b27),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x29b2a): { /* call 0x32154 */ tick(s,UINT32_C(0x29b2a),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x29b2f),32);s->ip=target;return; }
case UINT32_C(0x29b2f): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x29b2f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b36): { /* jne 0x29bc2 */ tick(s,UINT32_C(0x29b36),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29bc2);return;} }
case UINT32_C(0x29b3c): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29b3c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29b42): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x29b42),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29b46): { /* jne 0x29b53 */ tick(s,UINT32_C(0x29b46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29b53);return;} }
case UINT32_C(0x29b48): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29b48),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29b4b): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29b4b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29b4e): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29b4e),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29b51): { /* ja 0x29b74 */ tick(s,UINT32_C(0x29b51),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29b74);return;} }
case UINT32_C(0x29b53): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29b53),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29b59): { /* movsx eax, cl */ tick(s,UINT32_C(0x29b59),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29b5c): { /* call 0x53b02 */ tick(s,UINT32_C(0x29b5c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29b61),32);s->ip=target;return; }
case UINT32_C(0x29b61): { /* inc esi */ tick(s,UINT32_C(0x29b61),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29b62): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29b62),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b65): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29b65),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29b6b): { /* mov esp, ebp */ tick(s,UINT32_C(0x29b6b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29b6d): { /* pop ebp */ tick(s,UINT32_C(0x29b6d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29b6e): { /* pop edi */ tick(s,UINT32_C(0x29b6e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29b6f): { /* pop esi */ tick(s,UINT32_C(0x29b6f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29b70): { /* pop edx */ tick(s,UINT32_C(0x29b70),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29b71): { /* pop ecx */ tick(s,UINT32_C(0x29b71),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29b72): { /* pop ebx */ tick(s,UINT32_C(0x29b72),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29b73): { /* ret  */ tick(s,UINT32_C(0x29b73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29b74): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x29b74),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29b76): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x29b76),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29b78): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x29b78),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b7b): { /* jne 0x29b9a */ tick(s,UINT32_C(0x29b7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29b9a);return;} }
case UINT32_C(0x29b7d): { /* mov eax, 0xa */ tick(s,UINT32_C(0x29b7d),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29b82): { /* call 0x53b02 */ tick(s,UINT32_C(0x29b82),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29b87),32);s->ip=target;return; }
case UINT32_C(0x29b87): { /* inc esi */ tick(s,UINT32_C(0x29b87),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29b88): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29b88),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b8b): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29b8b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29b91): { /* mov esp, ebp */ tick(s,UINT32_C(0x29b91),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29b93): { /* pop ebp */ tick(s,UINT32_C(0x29b93),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29b94): { /* pop edi */ tick(s,UINT32_C(0x29b94),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29b95): { /* pop esi */ tick(s,UINT32_C(0x29b95),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29b96): { /* pop edx */ tick(s,UINT32_C(0x29b96),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29b97): { /* pop ecx */ tick(s,UINT32_C(0x29b97),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29b98): { /* pop ebx */ tick(s,UINT32_C(0x29b98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29b99): { /* ret  */ tick(s,UINT32_C(0x29b99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29b9a): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x29b9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29b9d): { /* or ah, 0x10 */ tick(s,UINT32_C(0x29b9d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29ba0): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x29ba0),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29ba2): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x29ba2),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x29ba5): { /* inc ecx */ tick(s,UINT32_C(0x29ba5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x29ba6): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29ba6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29ba9): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x29ba9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x29bab): { /* inc eax */ tick(s,UINT32_C(0x29bab),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29bac): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29bac),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29baf): { /* inc esi */ tick(s,UINT32_C(0x29baf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29bb0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29bb0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29bb3): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29bb3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29bb9): { /* mov esp, ebp */ tick(s,UINT32_C(0x29bb9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29bbb): { /* pop ebp */ tick(s,UINT32_C(0x29bbb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29bbc): { /* pop edi */ tick(s,UINT32_C(0x29bbc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29bbd): { /* pop esi */ tick(s,UINT32_C(0x29bbd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29bbe): { /* pop edx */ tick(s,UINT32_C(0x29bbe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29bbf): { /* pop ecx */ tick(s,UINT32_C(0x29bbf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29bc0): { /* pop ebx */ tick(s,UINT32_C(0x29bc0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29bc1): { /* ret  */ tick(s,UINT32_C(0x29bc1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29bc2): { /* xor eax, eax */ tick(s,UINT32_C(0x29bc2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29bc4): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29bc4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29bc9): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29bc9),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29bd0): { /* mov dword ptr [ebp - 0x3c], eax */ tick(s,UINT32_C(0x29bd0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29bd3): { /* add edx, eax */ tick(s,UINT32_C(0x29bd3),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29bd5): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29bd5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29bda): { /* shl edx, 2 */ tick(s,UINT32_C(0x29bda),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29bdd): { /* add edx, eax */ tick(s,UINT32_C(0x29bdd),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29bdf): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29bdf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29be2): { /* mov dword ptr [ebp - 0x44], eax */ tick(s,UINT32_C(0x29be2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29be5): { /* inc eax */ tick(s,UINT32_C(0x29be5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29be6): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29be6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29be9): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29be9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29bec): { /* mov edi, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29bec),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x29bef): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29bef),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29bf1): { /* add eax, edi */ tick(s,UINT32_C(0x29bf1),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29bf3): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x29bf3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29bf5): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29bf5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29bf8): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29bf8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29bfb): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29bfb),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29c01): { /* mov eax, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x29c01),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x29c04): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29c04),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29c09): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29c09),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29c0f): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x29c0f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x29c11): { /* add ebx, 4 */ tick(s,UINT32_C(0x29c11),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x29c14): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x29c14),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29c17): { /* jne 0x29c7d */ tick(s,UINT32_C(0x29c17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29c7d);return;} }
case UINT32_C(0x29c19): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29c19),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29c1e): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x29c1e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29c22): { /* jne 0x29c31 */ tick(s,UINT32_C(0x29c22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29c31);return;} }
case UINT32_C(0x29c24): { /* mov edx, eax */ tick(s,UINT32_C(0x29c24),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29c26): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x29c26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x29c29): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29c29),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29c2c): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29c2c),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29c2f): { /* ja 0x29c46 */ tick(s,UINT32_C(0x29c2f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29c46);return;} }
case UINT32_C(0x29c31): { /* mov eax, 0xffffff83 */ tick(s,UINT32_C(0x29c31),5); s->r[0]=(UINT32_C(0xffffff83)); }
case UINT32_C(0x29c36): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29c36),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29c3c): { /* call 0x53b02 */ tick(s,UINT32_C(0x29c3c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29c41),32);s->ip=target;return; }
case UINT32_C(0x29c41): { /* jmp 0x29d09 */ tick(s,UINT32_C(0x29c41),5); s->ip=UINT32_C(0x29d09);return; }
case UINT32_C(0x29c46): { /* mov eax, edx */ tick(s,UINT32_C(0x29c46),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x29c48): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29c48),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29c4a): { /* mov byte ptr [eax], 0x83 */ tick(s,UINT32_C(0x29c4a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x83),8); }
case UINT32_C(0x29c4d): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x29c4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29c4f): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29c4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29c51): { /* jne 0x29c62 */ tick(s,UINT32_C(0x29c51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29c62);return;} }
case UINT32_C(0x29c53): { /* mov eax, 0xa */ tick(s,UINT32_C(0x29c53),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29c58): { /* call 0x53b02 */ tick(s,UINT32_C(0x29c58),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29c5d),32);s->ip=target;return; }
case UINT32_C(0x29c5d): { /* jmp 0x29d09 */ tick(s,UINT32_C(0x29c5d),5); s->ip=UINT32_C(0x29d09);return; }
case UINT32_C(0x29c62): { /* mov eax, edx */ tick(s,UINT32_C(0x29c62),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x29c64): { /* mov dl, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x29c64),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29c67): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29c67),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29c6a): { /* or dl, 0x10 */ tick(s,UINT32_C(0x29c6a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29c6d): { /* inc edi */ tick(s,UINT32_C(0x29c6d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29c6e): { /* mov byte ptr [eax + 0xd], dl */ tick(s,UINT32_C(0x29c6e),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29c71): { /* mov edx, eax */ tick(s,UINT32_C(0x29c71),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29c73): { /* mov dword ptr [eax + 4], edi */ tick(s,UINT32_C(0x29c73),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[7],32); }
case UINT32_C(0x29c76): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x29c76),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x29c78): { /* jmp 0x29d09 */ tick(s,UINT32_C(0x29c78),5); s->ip=UINT32_C(0x29d09);return; }
case UINT32_C(0x29c7d): { /* xor eax, eax */ tick(s,UINT32_C(0x29c7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29c7f): { /* mov al, dl */ tick(s,UINT32_C(0x29c7f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29c81): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29c81),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29c88): { /* add edx, eax */ tick(s,UINT32_C(0x29c88),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29c8a): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29c8a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29c8f): { /* shl edx, 2 */ tick(s,UINT32_C(0x29c8f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29c92): { /* add eax, edx */ tick(s,UINT32_C(0x29c92),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29c94): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29c94),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29c97): { /* mov dword ptr [ebp - 0x44], edx */ tick(s,UINT32_C(0x29c97),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x29c9a): { /* xor edx, edx */ tick(s,UINT32_C(0x29c9a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29c9c): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29c9c),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29ca2): { /* mov dword ptr [ebp - 0x34], edx */ tick(s,UINT32_C(0x29ca2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x29ca5): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29ca5),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x29ca8): { /* shl edx, 2 */ tick(s,UINT32_C(0x29ca8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29cab): { /* add edx, edi */ tick(s,UINT32_C(0x29cab),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29cad): { /* mov edi, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29cad),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29cb3): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x29cb3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x29cb6): { /* mov eax, dword ptr [edi + edx*4 + 0x10] */ tick(s,UINT32_C(0x29cb6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x29cba): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x29cba),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x29cbd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29cbd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29cbf): { /* add eax, edx */ tick(s,UINT32_C(0x29cbf),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29cc1): { /* mov byte ptr [eax], 0x83 */ tick(s,UINT32_C(0x29cc1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x83),8); }
case UINT32_C(0x29cc4): { /* xor eax, eax */ tick(s,UINT32_C(0x29cc4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29cc6): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29cc6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29ccb): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29ccb),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29cd2): { /* add edx, eax */ tick(s,UINT32_C(0x29cd2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29cd4): { /* shl edx, 2 */ tick(s,UINT32_C(0x29cd4),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29cd7): { /* lea eax, [edi + edx] */ tick(s,UINT32_C(0x29cd7),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[2] * 1u))); }
case UINT32_C(0x29cda): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29cda),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29cdd): { /* xor eax, eax */ tick(s,UINT32_C(0x29cdd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29cdf): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29cdf),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29ce4): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29ce4),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29ceb): { /* add edx, eax */ tick(s,UINT32_C(0x29ceb),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29ced): { /* shl edx, 2 */ tick(s,UINT32_C(0x29ced),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29cf0): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29cf0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x29cf3): { /* add edx, edi */ tick(s,UINT32_C(0x29cf3),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29cf5): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x29cf5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x29cf8): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29cf8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29cfb): { /* jb 0x29d09 */ tick(s,UINT32_C(0x29cfb),2); if((s->flags&CF)){s->ip=UINT32_C(0x29d09);return;} }
case UINT32_C(0x29cfd): { /* xor eax, eax */ tick(s,UINT32_C(0x29cfd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29cff): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29cff),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29d04): { /* call 0x32154 */ tick(s,UINT32_C(0x29d04),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x29d09),32);s->ip=target;return; }
case UINT32_C(0x29d09): { /* mov dh, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29d09),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29d0f): { /* cmp dh, 0x64 */ tick(s,UINT32_C(0x29d0f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29d12): { /* jne 0x29d78 */ tick(s,UINT32_C(0x29d12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29d78);return;} }
case UINT32_C(0x29d14): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29d14),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29d1a): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x29d1a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29d1e): { /* jne 0x29d2b */ tick(s,UINT32_C(0x29d1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29d2b);return;} }
case UINT32_C(0x29d20): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29d20),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29d23): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29d23),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29d26): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29d26),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29d29): { /* ja 0x29d41 */ tick(s,UINT32_C(0x29d29),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29d41);return;} }
case UINT32_C(0x29d2b): { /* movsx eax, cl */ tick(s,UINT32_C(0x29d2b),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29d2e): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29d2e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29d34): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x29d34),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x29d37): { /* call 0x53b02 */ tick(s,UINT32_C(0x29d37),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29d3c),32);s->ip=target;return; }
case UINT32_C(0x29d3c): { /* jmp 0x29dc2 */ tick(s,UINT32_C(0x29d3c),5); s->ip=UINT32_C(0x29dc2);return; }
case UINT32_C(0x29d41): { /* movsx eax, cl */ tick(s,UINT32_C(0x29d41),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29d44): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x29d44),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x29d47): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29d47),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29d4a): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29d4a),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29d4c): { /* mov al, byte ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29d4c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29d4f): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29d4f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29d51): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29d51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29d53): { /* jne 0x29d61 */ tick(s,UINT32_C(0x29d53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29d61);return;} }
case UINT32_C(0x29d55): { /* mov eax, 0xa */ tick(s,UINT32_C(0x29d55),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29d5a): { /* call 0x53b02 */ tick(s,UINT32_C(0x29d5a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29d5f),32);s->ip=target;return; }
case UINT32_C(0x29d5f): { /* jmp 0x29dc2 */ tick(s,UINT32_C(0x29d5f),2); s->ip=UINT32_C(0x29dc2);return; }
case UINT32_C(0x29d61): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x29d61),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29d64): { /* or ah, 0x10 */ tick(s,UINT32_C(0x29d64),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29d67): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29d67),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29d69): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x29d69),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x29d6c): { /* inc edi */ tick(s,UINT32_C(0x29d6c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29d6d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29d6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29d70): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x29d70),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x29d72): { /* inc eax */ tick(s,UINT32_C(0x29d72),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29d73): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29d73),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29d76): { /* jmp 0x29dc2 */ tick(s,UINT32_C(0x29d76),2); s->ip=UINT32_C(0x29dc2);return; }
case UINT32_C(0x29d78): { /* movsx eax, cl */ tick(s,UINT32_C(0x29d78),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29d7b): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x29d7b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x29d7e): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x29d7e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29d81): { /* xor eax, eax */ tick(s,UINT32_C(0x29d81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29d83): { /* mov al, dh */ tick(s,UINT32_C(0x29d83),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29d85): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29d85),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29d8c): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x29d8c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29d8f): { /* add edx, eax */ tick(s,UINT32_C(0x29d8f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29d91): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29d91),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29d96): { /* shl edx, 2 */ tick(s,UINT32_C(0x29d96),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29d99): { /* add edx, eax */ tick(s,UINT32_C(0x29d99),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29d9b): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29d9b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29d9e): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29d9e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29da1): { /* inc eax */ tick(s,UINT32_C(0x29da1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29da2): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29da2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29da5): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29da5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29da8): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x29da8),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29daa): { /* add edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29daa),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x29dad): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x29dad),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29db0): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29db0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29db2): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29db2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29db5): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29db5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29db8): { /* jb 0x29dc2 */ tick(s,UINT32_C(0x29db8),2); if((s->flags&CF)){s->ip=UINT32_C(0x29dc2);return;} }
case UINT32_C(0x29dba): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x29dba),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x29dbd): { /* call 0x32154 */ tick(s,UINT32_C(0x29dbd),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x29dc2),32);s->ip=target;return; }
case UINT32_C(0x29dc2): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29dc2),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29dc8): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x29dc8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29dcb): { /* jne 0x29e31 */ tick(s,UINT32_C(0x29dcb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29e31);return;} }
case UINT32_C(0x29dcd): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29dcd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29dd3): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x29dd3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29dd7): { /* jne 0x29de4 */ tick(s,UINT32_C(0x29dd7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29de4);return;} }
case UINT32_C(0x29dd9): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29dd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29ddc): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29ddc),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29ddf): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29ddf),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29de2): { /* ja 0x29dfa */ tick(s,UINT32_C(0x29de2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29dfa);return;} }
case UINT32_C(0x29de4): { /* movsx eax, cl */ tick(s,UINT32_C(0x29de4),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29de7): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29de7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29ded): { /* sar eax, 8 */ tick(s,UINT32_C(0x29ded),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x29df0): { /* call 0x53b02 */ tick(s,UINT32_C(0x29df0),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29df5),32);s->ip=target;return; }
case UINT32_C(0x29df5): { /* jmp 0x29e7d */ tick(s,UINT32_C(0x29df5),5); s->ip=UINT32_C(0x29e7d);return; }
case UINT32_C(0x29dfa): { /* movsx eax, cl */ tick(s,UINT32_C(0x29dfa),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29dfd): { /* sar eax, 8 */ tick(s,UINT32_C(0x29dfd),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x29e00): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29e00),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29e03): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29e03),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29e05): { /* mov al, byte ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29e05),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29e08): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29e08),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29e0a): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29e0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29e0c): { /* jne 0x29e1a */ tick(s,UINT32_C(0x29e0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29e1a);return;} }
case UINT32_C(0x29e0e): { /* mov eax, 0xa */ tick(s,UINT32_C(0x29e0e),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29e13): { /* call 0x53b02 */ tick(s,UINT32_C(0x29e13),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29e18),32);s->ip=target;return; }
case UINT32_C(0x29e18): { /* jmp 0x29e7d */ tick(s,UINT32_C(0x29e18),2); s->ip=UINT32_C(0x29e7d);return; }
case UINT32_C(0x29e1a): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x29e1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29e1d): { /* or ah, 0x10 */ tick(s,UINT32_C(0x29e1d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29e20): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29e20),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29e22): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x29e22),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x29e25): { /* inc edi */ tick(s,UINT32_C(0x29e25),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29e26): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29e26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29e29): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x29e29),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x29e2b): { /* inc eax */ tick(s,UINT32_C(0x29e2b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29e2c): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29e2c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29e2f): { /* jmp 0x29e7d */ tick(s,UINT32_C(0x29e2f),2); s->ip=UINT32_C(0x29e7d);return; }
case UINT32_C(0x29e31): { /* movsx eax, cl */ tick(s,UINT32_C(0x29e31),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29e34): { /* sar eax, 8 */ tick(s,UINT32_C(0x29e34),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x29e37): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x29e37),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29e3a): { /* xor eax, eax */ tick(s,UINT32_C(0x29e3a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29e3c): { /* mov al, dl */ tick(s,UINT32_C(0x29e3c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29e3e): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29e3e),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29e45): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x29e45),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29e48): { /* add edx, eax */ tick(s,UINT32_C(0x29e48),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29e4a): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29e4a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29e4f): { /* shl edx, 2 */ tick(s,UINT32_C(0x29e4f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29e52): { /* add edx, eax */ tick(s,UINT32_C(0x29e52),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29e54): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29e54),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29e57): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29e57),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29e5a): { /* inc eax */ tick(s,UINT32_C(0x29e5a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29e5b): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29e5b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29e5e): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29e5e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29e61): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29e61),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x29e64): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29e64),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29e66): { /* add edi, eax */ tick(s,UINT32_C(0x29e66),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x29e68): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x29e68),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29e6b): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29e6b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29e6d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29e6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29e70): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29e70),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29e73): { /* jb 0x29e7d */ tick(s,UINT32_C(0x29e73),2); if((s->flags&CF)){s->ip=UINT32_C(0x29e7d);return;} }
case UINT32_C(0x29e75): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x29e75),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x29e78): { /* call 0x32154 */ tick(s,UINT32_C(0x29e78),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x29e7d),32);s->ip=target;return; }
case UINT32_C(0x29e7d): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29e7d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29e83): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x29e83),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29e86): { /* jne 0x29ec4 */ tick(s,UINT32_C(0x29e86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29ec4);return;} }
case UINT32_C(0x29e88): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29e88),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29e8e): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x29e8e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29e92): { /* jne 0x29ea3 */ tick(s,UINT32_C(0x29e92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29ea3);return;} }
case UINT32_C(0x29e94): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29e94),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29e97): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29e97),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29e9a): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29e9a),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29e9d): { /* ja 0x29b74 */ tick(s,UINT32_C(0x29e9d),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29b74);return;} }
case UINT32_C(0x29ea3): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29ea3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29ea9): { /* movsx eax, cl */ tick(s,UINT32_C(0x29ea9),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x29eac): { /* call 0x53b02 */ tick(s,UINT32_C(0x29eac),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29eb1),32);s->ip=target;return; }
case UINT32_C(0x29eb1): { /* inc esi */ tick(s,UINT32_C(0x29eb1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29eb2): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29eb2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29eb5): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29eb5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29ebb): { /* mov esp, ebp */ tick(s,UINT32_C(0x29ebb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29ebd): { /* pop ebp */ tick(s,UINT32_C(0x29ebd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29ebe): { /* pop edi */ tick(s,UINT32_C(0x29ebe),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29ebf): { /* pop esi */ tick(s,UINT32_C(0x29ebf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29ec0): { /* pop edx */ tick(s,UINT32_C(0x29ec0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29ec1): { /* pop ecx */ tick(s,UINT32_C(0x29ec1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29ec2): { /* pop ebx */ tick(s,UINT32_C(0x29ec2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29ec3): { /* ret  */ tick(s,UINT32_C(0x29ec3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29ec4): { /* xor eax, eax */ tick(s,UINT32_C(0x29ec4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29ec6): { /* mov al, dl */ tick(s,UINT32_C(0x29ec6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29ec8): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29ec8),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29ecf): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x29ecf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29ed2): { /* add eax, edx */ tick(s,UINT32_C(0x29ed2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29ed4): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29ed4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29eda): { /* shl eax, 2 */ tick(s,UINT32_C(0x29eda),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x29edd): { /* add edx, eax */ tick(s,UINT32_C(0x29edd),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29edf): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29edf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29ee2): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29ee2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29ee5): { /* inc eax */ tick(s,UINT32_C(0x29ee5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29ee6): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29ee6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29ee9): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29ee9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29eec): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29eec),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x29eef): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29eef),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29ef1): { /* add eax, edi */ tick(s,UINT32_C(0x29ef1),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29ef3): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x29ef3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29ef5): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29ef5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29ef8): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29ef8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29efb): { /* jb 0x2a697 */ tick(s,UINT32_C(0x29efb),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x29f01): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29f01),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x29f04): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x29f04),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x29f09): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x29f09),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x29f0b): { /* add ebx, 4 */ tick(s,UINT32_C(0x29f0b),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x29f0e): { /* call 0x27868 */ tick(s,UINT32_C(0x29f0e),5); uint32_t target=UINT32_C(0x27868);push(s,UINT32_C(0x29f13),32);s->ip=target;return; }
case UINT32_C(0x29f13): { /* inc esi */ tick(s,UINT32_C(0x29f13),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29f14): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29f14),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29f17): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29f17),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29f1d): { /* mov esp, ebp */ tick(s,UINT32_C(0x29f1d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29f1f): { /* pop ebp */ tick(s,UINT32_C(0x29f1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29f20): { /* pop edi */ tick(s,UINT32_C(0x29f20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29f21): { /* pop esi */ tick(s,UINT32_C(0x29f21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29f22): { /* pop edx */ tick(s,UINT32_C(0x29f22),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29f23): { /* pop ecx */ tick(s,UINT32_C(0x29f23),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29f24): { /* pop ebx */ tick(s,UINT32_C(0x29f24),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29f25): { /* ret  */ tick(s,UINT32_C(0x29f25),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29f26): { /* add ebx, 4 */ tick(s,UINT32_C(0x29f26),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x29f29): { /* mov ecx, dword ptr [ebx - 4] */ tick(s,UINT32_C(0x29f29),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[3])),32)); }
case UINT32_C(0x29f2c): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x29f2c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x29f2e): { /* add ebx, 4 */ tick(s,UINT32_C(0x29f2e),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x29f31): { /* jmp 0x29fdf */ tick(s,UINT32_C(0x29f31),5); s->ip=UINT32_C(0x29fdf);return; }
case UINT32_C(0x29f36): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x29f36),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29f3c): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x29f3c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x29f3f): { /* jne 0x29f98 */ tick(s,UINT32_C(0x29f3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f98);return;} }
case UINT32_C(0x29f41): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29f41),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29f47): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x29f47),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x29f4b): { /* jne 0x29f58 */ tick(s,UINT32_C(0x29f4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f58);return;} }
case UINT32_C(0x29f4d): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x29f4d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x29f50): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29f50),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29f53): { /* cmp eax, 1 */ tick(s,UINT32_C(0x29f53),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x29f56): { /* ja 0x29f6b */ tick(s,UINT32_C(0x29f56),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x29f6b);return;} }
case UINT32_C(0x29f58): { /* mov eax, dword ptr [ecx - 3] */ tick(s,UINT32_C(0x29f58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[1])),32)); }
case UINT32_C(0x29f5b): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x29f5b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x29f61): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x29f61),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x29f64): { /* call 0x53b02 */ tick(s,UINT32_C(0x29f64),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29f69),32);s->ip=target;return; }
case UINT32_C(0x29f69): { /* jmp 0x29fda */ tick(s,UINT32_C(0x29f69),2); s->ip=UINT32_C(0x29fda);return; }
case UINT32_C(0x29f6b): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29f6b),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29f6d): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x29f6d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29f6f): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29f6f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29f71): { /* cmp al, 0xa */ tick(s,UINT32_C(0x29f71),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x29f73): { /* jne 0x29f81 */ tick(s,UINT32_C(0x29f73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f81);return;} }
case UINT32_C(0x29f75): { /* mov eax, 0xa */ tick(s,UINT32_C(0x29f75),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x29f7a): { /* call 0x53b02 */ tick(s,UINT32_C(0x29f7a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x29f7f),32);s->ip=target;return; }
case UINT32_C(0x29f7f): { /* jmp 0x29fda */ tick(s,UINT32_C(0x29f7f),2); s->ip=UINT32_C(0x29fda);return; }
case UINT32_C(0x29f81): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x29f81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29f84): { /* or ah, 0x10 */ tick(s,UINT32_C(0x29f84),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x29f87): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x29f87),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x29f89): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x29f89),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x29f8c): { /* inc edi */ tick(s,UINT32_C(0x29f8c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29f8d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29f8d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29f90): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x29f90),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x29f92): { /* inc eax */ tick(s,UINT32_C(0x29f92),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29f93): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29f93),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29f96): { /* jmp 0x29fda */ tick(s,UINT32_C(0x29f96),2); s->ip=UINT32_C(0x29fda);return; }
case UINT32_C(0x29f98): { /* xor eax, eax */ tick(s,UINT32_C(0x29f98),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29f9a): { /* mov al, dl */ tick(s,UINT32_C(0x29f9a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29f9c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x29f9c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x29fa3): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x29fa3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29fa6): { /* add edx, eax */ tick(s,UINT32_C(0x29fa6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29fa8): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x29fa8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x29fad): { /* shl edx, 2 */ tick(s,UINT32_C(0x29fad),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x29fb0): { /* add edx, eax */ tick(s,UINT32_C(0x29fb0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29fb2): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29fb2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29fb5): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x29fb5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29fb8): { /* inc eax */ tick(s,UINT32_C(0x29fb8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29fb9): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x29fb9),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x29fbc): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x29fbc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x29fbf): { /* mov edi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x29fbf),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x29fc2): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x29fc2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x29fc4): { /* add edi, eax */ tick(s,UINT32_C(0x29fc4),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x29fc6): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x29fc6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29fc8): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x29fc8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29fca): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x29fca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x29fcd): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x29fcd),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29fd0): { /* jb 0x29fda */ tick(s,UINT32_C(0x29fd0),2); if((s->flags&CF)){s->ip=UINT32_C(0x29fda);return;} }
case UINT32_C(0x29fd2): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x29fd2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x29fd5): { /* call 0x32154 */ tick(s,UINT32_C(0x29fd5),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x29fda),32);s->ip=target;return; }
case UINT32_C(0x29fda): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x29fda),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x29fdd): { /* dec eax */ tick(s,UINT32_C(0x29fdd),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29fde): { /* inc ecx */ tick(s,UINT32_C(0x29fde),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x29fdf): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x29fdf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29fe2): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x29fe2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29fe6): { /* jg 0x29f36 */ tick(s,UINT32_C(0x29fe6),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x29f36);return;} }
case UINT32_C(0x29fec): { /* inc esi */ tick(s,UINT32_C(0x29fec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x29fed): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x29fed),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29ff0): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x29ff0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x29ff6): { /* mov esp, ebp */ tick(s,UINT32_C(0x29ff6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x29ff8): { /* pop ebp */ tick(s,UINT32_C(0x29ff8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29ff9): { /* pop edi */ tick(s,UINT32_C(0x29ff9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29ffa): { /* pop esi */ tick(s,UINT32_C(0x29ffa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29ffb): { /* pop edx */ tick(s,UINT32_C(0x29ffb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x29ffc): { /* pop ecx */ tick(s,UINT32_C(0x29ffc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x29ffd): { /* pop ebx */ tick(s,UINT32_C(0x29ffd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29ffe): { /* ret  */ tick(s,UINT32_C(0x29ffe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29fff): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x29fff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2a002);return;
default: fail(s,"untranslated instruction address"); }}
