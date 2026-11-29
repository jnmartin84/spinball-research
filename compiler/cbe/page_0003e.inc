static void page_3e(CPU *s) { switch(s->ip) {
case UINT32_C(0x3e0b0): { /* push ebx */ tick(s,UINT32_C(0x3e0b0),1); push(s,s->r[3],32); }
case UINT32_C(0x3e0b1): { /* push ecx */ tick(s,UINT32_C(0x3e0b1),1); push(s,s->r[1],32); }
case UINT32_C(0x3e0b2): { /* push edx */ tick(s,UINT32_C(0x3e0b2),1); push(s,s->r[2],32); }
case UINT32_C(0x3e0b3): { /* push esi */ tick(s,UINT32_C(0x3e0b3),1); push(s,s->r[6],32); }
case UINT32_C(0x3e0b4): { /* push edi */ tick(s,UINT32_C(0x3e0b4),1); push(s,s->r[7],32); }
case UINT32_C(0x3e0b5): { /* push ebp */ tick(s,UINT32_C(0x3e0b5),1); push(s,s->r[5],32); }
case UINT32_C(0x3e0b6): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e0b6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e0b8): { /* mov edx, dword ptr [0x6aba4] */ tick(s,UINT32_C(0x3e0b8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba4))),32)); }
case UINT32_C(0x3e0be): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3e0be),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3e0c0): { /* test edx, edx */ tick(s,UINT32_C(0x3e0c0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e0c2): { /* jne 0x3e0db */ tick(s,UINT32_C(0x3e0c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e0db);return;} }
case UINT32_C(0x3e0c4): { /* mov ecx, 0x100 */ tick(s,UINT32_C(0x3e0c4),5); s->r[1]=(UINT32_C(0x100)); }
case UINT32_C(0x3e0c9): { /* mov eax, ecx */ tick(s,UINT32_C(0x3e0c9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3e0cb): { /* mov dword ptr [0x6aba4], ecx */ tick(s,UINT32_C(0x3e0cb),6); wr(s,(sb(s,3)+(UINT32_C(0x6aba4))),s->r[1],32); }
case UINT32_C(0x3e0d1): { /* call 0x199f4 */ tick(s,UINT32_C(0x3e0d1),5); uint32_t target=UINT32_C(0x199f4);push(s,UINT32_C(0x3e0d6),32);s->ip=target;return; }
case UINT32_C(0x3e0d6): { /* mov dword ptr [0x6c3a0], eax */ tick(s,UINT32_C(0x3e0d6),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3a0))),s->r[0],32); }
case UINT32_C(0x3e0db): { /* mov esi, dword ptr [0x6aba4] */ tick(s,UINT32_C(0x3e0db),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba4))),32)); }
case UINT32_C(0x3e0e1): { /* cmp ebx, esi */ tick(s,UINT32_C(0x3e0e1),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x3e0e3): { /* jne 0x3e0ff */ tick(s,UINT32_C(0x3e0e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e0ff);return;} }
case UINT32_C(0x3e0e5): { /* lea edi, [esi + esi] */ tick(s,UINT32_C(0x3e0e5),3); s->r[7]=((UINT32_C(0x0) + s->r[6] + (s->r[6] * 1u))); }
case UINT32_C(0x3e0e8): { /* mov eax, dword ptr [0x6c3a0] */ tick(s,UINT32_C(0x3e0e8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32)); }
case UINT32_C(0x3e0ed): { /* mov edx, edi */ tick(s,UINT32_C(0x3e0ed),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3e0ef): { /* mov dword ptr [0x6aba4], edi */ tick(s,UINT32_C(0x3e0ef),6); wr(s,(sb(s,3)+(UINT32_C(0x6aba4))),s->r[7],32); }
case UINT32_C(0x3e0f5): { /* call 0x19a14 */ tick(s,UINT32_C(0x3e0f5),5); uint32_t target=UINT32_C(0x19a14);push(s,UINT32_C(0x3e0fa),32);s->ip=target;return; }
case UINT32_C(0x3e0fa): { /* mov dword ptr [0x6c3a0], eax */ tick(s,UINT32_C(0x3e0fa),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3a0))),s->r[0],32); }
case UINT32_C(0x3e0ff): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e0ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e104): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e104),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e108): { /* jle 0x3e11e */ tick(s,UINT32_C(0x3e108),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e11e);return;} }
case UINT32_C(0x3e10a): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e10a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e10e): { /* jne 0x3e11e */ tick(s,UINT32_C(0x3e10e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e11e);return;} }
case UINT32_C(0x3e110): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e110),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e112): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x3e112),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e114): { /* cmp cl, 0xd */ tick(s,UINT32_C(0x3e114),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e117): { /* je 0x3e11e */ tick(s,UINT32_C(0x3e117),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e11e);return;} }
case UINT32_C(0x3e119): { /* cmp cl, 0x1a */ tick(s,UINT32_C(0x3e119),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e11c): { /* jne 0x3e12a */ tick(s,UINT32_C(0x3e11c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e12a);return;} }
case UINT32_C(0x3e11e): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e11e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e123): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e123),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e128),32);s->ip=target;return; }
case UINT32_C(0x3e128): { /* jmp 0x3e13c */ tick(s,UINT32_C(0x3e128),2); s->ip=UINT32_C(0x3e13c);return; }
case UINT32_C(0x3e12a): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e12a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e12d): { /* dec ecx */ tick(s,UINT32_C(0x3e12d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e12e): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e12e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e130): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x3e130),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3e133): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3e133),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3e136): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x3e136),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3e138): { /* xor eax, eax */ tick(s,UINT32_C(0x3e138),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e13a): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3e13a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e13c): { /* mov edx, ebx */ tick(s,UINT32_C(0x3e13c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3e13e): { /* mov cl, al */ tick(s,UINT32_C(0x3e13e),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e140): { /* mov eax, dword ptr [0x6c3a0] */ tick(s,UINT32_C(0x3e140),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32)); }
case UINT32_C(0x3e145): { /* mov byte ptr [edx + eax], cl */ tick(s,UINT32_C(0x3e145),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e148): { /* mov dl, cl */ tick(s,UINT32_C(0x3e148),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e14a): { /* inc ebx */ tick(s,UINT32_C(0x3e14a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3e14b): { /* test dl, dl */ tick(s,UINT32_C(0x3e14b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e14d): { /* jne 0x3e0db */ tick(s,UINT32_C(0x3e14d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e0db);return;} }
case UINT32_C(0x3e14f): { /* pop ebp */ tick(s,UINT32_C(0x3e14f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e150): { /* pop edi */ tick(s,UINT32_C(0x3e150),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e151): { /* pop esi */ tick(s,UINT32_C(0x3e151),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e152): { /* pop edx */ tick(s,UINT32_C(0x3e152),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e153): { /* pop ecx */ tick(s,UINT32_C(0x3e153),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e154): { /* pop ebx */ tick(s,UINT32_C(0x3e154),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e155): { /* ret  */ tick(s,UINT32_C(0x3e155),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e158): { /* push ebx */ tick(s,UINT32_C(0x3e158),1); push(s,s->r[3],32); }
case UINT32_C(0x3e159): { /* push edx */ tick(s,UINT32_C(0x3e159),1); push(s,s->r[2],32); }
case UINT32_C(0x3e15a): { /* push ebp */ tick(s,UINT32_C(0x3e15a),1); push(s,s->r[5],32); }
case UINT32_C(0x3e15b): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e15b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e15d): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e15d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e162): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e162),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e166): { /* jle 0x3e17c */ tick(s,UINT32_C(0x3e166),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e17c);return;} }
case UINT32_C(0x3e168): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e168),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e16c): { /* jne 0x3e17c */ tick(s,UINT32_C(0x3e16c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e17c);return;} }
case UINT32_C(0x3e16e): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e16e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e170): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x3e170),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e172): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x3e172),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e175): { /* je 0x3e17c */ tick(s,UINT32_C(0x3e175),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e17c);return;} }
case UINT32_C(0x3e177): { /* cmp bl, 0x1a */ tick(s,UINT32_C(0x3e177),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e17a): { /* jne 0x3e188 */ tick(s,UINT32_C(0x3e17a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e188);return;} }
case UINT32_C(0x3e17c): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e17c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e181): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e181),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e186),32);s->ip=target;return; }
case UINT32_C(0x3e186): { /* jmp 0x3e19a */ tick(s,UINT32_C(0x3e186),2); s->ip=UINT32_C(0x3e19a);return; }
case UINT32_C(0x3e188): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e188),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e18b): { /* dec ebx */ tick(s,UINT32_C(0x3e18b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3e18c): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e18c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e18e): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3e18e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e191): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x3e191),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3e194): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3e194),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e196): { /* xor eax, eax */ tick(s,UINT32_C(0x3e196),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e198): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3e198),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e19a): { /* and eax, 0xff */ tick(s,UINT32_C(0x3e19a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e19f): { /* pop ebp */ tick(s,UINT32_C(0x3e19f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e1a0): { /* pop edx */ tick(s,UINT32_C(0x3e1a0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e1a1): { /* pop ebx */ tick(s,UINT32_C(0x3e1a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e1a2): { /* ret  */ tick(s,UINT32_C(0x3e1a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e1a4): { /* push ebx */ tick(s,UINT32_C(0x3e1a4),1); push(s,s->r[3],32); }
case UINT32_C(0x3e1a5): { /* push ecx */ tick(s,UINT32_C(0x3e1a5),1); push(s,s->r[1],32); }
case UINT32_C(0x3e1a6): { /* push edx */ tick(s,UINT32_C(0x3e1a6),1); push(s,s->r[2],32); }
case UINT32_C(0x3e1a7): { /* push esi */ tick(s,UINT32_C(0x3e1a7),1); push(s,s->r[6],32); }
case UINT32_C(0x3e1a8): { /* push ebp */ tick(s,UINT32_C(0x3e1a8),1); push(s,s->r[5],32); }
case UINT32_C(0x3e1a9): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e1a9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e1ab): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e1ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e1b0): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e1b0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e1b4): { /* jle 0x3e1ca */ tick(s,UINT32_C(0x3e1b4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e1ca);return;} }
case UINT32_C(0x3e1b6): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e1b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e1ba): { /* jne 0x3e1ca */ tick(s,UINT32_C(0x3e1ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e1ca);return;} }
case UINT32_C(0x3e1bc): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e1bc),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e1be): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x3e1be),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e1c0): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x3e1c0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e1c3): { /* je 0x3e1ca */ tick(s,UINT32_C(0x3e1c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e1ca);return;} }
case UINT32_C(0x3e1c5): { /* cmp bl, 0x1a */ tick(s,UINT32_C(0x3e1c5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e1c8): { /* jne 0x3e1d6 */ tick(s,UINT32_C(0x3e1c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e1d6);return;} }
case UINT32_C(0x3e1ca): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e1ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e1cf): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e1cf),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e1d4),32);s->ip=target;return; }
case UINT32_C(0x3e1d4): { /* jmp 0x3e1e8 */ tick(s,UINT32_C(0x3e1d4),2); s->ip=UINT32_C(0x3e1e8);return; }
case UINT32_C(0x3e1d6): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e1d6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e1d9): { /* dec ebx */ tick(s,UINT32_C(0x3e1d9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3e1da): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e1da),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e1dc): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3e1dc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e1df): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x3e1df),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3e1e2): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3e1e2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e1e4): { /* xor eax, eax */ tick(s,UINT32_C(0x3e1e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e1e6): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3e1e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e1e8): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e1e8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e1ea): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e1ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e1ef): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e1ef),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e1f2): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3e1f2),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3e1f8): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e1f8),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e1fa): { /* jle 0x3e210 */ tick(s,UINT32_C(0x3e1fa),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e210);return;} }
case UINT32_C(0x3e1fc): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e1fc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e200): { /* jne 0x3e210 */ tick(s,UINT32_C(0x3e200),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e210);return;} }
case UINT32_C(0x3e202): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e202),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e204): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x3e204),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3e206): { /* cmp ch, 0xd */ tick(s,UINT32_C(0x3e206),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e209): { /* je 0x3e210 */ tick(s,UINT32_C(0x3e209),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e210);return;} }
case UINT32_C(0x3e20b): { /* cmp ch, 0x1a */ tick(s,UINT32_C(0x3e20b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e20e): { /* jne 0x3e21c */ tick(s,UINT32_C(0x3e20e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e21c);return;} }
case UINT32_C(0x3e210): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e210),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e215): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e215),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e21a),32);s->ip=target;return; }
case UINT32_C(0x3e21a): { /* jmp 0x3e22e */ tick(s,UINT32_C(0x3e21a),2); s->ip=UINT32_C(0x3e22e);return; }
case UINT32_C(0x3e21c): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e21c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e21f): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e21f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e221): { /* dec esi */ tick(s,UINT32_C(0x3e221),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e222): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3e222),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3e225): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x3e225),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e228): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x3e228),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3e22a): { /* xor eax, eax */ tick(s,UINT32_C(0x3e22a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e22c): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3e22c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e22e): { /* shl eax, 8 */ tick(s,UINT32_C(0x3e22e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x3e231): { /* add eax, ebx */ tick(s,UINT32_C(0x3e231),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e233): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3e233),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e238): { /* pop ebp */ tick(s,UINT32_C(0x3e238),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e239): { /* pop esi */ tick(s,UINT32_C(0x3e239),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e23a): { /* pop edx */ tick(s,UINT32_C(0x3e23a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e23b): { /* pop ecx */ tick(s,UINT32_C(0x3e23b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e23c): { /* pop ebx */ tick(s,UINT32_C(0x3e23c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e23d): { /* ret  */ tick(s,UINT32_C(0x3e23d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e240): { /* push ebx */ tick(s,UINT32_C(0x3e240),1); push(s,s->r[3],32); }
case UINT32_C(0x3e241): { /* push ecx */ tick(s,UINT32_C(0x3e241),1); push(s,s->r[1],32); }
case UINT32_C(0x3e242): { /* push edx */ tick(s,UINT32_C(0x3e242),1); push(s,s->r[2],32); }
case UINT32_C(0x3e243): { /* push esi */ tick(s,UINT32_C(0x3e243),1); push(s,s->r[6],32); }
case UINT32_C(0x3e244): { /* push edi */ tick(s,UINT32_C(0x3e244),1); push(s,s->r[7],32); }
case UINT32_C(0x3e245): { /* push ebp */ tick(s,UINT32_C(0x3e245),1); push(s,s->r[5],32); }
case UINT32_C(0x3e246): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e246),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e248): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e248),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e24d): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e24d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e251): { /* jle 0x3e267 */ tick(s,UINT32_C(0x3e251),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e267);return;} }
case UINT32_C(0x3e253): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e253),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e257): { /* jne 0x3e267 */ tick(s,UINT32_C(0x3e257),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e267);return;} }
case UINT32_C(0x3e259): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e259),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e25b): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x3e25b),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e25d): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x3e25d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e260): { /* je 0x3e267 */ tick(s,UINT32_C(0x3e260),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e267);return;} }
case UINT32_C(0x3e262): { /* cmp bl, 0x1a */ tick(s,UINT32_C(0x3e262),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e265): { /* jne 0x3e273 */ tick(s,UINT32_C(0x3e265),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e273);return;} }
case UINT32_C(0x3e267): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e267),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e26c): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e26c),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e271),32);s->ip=target;return; }
case UINT32_C(0x3e271): { /* jmp 0x3e285 */ tick(s,UINT32_C(0x3e271),2); s->ip=UINT32_C(0x3e285);return; }
case UINT32_C(0x3e273): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e273),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e276): { /* dec ebx */ tick(s,UINT32_C(0x3e276),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3e277): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e277),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e279): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3e279),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e27c): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x3e27c),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3e27f): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3e27f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e281): { /* xor eax, eax */ tick(s,UINT32_C(0x3e281),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e283): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3e283),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e285): { /* mov edx, eax */ tick(s,UINT32_C(0x3e285),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e287): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e287),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e28c): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e28c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e28f): { /* and edx, 0xff */ tick(s,UINT32_C(0x3e28f),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e295): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e295),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e297): { /* jle 0x3e2ad */ tick(s,UINT32_C(0x3e297),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e2ad);return;} }
case UINT32_C(0x3e299): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e299),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e29d): { /* jne 0x3e2ad */ tick(s,UINT32_C(0x3e29d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e2ad);return;} }
case UINT32_C(0x3e29f): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3e29f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e2a1): { /* mov ch, byte ptr [ebx] */ tick(s,UINT32_C(0x3e2a1),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3e2a3): { /* cmp ch, 0xd */ tick(s,UINT32_C(0x3e2a3),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2a6): { /* je 0x3e2ad */ tick(s,UINT32_C(0x3e2a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e2ad);return;} }
case UINT32_C(0x3e2a8): { /* cmp ch, 0x1a */ tick(s,UINT32_C(0x3e2a8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2ab): { /* jne 0x3e2b9 */ tick(s,UINT32_C(0x3e2ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e2b9);return;} }
case UINT32_C(0x3e2ad): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e2ad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e2b2): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e2b2),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e2b7),32);s->ip=target;return; }
case UINT32_C(0x3e2b7): { /* jmp 0x3e2cb */ tick(s,UINT32_C(0x3e2b7),2); s->ip=UINT32_C(0x3e2cb);return; }
case UINT32_C(0x3e2b9): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e2b9),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e2bc): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3e2bc),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e2be): { /* dec esi */ tick(s,UINT32_C(0x3e2be),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e2bf): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x3e2bf),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x3e2c2): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x3e2c2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e2c5): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x3e2c5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3e2c7): { /* xor eax, eax */ tick(s,UINT32_C(0x3e2c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e2c9): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3e2c9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e2cb): { /* and eax, 0xff */ tick(s,UINT32_C(0x3e2cb),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e2d0): { /* shl eax, 8 */ tick(s,UINT32_C(0x3e2d0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x3e2d3): { /* or edx, eax */ tick(s,UINT32_C(0x3e2d3),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e2d5): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e2d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e2da): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e2da),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e2dd): { /* test edi, edi */ tick(s,UINT32_C(0x3e2dd),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e2df): { /* jle 0x3e2f5 */ tick(s,UINT32_C(0x3e2df),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e2f5);return;} }
case UINT32_C(0x3e2e1): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e2e1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e2e5): { /* jne 0x3e2f5 */ tick(s,UINT32_C(0x3e2e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e2f5);return;} }
case UINT32_C(0x3e2e7): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3e2e7),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e2e9): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x3e2e9),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e2eb): { /* cmp cl, 0xd */ tick(s,UINT32_C(0x3e2eb),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2ee): { /* je 0x3e2f5 */ tick(s,UINT32_C(0x3e2ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e2f5);return;} }
case UINT32_C(0x3e2f0): { /* cmp cl, 0x1a */ tick(s,UINT32_C(0x3e2f0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2f3): { /* jne 0x3e301 */ tick(s,UINT32_C(0x3e2f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e301);return;} }
case UINT32_C(0x3e2f5): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e2f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e2fa): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e2fa),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e2ff),32);s->ip=target;return; }
case UINT32_C(0x3e2ff): { /* jmp 0x3e312 */ tick(s,UINT32_C(0x3e2ff),2); s->ip=UINT32_C(0x3e312);return; }
case UINT32_C(0x3e301): { /* lea ebx, [edi - 1] */ tick(s,UINT32_C(0x3e301),3); s->r[3]=((UINT32_C(0xffffffff) + s->r[7])); }
case UINT32_C(0x3e304): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3e304),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e307): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3e307),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e309): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x3e309),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x3e30c): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x3e30c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3e30e): { /* xor eax, eax */ tick(s,UINT32_C(0x3e30e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e310): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3e310),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e312): { /* and eax, 0xff */ tick(s,UINT32_C(0x3e312),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e317): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x3e317),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3e31a): { /* or edx, eax */ tick(s,UINT32_C(0x3e31a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e31c): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e31c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e321): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e321),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e325): { /* jle 0x3e33b */ tick(s,UINT32_C(0x3e325),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e33b);return;} }
case UINT32_C(0x3e327): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e327),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e32b): { /* jne 0x3e33b */ tick(s,UINT32_C(0x3e32b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e33b);return;} }
case UINT32_C(0x3e32d): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3e32d),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e32f): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x3e32f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e331): { /* cmp cl, 0xd */ tick(s,UINT32_C(0x3e331),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e334): { /* je 0x3e33b */ tick(s,UINT32_C(0x3e334),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e33b);return;} }
case UINT32_C(0x3e336): { /* cmp cl, 0x1a */ tick(s,UINT32_C(0x3e336),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e339): { /* jne 0x3e347 */ tick(s,UINT32_C(0x3e339),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e347);return;} }
case UINT32_C(0x3e33b): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e33b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e340): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e340),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e345),32);s->ip=target;return; }
case UINT32_C(0x3e345): { /* jmp 0x3e359 */ tick(s,UINT32_C(0x3e345),2); s->ip=UINT32_C(0x3e359);return; }
case UINT32_C(0x3e347): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e347),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e34a): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3e34a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e34c): { /* dec esi */ tick(s,UINT32_C(0x3e34c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e34d): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x3e34d),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x3e350): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x3e350),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e353): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x3e353),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x3e355): { /* xor eax, eax */ tick(s,UINT32_C(0x3e355),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e357): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3e357),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e359): { /* and eax, 0xff */ tick(s,UINT32_C(0x3e359),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e35e): { /* shl eax, 0x18 */ tick(s,UINT32_C(0x3e35e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3e361): { /* or eax, edx */ tick(s,UINT32_C(0x3e361),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e363): { /* pop ebp */ tick(s,UINT32_C(0x3e363),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e364): { /* pop edi */ tick(s,UINT32_C(0x3e364),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e365): { /* pop esi */ tick(s,UINT32_C(0x3e365),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e366): { /* pop edx */ tick(s,UINT32_C(0x3e366),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e367): { /* pop ecx */ tick(s,UINT32_C(0x3e367),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e368): { /* pop ebx */ tick(s,UINT32_C(0x3e368),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e369): { /* ret  */ tick(s,UINT32_C(0x3e369),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e36c): { /* push ebx */ tick(s,UINT32_C(0x3e36c),1); push(s,s->r[3],32); }
case UINT32_C(0x3e36d): { /* push ecx */ tick(s,UINT32_C(0x3e36d),1); push(s,s->r[1],32); }
case UINT32_C(0x3e36e): { /* push esi */ tick(s,UINT32_C(0x3e36e),1); push(s,s->r[6],32); }
case UINT32_C(0x3e36f): { /* push ebp */ tick(s,UINT32_C(0x3e36f),1); push(s,s->r[5],32); }
case UINT32_C(0x3e370): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e370),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e372): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e372),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e374): { /* mov ecx, edx */ tick(s,UINT32_C(0x3e374),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3e376): { /* test eax, eax */ tick(s,UINT32_C(0x3e376),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e378): { /* jne 0x3e3cd */ tick(s,UINT32_C(0x3e378),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e3cd);return;} }
case UINT32_C(0x3e37a): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3e37a),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3e37f): { /* mov edx, 0x148 */ tick(s,UINT32_C(0x3e37f),5); s->r[2]=(UINT32_C(0x148)); }
case UINT32_C(0x3e384): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3e384),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3e389),32);s->ip=target;return; }
case UINT32_C(0x3e389): { /* test eax, eax */ tick(s,UINT32_C(0x3e389),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e38b): { /* jmp 0x3e3cd */ tick(s,UINT32_C(0x3e38b),2); s->ip=UINT32_C(0x3e3cd);return; }
case UINT32_C(0x3e38d): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e38d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e392): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e392),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e396): { /* jle 0x3e3aa */ tick(s,UINT32_C(0x3e396),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e3aa);return;} }
case UINT32_C(0x3e398): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x3e398),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e39c): { /* jne 0x3e3aa */ tick(s,UINT32_C(0x3e39c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e3aa);return;} }
case UINT32_C(0x3e39e): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e39e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e3a0): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x3e3a0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e3a3): { /* je 0x3e3aa */ tick(s,UINT32_C(0x3e3a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e3aa);return;} }
case UINT32_C(0x3e3a5): { /* cmp byte ptr [edx], 0x1a */ tick(s,UINT32_C(0x3e3a5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e3a8): { /* jne 0x3e3b6 */ tick(s,UINT32_C(0x3e3a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e3b6);return;} }
case UINT32_C(0x3e3aa): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e3aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e3af): { /* call 0x54f33 */ tick(s,UINT32_C(0x3e3af),5); uint32_t target=UINT32_C(0x54f33);push(s,UINT32_C(0x3e3b4),32);s->ip=target;return; }
case UINT32_C(0x3e3b4): { /* jmp 0x3e3c8 */ tick(s,UINT32_C(0x3e3b4),2); s->ip=UINT32_C(0x3e3c8);return; }
case UINT32_C(0x3e3b6): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3e3b6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3e3b9): { /* dec esi */ tick(s,UINT32_C(0x3e3b9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e3ba): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3e3ba),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e3bc): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x3e3bc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e3bf): { /* lea esi, [edx + 1] */ tick(s,UINT32_C(0x3e3bf),3); s->r[6]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3e3c2): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x3e3c2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e3c4): { /* xor eax, eax */ tick(s,UINT32_C(0x3e3c4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e3c6): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3e3c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e3c8): { /* inc ebx */ tick(s,UINT32_C(0x3e3c8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3e3c9): { /* dec ecx */ tick(s,UINT32_C(0x3e3c9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e3ca): { /* mov byte ptr [ebx - 1], al */ tick(s,UINT32_C(0x3e3ca),3); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e3cd): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e3cd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e3cf): { /* jne 0x3e38d */ tick(s,UINT32_C(0x3e3cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e38d);return;} }
case UINT32_C(0x3e3d1): { /* pop ebp */ tick(s,UINT32_C(0x3e3d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e3d2): { /* pop esi */ tick(s,UINT32_C(0x3e3d2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e3d3): { /* pop ecx */ tick(s,UINT32_C(0x3e3d3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e3d4): { /* pop ebx */ tick(s,UINT32_C(0x3e3d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e3d5): { /* ret  */ tick(s,UINT32_C(0x3e3d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e3d8): { /* push ebx */ tick(s,UINT32_C(0x3e3d8),1); push(s,s->r[3],32); }
case UINT32_C(0x3e3d9): { /* push ecx */ tick(s,UINT32_C(0x3e3d9),1); push(s,s->r[1],32); }
case UINT32_C(0x3e3da): { /* push edx */ tick(s,UINT32_C(0x3e3da),1); push(s,s->r[2],32); }
case UINT32_C(0x3e3db): { /* push esi */ tick(s,UINT32_C(0x3e3db),1); push(s,s->r[6],32); }
case UINT32_C(0x3e3dc): { /* push edi */ tick(s,UINT32_C(0x3e3dc),1); push(s,s->r[7],32); }
case UINT32_C(0x3e3dd): { /* push ebp */ tick(s,UINT32_C(0x3e3dd),1); push(s,s->r[5],32); }
case UINT32_C(0x3e3de): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e3de),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e3e0): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e3e0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e3e2): { /* cmp dword ptr [0x6aba4], 0 */ tick(s,UINT32_C(0x3e3e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6aba4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e3e9): { /* jne 0x3e402 */ tick(s,UINT32_C(0x3e3e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e402);return;} }
case UINT32_C(0x3e3eb): { /* mov ecx, 0x100 */ tick(s,UINT32_C(0x3e3eb),5); s->r[1]=(UINT32_C(0x100)); }
case UINT32_C(0x3e3f0): { /* mov eax, ecx */ tick(s,UINT32_C(0x3e3f0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3e3f2): { /* mov dword ptr [0x6aba4], ecx */ tick(s,UINT32_C(0x3e3f2),6); wr(s,(sb(s,3)+(UINT32_C(0x6aba4))),s->r[1],32); }
case UINT32_C(0x3e3f8): { /* call 0x199f4 */ tick(s,UINT32_C(0x3e3f8),5); uint32_t target=UINT32_C(0x199f4);push(s,UINT32_C(0x3e3fd),32);s->ip=target;return; }
case UINT32_C(0x3e3fd): { /* mov dword ptr [0x6c3a0], eax */ tick(s,UINT32_C(0x3e3fd),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3a0))),s->r[0],32); }
case UINT32_C(0x3e402): { /* mov esi, dword ptr [0x6aba4] */ tick(s,UINT32_C(0x3e402),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba4))),32)); }
case UINT32_C(0x3e408): { /* cmp ebx, esi */ tick(s,UINT32_C(0x3e408),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x3e40a): { /* jbe 0x3e423 */ tick(s,UINT32_C(0x3e40a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e423);return;} }
case UINT32_C(0x3e40c): { /* lea edi, [esi + esi] */ tick(s,UINT32_C(0x3e40c),3); s->r[7]=((UINT32_C(0x0) + s->r[6] + (s->r[6] * 1u))); }
case UINT32_C(0x3e40f): { /* mov eax, dword ptr [0x6c3a0] */ tick(s,UINT32_C(0x3e40f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32)); }
case UINT32_C(0x3e414): { /* mov edx, edi */ tick(s,UINT32_C(0x3e414),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3e416): { /* mov dword ptr [0x6aba4], edi */ tick(s,UINT32_C(0x3e416),6); wr(s,(sb(s,3)+(UINT32_C(0x6aba4))),s->r[7],32); }
case UINT32_C(0x3e41c): { /* call 0x19a14 */ tick(s,UINT32_C(0x3e41c),5); uint32_t target=UINT32_C(0x19a14);push(s,UINT32_C(0x3e421),32);s->ip=target;return; }
case UINT32_C(0x3e421): { /* jmp 0x3e3fd */ tick(s,UINT32_C(0x3e421),2); s->ip=UINT32_C(0x3e3fd);return; }
case UINT32_C(0x3e423): { /* mov eax, dword ptr [0x6c3a0] */ tick(s,UINT32_C(0x3e423),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32)); }
case UINT32_C(0x3e428): { /* mov edx, ebx */ tick(s,UINT32_C(0x3e428),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3e42a): { /* call 0x3e36c */ tick(s,UINT32_C(0x3e42a),5); uint32_t target=UINT32_C(0x3e36c);push(s,UINT32_C(0x3e42f),32);s->ip=target;return; }
case UINT32_C(0x3e42f): { /* mov eax, dword ptr [0x6c3a0] */ tick(s,UINT32_C(0x3e42f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a0))),32)); }
case UINT32_C(0x3e434): { /* pop ebp */ tick(s,UINT32_C(0x3e434),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e435): { /* pop edi */ tick(s,UINT32_C(0x3e435),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e436): { /* pop esi */ tick(s,UINT32_C(0x3e436),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e437): { /* pop edx */ tick(s,UINT32_C(0x3e437),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e438): { /* pop ecx */ tick(s,UINT32_C(0x3e438),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e439): { /* pop ebx */ tick(s,UINT32_C(0x3e439),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e43a): { /* ret  */ tick(s,UINT32_C(0x3e43a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e43c): { /* push ebp */ tick(s,UINT32_C(0x3e43c),1); push(s,s->r[5],32); }
case UINT32_C(0x3e43d): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e43d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e43f): { /* cmp eax, 0xc9 */ tick(s,UINT32_C(0x3e43f),5); uint32_t a=s->r[0],b=UINT32_C(0xc9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e444): { /* jl 0x3e458 */ tick(s,UINT32_C(0x3e444),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3e458);return;} }
case UINT32_C(0x3e446): { /* cmp eax, 0xd1 */ tick(s,UINT32_C(0x3e446),5); uint32_t a=s->r[0],b=UINT32_C(0xd1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e44b): { /* jg 0x3e458 */ tick(s,UINT32_C(0x3e44b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3e458);return;} }
case UINT32_C(0x3e44d): { /* test al, 1 */ tick(s,UINT32_C(0x3e44d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e44f): { /* je 0x3e458 */ tick(s,UINT32_C(0x3e44f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e458);return;} }
case UINT32_C(0x3e451): { /* call 0x3e240 */ tick(s,UINT32_C(0x3e451),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3e456),32);s->ip=target;return; }
case UINT32_C(0x3e456): { /* pop ebp */ tick(s,UINT32_C(0x3e456),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e457): { /* ret  */ tick(s,UINT32_C(0x3e457),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e458): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x3e458),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e45d): { /* jl 0x3e466 */ tick(s,UINT32_C(0x3e45d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3e466);return;} }
case UINT32_C(0x3e45f): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e45f),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e464),32);s->ip=target;return; }
case UINT32_C(0x3e464): { /* pop ebp */ tick(s,UINT32_C(0x3e464),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e465): { /* ret  */ tick(s,UINT32_C(0x3e465),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e466): { /* xor eax, eax */ tick(s,UINT32_C(0x3e466),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e468): { /* pop ebp */ tick(s,UINT32_C(0x3e468),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e469): { /* ret  */ tick(s,UINT32_C(0x3e469),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e46c): { /* push esi */ tick(s,UINT32_C(0x3e46c),1); push(s,s->r[6],32); }
case UINT32_C(0x3e46d): { /* push edi */ tick(s,UINT32_C(0x3e46d),1); push(s,s->r[7],32); }
case UINT32_C(0x3e46e): { /* push ebp */ tick(s,UINT32_C(0x3e46e),1); push(s,s->r[5],32); }
case UINT32_C(0x3e46f): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e46f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e471): { /* sub esp, 8 */ tick(s,UINT32_C(0x3e471),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e474): { /* mov esi, edx */ tick(s,UINT32_C(0x3e474),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3e476): { /* mov edi, ebx */ tick(s,UINT32_C(0x3e476),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3e478): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e478),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e47d),32);s->ip=target;return; }
case UINT32_C(0x3e47d): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3e47d),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e480): { /* sete al */ tick(s,UINT32_C(0x3e480),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e483): { /* and eax, 0xff */ tick(s,UINT32_C(0x3e483),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e488): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3e488),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e48b): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e48b),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e490),32);s->ip=target;return; }
case UINT32_C(0x3e490): { /* mov edx, eax */ tick(s,UINT32_C(0x3e490),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e492): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e492),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e494): { /* cmp dword ptr [edi], 0 */ tick(s,UINT32_C(0x3e494),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e497): { /* jne 0x3e4ae */ tick(s,UINT32_C(0x3e497),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e4ae);return;} }
case UINT32_C(0x3e499): { /* cmp dword ptr [esi], 0 */ tick(s,UINT32_C(0x3e499),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e49c): { /* jne 0x3e4a0 */ tick(s,UINT32_C(0x3e49c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e4a0);return;} }
case UINT32_C(0x3e49e): { /* mov dword ptr [esi], edx */ tick(s,UINT32_C(0x3e49e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[2],32); }
case UINT32_C(0x3e4a0): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3e4a0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3e4a2): { /* shl eax, 4 */ tick(s,UINT32_C(0x3e4a2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3e4a5): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e4a5),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e4aa),32);s->ip=target;return; }
case UINT32_C(0x3e4aa): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x3e4aa),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3e4ac): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x3e4ac),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x3e4ae): { /* dec ebx */ tick(s,UINT32_C(0x3e4ae),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3e4af): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e4af),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e4b1): { /* jl 0x3e545 */ tick(s,UINT32_C(0x3e4b1),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3e545);return;} }
case UINT32_C(0x3e4b7): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3e4b7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3e4b9): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x3e4b9),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x3e4bb): { /* shl eax, 4 */ tick(s,UINT32_C(0x3e4bb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3e4be): { /* add eax, edx */ tick(s,UINT32_C(0x3e4be),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e4c0): { /* cmp eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e4c0),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e4c2): { /* ja 0x3e4d5 */ tick(s,UINT32_C(0x3e4c2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e4d5);return;} }
case UINT32_C(0x3e4c4): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3e4c4),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3e4c9): { /* mov edx, 0x1b2 */ tick(s,UINT32_C(0x3e4c9),5); s->r[2]=(UINT32_C(0x1b2)); }
case UINT32_C(0x3e4ce): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3e4ce),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3e4d3),32);s->ip=target;return; }
case UINT32_C(0x3e4d3): { /* test eax, eax */ tick(s,UINT32_C(0x3e4d3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e4d5): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e4d5),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e4da),32);s->ip=target;return; }
case UINT32_C(0x3e4da): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3e4da),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e4dd): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e4dd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e4df): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3e4df),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3e4e2): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x3e4e2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e4e5): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e4e5),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e4ea),32);s->ip=target;return; }
case UINT32_C(0x3e4ea): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3e4ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e4ed): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e4ed),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e4ef): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3e4ef),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e4f2): { /* mov byte ptr [eax + 2], dl */ tick(s,UINT32_C(0x3e4f2),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e4f5): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e4f5),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e4fa),32);s->ip=target;return; }
case UINT32_C(0x3e4fa): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3e4fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e4fd): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e4fd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e4ff): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3e4ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e502): { /* mov byte ptr [eax + 3], dl */ tick(s,UINT32_C(0x3e502),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e505): { /* call 0x3e240 */ tick(s,UINT32_C(0x3e505),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3e50a),32);s->ip=target;return; }
case UINT32_C(0x3e50a): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x3e50a),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e50c): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x3e50c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3e50f): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e50f),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e514),32);s->ip=target;return; }
case UINT32_C(0x3e514): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3e514),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e517): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e517),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e519): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3e519),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3e51c): { /* mov word ptr [eax + 8], dx */ tick(s,UINT32_C(0x3e51c),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e520): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3e520),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3e523): { /* test eax, eax */ tick(s,UINT32_C(0x3e523),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e525): { /* je 0x3e52c */ tick(s,UINT32_C(0x3e525),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e52c);return;} }
case UINT32_C(0x3e527): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e527),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e52c),32);s->ip=target;return; }
case UINT32_C(0x3e52c): { /* mov edx, eax */ tick(s,UINT32_C(0x3e52c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e52e): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e52e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e530): { /* mov word ptr [eax + 0xa], dx */ tick(s,UINT32_C(0x3e530),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e534): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3e534),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3e536): { /* mov dword ptr [eax + 0xc], 0xffffffff */ tick(s,UINT32_C(0x3e536),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x3e53d): { /* add dword ptr [ecx], 0x10 */ tick(s,UINT32_C(0x3e53d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x3e540): { /* jmp 0x3e4ae */ tick(s,UINT32_C(0x3e540),5); s->ip=UINT32_C(0x3e4ae);return; }
case UINT32_C(0x3e545): { /* mov esp, ebp */ tick(s,UINT32_C(0x3e545),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3e547): { /* pop ebp */ tick(s,UINT32_C(0x3e547),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e548): { /* pop edi */ tick(s,UINT32_C(0x3e548),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e549): { /* pop esi */ tick(s,UINT32_C(0x3e549),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e54a): { /* ret  */ tick(s,UINT32_C(0x3e54a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e54c): { /* push ecx */ tick(s,UINT32_C(0x3e54c),1); push(s,s->r[1],32); }
case UINT32_C(0x3e54d): { /* push edx */ tick(s,UINT32_C(0x3e54d),1); push(s,s->r[2],32); }
case UINT32_C(0x3e54e): { /* push esi */ tick(s,UINT32_C(0x3e54e),1); push(s,s->r[6],32); }
case UINT32_C(0x3e54f): { /* push edi */ tick(s,UINT32_C(0x3e54f),1); push(s,s->r[7],32); }
case UINT32_C(0x3e550): { /* push ebp */ tick(s,UINT32_C(0x3e550),1); push(s,s->r[5],32); }
case UINT32_C(0x3e551): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e551),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e553): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e553),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e558),32);s->ip=target;return; }
case UINT32_C(0x3e558): { /* mov edx, eax */ tick(s,UINT32_C(0x3e558),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e55a): { /* cmp eax, 0x45 */ tick(s,UINT32_C(0x3e55a),3); uint32_t a=s->r[0],b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e55d): { /* je 0x3e57a */ tick(s,UINT32_C(0x3e55d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e57a);return;} }
case UINT32_C(0x3e55f): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3e55f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3e564): { /* call 0x546b4 */ tick(s,UINT32_C(0x3e564),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x3e569),32);s->ip=target;return; }
case UINT32_C(0x3e569): { /* push eax */ tick(s,UINT32_C(0x3e569),1); push(s,s->r[0],32); }
case UINT32_C(0x3e56a): { /* push edx */ tick(s,UINT32_C(0x3e56a),1); push(s,s->r[2],32); }
case UINT32_C(0x3e56b): { /* push 0x659b4 */ tick(s,UINT32_C(0x3e56b),5); push(s,UINT32_C(0x659b4),32); }
case UINT32_C(0x3e570): { /* push 0x1a */ tick(s,UINT32_C(0x3e570),2); push(s,UINT32_C(0x1a),32); }
case UINT32_C(0x3e572): { /* call 0x1ab84 */ tick(s,UINT32_C(0x3e572),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x3e577),32);s->ip=target;return; }
case UINT32_C(0x3e577): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3e577),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e57a): { /* call 0x3e0b0 */ tick(s,UINT32_C(0x3e57a),5); uint32_t target=UINT32_C(0x3e0b0);push(s,UINT32_C(0x3e57f),32);s->ip=target;return; }
case UINT32_C(0x3e57f): { /* mov edi, eax */ tick(s,UINT32_C(0x3e57f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3e581): { /* mov esi, eax */ tick(s,UINT32_C(0x3e581),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3e583): { /* sub ecx, ecx */ tick(s,UINT32_C(0x3e583),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3e585): { /* dec ecx */ tick(s,UINT32_C(0x3e585),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e586): { /* xor eax, eax */ tick(s,UINT32_C(0x3e586),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e588): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3e588),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3e58a): { /* not ecx */ tick(s,UINT32_C(0x3e58a),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3e58c): { /* dec ecx */ tick(s,UINT32_C(0x3e58c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e58d): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x3e58d),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x3e590): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e590),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e595),32);s->ip=target;return; }
case UINT32_C(0x3e595): { /* mov edi, eax */ tick(s,UINT32_C(0x3e595),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3e597): { /* push edi */ tick(s,UINT32_C(0x3e597),1); push(s,s->r[7],32); }
case UINT32_C(0x3e598): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3e598),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e59a): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3e59a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e59c): { /* cmp al, 0 */ tick(s,UINT32_C(0x3e59c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e59e): { /* je 0x3e5b4 */ tick(s,UINT32_C(0x3e59e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e5b4);return;} }
case UINT32_C(0x3e5a4): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3e5a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e5a7): { /* add esi, 2 */ tick(s,UINT32_C(0x3e5a7),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e5aa): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3e5aa),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e5ad): { /* add edi, 2 */ tick(s,UINT32_C(0x3e5ad),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3e5b0): { /* cmp al, 0 */ tick(s,UINT32_C(0x3e5b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e5b2): { /* jne 0x3e598 */ tick(s,UINT32_C(0x3e5b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e598);return;} }
case UINT32_C(0x3e5b4): { /* pop edi */ tick(s,UINT32_C(0x3e5b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e5b5): { /* call 0x3e0b0 */ tick(s,UINT32_C(0x3e5b5),5); uint32_t target=UINT32_C(0x3e0b0);push(s,UINT32_C(0x3e5ba),32);s->ip=target;return; }
case UINT32_C(0x3e5ba): { /* mov edx, edi */ tick(s,UINT32_C(0x3e5ba),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3e5bc): { /* mov edi, eax */ tick(s,UINT32_C(0x3e5bc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3e5be): { /* mov esi, eax */ tick(s,UINT32_C(0x3e5be),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3e5c0): { /* sub ecx, ecx */ tick(s,UINT32_C(0x3e5c0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3e5c2): { /* dec ecx */ tick(s,UINT32_C(0x3e5c2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e5c3): { /* xor eax, eax */ tick(s,UINT32_C(0x3e5c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e5c5): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3e5c5),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3e5c7): { /* not ecx */ tick(s,UINT32_C(0x3e5c7),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3e5c9): { /* dec ecx */ tick(s,UINT32_C(0x3e5c9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e5ca): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x3e5ca),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x3e5cd): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e5cd),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e5d2),32);s->ip=target;return; }
case UINT32_C(0x3e5d2): { /* mov edi, eax */ tick(s,UINT32_C(0x3e5d2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3e5d4): { /* push edi */ tick(s,UINT32_C(0x3e5d4),1); push(s,s->r[7],32); }
case UINT32_C(0x3e5d5): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3e5d5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e5d7): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3e5d7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e5d9): { /* cmp al, 0 */ tick(s,UINT32_C(0x3e5d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e5db): { /* je 0x3e5f1 */ tick(s,UINT32_C(0x3e5db),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e5f1);return;} }
case UINT32_C(0x3e5e1): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3e5e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e5e4): { /* add esi, 2 */ tick(s,UINT32_C(0x3e5e4),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e5e7): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3e5e7),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e5ea): { /* add edi, 2 */ tick(s,UINT32_C(0x3e5ea),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3e5ed): { /* cmp al, 0 */ tick(s,UINT32_C(0x3e5ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e5ef): { /* jne 0x3e5d5 */ tick(s,UINT32_C(0x3e5ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e5d5);return;} }
case UINT32_C(0x3e5f1): { /* pop edi */ tick(s,UINT32_C(0x3e5f1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e5f2): { /* mov eax, edx */ tick(s,UINT32_C(0x3e5f2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3e5f4): { /* mov edx, edi */ tick(s,UINT32_C(0x3e5f4),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3e5f6): { /* call 0x1aa6c */ tick(s,UINT32_C(0x3e5f6),5); uint32_t target=UINT32_C(0x1aa6c);push(s,UINT32_C(0x3e5fb),32);s->ip=target;return; }
case UINT32_C(0x3e5fb): { /* pop ebp */ tick(s,UINT32_C(0x3e5fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e5fc): { /* pop edi */ tick(s,UINT32_C(0x3e5fc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e5fd): { /* pop esi */ tick(s,UINT32_C(0x3e5fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e5fe): { /* pop edx */ tick(s,UINT32_C(0x3e5fe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e5ff): { /* pop ecx */ tick(s,UINT32_C(0x3e5ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e600): { /* ret  */ tick(s,UINT32_C(0x3e600),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e604): { /* push ebp */ tick(s,UINT32_C(0x3e604),1); push(s,s->r[5],32); }
case UINT32_C(0x3e605): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e605),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e607): { /* call 0x3e0b0 */ tick(s,UINT32_C(0x3e607),5); uint32_t target=UINT32_C(0x3e0b0);push(s,UINT32_C(0x3e60c),32);s->ip=target;return; }
case UINT32_C(0x3e60c): { /* call 0x1a940 */ tick(s,UINT32_C(0x3e60c),5); uint32_t target=UINT32_C(0x1a940);push(s,UINT32_C(0x3e611),32);s->ip=target;return; }
case UINT32_C(0x3e611): { /* pop ebp */ tick(s,UINT32_C(0x3e611),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e612): { /* ret  */ tick(s,UINT32_C(0x3e612),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e65c): { /* push ebx */ tick(s,UINT32_C(0x3e65c),1); push(s,s->r[3],32); }
case UINT32_C(0x3e65d): { /* push ecx */ tick(s,UINT32_C(0x3e65d),1); push(s,s->r[1],32); }
case UINT32_C(0x3e65e): { /* push edx */ tick(s,UINT32_C(0x3e65e),1); push(s,s->r[2],32); }
case UINT32_C(0x3e65f): { /* push ebp */ tick(s,UINT32_C(0x3e65f),1); push(s,s->r[5],32); }
case UINT32_C(0x3e660): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e660),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e662): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e662),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e667),32);s->ip=target;return; }
case UINT32_C(0x3e667): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3e667),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e66a): { /* sete al */ tick(s,UINT32_C(0x3e66a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e66d): { /* and eax, 0xff */ tick(s,UINT32_C(0x3e66d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e672): { /* mov ecx, eax */ tick(s,UINT32_C(0x3e672),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3e674): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e674),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e679),32);s->ip=target;return; }
case UINT32_C(0x3e679): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e679),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e67b): { /* mov edx, eax */ tick(s,UINT32_C(0x3e67b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e67d): { /* mov dword ptr [0x6c3d0], eax */ tick(s,UINT32_C(0x3e67d),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3d0))),s->r[0],32); }
case UINT32_C(0x3e682): { /* shl eax, 2 */ tick(s,UINT32_C(0x3e682),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3e685): { /* add eax, ebx */ tick(s,UINT32_C(0x3e685),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e687): { /* shl eax, 2 */ tick(s,UINT32_C(0x3e687),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3e68a): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e68a),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e68f),32);s->ip=target;return; }
case UINT32_C(0x3e68f): { /* mov dword ptr [0x6c3f0], eax */ tick(s,UINT32_C(0x3e68f),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3f0))),s->r[0],32); }
case UINT32_C(0x3e694): { /* mov eax, 0xc */ tick(s,UINT32_C(0x3e694),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x3e699): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e699),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e69e),32);s->ip=target;return; }
case UINT32_C(0x3e69e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e69e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e6a0): { /* mov eax, dword ptr [0x6c3a8] */ tick(s,UINT32_C(0x3e6a0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a8))),32)); }
case UINT32_C(0x3e6a5): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3e6a5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e6a7): { /* mov eax, ebx */ tick(s,UINT32_C(0x3e6a7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3e6a9): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e6a9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e6af): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3e6af),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3e6b2): { /* mov bx, word ptr [0x6c3d0] */ tick(s,UINT32_C(0x3e6b2),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c3d0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e6b9): { /* mov dword ptr [0x6c3a8], eax */ tick(s,UINT32_C(0x3e6b9),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3a8))),s->r[0],32); }
case UINT32_C(0x3e6be): { /* mov word ptr [eax + 8], bx */ tick(s,UINT32_C(0x3e6be),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e6c2): { /* dec edx */ tick(s,UINT32_C(0x3e6c2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3e6c3): { /* test edx, edx */ tick(s,UINT32_C(0x3e6c3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e6c5): { /* jl 0x3e755 */ tick(s,UINT32_C(0x3e6c5),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3e755);return;} }
case UINT32_C(0x3e6cb): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e6cb),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e6d0),32);s->ip=target;return; }
case UINT32_C(0x3e6d0): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e6d0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e6d6): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x3e6d6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e6d9): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e6d9),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e6de),32);s->ip=target;return; }
case UINT32_C(0x3e6de): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e6de),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e6e4): { /* mov byte ptr [ebx + 2], al */ tick(s,UINT32_C(0x3e6e4),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e6e7): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e6e7),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e6ec),32);s->ip=target;return; }
case UINT32_C(0x3e6ec): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e6ec),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e6f2): { /* mov byte ptr [ebx + 3], al */ tick(s,UINT32_C(0x3e6f2),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e6f5): { /* call 0x3e240 */ tick(s,UINT32_C(0x3e6f5),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3e6fa),32);s->ip=target;return; }
case UINT32_C(0x3e6fa): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e6fa),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e700): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x3e700),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3e703): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e703),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e708),32);s->ip=target;return; }
case UINT32_C(0x3e708): { /* mov ebx, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e708),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e70e): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x3e70e),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e712): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e712),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e714): { /* je 0x3e71d */ tick(s,UINT32_C(0x3e714),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e71d);return;} }
case UINT32_C(0x3e716): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e716),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e71b),32);s->ip=target;return; }
case UINT32_C(0x3e71b): { /* jmp 0x3e71f */ tick(s,UINT32_C(0x3e71b),2); s->ip=UINT32_C(0x3e71f);return; }
case UINT32_C(0x3e71d): { /* xor eax, eax */ tick(s,UINT32_C(0x3e71d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e71f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e71f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e721): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e721),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e726): { /* mov word ptr [eax + 0xa], bx */ tick(s,UINT32_C(0x3e726),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e72a): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e72a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e72c): { /* je 0x3e735 */ tick(s,UINT32_C(0x3e72c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e735);return;} }
case UINT32_C(0x3e72e): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e72e),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e733),32);s->ip=target;return; }
case UINT32_C(0x3e733): { /* jmp 0x3e737 */ tick(s,UINT32_C(0x3e733),2); s->ip=UINT32_C(0x3e737);return; }
case UINT32_C(0x3e735): { /* xor eax, eax */ tick(s,UINT32_C(0x3e735),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e737): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e737),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e739): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x3e739),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3e73e): { /* add eax, 0x14 */ tick(s,UINT32_C(0x3e73e),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e741): { /* mov word ptr [eax - 6], 0 */ tick(s,UINT32_C(0x3e741),6); wr(s,(sb(s,3)+(UINT32_C(0xfffffffa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x3e747): { /* mov word ptr [eax - 8], bx */ tick(s,UINT32_C(0x3e747),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e74b): { /* mov dword ptr [0x6c3f0], eax */ tick(s,UINT32_C(0x3e74b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3f0))),s->r[0],32); }
case UINT32_C(0x3e750): { /* jmp 0x3e6c2 */ tick(s,UINT32_C(0x3e750),5); s->ip=UINT32_C(0x3e6c2);return; }
case UINT32_C(0x3e755): { /* pop ebp */ tick(s,UINT32_C(0x3e755),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e756): { /* pop edx */ tick(s,UINT32_C(0x3e756),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e757): { /* pop ecx */ tick(s,UINT32_C(0x3e757),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e758): { /* pop ebx */ tick(s,UINT32_C(0x3e758),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e759): { /* ret  */ tick(s,UINT32_C(0x3e759),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e75c): { /* push ebx */ tick(s,UINT32_C(0x3e75c),1); push(s,s->r[3],32); }
case UINT32_C(0x3e75d): { /* push ecx */ tick(s,UINT32_C(0x3e75d),1); push(s,s->r[1],32); }
case UINT32_C(0x3e75e): { /* push edx */ tick(s,UINT32_C(0x3e75e),1); push(s,s->r[2],32); }
case UINT32_C(0x3e75f): { /* push ebp */ tick(s,UINT32_C(0x3e75f),1); push(s,s->r[5],32); }
case UINT32_C(0x3e760): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e760),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e762): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e762),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e767),32);s->ip=target;return; }
case UINT32_C(0x3e767): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e767),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e76c),32);s->ip=target;return; }
case UINT32_C(0x3e76c): { /* mov ecx, dword ptr [0x6c3e4] */ tick(s,UINT32_C(0x3e76c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e4))),32)); }
case UINT32_C(0x3e772): { /* mov edx, eax */ tick(s,UINT32_C(0x3e772),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e774): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e774),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e776): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e776),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e778): { /* jne 0x3e7a8 */ tick(s,UINT32_C(0x3e778),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e7a8);return;} }
case UINT32_C(0x3e77a): { /* cmp dword ptr [0x6c3b8], 0 */ tick(s,UINT32_C(0x3e77a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3b8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e781): { /* jne 0x3e788 */ tick(s,UINT32_C(0x3e781),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e788);return;} }
case UINT32_C(0x3e783): { /* mov dword ptr [0x6c3b8], eax */ tick(s,UINT32_C(0x3e783),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3b8))),s->r[0],32); }
case UINT32_C(0x3e788): { /* mov eax, dword ptr [0x6c3b8] */ tick(s,UINT32_C(0x3e788),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3b8))),32)); }
case UINT32_C(0x3e78d): { /* add eax, 4 */ tick(s,UINT32_C(0x3e78d),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e790): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e790),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e795),32);s->ip=target;return; }
case UINT32_C(0x3e795): { /* mov edx, eax */ tick(s,UINT32_C(0x3e795),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e797): { /* mov dword ptr [0x6c3e4], eax */ tick(s,UINT32_C(0x3e797),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3e4))),s->r[0],32); }
case UINT32_C(0x3e79c): { /* mov byte ptr [edx], 0x53 */ tick(s,UINT32_C(0x3e79c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x53),8); }
case UINT32_C(0x3e79f): { /* add eax, 4 */ tick(s,UINT32_C(0x3e79f),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e7a2): { /* mov byte ptr [edx + 1], 0 */ tick(s,UINT32_C(0x3e7a2),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x3e7a6): { /* jmp 0x3e7c6 */ tick(s,UINT32_C(0x3e7a6),2); s->ip=UINT32_C(0x3e7c6);return; }
case UINT32_C(0x3e7a8): { /* mov eax, dword ptr [0x6aba0] */ tick(s,UINT32_C(0x3e7a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba0))),32)); }
case UINT32_C(0x3e7ad): { /* lea ecx, [eax*4] */ tick(s,UINT32_C(0x3e7ad),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3e7b4): { /* inc eax */ tick(s,UINT32_C(0x3e7b4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3e7b5): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3e7b5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3e7bb): { /* mov dword ptr [0x6aba0], eax */ tick(s,UINT32_C(0x3e7bb),5); wr(s,(sb(s,3)+(UINT32_C(0x6aba0))),s->r[0],32); }
case UINT32_C(0x3e7c0): { /* mov eax, dword ptr [ecx + edx] */ tick(s,UINT32_C(0x3e7c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x3e7c3): { /* add eax, 4 */ tick(s,UINT32_C(0x3e7c3),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e7c6): { /* mov dword ptr [0x6c3b4], eax */ tick(s,UINT32_C(0x3e7c6),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3b4))),s->r[0],32); }
case UINT32_C(0x3e7cb): { /* mov eax, dword ptr [0x6c3b4] */ tick(s,UINT32_C(0x3e7cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3b4))),32)); }
case UINT32_C(0x3e7d0): { /* mov edx, ebx */ tick(s,UINT32_C(0x3e7d0),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3e7d2): { /* call 0x3e36c */ tick(s,UINT32_C(0x3e7d2),5); uint32_t target=UINT32_C(0x3e36c);push(s,UINT32_C(0x3e7d7),32);s->ip=target;return; }
case UINT32_C(0x3e7d7): { /* add dword ptr [0x6c3b4], ebx */ tick(s,UINT32_C(0x3e7d7),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3b4))),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c3b4))),v,32); }
case UINT32_C(0x3e7dd): { /* pop ebp */ tick(s,UINT32_C(0x3e7dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e7de): { /* pop edx */ tick(s,UINT32_C(0x3e7de),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e7df): { /* pop ecx */ tick(s,UINT32_C(0x3e7df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e7e0): { /* pop ebx */ tick(s,UINT32_C(0x3e7e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e7e1): { /* ret  */ tick(s,UINT32_C(0x3e7e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e7e4): { /* push ebx */ tick(s,UINT32_C(0x3e7e4),1); push(s,s->r[3],32); }
case UINT32_C(0x3e7e5): { /* push ecx */ tick(s,UINT32_C(0x3e7e5),1); push(s,s->r[1],32); }
case UINT32_C(0x3e7e6): { /* push edx */ tick(s,UINT32_C(0x3e7e6),1); push(s,s->r[2],32); }
case UINT32_C(0x3e7e7): { /* push esi */ tick(s,UINT32_C(0x3e7e7),1); push(s,s->r[6],32); }
case UINT32_C(0x3e7e8): { /* push ebp */ tick(s,UINT32_C(0x3e7e8),1); push(s,s->r[5],32); }
case UINT32_C(0x3e7e9): { /* mov ebp, esp */ tick(s,UINT32_C(0x3e7e9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3e7eb): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3e7eb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e7ee): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e7ee),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e7f3),32);s->ip=target;return; }
case UINT32_C(0x3e7f3): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e7f3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e7f5): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e7f5),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e7fa),32);s->ip=target;return; }
case UINT32_C(0x3e7fa): { /* mov esi, dword ptr [0x6c3bc] */ tick(s,UINT32_C(0x3e7fa),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3bc))),32)); }
case UINT32_C(0x3e800): { /* mov edx, eax */ tick(s,UINT32_C(0x3e800),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e802): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3e802),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e805): { /* cmp eax, esi */ tick(s,UINT32_C(0x3e805),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x3e807): { /* jle 0x3e80e */ tick(s,UINT32_C(0x3e807),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3e80e);return;} }
case UINT32_C(0x3e809): { /* mov dword ptr [0x6c3bc], eax */ tick(s,UINT32_C(0x3e809),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3bc))),s->r[0],32); }
case UINT32_C(0x3e80e): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e80e),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e813),32);s->ip=target;return; }
case UINT32_C(0x3e813): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3e813),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e816): { /* cmp ebx, 0x67 */ tick(s,UINT32_C(0x3e816),3); uint32_t a=s->r[3],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e819): { /* jne 0x3e81f */ tick(s,UINT32_C(0x3e819),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e81f);return;} }
case UINT32_C(0x3e81b): { /* xor eax, eax */ tick(s,UINT32_C(0x3e81b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e81d): { /* jmp 0x3e824 */ tick(s,UINT32_C(0x3e81d),2); s->ip=UINT32_C(0x3e824);return; }
case UINT32_C(0x3e81f): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e81f),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e824),32);s->ip=target;return; }
case UINT32_C(0x3e824): { /* mov esi, 0x6abb0 */ tick(s,UINT32_C(0x3e824),5); s->r[6]=(UINT32_C(0x6abb0)); }
case UINT32_C(0x3e829): { /* mov dl, bl */ tick(s,UINT32_C(0x3e829),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e82b): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3e82b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e82e): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3e82e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e830): { /* cmp al, dl */ tick(s,UINT32_C(0x3e830),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e832): { /* je 0x3e84a */ tick(s,UINT32_C(0x3e832),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e84a);return;} }
case UINT32_C(0x3e834): { /* cmp al, 0 */ tick(s,UINT32_C(0x3e834),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e836): { /* je 0x3e848 */ tick(s,UINT32_C(0x3e836),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e848);return;} }
case UINT32_C(0x3e83c): { /* inc esi */ tick(s,UINT32_C(0x3e83c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e83d): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3e83d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e83f): { /* cmp al, dl */ tick(s,UINT32_C(0x3e83f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e841): { /* je 0x3e84a */ tick(s,UINT32_C(0x3e841),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e84a);return;} }
case UINT32_C(0x3e843): { /* inc esi */ tick(s,UINT32_C(0x3e843),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e844): { /* cmp al, 0 */ tick(s,UINT32_C(0x3e844),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e846): { /* jne 0x3e82e */ tick(s,UINT32_C(0x3e846),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e82e);return;} }
case UINT32_C(0x3e848): { /* sub esi, esi */ tick(s,UINT32_C(0x3e848),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e84a): { /* test esi, esi */ tick(s,UINT32_C(0x3e84a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e84c): { /* je 0x3e881 */ tick(s,UINT32_C(0x3e84c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e881);return;} }
case UINT32_C(0x3e84e): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e84e),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e853),32);s->ip=target;return; }
case UINT32_C(0x3e853): { /* movsx ecx, ax */ tick(s,UINT32_C(0x3e853),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x3e856): { /* mov eax, ecx */ tick(s,UINT32_C(0x3e856),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3e858): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e858),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e85a): { /* jge 0x3e85e */ tick(s,UINT32_C(0x3e85a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e85e);return;} }
case UINT32_C(0x3e85c): { /* xor eax, ecx */ tick(s,UINT32_C(0x3e85c),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e85e): { /* mov edx, esi */ tick(s,UINT32_C(0x3e85e),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x3e860): { /* sub edx, 0x6abb0 */ tick(s,UINT32_C(0x3e860),6); uint32_t a=s->r[2],b=UINT32_C(0x6abb0),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e866): { /* mov edx, dword ptr [edx + 0x6abb8] */ tick(s,UINT32_C(0x3e866),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6abb8) + s->r[2])),32)); }
case UINT32_C(0x3e86c): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x3e86c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x3e86f): { /* imul eax, edx */ tick(s,UINT32_C(0x3e86f),3); uint32_t a=s->r[0],b=s->r[2];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x3e872): { /* cmp ebx, 0x58 */ tick(s,UINT32_C(0x3e872),3); uint32_t a=s->r[3],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e875): { /* je 0x3e87c */ tick(s,UINT32_C(0x3e875),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e87c);return;} }
case UINT32_C(0x3e877): { /* cmp ebx, 0x78 */ tick(s,UINT32_C(0x3e877),3); uint32_t a=s->r[3],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e87a): { /* jne 0x3e886 */ tick(s,UINT32_C(0x3e87a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e886);return;} }
case UINT32_C(0x3e87c): { /* add eax, 0xa */ tick(s,UINT32_C(0x3e87c),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e87f): { /* jmp 0x3e886 */ tick(s,UINT32_C(0x3e87f),2); s->ip=UINT32_C(0x3e886);return; }
case UINT32_C(0x3e881): { /* mov eax, 0xfffffffa */ tick(s,UINT32_C(0x3e881),5); s->r[0]=(UINT32_C(0xfffffffa)); }
case UINT32_C(0x3e886): { /* add eax, 0x14 */ tick(s,UINT32_C(0x3e886),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e889): { /* call 0x17e5c */ tick(s,UINT32_C(0x3e889),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3e88e),32);s->ip=target;return; }
case UINT32_C(0x3e88e): { /* mov edx, dword ptr [0x6c390] */ tick(s,UINT32_C(0x3e88e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c390))),32)); }
case UINT32_C(0x3e894): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x3e894),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3e896): { /* mov dword ptr [0x6c390], eax */ tick(s,UINT32_C(0x3e896),5); wr(s,(sb(s,3)+(UINT32_C(0x6c390))),s->r[0],32); }
case UINT32_C(0x3e89b): { /* mov byte ptr [eax + 5], 0 */ tick(s,UINT32_C(0x3e89b),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3e89f): { /* mov edx, eax */ tick(s,UINT32_C(0x3e89f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e8a1): { /* mov byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x3e8a1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e8a4): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3e8a4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3e8a7): { /* mov word ptr [edx + 6], ax */ tick(s,UINT32_C(0x3e8a7),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e8ab): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3e8ab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3e8ae): { /* mov word ptr [edx + 8], ax */ tick(s,UINT32_C(0x3e8ae),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e8b2): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3e8b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e8b5): { /* mov byte ptr [edx + 0xa], al */ tick(s,UINT32_C(0x3e8b5),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e8b8): { /* test esi, esi */ tick(s,UINT32_C(0x3e8b8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e8ba): { /* je 0x3ea33 */ tick(s,UINT32_C(0x3e8ba),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ea33);return;} }
case UINT32_C(0x3e8c0): { /* add edx, 0x10 */ tick(s,UINT32_C(0x3e8c0),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e8c3): { /* mov byte ptr [edx - 0xb], 1 */ tick(s,UINT32_C(0x3e8c3),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffff5) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x3e8c7): { /* mov word ptr [edx - 4], cx */ tick(s,UINT32_C(0x3e8c7),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e8cb): { /* cmp bl, 0x54 */ tick(s,UINT32_C(0x3e8cb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e8ce): { /* jb 0x3e908 */ tick(s,UINT32_C(0x3e8ce),2); if((s->flags&CF)){s->ip=UINT32_C(0x3e908);return;} }
case UINT32_C(0x3e8d0): { /* jbe 0x3ea33 */ tick(s,UINT32_C(0x3e8d0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ea33);return;} }
case UINT32_C(0x3e8d6): { /* cmp bl, 0x58 */ tick(s,UINT32_C(0x3e8d6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e8d9): { /* jb 0x3e8fe */ tick(s,UINT32_C(0x3e8d9),2); if((s->flags&CF)){s->ip=UINT32_C(0x3e8fe);return;} }
case UINT32_C(0x3e8db): { /* jbe 0x3e99f */ tick(s,UINT32_C(0x3e8db),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e99f);return;} }
case UINT32_C(0x3e8e1): { /* cmp bl, 0x5a */ tick(s,UINT32_C(0x3e8e1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e8e4): { /* jb 0x3ea22 */ tick(s,UINT32_C(0x3e8e4),6); if((s->flags&CF)){s->ip=UINT32_C(0x3ea22);return;} }
case UINT32_C(0x3e8ea): { /* jbe 0x3ea13 */ tick(s,UINT32_C(0x3e8ea),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ea13);return;} }
case UINT32_C(0x3e8f0): { /* cmp bl, 0x78 */ tick(s,UINT32_C(0x3e8f0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e8f3): { /* je 0x3e99f */ tick(s,UINT32_C(0x3e8f3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e99f);return;} }
case UINT32_C(0x3e8f9): { /* jmp 0x3ea22 */ tick(s,UINT32_C(0x3e8f9),5); s->ip=UINT32_C(0x3ea22);return; }
case UINT32_C(0x3e8fe): { /* cmp bl, 0x55 */ tick(s,UINT32_C(0x3e8fe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e901): { /* je 0x3e92f */ tick(s,UINT32_C(0x3e901),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e92f);return;} }
case UINT32_C(0x3e903): { /* jmp 0x3ea22 */ tick(s,UINT32_C(0x3e903),5); s->ip=UINT32_C(0x3ea22);return; }
case UINT32_C(0x3e908): { /* cmp bl, 0x4e */ tick(s,UINT32_C(0x3e908),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e90b): { /* jb 0x3e926 */ tick(s,UINT32_C(0x3e90b),2); if((s->flags&CF)){s->ip=UINT32_C(0x3e926);return;} }
case UINT32_C(0x3e90d): { /* jbe 0x3e992 */ tick(s,UINT32_C(0x3e90d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e992);return;} }
case UINT32_C(0x3e913): { /* cmp bl, 0x50 */ tick(s,UINT32_C(0x3e913),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e916): { /* jbe 0x3ea33 */ tick(s,UINT32_C(0x3e916),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ea33);return;} }
case UINT32_C(0x3e91c): { /* cmp bl, 0x53 */ tick(s,UINT32_C(0x3e91c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e91f): { /* je 0x3e92f */ tick(s,UINT32_C(0x3e91f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e92f);return;} }
case UINT32_C(0x3e921): { /* jmp 0x3ea22 */ tick(s,UINT32_C(0x3e921),5); s->ip=UINT32_C(0x3ea22);return; }
case UINT32_C(0x3e926): { /* cmp bl, 0x47 */ tick(s,UINT32_C(0x3e926),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e929): { /* jne 0x3ea22 */ tick(s,UINT32_C(0x3e929),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea22);return;} }
case UINT32_C(0x3e92f): { /* add edx, 4 */ tick(s,UINT32_C(0x3e92f),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e932): { /* call 0x3e240 */ tick(s,UINT32_C(0x3e932),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3e937),32);s->ip=target;return; }
case UINT32_C(0x3e937): { /* mov dword ptr [edx - 4], eax */ tick(s,UINT32_C(0x3e937),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3e93a): { /* dec ecx */ tick(s,UINT32_C(0x3e93a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e93b): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e93b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e93d): { /* jge 0x3e944 */ tick(s,UINT32_C(0x3e93d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e944);return;} }
case UINT32_C(0x3e93f): { /* jmp 0x3ea33 */ tick(s,UINT32_C(0x3e93f),5); s->ip=UINT32_C(0x3ea33);return; }
case UINT32_C(0x3e944): { /* add edx, 0x10 */ tick(s,UINT32_C(0x3e944),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e947): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e947),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e94c),32);s->ip=target;return; }
case UINT32_C(0x3e94c): { /* mov word ptr [edx - 0x10], ax */ tick(s,UINT32_C(0x3e94c),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffff0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e950): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e950),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e955),32);s->ip=target;return; }
case UINT32_C(0x3e955): { /* mov byte ptr [edx - 0xe], al */ tick(s,UINT32_C(0x3e955),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffff2) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e958): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e958),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e95d),32);s->ip=target;return; }
case UINT32_C(0x3e95d): { /* mov word ptr [edx - 0xc], ax */ tick(s,UINT32_C(0x3e95d),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffff4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e961): { /* call 0x3e240 */ tick(s,UINT32_C(0x3e961),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3e966),32);s->ip=target;return; }
case UINT32_C(0x3e966): { /* mov dword ptr [edx - 8], eax */ tick(s,UINT32_C(0x3e966),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3e969): { /* dec ecx */ tick(s,UINT32_C(0x3e969),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e96a): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e96a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e96c): { /* jge 0x3e944 */ tick(s,UINT32_C(0x3e96c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e944);return;} }
case UINT32_C(0x3e96e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3e96e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3e970): { /* pop ebp */ tick(s,UINT32_C(0x3e970),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e971): { /* pop esi */ tick(s,UINT32_C(0x3e971),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e972): { /* pop edx */ tick(s,UINT32_C(0x3e972),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e973): { /* pop ecx */ tick(s,UINT32_C(0x3e973),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e974): { /* pop ebx */ tick(s,UINT32_C(0x3e974),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e975): { /* ret  */ tick(s,UINT32_C(0x3e975),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e976): { /* add edx, 8 */ tick(s,UINT32_C(0x3e976),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e979): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e979),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e97e),32);s->ip=target;return; }
case UINT32_C(0x3e97e): { /* mov word ptr [edx - 8], ax */ tick(s,UINT32_C(0x3e97e),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e982): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e982),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e987),32);s->ip=target;return; }
case UINT32_C(0x3e987): { /* mov byte ptr [edx - 6], al */ tick(s,UINT32_C(0x3e987),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffa) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e98a): { /* call 0x3e240 */ tick(s,UINT32_C(0x3e98a),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3e98f),32);s->ip=target;return; }
case UINT32_C(0x3e98f): { /* mov dword ptr [edx - 4], eax */ tick(s,UINT32_C(0x3e98f),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3e992): { /* dec ecx */ tick(s,UINT32_C(0x3e992),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e993): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e993),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e995): { /* jge 0x3e976 */ tick(s,UINT32_C(0x3e995),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e976);return;} }
case UINT32_C(0x3e997): { /* mov esp, ebp */ tick(s,UINT32_C(0x3e997),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3e999): { /* pop ebp */ tick(s,UINT32_C(0x3e999),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e99a): { /* pop esi */ tick(s,UINT32_C(0x3e99a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e99b): { /* pop edx */ tick(s,UINT32_C(0x3e99b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3e99c): { /* pop ecx */ tick(s,UINT32_C(0x3e99c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3e99d): { /* pop ebx */ tick(s,UINT32_C(0x3e99d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e99e): { /* ret  */ tick(s,UINT32_C(0x3e99e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e99f): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e99f),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e9a4),32);s->ip=target;return; }
case UINT32_C(0x3e9a4): { /* mov word ptr [edx], ax */ tick(s,UINT32_C(0x3e9a4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e9a7): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e9a7),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e9ac),32);s->ip=target;return; }
case UINT32_C(0x3e9ac): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3e9ac),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e9af): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x3e9af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e9b2): { /* mov byte ptr [edx + 2], al */ tick(s,UINT32_C(0x3e9b2),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e9b5): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e9b5),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e9ba),32);s->ip=target;return; }
case UINT32_C(0x3e9ba): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3e9ba),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e9bd): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x3e9bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e9c0): { /* mov esi, edx */ tick(s,UINT32_C(0x3e9c0),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3e9c2): { /* mov byte ptr [edx + 3], al */ tick(s,UINT32_C(0x3e9c2),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e9c5): { /* cmp ebx, 0x78 */ tick(s,UINT32_C(0x3e9c5),3); uint32_t a=s->r[3],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e9c8): { /* jne 0x3e9d1 */ tick(s,UINT32_C(0x3e9c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e9d1);return;} }
case UINT32_C(0x3e9ca): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e9ca),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e9cf),32);s->ip=target;return; }
case UINT32_C(0x3e9cf): { /* jmp 0x3e9d3 */ tick(s,UINT32_C(0x3e9cf),2); s->ip=UINT32_C(0x3e9d3);return; }
case UINT32_C(0x3e9d1): { /* xor eax, eax */ tick(s,UINT32_C(0x3e9d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e9d3): { /* lea edx, [esi + 8] */ tick(s,UINT32_C(0x3e9d3),3); s->r[2]=((UINT32_C(0x8) + s->r[6])); }
case UINT32_C(0x3e9d6): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3e9d6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3e9d9): { /* jmp 0x3e9fc */ tick(s,UINT32_C(0x3e9d9),2); s->ip=UINT32_C(0x3e9fc);return; }
case UINT32_C(0x3e9db): { /* add edx, 2 */ tick(s,UINT32_C(0x3e9db),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e9de): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3e9de),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3e9e3),32);s->ip=target;return; }
case UINT32_C(0x3e9e3): { /* mov word ptr [edx - 2], ax */ tick(s,UINT32_C(0x3e9e3),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e9e7): { /* cmp ebx, 0x58 */ tick(s,UINT32_C(0x3e9e7),3); uint32_t a=s->r[3],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e9ea): { /* jne 0x3e9f9 */ tick(s,UINT32_C(0x3e9ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e9f9);return;} }
case UINT32_C(0x3e9ec): { /* call 0x3e158 */ tick(s,UINT32_C(0x3e9ec),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3e9f1),32);s->ip=target;return; }
case UINT32_C(0x3e9f1): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3e9f1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3e9f4): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x3e9f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e9f7): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x3e9f7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e9f9): { /* add edx, 2 */ tick(s,UINT32_C(0x3e9f9),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3e9fc): { /* dec ecx */ tick(s,UINT32_C(0x3e9fc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3e9fd): { /* test ecx, ecx */ tick(s,UINT32_C(0x3e9fd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e9ff): { /* jge 0x3e9db */ tick(s,UINT32_C(0x3e9ff),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e9db);return;} }
case UINT32_C(0x3ea01): { /* cmp ebx, 0x78 */ tick(s,UINT32_C(0x3ea01),3); uint32_t a=s->r[3],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ea04): { /* jne 0x3ea33 */ tick(s,UINT32_C(0x3ea04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea33);return;} }
case UINT32_C(0x3ea06): { /* call 0x3e158 */ tick(s,UINT32_C(0x3ea06),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3ea0b),32);s->ip=target;return; }
case UINT32_C(0x3ea0b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ea0b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ea0d): { /* pop ebp */ tick(s,UINT32_C(0x3ea0d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ea0e): { /* pop esi */ tick(s,UINT32_C(0x3ea0e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ea0f): { /* pop edx */ tick(s,UINT32_C(0x3ea0f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ea10): { /* pop ecx */ tick(s,UINT32_C(0x3ea10),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ea11): { /* pop ebx */ tick(s,UINT32_C(0x3ea11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea12): { /* ret  */ tick(s,UINT32_C(0x3ea12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea13): { /* call 0x3e240 */ tick(s,UINT32_C(0x3ea13),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3ea18),32);s->ip=target;return; }
case UINT32_C(0x3ea18): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x3ea18),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3ea1a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ea1a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ea1c): { /* pop ebp */ tick(s,UINT32_C(0x3ea1c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ea1d): { /* pop esi */ tick(s,UINT32_C(0x3ea1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ea1e): { /* pop edx */ tick(s,UINT32_C(0x3ea1e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ea1f): { /* pop ecx */ tick(s,UINT32_C(0x3ea1f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ea20): { /* pop ebx */ tick(s,UINT32_C(0x3ea20),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea21): { /* ret  */ tick(s,UINT32_C(0x3ea21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea22): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ea22),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ea27): { /* mov edx, 0x2f6 */ tick(s,UINT32_C(0x3ea27),5); s->r[2]=(UINT32_C(0x2f6)); }
case UINT32_C(0x3ea2c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3ea2c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ea31),32);s->ip=target;return; }
case UINT32_C(0x3ea31): { /* test eax, eax */ tick(s,UINT32_C(0x3ea31),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ea33): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ea33),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ea35): { /* pop ebp */ tick(s,UINT32_C(0x3ea35),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ea36): { /* pop esi */ tick(s,UINT32_C(0x3ea36),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ea37): { /* pop edx */ tick(s,UINT32_C(0x3ea37),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ea38): { /* pop ecx */ tick(s,UINT32_C(0x3ea38),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ea39): { /* pop ebx */ tick(s,UINT32_C(0x3ea39),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea3a): { /* ret  */ tick(s,UINT32_C(0x3ea3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea3c): { /* push ebx */ tick(s,UINT32_C(0x3ea3c),1); push(s,s->r[3],32); }
case UINT32_C(0x3ea3d): { /* push ecx */ tick(s,UINT32_C(0x3ea3d),1); push(s,s->r[1],32); }
case UINT32_C(0x3ea3e): { /* push edx */ tick(s,UINT32_C(0x3ea3e),1); push(s,s->r[2],32); }
case UINT32_C(0x3ea3f): { /* push esi */ tick(s,UINT32_C(0x3ea3f),1); push(s,s->r[6],32); }
case UINT32_C(0x3ea40): { /* push ebp */ tick(s,UINT32_C(0x3ea40),1); push(s,s->r[5],32); }
case UINT32_C(0x3ea41): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ea41),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ea43): { /* call 0x3e158 */ tick(s,UINT32_C(0x3ea43),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3ea48),32);s->ip=target;return; }
case UINT32_C(0x3ea48): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3ea48),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ea4b): { /* sete al */ tick(s,UINT32_C(0x3ea4b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ea4e): { /* and eax, 0xff */ tick(s,UINT32_C(0x3ea4e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ea53): { /* mov ecx, eax */ tick(s,UINT32_C(0x3ea53),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3ea55): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3ea55),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3ea5a),32);s->ip=target;return; }
case UINT32_C(0x3ea5a): { /* mov esi, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x3ea5a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x3ea60): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ea60),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ea62): { /* mov edx, eax */ tick(s,UINT32_C(0x3ea62),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3ea64): { /* test esi, esi */ tick(s,UINT32_C(0x3ea64),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ea66): { /* jne 0x3ea96 */ tick(s,UINT32_C(0x3ea66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea96);return;} }
case UINT32_C(0x3ea68): { /* cmp dword ptr [0x6c3c8], 0 */ tick(s,UINT32_C(0x3ea68),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ea6f): { /* jne 0x3ea76 */ tick(s,UINT32_C(0x3ea6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea76);return;} }
case UINT32_C(0x3ea71): { /* mov dword ptr [0x6c3c8], eax */ tick(s,UINT32_C(0x3ea71),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3c8))),s->r[0],32); }
case UINT32_C(0x3ea76): { /* mov ebx, dword ptr [0x6c3c8] */ tick(s,UINT32_C(0x3ea76),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32)); }
case UINT32_C(0x3ea7c): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x3ea7c),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x3ea83): { /* add eax, ebx */ tick(s,UINT32_C(0x3ea83),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ea85): { /* add eax, eax */ tick(s,UINT32_C(0x3ea85),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ea87): { /* call 0x17e5c */ tick(s,UINT32_C(0x3ea87),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3ea8c),32);s->ip=target;return; }
case UINT32_C(0x3ea8c): { /* mov dword ptr [0x6c3e8], eax */ tick(s,UINT32_C(0x3ea8c),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3e8))),s->r[0],32); }
case UINT32_C(0x3ea91): { /* mov dword ptr [0x6c3b0], eax */ tick(s,UINT32_C(0x3ea91),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3b0))),s->r[0],32); }
case UINT32_C(0x3ea96): { /* dec edx */ tick(s,UINT32_C(0x3ea96),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3ea97): { /* test edx, edx */ tick(s,UINT32_C(0x3ea97),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ea99): { /* jl 0x3eae9 */ tick(s,UINT32_C(0x3ea99),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3eae9);return;} }
case UINT32_C(0x3ea9b): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3ea9b),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3eaa0),32);s->ip=target;return; }
case UINT32_C(0x3eaa0): { /* mov ebx, dword ptr [0x6c3b0] */ tick(s,UINT32_C(0x3eaa0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3b0))),32)); }
case UINT32_C(0x3eaa6): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x3eaa6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3eaa9): { /* call 0x3e158 */ tick(s,UINT32_C(0x3eaa9),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3eaae),32);s->ip=target;return; }
case UINT32_C(0x3eaae): { /* mov ebx, dword ptr [0x6c3b0] */ tick(s,UINT32_C(0x3eaae),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3b0))),32)); }
case UINT32_C(0x3eab4): { /* mov byte ptr [ebx + 2], al */ tick(s,UINT32_C(0x3eab4),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3eab7): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3eab7),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3eabc),32);s->ip=target;return; }
case UINT32_C(0x3eabc): { /* mov ebx, dword ptr [0x6c3b0] */ tick(s,UINT32_C(0x3eabc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3b0))),32)); }
case UINT32_C(0x3eac2): { /* mov word ptr [ebx + 4], ax */ tick(s,UINT32_C(0x3eac2),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3eac6): { /* test ecx, ecx */ tick(s,UINT32_C(0x3eac6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3eac8): { /* je 0x3ead1 */ tick(s,UINT32_C(0x3eac8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ead1);return;} }
case UINT32_C(0x3eaca): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3eaca),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3eacf),32);s->ip=target;return; }
case UINT32_C(0x3eacf): { /* jmp 0x3ead3 */ tick(s,UINT32_C(0x3eacf),2); s->ip=UINT32_C(0x3ead3);return; }
case UINT32_C(0x3ead1): { /* xor eax, eax */ tick(s,UINT32_C(0x3ead1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ead3): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ead3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ead5): { /* mov eax, dword ptr [0x6c3b0] */ tick(s,UINT32_C(0x3ead5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3b0))),32)); }
case UINT32_C(0x3eada): { /* add eax, 0xa */ tick(s,UINT32_C(0x3eada),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eadd): { /* mov word ptr [eax - 2], 0 */ tick(s,UINT32_C(0x3eadd),6); wr(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x3eae3): { /* mov word ptr [eax - 4], bx */ tick(s,UINT32_C(0x3eae3),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3eae7): { /* jmp 0x3ea91 */ tick(s,UINT32_C(0x3eae7),2); s->ip=UINT32_C(0x3ea91);return; }
case UINT32_C(0x3eae9): { /* pop ebp */ tick(s,UINT32_C(0x3eae9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eaea): { /* pop esi */ tick(s,UINT32_C(0x3eaea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3eaeb): { /* pop edx */ tick(s,UINT32_C(0x3eaeb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eaec): { /* pop ecx */ tick(s,UINT32_C(0x3eaec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3eaed): { /* pop ebx */ tick(s,UINT32_C(0x3eaed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eaee): { /* ret  */ tick(s,UINT32_C(0x3eaee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eaf0): { /* push ebx */ tick(s,UINT32_C(0x3eaf0),1); push(s,s->r[3],32); }
case UINT32_C(0x3eaf1): { /* push edx */ tick(s,UINT32_C(0x3eaf1),1); push(s,s->r[2],32); }
case UINT32_C(0x3eaf2): { /* push ebp */ tick(s,UINT32_C(0x3eaf2),1); push(s,s->r[5],32); }
case UINT32_C(0x3eaf3): { /* mov ebp, esp */ tick(s,UINT32_C(0x3eaf3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3eaf5): { /* call 0x3e158 */ tick(s,UINT32_C(0x3eaf5),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3eafa),32);s->ip=target;return; }
case UINT32_C(0x3eafa): { /* mov edx, eax */ tick(s,UINT32_C(0x3eafa),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3eafc): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3eafc),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3eb01),32);s->ip=target;return; }
case UINT32_C(0x3eb01): { /* mov ebx, eax */ tick(s,UINT32_C(0x3eb01),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3eb03): { /* shl ebx, 4 */ tick(s,UINT32_C(0x3eb03),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3eb06): { /* cmp dl, 0x49 */ tick(s,UINT32_C(0x3eb06),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3eb09): { /* jb 0x3eb1b */ tick(s,UINT32_C(0x3eb09),2); if((s->flags&CF)){s->ip=UINT32_C(0x3eb1b);return;} }
case UINT32_C(0x3eb0b): { /* jbe 0x3eb4d */ tick(s,UINT32_C(0x3eb0b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3eb4d);return;} }
case UINT32_C(0x3eb0d): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x3eb0d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3eb10): { /* jb 0x3eb6d */ tick(s,UINT32_C(0x3eb10),2); if((s->flags&CF)){s->ip=UINT32_C(0x3eb6d);return;} }
case UINT32_C(0x3eb12): { /* jbe 0x3eb5d */ tick(s,UINT32_C(0x3eb12),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3eb5d);return;} }
case UINT32_C(0x3eb14): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x3eb14),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x3eb17): { /* je 0x3eb22 */ tick(s,UINT32_C(0x3eb17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3eb22);return;} }
case UINT32_C(0x3eb19): { /* jmp 0x3eb6d */ tick(s,UINT32_C(0x3eb19),2); s->ip=UINT32_C(0x3eb6d);return; }
case UINT32_C(0x3eb1b): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x3eb1b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x3eb1e): { /* je 0x3eb3d */ tick(s,UINT32_C(0x3eb1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3eb3d);return;} }
case UINT32_C(0x3eb20): { /* jmp 0x3eb6d */ tick(s,UINT32_C(0x3eb20),2); s->ip=UINT32_C(0x3eb6d);return; }
case UINT32_C(0x3eb22): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x3eb22),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3eb29): { /* add edx, eax */ tick(s,UINT32_C(0x3eb29),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3eb2b): { /* mov eax, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x3eb2b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x3eb30): { /* add edx, edx */ tick(s,UINT32_C(0x3eb30),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3eb32): { /* add eax, edx */ tick(s,UINT32_C(0x3eb32),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb34): { /* mov dword ptr [0x6c3b0], eax */ tick(s,UINT32_C(0x3eb34),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3b0))),s->r[0],32); }
case UINT32_C(0x3eb39): { /* pop ebp */ tick(s,UINT32_C(0x3eb39),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eb3a): { /* pop edx */ tick(s,UINT32_C(0x3eb3a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eb3b): { /* pop ebx */ tick(s,UINT32_C(0x3eb3b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eb3c): { /* ret  */ tick(s,UINT32_C(0x3eb3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eb3d): { /* mov eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x3eb3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x3eb42): { /* add eax, ebx */ tick(s,UINT32_C(0x3eb42),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb44): { /* mov dword ptr [0x6c394], eax */ tick(s,UINT32_C(0x3eb44),5); wr(s,(sb(s,3)+(UINT32_C(0x6c394))),s->r[0],32); }
case UINT32_C(0x3eb49): { /* pop ebp */ tick(s,UINT32_C(0x3eb49),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eb4a): { /* pop edx */ tick(s,UINT32_C(0x3eb4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eb4b): { /* pop ebx */ tick(s,UINT32_C(0x3eb4b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eb4c): { /* ret  */ tick(s,UINT32_C(0x3eb4c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eb4d): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x3eb4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x3eb52): { /* add eax, ebx */ tick(s,UINT32_C(0x3eb52),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb54): { /* mov dword ptr [0x6c3ac], eax */ tick(s,UINT32_C(0x3eb54),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3ac))),s->r[0],32); }
case UINT32_C(0x3eb59): { /* pop ebp */ tick(s,UINT32_C(0x3eb59),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eb5a): { /* pop edx */ tick(s,UINT32_C(0x3eb5a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eb5b): { /* pop ebx */ tick(s,UINT32_C(0x3eb5b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eb5c): { /* ret  */ tick(s,UINT32_C(0x3eb5c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eb5d): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x3eb5d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x3eb62): { /* add eax, ebx */ tick(s,UINT32_C(0x3eb62),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb64): { /* mov dword ptr [0x6c38c], eax */ tick(s,UINT32_C(0x3eb64),5); wr(s,(sb(s,3)+(UINT32_C(0x6c38c))),s->r[0],32); }
case UINT32_C(0x3eb69): { /* pop ebp */ tick(s,UINT32_C(0x3eb69),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eb6a): { /* pop edx */ tick(s,UINT32_C(0x3eb6a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eb6b): { /* pop ebx */ tick(s,UINT32_C(0x3eb6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eb6c): { /* ret  */ tick(s,UINT32_C(0x3eb6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eb6d): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3eb6d),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3eb72): { /* mov edx, 0x341 */ tick(s,UINT32_C(0x3eb72),5); s->r[2]=(UINT32_C(0x341)); }
case UINT32_C(0x3eb77): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3eb77),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3eb7c),32);s->ip=target;return; }
case UINT32_C(0x3eb7c): { /* test eax, eax */ tick(s,UINT32_C(0x3eb7c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3eb7e): { /* pop ebp */ tick(s,UINT32_C(0x3eb7e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eb7f): { /* pop edx */ tick(s,UINT32_C(0x3eb7f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eb80): { /* pop ebx */ tick(s,UINT32_C(0x3eb80),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eb81): { /* ret  */ tick(s,UINT32_C(0x3eb81),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eb84): { /* push ebx */ tick(s,UINT32_C(0x3eb84),1); push(s,s->r[3],32); }
case UINT32_C(0x3eb85): { /* push ecx */ tick(s,UINT32_C(0x3eb85),1); push(s,s->r[1],32); }
case UINT32_C(0x3eb86): { /* push edx */ tick(s,UINT32_C(0x3eb86),1); push(s,s->r[2],32); }
case UINT32_C(0x3eb87): { /* push esi */ tick(s,UINT32_C(0x3eb87),1); push(s,s->r[6],32); }
case UINT32_C(0x3eb88): { /* push ebp */ tick(s,UINT32_C(0x3eb88),1); push(s,s->r[5],32); }
case UINT32_C(0x3eb89): { /* mov ebp, esp */ tick(s,UINT32_C(0x3eb89),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3eb8b): { /* sub esp, 0x400 */ tick(s,UINT32_C(0x3eb8b),6); uint32_t a=s->r[4],b=UINT32_C(0x400),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eb91): { /* mov edx, 0xffffffec */ tick(s,UINT32_C(0x3eb91),5); s->r[2]=(UINT32_C(0xffffffec)); }
case UINT32_C(0x3eb96): { /* mov ebx, 2 */ tick(s,UINT32_C(0x3eb96),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x3eb9b): { /* mov eax, dword ptr [0x6c398] */ tick(s,UINT32_C(0x3eb9b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c398))),32)); }
case UINT32_C(0x3eba0): { /* call 0x55062 */ tick(s,UINT32_C(0x3eba0),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x3eba5),32);s->ip=target;return; }
case UINT32_C(0x3eba5): { /* lea edx, [ebp - 0x400] */ tick(s,UINT32_C(0x3eba5),6); s->r[2]=((UINT32_C(0xfffffc00) + s->r[5])); }
case UINT32_C(0x3ebab): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x3ebab),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x3ebb0): { /* mov eax, dword ptr [0x6c398] */ tick(s,UINT32_C(0x3ebb0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c398))),32)); }
case UINT32_C(0x3ebb5): { /* lea ecx, [ebp - 0x400] */ tick(s,UINT32_C(0x3ebb5),6); s->r[1]=((UINT32_C(0xfffffc00) + s->r[5])); }
case UINT32_C(0x3ebbb): { /* call 0x550a4 */ tick(s,UINT32_C(0x3ebbb),5); uint32_t target=UINT32_C(0x550a4);push(s,UINT32_C(0x3ebc0),32);s->ip=target;return; }
case UINT32_C(0x3ebc0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3ebc0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3ebc2): { /* cmp byte ptr [ecx], 0x73 */ tick(s,UINT32_C(0x3ebc2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ebc5): { /* jne 0x3ec5b */ tick(s,UINT32_C(0x3ebc5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ec5b);return;} }
case UINT32_C(0x3ebcb): { /* mov esi, dword ptr [ecx - 1] */ tick(s,UINT32_C(0x3ebcb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[1])),32)); }
case UINT32_C(0x3ebce): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3ebce),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3ebd0): { /* inc ecx */ tick(s,UINT32_C(0x3ebd0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3ebd1): { /* sar esi, 0x18 */ tick(s,UINT32_C(0x3ebd1),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x18),32);s->r[6]=(v); }
case UINT32_C(0x3ebd4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3ebd4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3ebd7): { /* and esi, 0xff */ tick(s,UINT32_C(0x3ebd7),6); uint32_t a=s->r[6],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ebdd): { /* shl eax, 8 */ tick(s,UINT32_C(0x3ebdd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x3ebe0): { /* mov dl, byte ptr [ecx] */ tick(s,UINT32_C(0x3ebe0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ebe2): { /* add eax, esi */ tick(s,UINT32_C(0x3ebe2),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ebe4): { /* add ecx, 3 */ tick(s,UINT32_C(0x3ebe4),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ebe7): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3ebe7),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ebec): { /* cmp dl, 0x4d */ tick(s,UINT32_C(0x3ebec),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ebef): { /* jb 0x3ec08 */ tick(s,UINT32_C(0x3ebef),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ec08);return;} }
case UINT32_C(0x3ebf1): { /* jbe 0x3ec16 */ tick(s,UINT32_C(0x3ebf1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec16);return;} }
case UINT32_C(0x3ebf3): { /* cmp dl, 0x53 */ tick(s,UINT32_C(0x3ebf3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ebf6): { /* jb 0x3ec01 */ tick(s,UINT32_C(0x3ebf6),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ec01);return;} }
case UINT32_C(0x3ebf8): { /* jbe 0x3ec1d */ tick(s,UINT32_C(0x3ebf8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec1d);return;} }
case UINT32_C(0x3ebfa): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x3ebfa),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ebfd): { /* je 0x3ec24 */ tick(s,UINT32_C(0x3ebfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ec24);return;} }
case UINT32_C(0x3ebff): { /* jmp 0x3ec40 */ tick(s,UINT32_C(0x3ebff),2); s->ip=UINT32_C(0x3ec40);return; }
case UINT32_C(0x3ec01): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x3ec01),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec04): { /* je 0x3ec39 */ tick(s,UINT32_C(0x3ec04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ec39);return;} }
case UINT32_C(0x3ec06): { /* jmp 0x3ec40 */ tick(s,UINT32_C(0x3ec06),2); s->ip=UINT32_C(0x3ec40);return; }
case UINT32_C(0x3ec08): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x3ec08),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec0b): { /* jb 0x3ec40 */ tick(s,UINT32_C(0x3ec0b),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ec40);return;} }
case UINT32_C(0x3ec0d): { /* jbe 0x3ec2b */ tick(s,UINT32_C(0x3ec0d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec2b);return;} }
case UINT32_C(0x3ec0f): { /* cmp dl, 0x49 */ tick(s,UINT32_C(0x3ec0f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec12): { /* je 0x3ec32 */ tick(s,UINT32_C(0x3ec12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ec32);return;} }
case UINT32_C(0x3ec14): { /* jmp 0x3ec40 */ tick(s,UINT32_C(0x3ec14),2); s->ip=UINT32_C(0x3ec40);return; }
case UINT32_C(0x3ec16): { /* mov dword ptr [0x6aba0], eax */ tick(s,UINT32_C(0x3ec16),5); wr(s,(sb(s,3)+(UINT32_C(0x6aba0))),s->r[0],32); }
case UINT32_C(0x3ec1b): { /* jmp 0x3ec51 */ tick(s,UINT32_C(0x3ec1b),2); s->ip=UINT32_C(0x3ec51);return; }
case UINT32_C(0x3ec1d): { /* mov dword ptr [0x6c3b8], eax */ tick(s,UINT32_C(0x3ec1d),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3b8))),s->r[0],32); }
case UINT32_C(0x3ec22): { /* jmp 0x3ec51 */ tick(s,UINT32_C(0x3ec22),2); s->ip=UINT32_C(0x3ec51);return; }
case UINT32_C(0x3ec24): { /* mov dword ptr [0x6c3c8], eax */ tick(s,UINT32_C(0x3ec24),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3c8))),s->r[0],32); }
case UINT32_C(0x3ec29): { /* jmp 0x3ec51 */ tick(s,UINT32_C(0x3ec29),2); s->ip=UINT32_C(0x3ec51);return; }
case UINT32_C(0x3ec2b): { /* mov dword ptr [0x6c3d8], eax */ tick(s,UINT32_C(0x3ec2b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3d8))),s->r[0],32); }
case UINT32_C(0x3ec30): { /* jmp 0x3ec51 */ tick(s,UINT32_C(0x3ec30),2); s->ip=UINT32_C(0x3ec51);return; }
case UINT32_C(0x3ec32): { /* mov dword ptr [0x6c3d4], eax */ tick(s,UINT32_C(0x3ec32),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3d4))),s->r[0],32); }
case UINT32_C(0x3ec37): { /* jmp 0x3ec51 */ tick(s,UINT32_C(0x3ec37),2); s->ip=UINT32_C(0x3ec51);return; }
case UINT32_C(0x3ec39): { /* mov dword ptr [0x6c3cc], eax */ tick(s,UINT32_C(0x3ec39),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3cc))),s->r[0],32); }
case UINT32_C(0x3ec3e): { /* jmp 0x3ec51 */ tick(s,UINT32_C(0x3ec3e),2); s->ip=UINT32_C(0x3ec51);return; }
case UINT32_C(0x3ec40): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ec40),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ec45): { /* mov edx, 0x368 */ tick(s,UINT32_C(0x3ec45),5); s->r[2]=(UINT32_C(0x368)); }
case UINT32_C(0x3ec4a): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3ec4a),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ec4f),32);s->ip=target;return; }
case UINT32_C(0x3ec4f): { /* test eax, eax */ tick(s,UINT32_C(0x3ec4f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ec51): { /* inc ebx */ tick(s,UINT32_C(0x3ec51),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3ec52): { /* cmp ebx, 5 */ tick(s,UINT32_C(0x3ec52),3); uint32_t a=s->r[3],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ec55): { /* jl 0x3ebc2 */ tick(s,UINT32_C(0x3ec55),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3ebc2);return;} }
case UINT32_C(0x3ec5b): { /* test ebx, ebx */ tick(s,UINT32_C(0x3ec5b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ec5d): { /* je 0x3ec75 */ tick(s,UINT32_C(0x3ec5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ec75);return;} }
case UINT32_C(0x3ec5f): { /* cmp ebx, 5 */ tick(s,UINT32_C(0x3ec5f),3); uint32_t a=s->r[3],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ec62): { /* je 0x3ec75 */ tick(s,UINT32_C(0x3ec62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ec75);return;} }
case UINT32_C(0x3ec64): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ec64),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ec69): { /* mov edx, 0x36b */ tick(s,UINT32_C(0x3ec69),5); s->r[2]=(UINT32_C(0x36b)); }
case UINT32_C(0x3ec6e): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3ec6e),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ec73),32);s->ip=target;return; }
case UINT32_C(0x3ec73): { /* test eax, eax */ tick(s,UINT32_C(0x3ec73),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ec75): { /* mov edx, dword ptr [0x6aba0] */ tick(s,UINT32_C(0x3ec75),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba0))),32)); }
case UINT32_C(0x3ec7b): { /* test edx, edx */ tick(s,UINT32_C(0x3ec7b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ec7d): { /* je 0x3ed3c */ tick(s,UINT32_C(0x3ec7d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ed3c);return;} }
case UINT32_C(0x3ec83): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x3ec83),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x3ec8a): { /* call 0x17e5c */ tick(s,UINT32_C(0x3ec8a),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3ec8f),32);s->ip=target;return; }
case UINT32_C(0x3ec8f): { /* mov dword ptr [0x6c408], eax */ tick(s,UINT32_C(0x3ec8f),5); wr(s,(sb(s,3)+(UINT32_C(0x6c408))),s->r[0],32); }
case UINT32_C(0x3ec94): { /* mov eax, dword ptr [0x6aba0] */ tick(s,UINT32_C(0x3ec94),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba0))),32)); }
case UINT32_C(0x3ec99): { /* neg eax */ tick(s,UINT32_C(0x3ec99),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x3ec9b): { /* shl eax, 2 */ tick(s,UINT32_C(0x3ec9b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3ec9e): { /* mov ebx, 2 */ tick(s,UINT32_C(0x3ec9e),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x3eca3): { /* lea edx, [eax - 0x14] */ tick(s,UINT32_C(0x3eca3),3); s->r[2]=((UINT32_C(0xffffffec) + s->r[0])); }
case UINT32_C(0x3eca6): { /* mov eax, dword ptr [0x6c398] */ tick(s,UINT32_C(0x3eca6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c398))),32)); }
case UINT32_C(0x3ecab): { /* call 0x55062 */ tick(s,UINT32_C(0x3ecab),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x3ecb0),32);s->ip=target;return; }
case UINT32_C(0x3ecb0): { /* lea edx, [ebp - 0x400] */ tick(s,UINT32_C(0x3ecb0),6); s->r[2]=((UINT32_C(0xfffffc00) + s->r[5])); }
case UINT32_C(0x3ecb6): { /* mov ebx, dword ptr [0x6aba0] */ tick(s,UINT32_C(0x3ecb6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba0))),32)); }
case UINT32_C(0x3ecbc): { /* mov eax, dword ptr [0x6c398] */ tick(s,UINT32_C(0x3ecbc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c398))),32)); }
case UINT32_C(0x3ecc1): { /* shl ebx, 2 */ tick(s,UINT32_C(0x3ecc1),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x3ecc4): { /* lea ecx, [ebp - 0x400] */ tick(s,UINT32_C(0x3ecc4),6); s->r[1]=((UINT32_C(0xfffffc00) + s->r[5])); }
case UINT32_C(0x3ecca): { /* call 0x550a4 */ tick(s,UINT32_C(0x3ecca),5); uint32_t target=UINT32_C(0x550a4);push(s,UINT32_C(0x3eccf),32);s->ip=target;return; }
case UINT32_C(0x3eccf): { /* mov edx, dword ptr [0x6aba0] */ tick(s,UINT32_C(0x3eccf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba0))),32)); }
case UINT32_C(0x3ecd5): { /* jmp 0x3ed21 */ tick(s,UINT32_C(0x3ecd5),2); s->ip=UINT32_C(0x3ed21);return; }
case UINT32_C(0x3ecd7): { /* cmp byte ptr [ecx], 0x73 */ tick(s,UINT32_C(0x3ecd7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ecda): { /* jne 0x3ed26 */ tick(s,UINT32_C(0x3ecda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ed26);return;} }
case UINT32_C(0x3ecdc): { /* mov bh, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x3ecdc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ecdf): { /* inc ecx */ tick(s,UINT32_C(0x3ecdf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3ece0): { /* cmp bh, 0x53 */ tick(s,UINT32_C(0x3ece0),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ece3): { /* jne 0x3ed26 */ tick(s,UINT32_C(0x3ece3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ed26);return;} }
case UINT32_C(0x3ece5): { /* mov ebx, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x3ece5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x3ece8): { /* mov eax, dword ptr [ecx - 1] */ tick(s,UINT32_C(0x3ece8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[1])),32)); }
case UINT32_C(0x3eceb): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x3eceb),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x3ecee): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x3ecee),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x3ecf1): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3ecf1),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3ecf7): { /* shl eax, 8 */ tick(s,UINT32_C(0x3ecf7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x3ecfa): { /* add eax, ebx */ tick(s,UINT32_C(0x3ecfa),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ecfc): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3ecfc),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ed01): { /* add eax, 4 */ tick(s,UINT32_C(0x3ed01),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ed04): { /* call 0x17e5c */ tick(s,UINT32_C(0x3ed04),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3ed09),32);s->ip=target;return; }
case UINT32_C(0x3ed09): { /* mov esi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3ed09),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3ed0f): { /* mov dword ptr [0x6c3b4], eax */ tick(s,UINT32_C(0x3ed0f),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3b4))),s->r[0],32); }
case UINT32_C(0x3ed14): { /* mov dword ptr [esi + edx*4], eax */ tick(s,UINT32_C(0x3ed14),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x3ed17): { /* mov byte ptr [eax], 0x53 */ tick(s,UINT32_C(0x3ed17),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x53),8); }
case UINT32_C(0x3ed1a): { /* add ecx, 3 */ tick(s,UINT32_C(0x3ed1a),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ed1d): { /* mov byte ptr [eax + 1], 0 */ tick(s,UINT32_C(0x3ed1d),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3ed21): { /* dec edx */ tick(s,UINT32_C(0x3ed21),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3ed22): { /* test edx, edx */ tick(s,UINT32_C(0x3ed22),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ed24): { /* jge 0x3ecd7 */ tick(s,UINT32_C(0x3ed24),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3ecd7);return;} }
case UINT32_C(0x3ed26): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3ed26),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3ed2b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3ed2b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3ed2d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ed2d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3ed2f): { /* mov dword ptr [0x6aba0], ebx */ tick(s,UINT32_C(0x3ed2f),6); wr(s,(sb(s,3)+(UINT32_C(0x6aba0))),s->r[3],32); }
case UINT32_C(0x3ed35): { /* mov dword ptr [0x6c3e4], eax */ tick(s,UINT32_C(0x3ed35),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3e4))),s->r[0],32); }
case UINT32_C(0x3ed3a): { /* jmp 0x3ed46 */ tick(s,UINT32_C(0x3ed3a),2); s->ip=UINT32_C(0x3ed46);return; }
case UINT32_C(0x3ed3c): { /* mov dword ptr [0x6c408], 0x6c3e4 */ tick(s,UINT32_C(0x3ed3c),10); wr(s,(sb(s,3)+(UINT32_C(0x6c408))),UINT32_C(0x6c3e4),32); }
case UINT32_C(0x3ed46): { /* mov eax, dword ptr [0x6c398] */ tick(s,UINT32_C(0x3ed46),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c398))),32)); }
case UINT32_C(0x3ed4b): { /* xor edx, edx */ tick(s,UINT32_C(0x3ed4b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ed4d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3ed4d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3ed4f): { /* call 0x55062 */ tick(s,UINT32_C(0x3ed4f),5); uint32_t target=UINT32_C(0x55062);push(s,UINT32_C(0x3ed54),32);s->ip=target;return; }
case UINT32_C(0x3ed54): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ed54),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ed56): { /* pop ebp */ tick(s,UINT32_C(0x3ed56),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ed57): { /* pop esi */ tick(s,UINT32_C(0x3ed57),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ed58): { /* pop edx */ tick(s,UINT32_C(0x3ed58),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ed59): { /* pop ecx */ tick(s,UINT32_C(0x3ed59),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ed5a): { /* pop ebx */ tick(s,UINT32_C(0x3ed5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ed5b): { /* ret  */ tick(s,UINT32_C(0x3ed5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ed5c): { /* push ebx */ tick(s,UINT32_C(0x3ed5c),1); push(s,s->r[3],32); }
case UINT32_C(0x3ed5d): { /* push ebp */ tick(s,UINT32_C(0x3ed5d),1); push(s,s->r[5],32); }
case UINT32_C(0x3ed5e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ed5e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ed60): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3ed60),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3ed63): { /* mov dword ptr [edx + 4], ebx */ tick(s,UINT32_C(0x3ed63),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3ed66): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x3ed66),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3ed69): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x3ed69),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3ed6c): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x3ed6c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3ed6f): { /* pop ebp */ tick(s,UINT32_C(0x3ed6f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ed70): { /* pop ebx */ tick(s,UINT32_C(0x3ed70),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ed71): { /* ret  */ tick(s,UINT32_C(0x3ed71),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ed74): { /* push ebx */ tick(s,UINT32_C(0x3ed74),1); push(s,s->r[3],32); }
case UINT32_C(0x3ed75): { /* push ebp */ tick(s,UINT32_C(0x3ed75),1); push(s,s->r[5],32); }
case UINT32_C(0x3ed76): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ed76),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ed78): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3ed78),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3ed7b): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x3ed7b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3ed7e): { /* mov dword ptr [edx + 8], ebx */ tick(s,UINT32_C(0x3ed7e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3ed81): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x3ed81),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3ed84): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x3ed84),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3ed87): { /* pop ebp */ tick(s,UINT32_C(0x3ed87),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ed88): { /* pop ebx */ tick(s,UINT32_C(0x3ed88),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ed89): { /* ret  */ tick(s,UINT32_C(0x3ed89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ed8c): { /* push edx */ tick(s,UINT32_C(0x3ed8c),1); push(s,s->r[2],32); }
case UINT32_C(0x3ed8d): { /* push ebp */ tick(s,UINT32_C(0x3ed8d),1); push(s,s->r[5],32); }
case UINT32_C(0x3ed8e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ed8e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ed90): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3ed90),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3ed93): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3ed93),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3ed96): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x3ed96),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3ed99): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x3ed99),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3ed9c): { /* pop ebp */ tick(s,UINT32_C(0x3ed9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ed9d): { /* pop edx */ tick(s,UINT32_C(0x3ed9d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ed9e): { /* ret  */ tick(s,UINT32_C(0x3ed9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eda0): { /* push ebx */ tick(s,UINT32_C(0x3eda0),1); push(s,s->r[3],32); }
case UINT32_C(0x3eda1): { /* push ecx */ tick(s,UINT32_C(0x3eda1),1); push(s,s->r[1],32); }
case UINT32_C(0x3eda2): { /* push edx */ tick(s,UINT32_C(0x3eda2),1); push(s,s->r[2],32); }
case UINT32_C(0x3eda3): { /* push esi */ tick(s,UINT32_C(0x3eda3),1); push(s,s->r[6],32); }
case UINT32_C(0x3eda4): { /* push edi */ tick(s,UINT32_C(0x3eda4),1); push(s,s->r[7],32); }
case UINT32_C(0x3eda5): { /* push ebp */ tick(s,UINT32_C(0x3eda5),1); push(s,s->r[5],32); }
case UINT32_C(0x3eda6): { /* mov ebp, esp */ tick(s,UINT32_C(0x3eda6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3eda8): { /* sub esp, 4 */ tick(s,UINT32_C(0x3eda8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3edab): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3edab),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3edae): { /* mov edx, dword ptr [0x6c37c] */ tick(s,UINT32_C(0x3edae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c37c))),32)); }
case UINT32_C(0x3edb4): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3edb4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3edb6): { /* cmp edx, 0x6c374 */ tick(s,UINT32_C(0x3edb6),6); uint32_t a=s->r[2],b=UINT32_C(0x6c374),v=alu(s,2,a,b,32); }
case UINT32_C(0x3edbc): { /* je 0x3eeae */ tick(s,UINT32_C(0x3edbc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3eeae);return;} }
case UINT32_C(0x3edc2): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x3edc2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3edc5): { /* jne 0x3edd8 */ tick(s,UINT32_C(0x3edc5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3edd8);return;} }
case UINT32_C(0x3edc7): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3edc7),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3edcc): { /* mov edx, 0x3e0 */ tick(s,UINT32_C(0x3edcc),5); s->r[2]=(UINT32_C(0x3e0)); }
case UINT32_C(0x3edd1): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3edd1),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3edd6),32);s->ip=target;return; }
case UINT32_C(0x3edd6): { /* test eax, eax */ tick(s,UINT32_C(0x3edd6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3edd8): { /* mov eax, dword ptr [0x6c37c] */ tick(s,UINT32_C(0x3edd8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c37c))),32)); }
case UINT32_C(0x3eddd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eddd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3eddf): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x3eddf),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3ede1): { /* cmp esi, 0xce */ tick(s,UINT32_C(0x3ede1),6); uint32_t a=s->r[6],b=UINT32_C(0xce),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ede7): { /* je 0x3ee02 */ tick(s,UINT32_C(0x3ede7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ee02);return;} }
case UINT32_C(0x3ede9): { /* cmp esi, 0xcc */ tick(s,UINT32_C(0x3ede9),6); uint32_t a=s->r[6],b=UINT32_C(0xcc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3edef): { /* je 0x3ee02 */ tick(s,UINT32_C(0x3edef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ee02);return;} }
case UINT32_C(0x3edf1): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3edf1),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3edf6): { /* mov edx, 0x3e2 */ tick(s,UINT32_C(0x3edf6),5); s->r[2]=(UINT32_C(0x3e2)); }
case UINT32_C(0x3edfb): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3edfb),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ee00),32);s->ip=target;return; }
case UINT32_C(0x3ee00): { /* test eax, eax */ tick(s,UINT32_C(0x3ee00),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ee02): { /* mov eax, dword ptr [0x6c378] */ tick(s,UINT32_C(0x3ee02),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c378))),32)); }
case UINT32_C(0x3ee07): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x3ee07),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ee0a): { /* jne 0x3ee1d */ tick(s,UINT32_C(0x3ee0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ee1d);return;} }
case UINT32_C(0x3ee0c): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ee0c),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ee11): { /* mov edx, 0x3e3 */ tick(s,UINT32_C(0x3ee11),5); s->r[2]=(UINT32_C(0x3e3)); }
case UINT32_C(0x3ee16): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3ee16),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ee1b),32);s->ip=target;return; }
case UINT32_C(0x3ee1b): { /* test eax, eax */ tick(s,UINT32_C(0x3ee1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ee1d): { /* mov eax, dword ptr [0x6c378] */ tick(s,UINT32_C(0x3ee1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c378))),32)); }
case UINT32_C(0x3ee22): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee22),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3ee24): { /* cmp dword ptr [eax], 0xd6 */ tick(s,UINT32_C(0x3ee24),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ee2a): { /* je 0x3ee3d */ tick(s,UINT32_C(0x3ee2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ee3d);return;} }
case UINT32_C(0x3ee2c): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ee2c),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ee31): { /* mov edx, 0x3e4 */ tick(s,UINT32_C(0x3ee31),5); s->r[2]=(UINT32_C(0x3e4)); }
case UINT32_C(0x3ee36): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3ee36),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ee3b),32);s->ip=target;return; }
case UINT32_C(0x3ee3b): { /* test eax, eax */ tick(s,UINT32_C(0x3ee3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ee3d): { /* mov ebx, dword ptr [0x6c37c] */ tick(s,UINT32_C(0x3ee3d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c37c))),32)); }
case UINT32_C(0x3ee43): { /* jmp 0x3eea6 */ tick(s,UINT32_C(0x3ee43),2); s->ip=UINT32_C(0x3eea6);return; }
case UINT32_C(0x3ee45): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x3ee45),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3ee47): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3ee47),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3ee4a): { /* test esi, esi */ tick(s,UINT32_C(0x3ee4a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ee4c): { /* jne 0x3ee5f */ tick(s,UINT32_C(0x3ee4c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ee5f);return;} }
case UINT32_C(0x3ee4e): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ee4e),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ee53): { /* mov edx, 0x3e9 */ tick(s,UINT32_C(0x3ee53),5); s->r[2]=(UINT32_C(0x3e9)); }
case UINT32_C(0x3ee58): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3ee58),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3ee5d),32);s->ip=target;return; }
case UINT32_C(0x3ee5d): { /* test eax, eax */ tick(s,UINT32_C(0x3ee5d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ee5f): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x3ee5f),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3ee61): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x3ee61),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3ee63): { /* cmp esi, 0xce */ tick(s,UINT32_C(0x3ee63),6); uint32_t a=s->r[6],b=UINT32_C(0xce),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ee69): { /* je 0x3ee73 */ tick(s,UINT32_C(0x3ee69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ee73);return;} }
case UINT32_C(0x3ee6b): { /* cmp esi, 0xcc */ tick(s,UINT32_C(0x3ee6b),6); uint32_t a=s->r[6],b=UINT32_C(0xcc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ee71): { /* jne 0x3ee74 */ tick(s,UINT32_C(0x3ee71),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ee74);return;} }
case UINT32_C(0x3ee73): { /* inc ecx */ tick(s,UINT32_C(0x3ee73),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3ee74): { /* mov eax, ebx */ tick(s,UINT32_C(0x3ee74),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ee76): { /* call 0x3ed8c */ tick(s,UINT32_C(0x3ee76),5); uint32_t target=UINT32_C(0x3ed8c);push(s,UINT32_C(0x3ee7b),32);s->ip=target;return; }
case UINT32_C(0x3ee7b): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x3ee7b),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ee7e): { /* jle 0x3ee8e */ tick(s,UINT32_C(0x3ee7e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3ee8e);return;} }
case UINT32_C(0x3ee80): { /* mov eax, 0x6c374 */ tick(s,UINT32_C(0x3ee80),5); s->r[0]=(UINT32_C(0x6c374)); }
case UINT32_C(0x3ee85): { /* mov edx, ebx */ tick(s,UINT32_C(0x3ee85),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3ee87): { /* call 0x3ed5c */ tick(s,UINT32_C(0x3ee87),5); uint32_t target=UINT32_C(0x3ed5c);push(s,UINT32_C(0x3ee8c),32);s->ip=target;return; }
case UINT32_C(0x3ee8c): { /* jmp 0x3ee9b */ tick(s,UINT32_C(0x3ee8c),2); s->ip=UINT32_C(0x3ee9b);return; }
case UINT32_C(0x3ee8e): { /* cmp esi, 0xd6 */ tick(s,UINT32_C(0x3ee8e),6); uint32_t a=s->r[6],b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ee94): { /* je 0x3ee9b */ tick(s,UINT32_C(0x3ee94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ee9b);return;} }
case UINT32_C(0x3ee96): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3ee96),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3ee98): { /* call dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3ee98),3); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32);push(s,UINT32_C(0x3ee9b),32);s->ip=target;return; }
case UINT32_C(0x3ee9b): { /* cmp esi, 0xd6 */ tick(s,UINT32_C(0x3ee9b),6); uint32_t a=s->r[6],b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3eea1): { /* jne 0x3eea4 */ tick(s,UINT32_C(0x3eea1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3eea4);return;} }
case UINT32_C(0x3eea3): { /* dec ecx */ tick(s,UINT32_C(0x3eea3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3eea4): { /* mov ebx, edi */ tick(s,UINT32_C(0x3eea4),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x3eea6): { /* cmp ebx, 0x6c374 */ tick(s,UINT32_C(0x3eea6),6); uint32_t a=s->r[3],b=UINT32_C(0x6c374),v=alu(s,2,a,b,32); }
case UINT32_C(0x3eeac): { /* jne 0x3ee45 */ tick(s,UINT32_C(0x3eeac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ee45);return;} }
case UINT32_C(0x3eeae): { /* mov esp, ebp */ tick(s,UINT32_C(0x3eeae),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3eeb0): { /* pop ebp */ tick(s,UINT32_C(0x3eeb0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3eeb1): { /* pop edi */ tick(s,UINT32_C(0x3eeb1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3eeb2): { /* pop esi */ tick(s,UINT32_C(0x3eeb2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3eeb3): { /* pop edx */ tick(s,UINT32_C(0x3eeb3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3eeb4): { /* pop ecx */ tick(s,UINT32_C(0x3eeb4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3eeb5): { /* pop ebx */ tick(s,UINT32_C(0x3eeb5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eeb6): { /* ret  */ tick(s,UINT32_C(0x3eeb6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eeb8): { /* push ebx */ tick(s,UINT32_C(0x3eeb8),1); push(s,s->r[3],32); }
case UINT32_C(0x3eeb9): { /* push ecx */ tick(s,UINT32_C(0x3eeb9),1); push(s,s->r[1],32); }
case UINT32_C(0x3eeba): { /* push edx */ tick(s,UINT32_C(0x3eeba),1); push(s,s->r[2],32); }
case UINT32_C(0x3eebb): { /* push esi */ tick(s,UINT32_C(0x3eebb),1); push(s,s->r[6],32); }
case UINT32_C(0x3eebc): { /* push edi */ tick(s,UINT32_C(0x3eebc),1); push(s,s->r[7],32); }
case UINT32_C(0x3eebd): { /* push ebp */ tick(s,UINT32_C(0x3eebd),1); push(s,s->r[5],32); }
case UINT32_C(0x3eebe): { /* mov ebp, esp */ tick(s,UINT32_C(0x3eebe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3eec0): { /* mov edx, eax */ tick(s,UINT32_C(0x3eec0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3eec2): { /* mov eax, 0x18 */ tick(s,UINT32_C(0x3eec2),5); s->r[0]=(UINT32_C(0x18)); }
case UINT32_C(0x3eec7): { /* mov ecx, 0x18 */ tick(s,UINT32_C(0x3eec7),5); s->r[1]=(UINT32_C(0x18)); }
case UINT32_C(0x3eecc): { /* call 0x17f98 */ tick(s,UINT32_C(0x3eecc),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3eed1),32);s->ip=target;return; }
case UINT32_C(0x3eed1): { /* mov esi, edx */ tick(s,UINT32_C(0x3eed1),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3eed3): { /* mov edi, eax */ tick(s,UINT32_C(0x3eed3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3eed5): { /* mov ebx, eax */ tick(s,UINT32_C(0x3eed5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3eed7): { /* push edi */ tick(s,UINT32_C(0x3eed7),1); push(s,s->r[7],32); }
case UINT32_C(0x3eed8): { /* mov eax, ecx */ tick(s,UINT32_C(0x3eed8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3eeda): { /* shr ecx, 2 */ tick(s,UINT32_C(0x3eeda),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x3eedd): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3eedd),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x3eedf): { /* mov cl, al */ tick(s,UINT32_C(0x3eedf),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3eee1): { /* and cl, 3 */ tick(s,UINT32_C(0x3eee1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3eee4): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3eee4),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x3eee6): { /* pop edi */ tick(s,UINT32_C(0x3eee6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3eee7): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x3eee7),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x3eee9): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x3eee9),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3eeec): { /* je 0x3eefe */ tick(s,UINT32_C(0x3eeec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3eefe);return;} }
case UINT32_C(0x3eeee): { /* cmp ecx, 0xcd */ tick(s,UINT32_C(0x3eeee),6); uint32_t a=s->r[1],b=UINT32_C(0xcd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3eef4): { /* je 0x3eefe */ tick(s,UINT32_C(0x3eef4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3eefe);return;} }
case UINT32_C(0x3eef6): { /* cmp ecx, 0xd2 */ tick(s,UINT32_C(0x3eef6),6); uint32_t a=s->r[1],b=UINT32_C(0xd2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3eefc): { /* jne 0x3ef21 */ tick(s,UINT32_C(0x3eefc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ef21);return;} }
case UINT32_C(0x3eefe): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3eefe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3ef01): { /* call 0x17f98 */ tick(s,UINT32_C(0x3ef01),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3ef06),32);s->ip=target;return; }
case UINT32_C(0x3ef06): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3ef06),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3ef09): { /* mov edi, eax */ tick(s,UINT32_C(0x3ef09),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3ef0b): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3ef0b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3ef0e): { /* mov esi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x3ef0e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x3ef11): { /* push edi */ tick(s,UINT32_C(0x3ef11),1); push(s,s->r[7],32); }
case UINT32_C(0x3ef12): { /* mov eax, ecx */ tick(s,UINT32_C(0x3ef12),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3ef14): { /* shr ecx, 2 */ tick(s,UINT32_C(0x3ef14),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x3ef17): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3ef17),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x3ef19): { /* mov cl, al */ tick(s,UINT32_C(0x3ef19),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ef1b): { /* and cl, 3 */ tick(s,UINT32_C(0x3ef1b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ef1e): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3ef1e),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x3ef20): { /* pop edi */ tick(s,UINT32_C(0x3ef20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ef21): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x3ef21),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x3ef23): { /* cmp eax, 0xf0 */ tick(s,UINT32_C(0x3ef23),5); uint32_t a=s->r[0],b=UINT32_C(0xf0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ef28): { /* je 0x3ef31 */ tick(s,UINT32_C(0x3ef28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ef31);return;} }
case UINT32_C(0x3ef2a): { /* cmp eax, 0xf2 */ tick(s,UINT32_C(0x3ef2a),5); uint32_t a=s->r[0],b=UINT32_C(0xf2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ef2f): { /* jne 0x3ef6c */ tick(s,UINT32_C(0x3ef2f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ef6c);return;} }
case UINT32_C(0x3ef31): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3ef31),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3ef34): { /* sub ecx, ecx */ tick(s,UINT32_C(0x3ef34),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ef36): { /* dec ecx */ tick(s,UINT32_C(0x3ef36),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3ef37): { /* xor eax, eax */ tick(s,UINT32_C(0x3ef37),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef39): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3ef39),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3ef3b): { /* not ecx */ tick(s,UINT32_C(0x3ef3b),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3ef3d): { /* dec ecx */ tick(s,UINT32_C(0x3ef3d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3ef3e): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x3ef3e),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x3ef41): { /* call 0x17f98 */ tick(s,UINT32_C(0x3ef41),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3ef46),32);s->ip=target;return; }
case UINT32_C(0x3ef46): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x3ef46),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3ef49): { /* mov edi, eax */ tick(s,UINT32_C(0x3ef49),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3ef4b): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3ef4b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3ef4e): { /* push edi */ tick(s,UINT32_C(0x3ef4e),1); push(s,s->r[7],32); }
case UINT32_C(0x3ef4f): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3ef4f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ef51): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3ef51),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ef53): { /* cmp al, 0 */ tick(s,UINT32_C(0x3ef53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ef55): { /* je 0x3ef6b */ tick(s,UINT32_C(0x3ef55),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ef6b);return;} }
case UINT32_C(0x3ef5b): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3ef5b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ef5e): { /* add esi, 2 */ tick(s,UINT32_C(0x3ef5e),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ef61): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3ef61),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ef64): { /* add edi, 2 */ tick(s,UINT32_C(0x3ef64),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3ef67): { /* cmp al, 0 */ tick(s,UINT32_C(0x3ef67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ef69): { /* jne 0x3ef4f */ tick(s,UINT32_C(0x3ef69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ef4f);return;} }
case UINT32_C(0x3ef6b): { /* pop edi */ tick(s,UINT32_C(0x3ef6b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ef6c): { /* mov eax, 0xc */ tick(s,UINT32_C(0x3ef6c),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x3ef71): { /* call 0x17f98 */ tick(s,UINT32_C(0x3ef71),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3ef76),32);s->ip=target;return; }
case UINT32_C(0x3ef76): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3ef76),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3ef78): { /* pop ebp */ tick(s,UINT32_C(0x3ef78),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ef79): { /* pop edi */ tick(s,UINT32_C(0x3ef79),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ef7a): { /* pop esi */ tick(s,UINT32_C(0x3ef7a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ef7b): { /* pop edx */ tick(s,UINT32_C(0x3ef7b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ef7c): { /* pop ecx */ tick(s,UINT32_C(0x3ef7c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ef7d): { /* pop ebx */ tick(s,UINT32_C(0x3ef7d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ef7e): { /* ret  */ tick(s,UINT32_C(0x3ef7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ef80): { /* push ebx */ tick(s,UINT32_C(0x3ef80),1); push(s,s->r[3],32); }
case UINT32_C(0x3ef81): { /* push ecx */ tick(s,UINT32_C(0x3ef81),1); push(s,s->r[1],32); }
case UINT32_C(0x3ef82): { /* push edx */ tick(s,UINT32_C(0x3ef82),1); push(s,s->r[2],32); }
case UINT32_C(0x3ef83): { /* push ebp */ tick(s,UINT32_C(0x3ef83),1); push(s,s->r[5],32); }
case UINT32_C(0x3ef84): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ef84),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ef86): { /* sub esp, 4 */ tick(s,UINT32_C(0x3ef86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ef89): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3ef89),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3ef8c): { /* mov eax, dword ptr [0x6c388] */ tick(s,UINT32_C(0x3ef8c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c388))),32)); }
case UINT32_C(0x3ef91): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x3ef91),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ef94): { /* jne 0x3efa7 */ tick(s,UINT32_C(0x3ef94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3efa7);return;} }
case UINT32_C(0x3ef96): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3ef96),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3ef9b): { /* mov edx, 0x433 */ tick(s,UINT32_C(0x3ef9b),5); s->r[2]=(UINT32_C(0x433)); }
case UINT32_C(0x3efa0): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3efa0),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3efa5),32);s->ip=target;return; }
case UINT32_C(0x3efa5): { /* test eax, eax */ tick(s,UINT32_C(0x3efa5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3efa7): { /* mov eax, dword ptr [0x6c388] */ tick(s,UINT32_C(0x3efa7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c388))),32)); }
case UINT32_C(0x3efac): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3efac),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3efae): { /* cmp dword ptr [eax], 0xae */ tick(s,UINT32_C(0x3efae),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xae),v=alu(s,2,a,b,32); }
case UINT32_C(0x3efb4): { /* je 0x3efc7 */ tick(s,UINT32_C(0x3efb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3efc7);return;} }
case UINT32_C(0x3efb6): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3efb6),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3efbb): { /* mov edx, 0x434 */ tick(s,UINT32_C(0x3efbb),5); s->r[2]=(UINT32_C(0x434)); }
case UINT32_C(0x3efc0): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3efc0),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3efc5),32);s->ip=target;return; }
case UINT32_C(0x3efc5): { /* test eax, eax */ tick(s,UINT32_C(0x3efc5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3efc7): { /* mov eax, dword ptr [0x6c384] */ tick(s,UINT32_C(0x3efc7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c384))),32)); }
case UINT32_C(0x3efcc): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x3efcc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3efcf): { /* jne 0x3efe2 */ tick(s,UINT32_C(0x3efcf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3efe2);return;} }
case UINT32_C(0x3efd1): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3efd1),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3efd6): { /* mov edx, 0x435 */ tick(s,UINT32_C(0x3efd6),5); s->r[2]=(UINT32_C(0x435)); }
case UINT32_C(0x3efdb): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3efdb),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3efe0),32);s->ip=target;return; }
case UINT32_C(0x3efe0): { /* test eax, eax */ tick(s,UINT32_C(0x3efe0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3efe2): { /* mov eax, dword ptr [0x6c384] */ tick(s,UINT32_C(0x3efe2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c384))),32)); }
case UINT32_C(0x3efe7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3efe7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3efe9): { /* cmp dword ptr [eax], 0xaf */ tick(s,UINT32_C(0x3efe9),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xaf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3efef): { /* je 0x3f002 */ tick(s,UINT32_C(0x3efef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f002);return;} }
case UINT32_C(0x3eff1): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3eff1),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3eff6): { /* mov edx, 0x436 */ tick(s,UINT32_C(0x3eff6),5); s->r[2]=(UINT32_C(0x436)); }
case UINT32_C(0x3effb): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3effb),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f000),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
