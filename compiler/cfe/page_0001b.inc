static void page_1b(CPU *s) { switch(s->ip) {
case UINT32_C(0x1b001): { /* call 0x2008c */ tick(s,UINT32_C(0x1b001),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x1b006),32);s->ip=target;return; }
case UINT32_C(0x1b006): { /* add esp, 4 */ tick(s,UINT32_C(0x1b006),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b009): { /* mov al, byte ptr [0x6ed5b] */ tick(s,UINT32_C(0x1b009),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed5b))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b00e): { /* ret  */ tick(s,UINT32_C(0x1b00e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b010): { /* inc word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1b010),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),v,16); }
case UINT32_C(0x1b017): { /* cmp word ptr [0x6ed5c], 0x4b */ tick(s,UINT32_C(0x1b017),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),b=UINT32_C(0x4b),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b01f): { /* jle 0x1b02e */ tick(s,UINT32_C(0x1b01f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b02e);return;} }
case UINT32_C(0x1b021): { /* push 0x60aec */ tick(s,UINT32_C(0x1b021),5); push(s,UINT32_C(0x60aec),32); }
case UINT32_C(0x1b026): { /* call 0x1b4a4 */ tick(s,UINT32_C(0x1b026),5); uint32_t target=UINT32_C(0x1b4a4);push(s,UINT32_C(0x1b02b),32);s->ip=target;return; }
case UINT32_C(0x1b02b): { /* add esp, 4 */ tick(s,UINT32_C(0x1b02b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b02e): { /* movsx eax, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1b02e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1b035): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x1b035),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1b03c): { /* mov edx, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1b03c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1b042): { /* add eax, edx */ tick(s,UINT32_C(0x1b042),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b044): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1b044),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1b048): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1b048),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b04b): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1b04b),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1b04f): { /* mov word ptr [eax + 2], dx */ tick(s,UINT32_C(0x1b04f),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b053): { /* ret  */ tick(s,UINT32_C(0x1b053),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b054): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1b054),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1b058): { /* sub word ptr [0x6ed5c], ax */ tick(s,UINT32_C(0x1b058),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),v,16); }
case UINT32_C(0x1b05f): { /* nop  */ tick(s,UINT32_C(0x1b05f),1);  }
case UINT32_C(0x1b060): { /* movsx eax, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1b060),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1b067): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x1b067),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1b06e): { /* mov eax, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1b06e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1b073): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1b073),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b077): { /* ret  */ tick(s,UINT32_C(0x1b077),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b078): { /* mov dword ptr [0x6ed6c], 0 */ tick(s,UINT32_C(0x1b078),10); wr(s,(sb(s,3)+(UINT32_C(0x6ed6c))),UINT32_C(0x0),32); }
case UINT32_C(0x1b082): { /* mov dword ptr [0x6ed70], 0 */ tick(s,UINT32_C(0x1b082),10); wr(s,(sb(s,3)+(UINT32_C(0x6ed70))),UINT32_C(0x0),32); }
case UINT32_C(0x1b08c): { /* ret  */ tick(s,UINT32_C(0x1b08c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b090): { /* inc dword ptr [0x6ed70] */ tick(s,UINT32_C(0x1b090),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ed70))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ed70))),v,32); }
case UINT32_C(0x1b096): { /* cmp dword ptr [0x6ed70], 0x64 */ tick(s,UINT32_C(0x1b096),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed70))),32),b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b09d): { /* jle 0x1b0ac */ tick(s,UINT32_C(0x1b09d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b0ac);return;} }
case UINT32_C(0x1b09f): { /* push 0x60afc */ tick(s,UINT32_C(0x1b09f),5); push(s,UINT32_C(0x60afc),32); }
case UINT32_C(0x1b0a4): { /* call 0x1b4a4 */ tick(s,UINT32_C(0x1b0a4),5); uint32_t target=UINT32_C(0x1b4a4);push(s,UINT32_C(0x1b0a9),32);s->ip=target;return; }
case UINT32_C(0x1b0a9): { /* add esp, 4 */ tick(s,UINT32_C(0x1b0a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b0ac): { /* mov edx, dword ptr [0x6ed70] */ tick(s,UINT32_C(0x1b0ac),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed70))),32)); }
case UINT32_C(0x1b0b2): { /* lea edx, [edx*4] */ tick(s,UINT32_C(0x1b0b2),7); s->r[2]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x1b0b9): { /* mov eax, dword ptr [0x6ed68] */ tick(s,UINT32_C(0x1b0b9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed68))),32)); }
case UINT32_C(0x1b0be): { /* add eax, edx */ tick(s,UINT32_C(0x1b0be),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b0c0): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1b0c0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1b0c4): { /* mov word ptr [eax + 2], dx */ tick(s,UINT32_C(0x1b0c4),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b0c8): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1b0c8),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1b0cc): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1b0cc),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b0cf): { /* ret  */ tick(s,UINT32_C(0x1b0cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b0d0): { /* inc dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x1b0d0),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ed6c))),v,32); }
case UINT32_C(0x1b0d6): { /* cmp dword ptr [0x6ed6c], 0xe */ tick(s,UINT32_C(0x1b0d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),b=UINT32_C(0xe),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b0dd): { /* jle 0x1b0ec */ tick(s,UINT32_C(0x1b0dd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b0ec);return;} }
case UINT32_C(0x1b0df): { /* push 0x60b0c */ tick(s,UINT32_C(0x1b0df),5); push(s,UINT32_C(0x60b0c),32); }
case UINT32_C(0x1b0e4): { /* call 0x1b4a4 */ tick(s,UINT32_C(0x1b0e4),5); uint32_t target=UINT32_C(0x1b4a4);push(s,UINT32_C(0x1b0e9),32);s->ip=target;return; }
case UINT32_C(0x1b0e9): { /* add esp, 4 */ tick(s,UINT32_C(0x1b0e9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b0ec): { /* ret  */ tick(s,UINT32_C(0x1b0ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b0f0): { /* push ebx */ tick(s,UINT32_C(0x1b0f0),1); push(s,s->r[3],32); }
case UINT32_C(0x1b0f1): { /* push esi */ tick(s,UINT32_C(0x1b0f1),1); push(s,s->r[6],32); }
case UINT32_C(0x1b0f2): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1b0f2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1b0f6): { /* call 0x1b0d0 */ tick(s,UINT32_C(0x1b0f6),5); uint32_t target=UINT32_C(0x1b0d0);push(s,UINT32_C(0x1b0fb),32);s->ip=target;return; }
case UINT32_C(0x1b0fb): { /* imul eax, dword ptr [0x6ed6c], 6 */ tick(s,UINT32_C(0x1b0fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1b102): { /* add eax, 0x6ed74 */ tick(s,UINT32_C(0x1b102),5); uint32_t a=s->r[0],b=UINT32_C(0x6ed74),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b107): { /* mov dl, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x1b107),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b10a): { /* mov byte ptr [eax + 5], dl */ tick(s,UINT32_C(0x1b10a),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b10d): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x1b10d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b110): { /* mov word ptr [eax + 2], dx */ tick(s,UINT32_C(0x1b110),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b114): { /* mov dl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x1b114),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b117): { /* mov byte ptr [eax + 4], dl */ tick(s,UINT32_C(0x1b117),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b11a): { /* mov dx, word ptr [0x6ed70] */ tick(s,UINT32_C(0x1b11a),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed70))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b121): { /* inc edx */ tick(s,UINT32_C(0x1b121),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1b122): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1b122),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b125): { /* mov esi, 1 */ tick(s,UINT32_C(0x1b125),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x1b12a): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x1b12a),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x1b12d): { /* cmp esi, eax */ tick(s,UINT32_C(0x1b12d),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b12f): { /* jle 0x1b134 */ tick(s,UINT32_C(0x1b12f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b134);return;} }
case UINT32_C(0x1b131): { /* pop esi */ tick(s,UINT32_C(0x1b131),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b132): { /* pop ebx */ tick(s,UINT32_C(0x1b132),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b133): { /* ret  */ tick(s,UINT32_C(0x1b133),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b134): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x1b134),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x1b13b): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1b13b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1b13e): { /* add eax, edx */ tick(s,UINT32_C(0x1b13e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b140): { /* movsx edx, word ptr [eax + 2] */ tick(s,UINT32_C(0x1b140),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),16)); }
case UINT32_C(0x1b144): { /* push edx */ tick(s,UINT32_C(0x1b144),1); push(s,s->r[2],32); }
case UINT32_C(0x1b145): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x1b145),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x1b148): { /* push eax */ tick(s,UINT32_C(0x1b148),1); push(s,s->r[0],32); }
case UINT32_C(0x1b149): { /* call 0x18c00 */ tick(s,UINT32_C(0x1b149),5); uint32_t target=UINT32_C(0x18c00);push(s,UINT32_C(0x1b14e),32);s->ip=target;return; }
case UINT32_C(0x1b14e): { /* add esp, 4 */ tick(s,UINT32_C(0x1b14e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b151): { /* movzx eax, ax */ tick(s,UINT32_C(0x1b151),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b154): { /* push eax */ tick(s,UINT32_C(0x1b154),1); push(s,s->r[0],32); }
case UINT32_C(0x1b155): { /* call 0x1b090 */ tick(s,UINT32_C(0x1b155),5); uint32_t target=UINT32_C(0x1b090);push(s,UINT32_C(0x1b15a),32);s->ip=target;return; }
case UINT32_C(0x1b15a): { /* add esp, 8 */ tick(s,UINT32_C(0x1b15a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b15d): { /* inc esi */ tick(s,UINT32_C(0x1b15d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1b15e): { /* movsx eax, word ptr [ebx] */ tick(s,UINT32_C(0x1b15e),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),16)); }
case UINT32_C(0x1b161): { /* cmp esi, eax */ tick(s,UINT32_C(0x1b161),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b163): { /* jle 0x1b134 */ tick(s,UINT32_C(0x1b163),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b134);return;} }
case UINT32_C(0x1b165): { /* pop esi */ tick(s,UINT32_C(0x1b165),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b166): { /* pop ebx */ tick(s,UINT32_C(0x1b166),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b167): { /* ret  */ tick(s,UINT32_C(0x1b167),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b168): { /* call 0x1b0d0 */ tick(s,UINT32_C(0x1b168),5); uint32_t target=UINT32_C(0x1b0d0);push(s,UINT32_C(0x1b16d),32);s->ip=target;return; }
case UINT32_C(0x1b16d): { /* imul eax, dword ptr [0x6ed6c], 6 */ tick(s,UINT32_C(0x1b16d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1b174): { /* add eax, 0x6ed74 */ tick(s,UINT32_C(0x1b174),5); uint32_t a=s->r[0],b=UINT32_C(0x6ed74),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b179): { /* mov byte ptr [eax + 5], 0 */ tick(s,UINT32_C(0x1b179),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x1b17d): { /* mov word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x1b17d),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x1),16); }
case UINT32_C(0x1b183): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x1b183),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b187): { /* mov byte ptr [eax + 4], dl */ tick(s,UINT32_C(0x1b187),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b18a): { /* mov dx, word ptr [0x6ed70] */ tick(s,UINT32_C(0x1b18a),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed70))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b191): { /* inc edx */ tick(s,UINT32_C(0x1b191),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1b192): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1b192),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b195): { /* push 1 */ tick(s,UINT32_C(0x1b195),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1b197): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x1b197),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x1b19c): { /* imul eax, eax, 0xa */ tick(s,UINT32_C(0x1b19c),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1b19f): { /* mov edx, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1b19f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1b1a5): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1b1a5),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1b1a9): { /* push eax */ tick(s,UINT32_C(0x1b1a9),1); push(s,s->r[0],32); }
case UINT32_C(0x1b1aa): { /* call 0x1b090 */ tick(s,UINT32_C(0x1b1aa),5); uint32_t target=UINT32_C(0x1b090);push(s,UINT32_C(0x1b1af),32);s->ip=target;return; }
case UINT32_C(0x1b1af): { /* add esp, 8 */ tick(s,UINT32_C(0x1b1af),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b1b2): { /* ret  */ tick(s,UINT32_C(0x1b1b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b1b4): { /* push ebx */ tick(s,UINT32_C(0x1b1b4),1); push(s,s->r[3],32); }
case UINT32_C(0x1b1b5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b1b5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b1b7): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x1b1b7),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x1b1bc): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x1b1bc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b1c2): { /* jle 0x1b1c8 */ tick(s,UINT32_C(0x1b1c2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b1c8);return;} }
case UINT32_C(0x1b1c4): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b1c4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b1c6): { /* pop ebx */ tick(s,UINT32_C(0x1b1c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b1c7): { /* ret  */ tick(s,UINT32_C(0x1b1c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b1c8): { /* imul edx, eax, 6 */ tick(s,UINT32_C(0x1b1c8),3); uint32_t a=s->r[0],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x1b1cb): { /* movsx edx, word ptr [edx + 0x6ed76] */ tick(s,UINT32_C(0x1b1cb),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed76) + s->r[2])),16),16)); }
case UINT32_C(0x1b1d2): { /* add ebx, edx */ tick(s,UINT32_C(0x1b1d2),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b1d4): { /* inc eax */ tick(s,UINT32_C(0x1b1d4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1b1d5): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x1b1d5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b1db): { /* jle 0x1b1c8 */ tick(s,UINT32_C(0x1b1db),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b1c8);return;} }
case UINT32_C(0x1b1dd): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b1dd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b1df): { /* pop ebx */ tick(s,UINT32_C(0x1b1df),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b1e0): { /* ret  */ tick(s,UINT32_C(0x1b1e0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b1e4): { /* mov dl, 1 */ tick(s,UINT32_C(0x1b1e4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b1e7): { /* add byte ptr [ecx - 0x4e], cl */ tick(s,UINT32_C(0x1b1e7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffb2) + s->r[1])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffffb2) + s->r[1])),v,8); }
case UINT32_C(0x1b1ea): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1b1ea),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1b1ec): { /* xor eax, 0x2e0001b3 */ tick(s,UINT32_C(0x1b1ec),5); uint32_t a=s->r[0],b=UINT32_C(0x2e0001b3),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b1f1): { /* mov bl, 1 */ tick(s,UINT32_C(0x1b1f1),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b1f3): { /* add byte ptr [0x530001b3], dh */ tick(s,UINT32_C(0x1b1f3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x530001b3))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x530001b3))),v,8); }
s->ip=UINT32_C(0x1b1f9);return;
case UINT32_C(0x1b1f8): { /* push ebx */ tick(s,UINT32_C(0x1b1f8),1); push(s,s->r[3],32); }
case UINT32_C(0x1b1f9): { /* push esi */ tick(s,UINT32_C(0x1b1f9),1); push(s,s->r[6],32); }
case UINT32_C(0x1b1fa): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1b1fa),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1b1fe): { /* call 0x1b060 */ tick(s,UINT32_C(0x1b1fe),5); uint32_t target=UINT32_C(0x1b060);push(s,UINT32_C(0x1b203),32);s->ip=target;return; }
case UINT32_C(0x1b203): { /* mov edx, eax */ tick(s,UINT32_C(0x1b203),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1b205): { /* push 1 */ tick(s,UINT32_C(0x1b205),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1b207): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x1b207),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x1b20c): { /* push eax */ tick(s,UINT32_C(0x1b20c),1); push(s,s->r[0],32); }
case UINT32_C(0x1b20d): { /* movsx eax, dx */ tick(s,UINT32_C(0x1b20d),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1b210): { /* push eax */ tick(s,UINT32_C(0x1b210),1); push(s,s->r[0],32); }
case UINT32_C(0x1b211): { /* call 0x18f30 */ tick(s,UINT32_C(0x1b211),5); uint32_t target=UINT32_C(0x18f30);push(s,UINT32_C(0x1b216),32);s->ip=target;return; }
case UINT32_C(0x1b216): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b216),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b219): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x1b219),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b21b): { /* cmp al, 4 */ tick(s,UINT32_C(0x1b21b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b21d): { /* ja 0x1b335 */ tick(s,UINT32_C(0x1b21d),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b335);return;} }
case UINT32_C(0x1b223): { /* movzx eax, al */ tick(s,UINT32_C(0x1b223),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1b226): { /* jmp dword ptr cs:[eax*4 + 0x1b1e4] */ tick(s,UINT32_C(0x1b226),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1b1e4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1b22e): { /* push 1 */ tick(s,UINT32_C(0x1b22e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1b230): { /* call 0x1d4b4 */ tick(s,UINT32_C(0x1b230),5); uint32_t target=UINT32_C(0x1d4b4);push(s,UINT32_C(0x1b235),32);s->ip=target;return; }
case UINT32_C(0x1b235): { /* cwde  */ tick(s,UINT32_C(0x1b235),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1b236): { /* push eax */ tick(s,UINT32_C(0x1b236),1); push(s,s->r[0],32); }
case UINT32_C(0x1b237): { /* call 0x1b010 */ tick(s,UINT32_C(0x1b237),5); uint32_t target=UINT32_C(0x1b010);push(s,UINT32_C(0x1b23c),32);s->ip=target;return; }
case UINT32_C(0x1b23c): { /* add esp, 8 */ tick(s,UINT32_C(0x1b23c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b23f): { /* mov byte ptr [0x6edce], 1 */ tick(s,UINT32_C(0x1b23f),7); wr(s,(sb(s,3)+(UINT32_C(0x6edce))),UINT32_C(0x1),8); }
case UINT32_C(0x1b246): { /* pop esi */ tick(s,UINT32_C(0x1b246),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b247): { /* pop ebx */ tick(s,UINT32_C(0x1b247),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b248): { /* ret  */ tick(s,UINT32_C(0x1b248),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b249): { /* mov byte ptr [0x6edce], 1 */ tick(s,UINT32_C(0x1b249),7); wr(s,(sb(s,3)+(UINT32_C(0x6edce))),UINT32_C(0x1),8); }
case UINT32_C(0x1b250): { /* call 0x1d4b4 */ tick(s,UINT32_C(0x1b250),5); uint32_t target=UINT32_C(0x1d4b4);push(s,UINT32_C(0x1b255),32);s->ip=target;return; }
case UINT32_C(0x1b255): { /* movzx eax, ax */ tick(s,UINT32_C(0x1b255),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b258): { /* push eax */ tick(s,UINT32_C(0x1b258),1); push(s,s->r[0],32); }
case UINT32_C(0x1b259): { /* call 0x1d110 */ tick(s,UINT32_C(0x1b259),5); uint32_t target=UINT32_C(0x1d110);push(s,UINT32_C(0x1b25e),32);s->ip=target;return; }
case UINT32_C(0x1b25e): { /* add esp, 4 */ tick(s,UINT32_C(0x1b25e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b261): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b261),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b263): { /* xor eax, eax */ tick(s,UINT32_C(0x1b263),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b265): { /* mov ecx, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1b265),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1b26b): { /* jmp 0x1b27e */ tick(s,UINT32_C(0x1b26b),2); s->ip=UINT32_C(0x1b27e);return; }
case UINT32_C(0x1b26d): { /* movsx edx, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1b26d),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1b274): { /* sub edx, eax */ tick(s,UINT32_C(0x1b274),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b276): { /* movsx edx, word ptr [ecx + edx*4 + 2] */ tick(s,UINT32_C(0x1b276),5); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[2] * 4u))),16),16)); }
case UINT32_C(0x1b27b): { /* add ebx, edx */ tick(s,UINT32_C(0x1b27b),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b27d): { /* inc eax */ tick(s,UINT32_C(0x1b27d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1b27e): { /* movsx edx, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1b27e),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1b285): { /* cmp edx, dword ptr [0x6ee90] */ tick(s,UINT32_C(0x1b285),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee90))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b28b): { /* jle 0x1b293 */ tick(s,UINT32_C(0x1b28b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b293);return;} }
case UINT32_C(0x1b28d): { /* mov edx, dword ptr [0x6ee90] */ tick(s,UINT32_C(0x1b28d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee90))),32)); }
case UINT32_C(0x1b293): { /* dec edx */ tick(s,UINT32_C(0x1b293),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1b294): { /* cmp eax, edx */ tick(s,UINT32_C(0x1b294),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b296): { /* jle 0x1b26d */ tick(s,UINT32_C(0x1b296),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b26d);return;} }
case UINT32_C(0x1b298): { /* movsx eax, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1b298),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1b29f): { /* cmp eax, dword ptr [0x6ee90] */ tick(s,UINT32_C(0x1b29f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee90))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b2a5): { /* jne 0x1b2ea */ tick(s,UINT32_C(0x1b2a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b2ea);return;} }
case UINT32_C(0x1b2a7): { /* mov eax, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1b2a7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1b2ac): { /* movsx eax, word ptr [eax + 4] */ tick(s,UINT32_C(0x1b2ac),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16),16)); }
case UINT32_C(0x1b2b0): { /* push eax */ tick(s,UINT32_C(0x1b2b0),1); push(s,s->r[0],32); }
case UINT32_C(0x1b2b1): { /* call 0x18b7c */ tick(s,UINT32_C(0x1b2b1),5); uint32_t target=UINT32_C(0x18b7c);push(s,UINT32_C(0x1b2b6),32);s->ip=target;return; }
case UINT32_C(0x1b2b6): { /* add esp, 4 */ tick(s,UINT32_C(0x1b2b6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b2b9): { /* mov word ptr [0x6ed5c], 0 */ tick(s,UINT32_C(0x1b2b9),9); wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),UINT32_C(0x0),16); }
case UINT32_C(0x1b2c2): { /* call 0x18b58 */ tick(s,UINT32_C(0x1b2c2),5); uint32_t target=UINT32_C(0x18b58);push(s,UINT32_C(0x1b2c7),32);s->ip=target;return; }
case UINT32_C(0x1b2c7): { /* movzx eax, word ptr [0x6eec2] */ tick(s,UINT32_C(0x1b2c7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16)); }
case UINT32_C(0x1b2ce): { /* push eax */ tick(s,UINT32_C(0x1b2ce),1); push(s,s->r[0],32); }
case UINT32_C(0x1b2cf): { /* call 0x1b644 */ tick(s,UINT32_C(0x1b2cf),5); uint32_t target=UINT32_C(0x1b644);push(s,UINT32_C(0x1b2d4),32);s->ip=target;return; }
case UINT32_C(0x1b2d4): { /* add esp, 4 */ tick(s,UINT32_C(0x1b2d4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b2d7): { /* push ebx */ tick(s,UINT32_C(0x1b2d7),1); push(s,s->r[3],32); }
case UINT32_C(0x1b2d8): { /* call 0x18b90 */ tick(s,UINT32_C(0x1b2d8),5); uint32_t target=UINT32_C(0x18b90);push(s,UINT32_C(0x1b2dd),32);s->ip=target;return; }
case UINT32_C(0x1b2dd): { /* cwde  */ tick(s,UINT32_C(0x1b2dd),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1b2de): { /* push eax */ tick(s,UINT32_C(0x1b2de),1); push(s,s->r[0],32); }
case UINT32_C(0x1b2df): { /* call 0x1b010 */ tick(s,UINT32_C(0x1b2df),5); uint32_t target=UINT32_C(0x1b010);push(s,UINT32_C(0x1b2e4),32);s->ip=target;return; }
case UINT32_C(0x1b2e4): { /* add esp, 8 */ tick(s,UINT32_C(0x1b2e4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b2e7): { /* pop esi */ tick(s,UINT32_C(0x1b2e7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b2e8): { /* pop ebx */ tick(s,UINT32_C(0x1b2e8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b2e9): { /* ret  */ tick(s,UINT32_C(0x1b2e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b2ea): { /* jg 0x1b2f2 */ tick(s,UINT32_C(0x1b2ea),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1b2f2);return;} }
case UINT32_C(0x1b2ec): { /* mov byte ptr [esi], 4 */ tick(s,UINT32_C(0x1b2ec),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x4),8); }
case UINT32_C(0x1b2ef): { /* pop esi */ tick(s,UINT32_C(0x1b2ef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b2f0): { /* pop ebx */ tick(s,UINT32_C(0x1b2f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b2f1): { /* ret  */ tick(s,UINT32_C(0x1b2f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b2f2): { /* push dword ptr [0x6ee90] */ tick(s,UINT32_C(0x1b2f2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ee90))),32),32); }
case UINT32_C(0x1b2f8): { /* call 0x1b054 */ tick(s,UINT32_C(0x1b2f8),5); uint32_t target=UINT32_C(0x1b054);push(s,UINT32_C(0x1b2fd),32);s->ip=target;return; }
case UINT32_C(0x1b2fd): { /* add esp, 4 */ tick(s,UINT32_C(0x1b2fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b300): { /* cwde  */ tick(s,UINT32_C(0x1b300),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1b301): { /* push eax */ tick(s,UINT32_C(0x1b301),1); push(s,s->r[0],32); }
case UINT32_C(0x1b302): { /* call 0x18c18 */ tick(s,UINT32_C(0x1b302),5); uint32_t target=UINT32_C(0x18c18);push(s,UINT32_C(0x1b307),32);s->ip=target;return; }
case UINT32_C(0x1b307): { /* mov edx, eax */ tick(s,UINT32_C(0x1b307),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1b309): { /* add esp, 4 */ tick(s,UINT32_C(0x1b309),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b30c): { /* push ebx */ tick(s,UINT32_C(0x1b30c),1); push(s,s->r[3],32); }
case UINT32_C(0x1b30d): { /* movzx eax, word ptr [0x6eec2] */ tick(s,UINT32_C(0x1b30d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16)); }
case UINT32_C(0x1b314): { /* push eax */ tick(s,UINT32_C(0x1b314),1); push(s,s->r[0],32); }
case UINT32_C(0x1b315): { /* movsx eax, dx */ tick(s,UINT32_C(0x1b315),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1b318): { /* push eax */ tick(s,UINT32_C(0x1b318),1); push(s,s->r[0],32); }
case UINT32_C(0x1b319): { /* call 0x1908c */ tick(s,UINT32_C(0x1b319),5); uint32_t target=UINT32_C(0x1908c);push(s,UINT32_C(0x1b31e),32);s->ip=target;return; }
case UINT32_C(0x1b31e): { /* add esp, 8 */ tick(s,UINT32_C(0x1b31e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b321): { /* cwde  */ tick(s,UINT32_C(0x1b321),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1b322): { /* push eax */ tick(s,UINT32_C(0x1b322),1); push(s,s->r[0],32); }
case UINT32_C(0x1b323): { /* call 0x1b010 */ tick(s,UINT32_C(0x1b323),5); uint32_t target=UINT32_C(0x1b010);push(s,UINT32_C(0x1b328),32);s->ip=target;return; }
case UINT32_C(0x1b328): { /* add esp, 8 */ tick(s,UINT32_C(0x1b328),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b32b): { /* pop esi */ tick(s,UINT32_C(0x1b32b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b32c): { /* pop ebx */ tick(s,UINT32_C(0x1b32c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b32d): { /* ret  */ tick(s,UINT32_C(0x1b32d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b32e): { /* mov byte ptr [0x6ed5f], 1 */ tick(s,UINT32_C(0x1b32e),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed5f))),UINT32_C(0x1),8); }
case UINT32_C(0x1b335): { /* pop esi */ tick(s,UINT32_C(0x1b335),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b336): { /* pop ebx */ tick(s,UINT32_C(0x1b336),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b337): { /* ret  */ tick(s,UINT32_C(0x1b337),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b338): { /* sub esp, 4 */ tick(s,UINT32_C(0x1b338),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b33b): { /* mov byte ptr [0x6ed5f], 0 */ tick(s,UINT32_C(0x1b33b),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed5f))),UINT32_C(0x0),8); }
case UINT32_C(0x1b342): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x1b342),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b347): { /* jne 0x1b389 */ tick(s,UINT32_C(0x1b347),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b389);return;} }
case UINT32_C(0x1b349): { /* mov word ptr [0x6ed5c], 0 */ tick(s,UINT32_C(0x1b349),9); wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),UINT32_C(0x0),16); }
case UINT32_C(0x1b352): { /* mov al, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1b352),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b357): { /* inc al */ tick(s,UINT32_C(0x1b357),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b359): { /* mov byte ptr [0x6ed5e], al */ tick(s,UINT32_C(0x1b359),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed5e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1b35e): { /* call 0x18b58 */ tick(s,UINT32_C(0x1b35e),5); uint32_t target=UINT32_C(0x18b58);push(s,UINT32_C(0x1b363),32);s->ip=target;return; }
case UINT32_C(0x1b363): { /* movzx eax, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1b363),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1b36a): { /* push eax */ tick(s,UINT32_C(0x1b36a),1); push(s,s->r[0],32); }
case UINT32_C(0x1b36b): { /* call 0x1b644 */ tick(s,UINT32_C(0x1b36b),5); uint32_t target=UINT32_C(0x1b644);push(s,UINT32_C(0x1b370),32);s->ip=target;return; }
case UINT32_C(0x1b370): { /* add esp, 4 */ tick(s,UINT32_C(0x1b370),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b373): { /* push 1 */ tick(s,UINT32_C(0x1b373),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1b375): { /* call 0x18b90 */ tick(s,UINT32_C(0x1b375),5); uint32_t target=UINT32_C(0x18b90);push(s,UINT32_C(0x1b37a),32);s->ip=target;return; }
case UINT32_C(0x1b37a): { /* cwde  */ tick(s,UINT32_C(0x1b37a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1b37b): { /* push eax */ tick(s,UINT32_C(0x1b37b),1); push(s,s->r[0],32); }
case UINT32_C(0x1b37c): { /* call 0x1b010 */ tick(s,UINT32_C(0x1b37c),5); uint32_t target=UINT32_C(0x1b010);push(s,UINT32_C(0x1b381),32);s->ip=target;return; }
case UINT32_C(0x1b381): { /* add esp, 8 */ tick(s,UINT32_C(0x1b381),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b384): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x1b384),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x1b389),32);s->ip=target;return; }
case UINT32_C(0x1b389): { /* mov eax, esp */ tick(s,UINT32_C(0x1b389),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1b38b): { /* push eax */ tick(s,UINT32_C(0x1b38b),1); push(s,s->r[0],32); }
case UINT32_C(0x1b38c): { /* movzx eax, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1b38c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1b393): { /* push eax */ tick(s,UINT32_C(0x1b393),1); push(s,s->r[0],32); }
case UINT32_C(0x1b394): { /* call 0x1b1f8 */ tick(s,UINT32_C(0x1b394),5); uint32_t target=UINT32_C(0x1b1f8);push(s,UINT32_C(0x1b399),32);s->ip=target;return; }
case UINT32_C(0x1b399): { /* add esp, 8 */ tick(s,UINT32_C(0x1b399),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b39c): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x1b39c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3a0): { /* jne 0x1b3b2 */ tick(s,UINT32_C(0x1b3a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b3b2);return;} }
case UINT32_C(0x1b3a2): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x1b3a2),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x1b3a7),32);s->ip=target;return; }
case UINT32_C(0x1b3a7): { /* call 0x1b484 */ tick(s,UINT32_C(0x1b3a7),5); uint32_t target=UINT32_C(0x1b484);push(s,UINT32_C(0x1b3ac),32);s->ip=target;return; }
case UINT32_C(0x1b3ac): { /* test al, al */ tick(s,UINT32_C(0x1b3ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b3ae): { /* je 0x1b3b8 */ tick(s,UINT32_C(0x1b3ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b3b8);return;} }
case UINT32_C(0x1b3b0): { /* jmp 0x1b389 */ tick(s,UINT32_C(0x1b3b0),2); s->ip=UINT32_C(0x1b389);return; }
case UINT32_C(0x1b3b2): { /* cmp byte ptr [esp], 1 */ tick(s,UINT32_C(0x1b3b2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3b6): { /* je 0x1b389 */ tick(s,UINT32_C(0x1b3b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b389);return;} }
case UINT32_C(0x1b3b8): { /* add esp, 4 */ tick(s,UINT32_C(0x1b3b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b3bb): { /* ret  */ tick(s,UINT32_C(0x1b3bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b3bc): { /* inc byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1b3bc),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6edcf))),v,8); }
case UINT32_C(0x1b3c2): { /* cmp byte ptr [0x6edcf], 0x3c */ tick(s,UINT32_C(0x1b3c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3c9): { /* jl 0x1b3d8 */ tick(s,UINT32_C(0x1b3c9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1b3d8);return;} }
case UINT32_C(0x1b3cb): { /* push 0x60b18 */ tick(s,UINT32_C(0x1b3cb),5); push(s,UINT32_C(0x60b18),32); }
case UINT32_C(0x1b3d0): { /* call 0x1b4a4 */ tick(s,UINT32_C(0x1b3d0),5); uint32_t target=UINT32_C(0x1b4a4);push(s,UINT32_C(0x1b3d5),32);s->ip=target;return; }
case UINT32_C(0x1b3d5): { /* add esp, 4 */ tick(s,UINT32_C(0x1b3d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b3d8): { /* ret  */ tick(s,UINT32_C(0x1b3d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b3dc): { /* push ebx */ tick(s,UINT32_C(0x1b3dc),1); push(s,s->r[3],32); }
case UINT32_C(0x1b3dd): { /* mov cl, byte ptr [esp + 8] */ tick(s,UINT32_C(0x1b3dd),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b3e1): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1b3e1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1b3e5): { /* mov edx, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x1b3e5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32)); }
case UINT32_C(0x1b3eb): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1b3eb),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b3ee): { /* jl 0x1b336 */ tick(s,UINT32_C(0x1b3ee),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1b336);return;} }
case UINT32_C(0x1b3f4): { /* imul eax, edx, 6 */ tick(s,UINT32_C(0x1b3f4),3); uint32_t a=s->r[2],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1b3f7): { /* cmp cl, byte ptr [eax + 0x6ed78] */ tick(s,UINT32_C(0x1b3f7),6); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ed78) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b3fd): { /* jg 0x1b336 */ tick(s,UINT32_C(0x1b3fd),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1b336);return;} }
case UINT32_C(0x1b403): { /* add byte ptr [eax + 0x6ed78], bl */ tick(s,UINT32_C(0x1b403),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed78) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6ed78) + s->r[0])),v,8); }
case UINT32_C(0x1b409): { /* jmp 0x1b3eb */ tick(s,UINT32_C(0x1b409),2); s->ip=UINT32_C(0x1b3eb);return; }
case UINT32_C(0x1b40c): { /* push esi */ tick(s,UINT32_C(0x1b40c),1); push(s,s->r[6],32); }
case UINT32_C(0x1b40d): { /* push edi */ tick(s,UINT32_C(0x1b40d),1); push(s,s->r[7],32); }
case UINT32_C(0x1b40e): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x1b40e),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x1b413): { /* jmp 0x1b42c */ tick(s,UINT32_C(0x1b413),2); s->ip=UINT32_C(0x1b42c);return; }
case UINT32_C(0x1b415): { /* imul esi, eax, 0xa */ tick(s,UINT32_C(0x1b415),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x1b418): { /* mov edi, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1b418),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1b41e): { /* add esi, edi */ tick(s,UINT32_C(0x1b41e),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1b420): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x1b420),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x1b423): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x1b423),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x1b426): { /* add edi, edx */ tick(s,UINT32_C(0x1b426),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1b428): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b428),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b429): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b429),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b42a): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x1b42a),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x1b42c): { /* inc eax */ tick(s,UINT32_C(0x1b42c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1b42d): { /* movsx edx, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1b42d),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),8)); }
case UINT32_C(0x1b434): { /* inc edx */ tick(s,UINT32_C(0x1b434),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1b435): { /* cmp eax, edx */ tick(s,UINT32_C(0x1b435),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1b437): { /* jle 0x1b415 */ tick(s,UINT32_C(0x1b437),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b415);return;} }
case UINT32_C(0x1b439): { /* push -1 */ tick(s,UINT32_C(0x1b439),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x1b43b): { /* dec byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1b43b),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6edcf))),v,8); }
case UINT32_C(0x1b441): { /* mov al, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x1b441),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b445): { /* inc al */ tick(s,UINT32_C(0x1b445),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b447): { /* cbw  */ tick(s,UINT32_C(0x1b447),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b449): { /* cwde  */ tick(s,UINT32_C(0x1b449),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1b44a): { /* push eax */ tick(s,UINT32_C(0x1b44a),1); push(s,s->r[0],32); }
case UINT32_C(0x1b44b): { /* call 0x1b3dc */ tick(s,UINT32_C(0x1b44b),5); uint32_t target=UINT32_C(0x1b3dc);push(s,UINT32_C(0x1b450),32);s->ip=target;return; }
case UINT32_C(0x1b450): { /* add esp, 8 */ tick(s,UINT32_C(0x1b450),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b453): { /* pop edi */ tick(s,UINT32_C(0x1b453),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b454): { /* pop esi */ tick(s,UINT32_C(0x1b454),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b455): { /* ret  */ tick(s,UINT32_C(0x1b455),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b458): { /* push ebx */ tick(s,UINT32_C(0x1b458),1); push(s,s->r[3],32); }
case UINT32_C(0x1b459): { /* movsx ebx, byte ptr [esp + 8] */ tick(s,UINT32_C(0x1b459),5); s->r[3]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x1b45e): { /* imul eax, ebx, 0xa */ tick(s,UINT32_C(0x1b45e),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1b461): { /* mov ebx, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1b461),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1b467): { /* add ebx, eax */ tick(s,UINT32_C(0x1b467),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b469): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1b469),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x1b46c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x1b46c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x1b46e): { /* call 0x1b684 */ tick(s,UINT32_C(0x1b46e),5); uint32_t target=UINT32_C(0x1b684);push(s,UINT32_C(0x1b473),32);s->ip=target;return; }
case UINT32_C(0x1b473): { /* add esp, 8 */ tick(s,UINT32_C(0x1b473),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b476): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1b476),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x1b479): { /* call 0x318b0 */ tick(s,UINT32_C(0x1b479),5); uint32_t target=UINT32_C(0x318b0);push(s,UINT32_C(0x1b47e),32);s->ip=target;return; }
case UINT32_C(0x1b47e): { /* add esp, 4 */ tick(s,UINT32_C(0x1b47e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b481): { /* pop ebx */ tick(s,UINT32_C(0x1b481),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b482): { /* ret  */ tick(s,UINT32_C(0x1b482),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b484): { /* cmp byte ptr [0x6edcf], 0x37 */ tick(s,UINT32_C(0x1b484),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b48b): { /* setl al */ tick(s,UINT32_C(0x1b48b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b48e): { /* ret  */ tick(s,UINT32_C(0x1b48e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b490): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x1b490),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1b495): { /* mov edx, dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1b495),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32)); }
case UINT32_C(0x1b49b): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1b49b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b49f): { /* and ah, 0x3f */ tick(s,UINT32_C(0x1b49f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1b4a2): { /* ret  */ tick(s,UINT32_C(0x1b4a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b4a4): { /* call 0x188a8 */ tick(s,UINT32_C(0x1b4a4),5); uint32_t target=UINT32_C(0x188a8);push(s,UINT32_C(0x1b4a9),32);s->ip=target;return; }
case UINT32_C(0x1b4a9): { /* push dword ptr [0x6edd4] */ tick(s,UINT32_C(0x1b4a9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6edd4))),32),32); }
case UINT32_C(0x1b4af): { /* push dword ptr [0x6edd0] */ tick(s,UINT32_C(0x1b4af),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6edd0))),32),32); }
case UINT32_C(0x1b4b5): { /* call 0x315dc */ tick(s,UINT32_C(0x1b4b5),5); uint32_t target=UINT32_C(0x315dc);push(s,UINT32_C(0x1b4ba),32);s->ip=target;return; }
case UINT32_C(0x1b4ba): { /* add esp, 8 */ tick(s,UINT32_C(0x1b4ba),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b4bd): { /* push 0 */ tick(s,UINT32_C(0x1b4bd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1b4bf): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1b4bf),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1b4c3): { /* push 0x60b24 */ tick(s,UINT32_C(0x1b4c3),5); push(s,UINT32_C(0x60b24),32); }
case UINT32_C(0x1b4c8): { /* call 0x31780 */ tick(s,UINT32_C(0x1b4c8),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x1b4cd),32);s->ip=target;return; }
case UINT32_C(0x1b4cd): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b4cd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b4d0): { /* ret  */ tick(s,UINT32_C(0x1b4d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b4d4): { /* push dword ptr [0x6ee3c] */ tick(s,UINT32_C(0x1b4d4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ee3c))),32),32); }
case UINT32_C(0x1b4da): { /* call 0x34a18 */ tick(s,UINT32_C(0x1b4da),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1b4df),32);s->ip=target;return; }
case UINT32_C(0x1b4df): { /* add esp, 4 */ tick(s,UINT32_C(0x1b4df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b4e2): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1b4e2),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b4e5): { /* jbe 0x1b4f6 */ tick(s,UINT32_C(0x1b4e5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b4f6);return;} }
case UINT32_C(0x1b4e7): { /* movzx edx, word ptr [esp + 4] */ tick(s,UINT32_C(0x1b4e7),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1b4ec): { /* mov eax, dword ptr [0x6ee3c] */ tick(s,UINT32_C(0x1b4ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee3c))),32)); }
case UINT32_C(0x1b4f1): { /* movsx eax, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x1b4f1),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),16)); }
case UINT32_C(0x1b4f5): { /* ret  */ tick(s,UINT32_C(0x1b4f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b4f6): { /* xor eax, eax */ tick(s,UINT32_C(0x1b4f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b4f8): { /* ret  */ tick(s,UINT32_C(0x1b4f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b4fc): { /* push ebx */ tick(s,UINT32_C(0x1b4fc),1); push(s,s->r[3],32); }
case UINT32_C(0x1b4fd): { /* push esi */ tick(s,UINT32_C(0x1b4fd),1); push(s,s->r[6],32); }
case UINT32_C(0x1b4fe): { /* push 0x60b34 */ tick(s,UINT32_C(0x1b4fe),5); push(s,UINT32_C(0x60b34),32); }
case UINT32_C(0x1b503): { /* push 2 */ tick(s,UINT32_C(0x1b503),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1b505): { /* movzx eax, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1b505),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16)); }
case UINT32_C(0x1b50c): { /* inc eax */ tick(s,UINT32_C(0x1b50c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1b50d): { /* push eax */ tick(s,UINT32_C(0x1b50d),1); push(s,s->r[0],32); }
case UINT32_C(0x1b50e): { /* call 0x34870 */ tick(s,UINT32_C(0x1b50e),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1b513),32);s->ip=target;return; }
case UINT32_C(0x1b513): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b513),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b516): { /* mov esi, eax */ tick(s,UINT32_C(0x1b516),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b518): { /* push 0x60b48 */ tick(s,UINT32_C(0x1b518),5); push(s,UINT32_C(0x60b48),32); }
case UINT32_C(0x1b51d): { /* push 2 */ tick(s,UINT32_C(0x1b51d),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1b51f): { /* movzx eax, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1b51f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16)); }
case UINT32_C(0x1b526): { /* inc eax */ tick(s,UINT32_C(0x1b526),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1b527): { /* push eax */ tick(s,UINT32_C(0x1b527),1); push(s,s->r[0],32); }
case UINT32_C(0x1b528): { /* call 0x34870 */ tick(s,UINT32_C(0x1b528),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1b52d),32);s->ip=target;return; }
case UINT32_C(0x1b52d): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b52d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b530): { /* mov dword ptr [0x66c3c], eax */ tick(s,UINT32_C(0x1b530),5); wr(s,(sb(s,3)+(UINT32_C(0x66c3c))),s->r[0],32); }
case UINT32_C(0x1b535): { /* push 0x60b60 */ tick(s,UINT32_C(0x1b535),5); push(s,UINT32_C(0x60b60),32); }
case UINT32_C(0x1b53a): { /* push 2 */ tick(s,UINT32_C(0x1b53a),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1b53c): { /* movzx eax, word ptr [0x6edec] */ tick(s,UINT32_C(0x1b53c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edec))),16)); }
case UINT32_C(0x1b543): { /* inc eax */ tick(s,UINT32_C(0x1b543),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1b544): { /* push eax */ tick(s,UINT32_C(0x1b544),1); push(s,s->r[0],32); }
case UINT32_C(0x1b545): { /* call 0x34870 */ tick(s,UINT32_C(0x1b545),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1b54a),32);s->ip=target;return; }
case UINT32_C(0x1b54a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b54a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b54d): { /* mov dword ptr [0x66c40], eax */ tick(s,UINT32_C(0x1b54d),5); wr(s,(sb(s,3)+(UINT32_C(0x66c40))),s->r[0],32); }
case UINT32_C(0x1b552): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b552),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b554): { /* cmp bx, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1b554),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b55b): { /* jbe 0x1b564 */ tick(s,UINT32_C(0x1b55b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b564);return;} }
case UINT32_C(0x1b55d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b55d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b55f): { /* jmp 0x1b5e6 */ tick(s,UINT32_C(0x1b55f),5); s->ip=UINT32_C(0x1b5e6);return; }
case UINT32_C(0x1b564): { /* movzx edx, bx */ tick(s,UINT32_C(0x1b564),3); s->r[2]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b567): { /* add edx, edx */ tick(s,UINT32_C(0x1b567),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b569): { /* mov eax, dword ptr [0x66c3c] */ tick(s,UINT32_C(0x1b569),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c3c))),32)); }
case UINT32_C(0x1b56e): { /* mov cx, word ptr [0x6edea] */ tick(s,UINT32_C(0x1b56e),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b575): { /* mov word ptr [edx + eax], cx */ tick(s,UINT32_C(0x1b575),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b579): { /* lea eax, [esi + edx] */ tick(s,UINT32_C(0x1b579),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[2] * 1u))); }
case UINT32_C(0x1b57c): { /* mov word ptr [eax], cx */ tick(s,UINT32_C(0x1b57c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b57f): { /* inc ebx */ tick(s,UINT32_C(0x1b57f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1b580): { /* cmp bx, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1b580),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b587): { /* jbe 0x1b564 */ tick(s,UINT32_C(0x1b587),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b564);return;} }
case UINT32_C(0x1b589): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1b589),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1b58b): { /* jmp 0x1b5e6 */ tick(s,UINT32_C(0x1b58b),2); s->ip=UINT32_C(0x1b5e6);return; }
case UINT32_C(0x1b58d): { /* movzx eax, bx */ tick(s,UINT32_C(0x1b58d),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b590): { /* push eax */ tick(s,UINT32_C(0x1b590),1); push(s,s->r[0],32); }
case UINT32_C(0x1b591): { /* call 0x1b490 */ tick(s,UINT32_C(0x1b591),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x1b596),32);s->ip=target;return; }
case UINT32_C(0x1b596): { /* add esp, 4 */ tick(s,UINT32_C(0x1b596),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b599): { /* mov ecx, eax */ tick(s,UINT32_C(0x1b599),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1b59b): { /* movzx edx, ax */ tick(s,UINT32_C(0x1b59b),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b59e): { /* add edx, edx */ tick(s,UINT32_C(0x1b59e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b5a0): { /* mov ax, word ptr [edx + esi] */ tick(s,UINT32_C(0x1b5a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b5a4): { /* cmp ax, word ptr [0x6edea] */ tick(s,UINT32_C(0x1b5a4),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b5ab): { /* jne 0x1b5b4 */ tick(s,UINT32_C(0x1b5ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b5b4);return;} }
case UINT32_C(0x1b5ad): { /* mov eax, dword ptr [0x66c3c] */ tick(s,UINT32_C(0x1b5ad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c3c))),32)); }
case UINT32_C(0x1b5b2): { /* jmp 0x1b5c3 */ tick(s,UINT32_C(0x1b5b2),2); s->ip=UINT32_C(0x1b5c3);return; }
case UINT32_C(0x1b5b4): { /* movzx eax, ax */ tick(s,UINT32_C(0x1b5b4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b5b7): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1b5b7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1b5be): { /* mov eax, dword ptr [0x66c40] */ tick(s,UINT32_C(0x1b5be),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c40))),32)); }
case UINT32_C(0x1b5c3): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x1b5c3),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b5c7): { /* movzx eax, cx */ tick(s,UINT32_C(0x1b5c7),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b5ca): { /* mov word ptr [esi + eax*2], bx */ tick(s,UINT32_C(0x1b5ca),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b5ce): { /* movzx eax, bx */ tick(s,UINT32_C(0x1b5ce),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b5d1): { /* add eax, eax */ tick(s,UINT32_C(0x1b5d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b5d3): { /* mov edx, dword ptr [0x66c40] */ tick(s,UINT32_C(0x1b5d3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c40))),32)); }
case UINT32_C(0x1b5d9): { /* add eax, edx */ tick(s,UINT32_C(0x1b5d9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b5db): { /* mov dx, word ptr [0x6edea] */ tick(s,UINT32_C(0x1b5db),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b5e2): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1b5e2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1b5e5): { /* inc ebx */ tick(s,UINT32_C(0x1b5e5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1b5e6): { /* cmp bx, word ptr [0x6edec] */ tick(s,UINT32_C(0x1b5e6),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6edec))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b5ed): { /* jbe 0x1b58d */ tick(s,UINT32_C(0x1b5ed),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1b58d);return;} }
case UINT32_C(0x1b5ef): { /* push esi */ tick(s,UINT32_C(0x1b5ef),1); push(s,s->r[6],32); }
case UINT32_C(0x1b5f0): { /* call 0x34a24 */ tick(s,UINT32_C(0x1b5f0),5); uint32_t target=UINT32_C(0x34a24);push(s,UINT32_C(0x1b5f5),32);s->ip=target;return; }
case UINT32_C(0x1b5f5): { /* add esp, 4 */ tick(s,UINT32_C(0x1b5f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b5f8): { /* pop esi */ tick(s,UINT32_C(0x1b5f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b5f9): { /* pop ebx */ tick(s,UINT32_C(0x1b5f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b5fa): { /* ret  */ tick(s,UINT32_C(0x1b5fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b5fc): { /* push ebx */ tick(s,UINT32_C(0x1b5fc),1); push(s,s->r[3],32); }
case UINT32_C(0x1b5fd): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x1b5fd),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1b602): { /* lea ebx, [eax*2] */ tick(s,UINT32_C(0x1b602),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1b609): { /* mov eax, dword ptr [0x66c3c] */ tick(s,UINT32_C(0x1b609),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c3c))),32)); }
case UINT32_C(0x1b60e): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x1b60e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b612): { /* cmp ax, word ptr [0x6edea] */ tick(s,UINT32_C(0x1b612),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b619): { /* je 0x1b5f9 */ tick(s,UINT32_C(0x1b619),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b5f9);return;} }
case UINT32_C(0x1b61b): { /* movzx ebx, ax */ tick(s,UINT32_C(0x1b61b),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b61e): { /* push ebx */ tick(s,UINT32_C(0x1b61e),1); push(s,s->r[3],32); }
case UINT32_C(0x1b61f): { /* call dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1b61f),4); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32);push(s,UINT32_C(0x1b623),32);s->ip=target;return; }
case UINT32_C(0x1b623): { /* add esp, 4 */ tick(s,UINT32_C(0x1b623),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b626): { /* mov eax, dword ptr [0x66c40] */ tick(s,UINT32_C(0x1b626),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c40))),32)); }
case UINT32_C(0x1b62b): { /* mov ax, word ptr [eax + ebx*2] */ tick(s,UINT32_C(0x1b62b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1b62f): { /* jmp 0x1b612 */ tick(s,UINT32_C(0x1b62f),2); s->ip=UINT32_C(0x1b612);return; }
case UINT32_C(0x1b634): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x1b634),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1b639): { /* push eax */ tick(s,UINT32_C(0x1b639),1); push(s,s->r[0],32); }
case UINT32_C(0x1b63a): { /* call 0x18aec */ tick(s,UINT32_C(0x1b63a),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x1b63f),32);s->ip=target;return; }
case UINT32_C(0x1b63f): { /* add esp, 4 */ tick(s,UINT32_C(0x1b63f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b642): { /* ret  */ tick(s,UINT32_C(0x1b642),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b644): { /* push 0x1b634 */ tick(s,UINT32_C(0x1b644),5); push(s,UINT32_C(0x1b634),32); }
case UINT32_C(0x1b649): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x1b649),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1b64e): { /* push eax */ tick(s,UINT32_C(0x1b64e),1); push(s,s->r[0],32); }
case UINT32_C(0x1b64f): { /* call 0x1b5fc */ tick(s,UINT32_C(0x1b64f),5); uint32_t target=UINT32_C(0x1b5fc);push(s,UINT32_C(0x1b654),32);s->ip=target;return; }
case UINT32_C(0x1b654): { /* add esp, 8 */ tick(s,UINT32_C(0x1b654),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b657): { /* ret  */ tick(s,UINT32_C(0x1b657),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b658): { /* mov byte ptr [0x6edee], 1 */ tick(s,UINT32_C(0x1b658),7); wr(s,(sb(s,3)+(UINT32_C(0x6edee))),UINT32_C(0x1),8); }
case UINT32_C(0x1b65f): { /* ret  */ tick(s,UINT32_C(0x1b65f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b660): { /* mov byte ptr [0x6edee], 0 */ tick(s,UINT32_C(0x1b660),7); wr(s,(sb(s,3)+(UINT32_C(0x6edee))),UINT32_C(0x0),8); }
case UINT32_C(0x1b667): { /* push 0x1b658 */ tick(s,UINT32_C(0x1b667),5); push(s,UINT32_C(0x1b658),32); }
case UINT32_C(0x1b66c): { /* movzx eax, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1b66c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1b673): { /* push eax */ tick(s,UINT32_C(0x1b673),1); push(s,s->r[0],32); }
case UINT32_C(0x1b674): { /* call 0x1b5fc */ tick(s,UINT32_C(0x1b674),5); uint32_t target=UINT32_C(0x1b5fc);push(s,UINT32_C(0x1b679),32);s->ip=target;return; }
case UINT32_C(0x1b679): { /* add esp, 8 */ tick(s,UINT32_C(0x1b679),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b67c): { /* mov al, byte ptr [0x6edee] */ tick(s,UINT32_C(0x1b67c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edee))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b681): { /* ret  */ tick(s,UINT32_C(0x1b681),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b684): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1b684),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1b688): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1b688),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1b68c): { /* call 0x318e0 */ tick(s,UINT32_C(0x1b68c),5); uint32_t target=UINT32_C(0x318e0);push(s,UINT32_C(0x1b691),32);s->ip=target;return; }
case UINT32_C(0x1b691): { /* add esp, 8 */ tick(s,UINT32_C(0x1b691),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b694): { /* ret  */ tick(s,UINT32_C(0x1b694),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b698): { /* push ebx */ tick(s,UINT32_C(0x1b698),1); push(s,s->r[3],32); }
case UINT32_C(0x1b699): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x1b699),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1b69e): { /* push ebx */ tick(s,UINT32_C(0x1b69e),1); push(s,s->r[3],32); }
case UINT32_C(0x1b69f): { /* call 0x15f18 */ tick(s,UINT32_C(0x1b69f),5); uint32_t target=UINT32_C(0x15f18);push(s,UINT32_C(0x1b6a4),32);s->ip=target;return; }
case UINT32_C(0x1b6a4): { /* add esp, 4 */ tick(s,UINT32_C(0x1b6a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b6a7): { /* cmp eax, 3 */ tick(s,UINT32_C(0x1b6a7),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b6aa): { /* jl 0x1b6e0 */ tick(s,UINT32_C(0x1b6aa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1b6e0);return;} }
case UINT32_C(0x1b6ac): { /* push ebx */ tick(s,UINT32_C(0x1b6ac),1); push(s,s->r[3],32); }
case UINT32_C(0x1b6ad): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1b6ad),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1b6b2),32);s->ip=target;return; }
case UINT32_C(0x1b6b2): { /* add esp, 4 */ tick(s,UINT32_C(0x1b6b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b6b5): { /* cmp byte ptr [eax], 0x3c */ tick(s,UINT32_C(0x1b6b5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b6b8): { /* jne 0x1b6dc */ tick(s,UINT32_C(0x1b6b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b6dc);return;} }
case UINT32_C(0x1b6ba): { /* push ebx */ tick(s,UINT32_C(0x1b6ba),1); push(s,s->r[3],32); }
case UINT32_C(0x1b6bb): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1b6bb),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1b6c0),32);s->ip=target;return; }
case UINT32_C(0x1b6c0): { /* add esp, 4 */ tick(s,UINT32_C(0x1b6c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b6c3): { /* cmp byte ptr [eax + 1], 0x41 */ tick(s,UINT32_C(0x1b6c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b6c7): { /* jl 0x1b6dc */ tick(s,UINT32_C(0x1b6c7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1b6dc);return;} }
case UINT32_C(0x1b6c9): { /* push ebx */ tick(s,UINT32_C(0x1b6c9),1); push(s,s->r[3],32); }
case UINT32_C(0x1b6ca): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1b6ca),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1b6cf),32);s->ip=target;return; }
case UINT32_C(0x1b6cf): { /* add esp, 4 */ tick(s,UINT32_C(0x1b6cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b6d2): { /* cmp byte ptr [eax + 1], 0x5a */ tick(s,UINT32_C(0x1b6d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b6d6): { /* jg 0x1b6dc */ tick(s,UINT32_C(0x1b6d6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1b6dc);return;} }
case UINT32_C(0x1b6d8): { /* mov al, 1 */ tick(s,UINT32_C(0x1b6d8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b6da): { /* pop ebx */ tick(s,UINT32_C(0x1b6da),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b6db): { /* ret  */ tick(s,UINT32_C(0x1b6db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b6dc): { /* xor al, al */ tick(s,UINT32_C(0x1b6dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b6de): { /* pop ebx */ tick(s,UINT32_C(0x1b6de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b6df): { /* ret  */ tick(s,UINT32_C(0x1b6df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b6e0): { /* xor al, al */ tick(s,UINT32_C(0x1b6e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b6e2): { /* pop ebx */ tick(s,UINT32_C(0x1b6e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b6e3): { /* ret  */ tick(s,UINT32_C(0x1b6e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b6e4): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x1b6e4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1b6e9): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1b6e9),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1b6f0): { /* mov eax, dword ptr [0x6ee38] */ tick(s,UINT32_C(0x1b6f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee38))),32)); }
case UINT32_C(0x1b6f5): { /* movsx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1b6f5),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x1b6f9): { /* mov edx, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1b6f9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1b6ff): { /* mov al, byte ptr [edx + eax] */ tick(s,UINT32_C(0x1b6ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b702): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x1b702),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b704): { /* jl 0x1b70a */ tick(s,UINT32_C(0x1b704),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1b70a);return;} }
case UINT32_C(0x1b706): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x1b706),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b708): { /* jle 0x1b70e */ tick(s,UINT32_C(0x1b708),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1b70e);return;} }
case UINT32_C(0x1b70a): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x1b70a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x1b70c): { /* jne 0x1b711 */ tick(s,UINT32_C(0x1b70c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b711);return;} }
case UINT32_C(0x1b70e): { /* mov al, 1 */ tick(s,UINT32_C(0x1b70e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b710): { /* ret  */ tick(s,UINT32_C(0x1b710),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b711): { /* xor al, al */ tick(s,UINT32_C(0x1b711),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b713): { /* ret  */ tick(s,UINT32_C(0x1b713),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b714): { /* push ebx */ tick(s,UINT32_C(0x1b714),1); push(s,s->r[3],32); }
case UINT32_C(0x1b715): { /* push edi */ tick(s,UINT32_C(0x1b715),1); push(s,s->r[7],32); }
case UINT32_C(0x1b716): { /* sub esp, 0xc */ tick(s,UINT32_C(0x1b716),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b719): { /* mov ebx, esi */ tick(s,UINT32_C(0x1b719),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1b71b): { /* mov dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x1b71b),8); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1b723): { /* movzx edi, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x1b723),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1b728): { /* push edi */ tick(s,UINT32_C(0x1b728),1); push(s,s->r[7],32); }
case UINT32_C(0x1b729): { /* call 0x1d174 */ tick(s,UINT32_C(0x1b729),5); uint32_t target=UINT32_C(0x1d174);push(s,UINT32_C(0x1b72e),32);s->ip=target;return; }
case UINT32_C(0x1b72e): { /* add esp, 4 */ tick(s,UINT32_C(0x1b72e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b731): { /* test al, al */ tick(s,UINT32_C(0x1b731),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b733): { /* je 0x1b783 */ tick(s,UINT32_C(0x1b733),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b783);return;} }
case UINT32_C(0x1b735): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x1b735),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1b73a): { /* mov esi, eax */ tick(s,UINT32_C(0x1b73a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1b73c): { /* shr esi, 4 */ tick(s,UINT32_C(0x1b73c),3); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x1b73f): { /* lea edx, [esi*2] */ tick(s,UINT32_C(0x1b73f),7); s->r[2]=((UINT32_C(0x0) + (s->r[6] * 2u))); }
case UINT32_C(0x1b746): { /* mov esi, dword ptr [0x6ee4c] */ tick(s,UINT32_C(0x1b746),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee4c))),32)); }
case UINT32_C(0x1b74c): { /* movsx esi, word ptr [edx + esi] */ tick(s,UINT32_C(0x1b74c),4); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))),16),16)); }
case UINT32_C(0x1b750): { /* and eax, 0xf */ tick(s,UINT32_C(0x1b750),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1b753): { /* movzx eax, word ptr [eax*2 + 0x66c50] */ tick(s,UINT32_C(0x1b753),8); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c50) + (s->r[0] * 2u))),16)); }
case UINT32_C(0x1b75b): { /* test eax, esi */ tick(s,UINT32_C(0x1b75b),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b75d): { /* je 0x1b765 */ tick(s,UINT32_C(0x1b75d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b765);return;} }
case UINT32_C(0x1b75f): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1b75f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1b763): { /* jmp 0x1b77f */ tick(s,UINT32_C(0x1b763),2); s->ip=UINT32_C(0x1b77f);return; }
case UINT32_C(0x1b765): { /* push edi */ tick(s,UINT32_C(0x1b765),1); push(s,s->r[7],32); }
case UINT32_C(0x1b766): { /* call 0x1b698 */ tick(s,UINT32_C(0x1b766),5); uint32_t target=UINT32_C(0x1b698);push(s,UINT32_C(0x1b76b),32);s->ip=target;return; }
case UINT32_C(0x1b76b): { /* add esp, 4 */ tick(s,UINT32_C(0x1b76b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b76e): { /* test al, al */ tick(s,UINT32_C(0x1b76e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b770): { /* je 0x1b783 */ tick(s,UINT32_C(0x1b770),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b783);return;} }
case UINT32_C(0x1b772): { /* push 0x60b78 */ tick(s,UINT32_C(0x1b772),5); push(s,UINT32_C(0x60b78),32); }
case UINT32_C(0x1b777): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1b777),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1b77c),32);s->ip=target;return; }
case UINT32_C(0x1b77c): { /* add esp, 4 */ tick(s,UINT32_C(0x1b77c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b77f): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1b77f),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1b783): { /* call 0x188ac */ tick(s,UINT32_C(0x1b783),5); uint32_t target=UINT32_C(0x188ac);push(s,UINT32_C(0x1b788),32);s->ip=target;return; }
case UINT32_C(0x1b788): { /* push eax */ tick(s,UINT32_C(0x1b788),1); push(s,s->r[0],32); }
case UINT32_C(0x1b789): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x1b789),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x1b78e): { /* push eax */ tick(s,UINT32_C(0x1b78e),1); push(s,s->r[0],32); }
case UINT32_C(0x1b78f): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1b78f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x1b794): { /* push eax */ tick(s,UINT32_C(0x1b794),1); push(s,s->r[0],32); }
case UINT32_C(0x1b795): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x1b795),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1b799): { /* call 0x17db0 */ tick(s,UINT32_C(0x1b799),5); uint32_t target=UINT32_C(0x17db0);push(s,UINT32_C(0x1b79e),32);s->ip=target;return; }
case UINT32_C(0x1b79e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b79e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b7a1): { /* mov edi, ebx */ tick(s,UINT32_C(0x1b7a1),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1b7a3): { /* mov esi, esp */ tick(s,UINT32_C(0x1b7a3),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b7a5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7a5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7a6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7a6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7a7): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b7a7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b7a9): { /* add esp, 0xc */ tick(s,UINT32_C(0x1b7a9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b7ac): { /* pop edi */ tick(s,UINT32_C(0x1b7ac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b7ad): { /* pop ebx */ tick(s,UINT32_C(0x1b7ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b7ae): { /* ret  */ tick(s,UINT32_C(0x1b7ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b7b0): { /* push esi */ tick(s,UINT32_C(0x1b7b0),1); push(s,s->r[6],32); }
case UINT32_C(0x1b7b1): { /* push edi */ tick(s,UINT32_C(0x1b7b1),1); push(s,s->r[7],32); }
case UINT32_C(0x1b7b2): { /* sub esp, 8 */ tick(s,UINT32_C(0x1b7b2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b7b5): { /* call 0x1b3bc */ tick(s,UINT32_C(0x1b7b5),5); uint32_t target=UINT32_C(0x1b3bc);push(s,UINT32_C(0x1b7ba),32);s->ip=target;return; }
case UINT32_C(0x1b7ba): { /* movsx esi, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1b7ba),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),8)); }
case UINT32_C(0x1b7c1): { /* imul esi, esi, 0xa */ tick(s,UINT32_C(0x1b7c1),3); uint32_t a=s->r[6],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x1b7c4): { /* mov edi, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1b7c4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1b7ca): { /* add edi, esi */ tick(s,UINT32_C(0x1b7ca),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1b7cc): { /* mov esi, 0x6db18 */ tick(s,UINT32_C(0x1b7cc),5); s->r[6]=(UINT32_C(0x6db18)); }
case UINT32_C(0x1b7d1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7d1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7d2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7d2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7d3): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x1b7d3),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x1b7d5): { /* mov esi, esp */ tick(s,UINT32_C(0x1b7d5),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b7d7): { /* call dword ptr [0x6ee78] */ tick(s,UINT32_C(0x1b7d7),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee78))),32);push(s,UINT32_C(0x1b7dd),32);s->ip=target;return; }
case UINT32_C(0x1b7dd): { /* mov edi, 0x6eeba */ tick(s,UINT32_C(0x1b7dd),5); s->r[7]=(UINT32_C(0x6eeba)); }
case UINT32_C(0x1b7e2): { /* mov esi, esp */ tick(s,UINT32_C(0x1b7e2),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b7e4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7e4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7e5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7e5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7e6): { /* movsx esi, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1b7e6),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),8)); }
case UINT32_C(0x1b7ed): { /* inc esi */ tick(s,UINT32_C(0x1b7ed),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1b7ee): { /* imul edi, esi, 0xa */ tick(s,UINT32_C(0x1b7ee),3); uint32_t a=s->r[6],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x1b7f1): { /* mov esi, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1b7f1),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1b7f7): { /* add edi, esi */ tick(s,UINT32_C(0x1b7f7),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1b7f9): { /* mov esi, 0x6db18 */ tick(s,UINT32_C(0x1b7f9),5); s->r[6]=(UINT32_C(0x6db18)); }
case UINT32_C(0x1b7fe): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7fe),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b7ff): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b7ff),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b800): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x1b800),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x1b802): { /* add esp, 8 */ tick(s,UINT32_C(0x1b802),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b805): { /* pop edi */ tick(s,UINT32_C(0x1b805),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b806): { /* pop esi */ tick(s,UINT32_C(0x1b806),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1b807): { /* ret  */ tick(s,UINT32_C(0x1b807),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b840): { /* push ebx */ tick(s,UINT32_C(0x1b840),1); push(s,s->r[3],32); }
case UINT32_C(0x1b841): { /* push edi */ tick(s,UINT32_C(0x1b841),1); push(s,s->r[7],32); }
case UINT32_C(0x1b842): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x1b842),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b845): { /* mov ebx, esi */ tick(s,UINT32_C(0x1b845),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1b847): { /* mov dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x1b847),8); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1b84f): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x1b84f),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b853): { /* push esi */ tick(s,UINT32_C(0x1b853),1); push(s,s->r[6],32); }
case UINT32_C(0x1b854): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1b854),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x1b858): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x1b858),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b85c): { /* call 0x27e7c */ tick(s,UINT32_C(0x1b85c),5); uint32_t target=UINT32_C(0x27e7c);push(s,UINT32_C(0x1b861),32);s->ip=target;return; }
case UINT32_C(0x1b861): { /* add esp, 8 */ tick(s,UINT32_C(0x1b861),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b864): { /* mov edi, esp */ tick(s,UINT32_C(0x1b864),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1b866): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1b866),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1b86a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b86a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b86b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b86b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b86c): { /* cmp dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x1b86c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b871): { /* je 0x1b878 */ tick(s,UINT32_C(0x1b871),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b878);return;} }
case UINT32_C(0x1b873): { /* call 0x2f068 */ tick(s,UINT32_C(0x1b873),5); uint32_t target=UINT32_C(0x2f068);push(s,UINT32_C(0x1b878),32);s->ip=target;return; }
case UINT32_C(0x1b878): { /* mov edi, ebx */ tick(s,UINT32_C(0x1b878),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1b87a): { /* mov esi, esp */ tick(s,UINT32_C(0x1b87a),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b87c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b87c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b87d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b87d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b87e): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b87e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b880): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1b880),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b883): { /* pop edi */ tick(s,UINT32_C(0x1b883),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b884): { /* pop ebx */ tick(s,UINT32_C(0x1b884),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b885): { /* ret  */ tick(s,UINT32_C(0x1b885),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b888): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x1b888),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1b88c): { /* push eax */ tick(s,UINT32_C(0x1b88c),1); push(s,s->r[0],32); }
case UINT32_C(0x1b88d): { /* call 0x1cb74 */ tick(s,UINT32_C(0x1b88d),5); uint32_t target=UINT32_C(0x1cb74);push(s,UINT32_C(0x1b892),32);s->ip=target;return; }
case UINT32_C(0x1b892): { /* add esp, 4 */ tick(s,UINT32_C(0x1b892),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b895): { /* ret  */ tick(s,UINT32_C(0x1b895),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b898): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x1b898),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1b89c): { /* push eax */ tick(s,UINT32_C(0x1b89c),1); push(s,s->r[0],32); }
case UINT32_C(0x1b89d): { /* call 0x1cc08 */ tick(s,UINT32_C(0x1b89d),5); uint32_t target=UINT32_C(0x1cc08);push(s,UINT32_C(0x1b8a2),32);s->ip=target;return; }
case UINT32_C(0x1b8a2): { /* add esp, 4 */ tick(s,UINT32_C(0x1b8a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b8a5): { /* ret  */ tick(s,UINT32_C(0x1b8a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b8a8): { /* push ebx */ tick(s,UINT32_C(0x1b8a8),1); push(s,s->r[3],32); }
case UINT32_C(0x1b8a9): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x1b8a9),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1b8ad): { /* push eax */ tick(s,UINT32_C(0x1b8ad),1); push(s,s->r[0],32); }
case UINT32_C(0x1b8ae): { /* call 0x1c998 */ tick(s,UINT32_C(0x1b8ae),5); uint32_t target=UINT32_C(0x1c998);push(s,UINT32_C(0x1b8b3),32);s->ip=target;return; }
case UINT32_C(0x1b8b3): { /* add esp, 4 */ tick(s,UINT32_C(0x1b8b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b8b6): { /* mov ebx, eax */ tick(s,UINT32_C(0x1b8b6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1b8b8): { /* cmp dword ptr [0x66c4c], 0 */ tick(s,UINT32_C(0x1b8b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c4c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b8bf): { /* je 0x1b8d0 */ tick(s,UINT32_C(0x1b8bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1b8d0);return;} }
case UINT32_C(0x1b8c1): { /* call 0x2f068 */ tick(s,UINT32_C(0x1b8c1),5); uint32_t target=UINT32_C(0x2f068);push(s,UINT32_C(0x1b8c6),32);s->ip=target;return; }
case UINT32_C(0x1b8c6): { /* mov dword ptr [0x66c4c], 0 */ tick(s,UINT32_C(0x1b8c6),10); wr(s,(sb(s,3)+(UINT32_C(0x66c4c))),UINT32_C(0x0),32); }
case UINT32_C(0x1b8d0): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b8d0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b8d2): { /* pop ebx */ tick(s,UINT32_C(0x1b8d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b8d3): { /* ret  */ tick(s,UINT32_C(0x1b8d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b8d4): { /* push ebx */ tick(s,UINT32_C(0x1b8d4),1); push(s,s->r[3],32); }
case UINT32_C(0x1b8d5): { /* push edi */ tick(s,UINT32_C(0x1b8d5),1); push(s,s->r[7],32); }
case UINT32_C(0x1b8d6): { /* sub esp, 8 */ tick(s,UINT32_C(0x1b8d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b8d9): { /* mov ebx, esi */ tick(s,UINT32_C(0x1b8d9),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1b8db): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1b8db),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x1b8df): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x1b8df),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1b8e3): { /* call 0x1cc80 */ tick(s,UINT32_C(0x1b8e3),5); uint32_t target=UINT32_C(0x1cc80);push(s,UINT32_C(0x1b8e8),32);s->ip=target;return; }
case UINT32_C(0x1b8e8): { /* add esp, 4 */ tick(s,UINT32_C(0x1b8e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b8eb): { /* mov edi, ebx */ tick(s,UINT32_C(0x1b8eb),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1b8ed): { /* mov esi, esp */ tick(s,UINT32_C(0x1b8ed),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b8ef): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b8ef),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b8f0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b8f0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b8f1): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b8f1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b8f3): { /* add esp, 8 */ tick(s,UINT32_C(0x1b8f3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b8f6): { /* pop edi */ tick(s,UINT32_C(0x1b8f6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b8f7): { /* pop ebx */ tick(s,UINT32_C(0x1b8f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b8f8): { /* ret  */ tick(s,UINT32_C(0x1b8f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b8fc): { /* push ebx */ tick(s,UINT32_C(0x1b8fc),1); push(s,s->r[3],32); }
case UINT32_C(0x1b8fd): { /* push edi */ tick(s,UINT32_C(0x1b8fd),1); push(s,s->r[7],32); }
case UINT32_C(0x1b8fe): { /* sub esp, 8 */ tick(s,UINT32_C(0x1b8fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b901): { /* mov ebx, esi */ tick(s,UINT32_C(0x1b901),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1b903): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1b903),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x1b907): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x1b907),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1b90b): { /* call 0x1ccfc */ tick(s,UINT32_C(0x1b90b),5); uint32_t target=UINT32_C(0x1ccfc);push(s,UINT32_C(0x1b910),32);s->ip=target;return; }
case UINT32_C(0x1b910): { /* add esp, 4 */ tick(s,UINT32_C(0x1b910),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b913): { /* mov edi, ebx */ tick(s,UINT32_C(0x1b913),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1b915): { /* mov esi, esp */ tick(s,UINT32_C(0x1b915),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b917): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b917),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b918): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b918),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b919): { /* mov eax, ebx */ tick(s,UINT32_C(0x1b919),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1b91b): { /* add esp, 8 */ tick(s,UINT32_C(0x1b91b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b91e): { /* pop edi */ tick(s,UINT32_C(0x1b91e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b91f): { /* pop ebx */ tick(s,UINT32_C(0x1b91f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1b920): { /* ret  */ tick(s,UINT32_C(0x1b920),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b924): { /* push edi */ tick(s,UINT32_C(0x1b924),1); push(s,s->r[7],32); }
case UINT32_C(0x1b925): { /* sub esp, 8 */ tick(s,UINT32_C(0x1b925),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b928): { /* mov eax, esi */ tick(s,UINT32_C(0x1b928),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1b92a): { /* mov edi, esp */ tick(s,UINT32_C(0x1b92a),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1b92c): { /* mov esi, 0x66c44 */ tick(s,UINT32_C(0x1b92c),5); s->r[6]=(UINT32_C(0x66c44)); }
case UINT32_C(0x1b931): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b931),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b932): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b932),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b933): { /* mov edi, eax */ tick(s,UINT32_C(0x1b933),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1b935): { /* mov esi, esp */ tick(s,UINT32_C(0x1b935),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1b937): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b937),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b938): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1b938),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1b939): { /* add esp, 8 */ tick(s,UINT32_C(0x1b939),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b93c): { /* pop edi */ tick(s,UINT32_C(0x1b93c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1b93d): { /* ret  */ tick(s,UINT32_C(0x1b93d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b940): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x1b940),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1b944): { /* push eax */ tick(s,UINT32_C(0x1b944),1); push(s,s->r[0],32); }
case UINT32_C(0x1b945): { /* call 0x1ce4c */ tick(s,UINT32_C(0x1b945),5); uint32_t target=UINT32_C(0x1ce4c);push(s,UINT32_C(0x1b94a),32);s->ip=target;return; }
case UINT32_C(0x1b94a): { /* add esp, 4 */ tick(s,UINT32_C(0x1b94a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b94d): { /* ret  */ tick(s,UINT32_C(0x1b94d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b950): { /* test byte ptr [ecx - 0x4660ffff], bh */ tick(s,UINT32_C(0x1b950),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb99f0001) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1b956): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1b956),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1b958): { /* mov edx, 0xf20001b9 */ tick(s,UINT32_C(0x1b958),5); s->r[2]=(UINT32_C(0xf20001b9)); }
case UINT32_C(0x1b95d): { /* mov ecx, 0xb9d60001 */ tick(s,UINT32_C(0x1b95d),5); s->r[1]=(UINT32_C(0xb9d60001)); }
case UINT32_C(0x1b962): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1b962),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1b964): { /* push cs */ tick(s,UINT32_C(0x1b964),1); push(s,s->seg[1],32); }
case UINT32_C(0x1b965): { /* mov edx, 0x548b0001 */ tick(s,UINT32_C(0x1b965),5); s->r[2]=(UINT32_C(0x548b0001)); }
s->ip=UINT32_C(0x1b96a);return;
case UINT32_C(0x1b968): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1b968),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
s->ip=UINT32_C(0x1b96c);return;
case UINT32_C(0x1b96a): { /* and al, 4 */ tick(s,UINT32_C(0x1b96a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b96c): { /* sub edx, 0x5c */ tick(s,UINT32_C(0x1b96c),3); uint32_t a=s->r[2],b=UINT32_C(0x5c),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1b96f): { /* cmp dx, 5 */ tick(s,UINT32_C(0x1b96f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x1b973): { /* ja 0x1ba29 */ tick(s,UINT32_C(0x1b973),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ba29);return;} }
case UINT32_C(0x1b979): { /* movzx edx, dx */ tick(s,UINT32_C(0x1b979),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1b97c): { /* jmp dword ptr cs:[edx*4 + 0x1b950] */ tick(s,UINT32_C(0x1b97c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1b950) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x1b984): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1b984),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b988): { /* push eax */ tick(s,UINT32_C(0x1b988),1); push(s,s->r[0],32); }
case UINT32_C(0x1b989): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x1b989),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1b98d): { /* push eax */ tick(s,UINT32_C(0x1b98d),1); push(s,s->r[0],32); }
case UINT32_C(0x1b98e): { /* call 0x1cd60 */ tick(s,UINT32_C(0x1b98e),5); uint32_t target=UINT32_C(0x1cd60);push(s,UINT32_C(0x1b993),32);s->ip=target;return; }
case UINT32_C(0x1b993): { /* add esp, 8 */ tick(s,UINT32_C(0x1b993),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b996): { /* test eax, eax */ tick(s,UINT32_C(0x1b996),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b998): { /* sete al */ tick(s,UINT32_C(0x1b998),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b99b): { /* movzx eax, al */ tick(s,UINT32_C(0x1b99b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1b99e): { /* ret  */ tick(s,UINT32_C(0x1b99e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b99f): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1b99f),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b9a3): { /* push eax */ tick(s,UINT32_C(0x1b9a3),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9a4): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x1b9a4),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1b9a8): { /* push eax */ tick(s,UINT32_C(0x1b9a8),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9a9): { /* call 0x1cd60 */ tick(s,UINT32_C(0x1b9a9),5); uint32_t target=UINT32_C(0x1cd60);push(s,UINT32_C(0x1b9ae),32);s->ip=target;return; }
case UINT32_C(0x1b9ae): { /* add esp, 8 */ tick(s,UINT32_C(0x1b9ae),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b9b1): { /* test eax, eax */ tick(s,UINT32_C(0x1b9b1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1b9b3): { /* setne al */ tick(s,UINT32_C(0x1b9b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b9b6): { /* movzx eax, al */ tick(s,UINT32_C(0x1b9b6),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1b9b9): { /* ret  */ tick(s,UINT32_C(0x1b9b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b9ba): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1b9ba),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b9be): { /* push eax */ tick(s,UINT32_C(0x1b9be),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9bf): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x1b9bf),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1b9c3): { /* push eax */ tick(s,UINT32_C(0x1b9c3),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9c4): { /* call 0x1cd60 */ tick(s,UINT32_C(0x1b9c4),5); uint32_t target=UINT32_C(0x1cd60);push(s,UINT32_C(0x1b9c9),32);s->ip=target;return; }
case UINT32_C(0x1b9c9): { /* add esp, 8 */ tick(s,UINT32_C(0x1b9c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b9cc): { /* cmp eax, -1 */ tick(s,UINT32_C(0x1b9cc),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b9cf): { /* sete al */ tick(s,UINT32_C(0x1b9cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b9d2): { /* movzx eax, al */ tick(s,UINT32_C(0x1b9d2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1b9d5): { /* ret  */ tick(s,UINT32_C(0x1b9d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b9d6): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1b9d6),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b9da): { /* push eax */ tick(s,UINT32_C(0x1b9da),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9db): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x1b9db),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1b9df): { /* push eax */ tick(s,UINT32_C(0x1b9df),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9e0): { /* call 0x1cd60 */ tick(s,UINT32_C(0x1b9e0),5); uint32_t target=UINT32_C(0x1cd60);push(s,UINT32_C(0x1b9e5),32);s->ip=target;return; }
case UINT32_C(0x1b9e5): { /* add esp, 8 */ tick(s,UINT32_C(0x1b9e5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1b9e8): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1b9e8),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1b9eb): { /* setne al */ tick(s,UINT32_C(0x1b9eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1b9ee): { /* movzx eax, al */ tick(s,UINT32_C(0x1b9ee),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1b9f1): { /* ret  */ tick(s,UINT32_C(0x1b9f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1b9f2): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1b9f2),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1b9f6): { /* push eax */ tick(s,UINT32_C(0x1b9f6),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9f7): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x1b9f7),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1b9fb): { /* push eax */ tick(s,UINT32_C(0x1b9fb),1); push(s,s->r[0],32); }
case UINT32_C(0x1b9fc): { /* call 0x1cd60 */ tick(s,UINT32_C(0x1b9fc),5); uint32_t target=UINT32_C(0x1cd60);push(s,UINT32_C(0x1ba01),32);s->ip=target;return; }
case UINT32_C(0x1ba01): { /* add esp, 8 */ tick(s,UINT32_C(0x1ba01),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ba04): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1ba04),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ba07): { /* sete al */ tick(s,UINT32_C(0x1ba07),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ba0a): { /* movzx eax, al */ tick(s,UINT32_C(0x1ba0a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1ba0d): { /* ret  */ tick(s,UINT32_C(0x1ba0d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ba0e): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1ba0e),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1ba12): { /* push eax */ tick(s,UINT32_C(0x1ba12),1); push(s,s->r[0],32); }
case UINT32_C(0x1ba13): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x1ba13),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1ba17): { /* push eax */ tick(s,UINT32_C(0x1ba17),1); push(s,s->r[0],32); }
case UINT32_C(0x1ba18): { /* call 0x1cd60 */ tick(s,UINT32_C(0x1ba18),5); uint32_t target=UINT32_C(0x1cd60);push(s,UINT32_C(0x1ba1d),32);s->ip=target;return; }
case UINT32_C(0x1ba1d): { /* add esp, 8 */ tick(s,UINT32_C(0x1ba1d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ba20): { /* cmp eax, -1 */ tick(s,UINT32_C(0x1ba20),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ba23): { /* setne al */ tick(s,UINT32_C(0x1ba23),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ba26): { /* movzx eax, al */ tick(s,UINT32_C(0x1ba26),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1ba29): { /* ret  */ tick(s,UINT32_C(0x1ba29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ba2c): { /* push ebx */ tick(s,UINT32_C(0x1ba2c),1); push(s,s->r[3],32); }
case UINT32_C(0x1ba2d): { /* push edi */ tick(s,UINT32_C(0x1ba2d),1); push(s,s->r[7],32); }
case UINT32_C(0x1ba2e): { /* sub esp, 8 */ tick(s,UINT32_C(0x1ba2e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ba31): { /* mov ebx, esi */ tick(s,UINT32_C(0x1ba31),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1ba33): { /* cmp word ptr [esp + 0x14], 0x64 */ tick(s,UINT32_C(0x1ba33),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),b=UINT32_C(0x64),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ba39): { /* jne 0x1ba50 */ tick(s,UINT32_C(0x1ba39),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ba50);return;} }
case UINT32_C(0x1ba3b): { /* lea eax, [esp + 0x18] */ tick(s,UINT32_C(0x1ba3b),4); s->r[0]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1ba3f): { /* push eax */ tick(s,UINT32_C(0x1ba3f),1); push(s,s->r[0],32); }
case UINT32_C(0x1ba40): { /* call 0x1bb84 */ tick(s,UINT32_C(0x1ba40),5); uint32_t target=UINT32_C(0x1bb84);push(s,UINT32_C(0x1ba45),32);s->ip=target;return; }
case UINT32_C(0x1ba45): { /* add esp, 4 */ tick(s,UINT32_C(0x1ba45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ba48): { /* mov edi, esp */ tick(s,UINT32_C(0x1ba48),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1ba4a): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x1ba4a),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1ba4e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1ba4e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ba4f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1ba4f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ba50): { /* mov edi, ebx */ tick(s,UINT32_C(0x1ba50),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1ba52): { /* mov esi, esp */ tick(s,UINT32_C(0x1ba52),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1ba54): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1ba54),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ba55): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1ba55),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ba56): { /* mov eax, ebx */ tick(s,UINT32_C(0x1ba56),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1ba58): { /* add esp, 8 */ tick(s,UINT32_C(0x1ba58),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ba5b): { /* pop edi */ tick(s,UINT32_C(0x1ba5b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ba5c): { /* pop ebx */ tick(s,UINT32_C(0x1ba5c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ba5d): { /* ret  */ tick(s,UINT32_C(0x1ba5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ba70): { /* push ebx */ tick(s,UINT32_C(0x1ba70),1); push(s,s->r[3],32); }
case UINT32_C(0x1ba71): { /* push edi */ tick(s,UINT32_C(0x1ba71),1); push(s,s->r[7],32); }
case UINT32_C(0x1ba72): { /* sub esp, 8 */ tick(s,UINT32_C(0x1ba72),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ba75): { /* mov ebx, esi */ tick(s,UINT32_C(0x1ba75),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1ba77): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1ba77),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1ba7b): { /* sub eax, 0x52 */ tick(s,UINT32_C(0x1ba7b),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ba7e): { /* cmp ax, 3 */ tick(s,UINT32_C(0x1ba7e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ba82): { /* ja 0x1bad4 */ tick(s,UINT32_C(0x1ba82),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bad4);return;} }
case UINT32_C(0x1ba84): { /* movzx eax, ax */ tick(s,UINT32_C(0x1ba84),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1ba87): { /* jmp dword ptr cs:[eax*4 + 0x1ba60] */ tick(s,UINT32_C(0x1ba87),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1ba60) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1ba8f): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x1ba8f),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1ba93): { /* push eax */ tick(s,UINT32_C(0x1ba93),1); push(s,s->r[0],32); }
case UINT32_C(0x1ba94): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x1ba94),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x1ba98): { /* push eax */ tick(s,UINT32_C(0x1ba98),1); push(s,s->r[0],32); }
case UINT32_C(0x1ba99): { /* call 0x1bd04 */ tick(s,UINT32_C(0x1ba99),5); uint32_t target=UINT32_C(0x1bd04);push(s,UINT32_C(0x1ba9e),32);s->ip=target;return; }
case UINT32_C(0x1ba9e): { /* jmp 0x1bad1 */ tick(s,UINT32_C(0x1ba9e),2); s->ip=UINT32_C(0x1bad1);return; }
case UINT32_C(0x1baa0): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x1baa0),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1baa4): { /* push eax */ tick(s,UINT32_C(0x1baa4),1); push(s,s->r[0],32); }
case UINT32_C(0x1baa5): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x1baa5),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x1baa9): { /* push eax */ tick(s,UINT32_C(0x1baa9),1); push(s,s->r[0],32); }
case UINT32_C(0x1baaa): { /* call 0x1c0a4 */ tick(s,UINT32_C(0x1baaa),5); uint32_t target=UINT32_C(0x1c0a4);push(s,UINT32_C(0x1baaf),32);s->ip=target;return; }
case UINT32_C(0x1baaf): { /* jmp 0x1bad1 */ tick(s,UINT32_C(0x1baaf),2); s->ip=UINT32_C(0x1bad1);return; }
case UINT32_C(0x1bab1): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x1bab1),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1bab5): { /* push eax */ tick(s,UINT32_C(0x1bab5),1); push(s,s->r[0],32); }
case UINT32_C(0x1bab6): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x1bab6),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x1baba): { /* push eax */ tick(s,UINT32_C(0x1baba),1); push(s,s->r[0],32); }
case UINT32_C(0x1babb): { /* call 0x1c11c */ tick(s,UINT32_C(0x1babb),5); uint32_t target=UINT32_C(0x1c11c);push(s,UINT32_C(0x1bac0),32);s->ip=target;return; }
case UINT32_C(0x1bac0): { /* jmp 0x1bad1 */ tick(s,UINT32_C(0x1bac0),2); s->ip=UINT32_C(0x1bad1);return; }
case UINT32_C(0x1bac2): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x1bac2),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1bac6): { /* push eax */ tick(s,UINT32_C(0x1bac6),1); push(s,s->r[0],32); }
case UINT32_C(0x1bac7): { /* lea eax, [esp + 0x1c] */ tick(s,UINT32_C(0x1bac7),4); s->r[0]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x1bacb): { /* push eax */ tick(s,UINT32_C(0x1bacb),1); push(s,s->r[0],32); }
case UINT32_C(0x1bacc): { /* call 0x1c71c */ tick(s,UINT32_C(0x1bacc),5); uint32_t target=UINT32_C(0x1c71c);push(s,UINT32_C(0x1bad1),32);s->ip=target;return; }
case UINT32_C(0x1bad1): { /* add esp, 8 */ tick(s,UINT32_C(0x1bad1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bad4): { /* cmp dword ptr [0x66c4c], 0 */ tick(s,UINT32_C(0x1bad4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c4c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1badb): { /* je 0x1baec */ tick(s,UINT32_C(0x1badb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1baec);return;} }
case UINT32_C(0x1badd): { /* call 0x2f068 */ tick(s,UINT32_C(0x1badd),5); uint32_t target=UINT32_C(0x2f068);push(s,UINT32_C(0x1bae2),32);s->ip=target;return; }
case UINT32_C(0x1bae2): { /* mov dword ptr [0x66c4c], 0 */ tick(s,UINT32_C(0x1bae2),10); wr(s,(sb(s,3)+(UINT32_C(0x66c4c))),UINT32_C(0x0),32); }
case UINT32_C(0x1baec): { /* mov edi, esp */ tick(s,UINT32_C(0x1baec),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1baee): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x1baee),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1baf2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1baf2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1baf3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1baf3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1baf4): { /* mov edi, ebx */ tick(s,UINT32_C(0x1baf4),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1baf6): { /* mov esi, esp */ tick(s,UINT32_C(0x1baf6),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1baf8): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1baf8),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1baf9): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1baf9),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bafa): { /* mov eax, ebx */ tick(s,UINT32_C(0x1bafa),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1bafc): { /* add esp, 8 */ tick(s,UINT32_C(0x1bafc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1baff): { /* pop edi */ tick(s,UINT32_C(0x1baff),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bb00): { /* pop ebx */ tick(s,UINT32_C(0x1bb00),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1bb01): { /* ret  */ tick(s,UINT32_C(0x1bb01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bb04): { /* push ebx */ tick(s,UINT32_C(0x1bb04),1); push(s,s->r[3],32); }
case UINT32_C(0x1bb05): { /* push edi */ tick(s,UINT32_C(0x1bb05),1); push(s,s->r[7],32); }
case UINT32_C(0x1bb06): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x1bb06),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bb09): { /* mov ebx, esi */ tick(s,UINT32_C(0x1bb09),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1bb0b): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x1bb0b),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1bb0f): { /* push eax */ tick(s,UINT32_C(0x1bb0f),1); push(s,s->r[0],32); }
case UINT32_C(0x1bb10): { /* call 0x1c998 */ tick(s,UINT32_C(0x1bb10),5); uint32_t target=UINT32_C(0x1c998);push(s,UINT32_C(0x1bb15),32);s->ip=target;return; }
case UINT32_C(0x1bb15): { /* add esp, 4 */ tick(s,UINT32_C(0x1bb15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bb18): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x1bb18),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bb1c): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1bb1c),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1bb20): { /* push eax */ tick(s,UINT32_C(0x1bb20),1); push(s,s->r[0],32); }
case UINT32_C(0x1bb21): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x1bb21),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1bb25): { /* call 0x1cacc */ tick(s,UINT32_C(0x1bb25),5); uint32_t target=UINT32_C(0x1cacc);push(s,UINT32_C(0x1bb2a),32);s->ip=target;return; }
case UINT32_C(0x1bb2a): { /* add esp, 4 */ tick(s,UINT32_C(0x1bb2a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bb2d): { /* mov edi, esp */ tick(s,UINT32_C(0x1bb2d),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1bb2f): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1bb2f),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1bb33): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb33),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb34): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb34),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb35): { /* cmp dword ptr [0x66c4c], 0 */ tick(s,UINT32_C(0x1bb35),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c4c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bb3c): { /* je 0x1bb4d */ tick(s,UINT32_C(0x1bb3c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bb4d);return;} }
case UINT32_C(0x1bb3e): { /* call 0x2f068 */ tick(s,UINT32_C(0x1bb3e),5); uint32_t target=UINT32_C(0x2f068);push(s,UINT32_C(0x1bb43),32);s->ip=target;return; }
case UINT32_C(0x1bb43): { /* mov dword ptr [0x66c4c], 0 */ tick(s,UINT32_C(0x1bb43),10); wr(s,(sb(s,3)+(UINT32_C(0x66c4c))),UINT32_C(0x0),32); }
case UINT32_C(0x1bb4d): { /* mov edi, ebx */ tick(s,UINT32_C(0x1bb4d),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1bb4f): { /* mov esi, esp */ tick(s,UINT32_C(0x1bb4f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1bb51): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb51),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb52): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb52),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb53): { /* mov eax, ebx */ tick(s,UINT32_C(0x1bb53),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1bb55): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1bb55),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bb58): { /* pop edi */ tick(s,UINT32_C(0x1bb58),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bb59): { /* pop ebx */ tick(s,UINT32_C(0x1bb59),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1bb5a): { /* ret  */ tick(s,UINT32_C(0x1bb5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bb5c): { /* push edi */ tick(s,UINT32_C(0x1bb5c),1); push(s,s->r[7],32); }
case UINT32_C(0x1bb5d): { /* sub esp, 8 */ tick(s,UINT32_C(0x1bb5d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bb60): { /* mov eax, esi */ tick(s,UINT32_C(0x1bb60),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1bb62): { /* mov edi, esp */ tick(s,UINT32_C(0x1bb62),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1bb64): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x1bb64),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1bb68): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb68),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb69): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb69),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb6a): { /* mov edi, eax */ tick(s,UINT32_C(0x1bb6a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1bb6c): { /* mov esi, esp */ tick(s,UINT32_C(0x1bb6c),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1bb6e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb6e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb6f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bb6f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bb70): { /* add esp, 8 */ tick(s,UINT32_C(0x1bb70),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bb73): { /* pop edi */ tick(s,UINT32_C(0x1bb73),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bb74): { /* ret  */ tick(s,UINT32_C(0x1bb74),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bb78): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bb78),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bb7c): { /* or dword ptr [0x66c4c], eax */ tick(s,UINT32_C(0x1bb7c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c4c))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x66c4c))),v,32); }
case UINT32_C(0x1bb82): { /* ret  */ tick(s,UINT32_C(0x1bb82),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bb84): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bb84),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bb88): { /* xor byte ptr [eax + 3], 0x80 */ tick(s,UINT32_C(0x1bb88),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),v,8); }
case UINT32_C(0x1bb8c): { /* ret  */ tick(s,UINT32_C(0x1bb8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bb90): { /* test word ptr [esp + 6], 0xffff */ tick(s,UINT32_C(0x1bb90),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),16),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bb97): { /* je 0x1bba4 */ tick(s,UINT32_C(0x1bb97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bba4);return;} }
case UINT32_C(0x1bb99): { /* xor edx, edx */ tick(s,UINT32_C(0x1bb99),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1bb9b): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bb9b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bb9f): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x1bb9f),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1bba2): { /* jmp 0x1bbea */ tick(s,UINT32_C(0x1bba2),2); s->ip=UINT32_C(0x1bbea);return; }
case UINT32_C(0x1bba4): { /* test word ptr [esp + 4], 0xffff */ tick(s,UINT32_C(0x1bba4),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bbab): { /* je 0x1bbb8 */ tick(s,UINT32_C(0x1bbab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bbb8);return;} }
case UINT32_C(0x1bbad): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x1bbad),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x1bbb2): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bbb2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bbb6): { /* jmp 0x1bbea */ tick(s,UINT32_C(0x1bbb6),2); s->ip=UINT32_C(0x1bbea);return; }
case UINT32_C(0x1bbb8): { /* test word ptr [esp + 0xa], 0xffff */ tick(s,UINT32_C(0x1bbb8),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),16),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bbbf): { /* je 0x1bbcf */ tick(s,UINT32_C(0x1bbbf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bbcf);return;} }
case UINT32_C(0x1bbc1): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x1bbc1),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x1bbc6): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1bbc6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1bbca): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x1bbca),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1bbcd): { /* jmp 0x1bbea */ tick(s,UINT32_C(0x1bbcd),2); s->ip=UINT32_C(0x1bbea);return; }
case UINT32_C(0x1bbcf): { /* test word ptr [esp + 8], 0xffff */ tick(s,UINT32_C(0x1bbcf),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bbd6): { /* je 0x1bbe3 */ tick(s,UINT32_C(0x1bbd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bbe3);return;} }
case UINT32_C(0x1bbd8): { /* mov edx, 0x30 */ tick(s,UINT32_C(0x1bbd8),5); s->r[2]=(UINT32_C(0x30)); }
case UINT32_C(0x1bbdd): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1bbdd),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1bbe1): { /* jmp 0x1bbea */ tick(s,UINT32_C(0x1bbe1),2); s->ip=UINT32_C(0x1bbea);return; }
case UINT32_C(0x1bbe3): { /* mov edx, 0x40 */ tick(s,UINT32_C(0x1bbe3),5); s->r[2]=(UINT32_C(0x40)); }
case UINT32_C(0x1bbe8): { /* xor eax, eax */ tick(s,UINT32_C(0x1bbe8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bbea): { /* test ax, ax */ tick(s,UINT32_C(0x1bbea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bbed): { /* jle 0x1bbf4 */ tick(s,UINT32_C(0x1bbed),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1bbf4);return;} }
case UINT32_C(0x1bbef): { /* add eax, eax */ tick(s,UINT32_C(0x1bbef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bbf1): { /* inc edx */ tick(s,UINT32_C(0x1bbf1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1bbf2): { /* jmp 0x1bbea */ tick(s,UINT32_C(0x1bbf2),2); s->ip=UINT32_C(0x1bbea);return; }
case UINT32_C(0x1bbf4): { /* movsx eax, dx */ tick(s,UINT32_C(0x1bbf4),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1bbf7): { /* ret  */ tick(s,UINT32_C(0x1bbf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bbf8): { /* push ebx */ tick(s,UINT32_C(0x1bbf8),1); push(s,s->r[3],32); }
case UINT32_C(0x1bbf9): { /* push edi */ tick(s,UINT32_C(0x1bbf9),1); push(s,s->r[7],32); }
case UINT32_C(0x1bbfa): { /* sub esp, 8 */ tick(s,UINT32_C(0x1bbfa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bbfd): { /* mov edx, esi */ tick(s,UINT32_C(0x1bbfd),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1bbff): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1bbff),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1bc03): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x1bc03),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc06): { /* ja 0x1bc1a */ tick(s,UINT32_C(0x1bc06),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bc1a);return;} }
case UINT32_C(0x1bc08): { /* mov ecx, 0x20 */ tick(s,UINT32_C(0x1bc08),5); s->r[1]=(UINT32_C(0x20)); }
case UINT32_C(0x1bc0d): { /* sub ecx, eax */ tick(s,UINT32_C(0x1bc0d),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bc0f): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bc0f),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bc13): { /* shl ebx, cl */ tick(s,UINT32_C(0x1bc13),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1bc15): { /* jmp 0x1bc91 */ tick(s,UINT32_C(0x1bc15),5); s->ip=UINT32_C(0x1bc91);return; }
case UINT32_C(0x1bc1a): { /* cmp eax, 0x40 */ tick(s,UINT32_C(0x1bc1a),3); uint32_t a=s->r[0],b=UINT32_C(0x40),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc1d): { /* ja 0x1bc4b */ tick(s,UINT32_C(0x1bc1d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bc4b);return;} }
case UINT32_C(0x1bc1f): { /* mov bl, 0x40 */ tick(s,UINT32_C(0x1bc1f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc21): { /* sub bl, al */ tick(s,UINT32_C(0x1bc21),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc23): { /* lea ecx, [eax - 0x20] */ tick(s,UINT32_C(0x1bc23),3); s->r[1]=((UINT32_C(0xffffffe0) + s->r[0])); }
case UINT32_C(0x1bc26): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bc26),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bc2a): { /* shr esi, cl */ tick(s,UINT32_C(0x1bc2a),2); uint32_t v=shift(s,1,s->r[6],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[6]=(v); }
case UINT32_C(0x1bc2c): { /* movzx ebx, bl */ tick(s,UINT32_C(0x1bc2c),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1bc2f): { /* mov cl, bl */ tick(s,UINT32_C(0x1bc2f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc31): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bc31),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1bc35): { /* shl edi, cl */ tick(s,UINT32_C(0x1bc35),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x1bc37): { /* or esi, edi */ tick(s,UINT32_C(0x1bc37),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1bc39): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bc39),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bc3d): { /* shl ebx, cl */ tick(s,UINT32_C(0x1bc3d),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1bc3f): { /* test ebx, ebx */ tick(s,UINT32_C(0x1bc3f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bc41): { /* setne bl */ tick(s,UINT32_C(0x1bc41),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bc44): { /* movzx ebx, bl */ tick(s,UINT32_C(0x1bc44),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1bc47): { /* or ebx, esi */ tick(s,UINT32_C(0x1bc47),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bc49): { /* jmp 0x1bc91 */ tick(s,UINT32_C(0x1bc49),2); s->ip=UINT32_C(0x1bc91);return; }
case UINT32_C(0x1bc4b): { /* cmp eax, 0x60 */ tick(s,UINT32_C(0x1bc4b),3); uint32_t a=s->r[0],b=UINT32_C(0x60),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc4e): { /* jae 0x1bc7a */ tick(s,UINT32_C(0x1bc4e),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1bc7a);return;} }
case UINT32_C(0x1bc50): { /* cmp dword ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x1bc50),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc55): { /* jne 0x1bc68 */ tick(s,UINT32_C(0x1bc55),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bc68);return;} }
case UINT32_C(0x1bc57): { /* mov ecx, 0x60 */ tick(s,UINT32_C(0x1bc57),5); s->r[1]=(UINT32_C(0x60)); }
case UINT32_C(0x1bc5c): { /* sub ecx, eax */ tick(s,UINT32_C(0x1bc5c),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bc5e): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bc5e),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1bc62): { /* shl ebx, cl */ tick(s,UINT32_C(0x1bc62),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1bc64): { /* test ebx, ebx */ tick(s,UINT32_C(0x1bc64),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bc66): { /* je 0x1bc6d */ tick(s,UINT32_C(0x1bc66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bc6d);return;} }
case UINT32_C(0x1bc68): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1bc68),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1bc6d): { /* lea ecx, [eax - 0x40] */ tick(s,UINT32_C(0x1bc6d),3); s->r[1]=((UINT32_C(0xffffffc0) + s->r[0])); }
case UINT32_C(0x1bc70): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bc70),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1bc74): { /* shr esi, cl */ tick(s,UINT32_C(0x1bc74),2); uint32_t v=shift(s,1,s->r[6],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[6]=(v); }
case UINT32_C(0x1bc76): { /* or ebx, esi */ tick(s,UINT32_C(0x1bc76),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bc78): { /* jmp 0x1bc91 */ tick(s,UINT32_C(0x1bc78),2); s->ip=UINT32_C(0x1bc91);return; }
case UINT32_C(0x1bc7a): { /* cmp dword ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x1bc7a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc7f): { /* jne 0x1bc88 */ tick(s,UINT32_C(0x1bc7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bc88);return;} }
case UINT32_C(0x1bc81): { /* cmp dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x1bc81),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc86): { /* je 0x1bc8f */ tick(s,UINT32_C(0x1bc86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bc8f);return;} }
case UINT32_C(0x1bc88): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1bc88),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1bc8d): { /* jmp 0x1bc91 */ tick(s,UINT32_C(0x1bc8d),2); s->ip=UINT32_C(0x1bc91);return; }
case UINT32_C(0x1bc8f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1bc8f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bc91): { /* cmp eax, 0x40 */ tick(s,UINT32_C(0x1bc91),3); uint32_t a=s->r[0],b=UINT32_C(0x40),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bc94): { /* jb 0x1bca8 */ tick(s,UINT32_C(0x1bc94),2); if((s->flags&CF)){s->ip=UINT32_C(0x1bca8);return;} }
case UINT32_C(0x1bc96): { /* mov dword ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x1bc96),8); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1bc9e): { /* mov dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x1bc9e),8); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1bca6): { /* jmp 0x1bce7 */ tick(s,UINT32_C(0x1bca6),2); s->ip=UINT32_C(0x1bce7);return; }
case UINT32_C(0x1bca8): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x1bca8),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bcab): { /* jb 0x1bcc6 */ tick(s,UINT32_C(0x1bcab),2); if((s->flags&CF)){s->ip=UINT32_C(0x1bcc6);return;} }
case UINT32_C(0x1bcad): { /* sub eax, 0x20 */ tick(s,UINT32_C(0x1bcad),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bcb0): { /* mov cl, al */ tick(s,UINT32_C(0x1bcb0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bcb2): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bcb2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1bcb6): { /* shr eax, cl */ tick(s,UINT32_C(0x1bcb6),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1bcb8): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x1bcb8),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bcbc): { /* mov dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x1bcbc),8); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1bcc4): { /* jmp 0x1bce7 */ tick(s,UINT32_C(0x1bcc4),2); s->ip=UINT32_C(0x1bce7);return; }
case UINT32_C(0x1bcc6): { /* mov cl, al */ tick(s,UINT32_C(0x1bcc6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bcc8): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bcc8),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bccc): { /* shr esi, cl */ tick(s,UINT32_C(0x1bccc),2); uint32_t v=shift(s,1,s->r[6],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[6]=(v); }
case UINT32_C(0x1bcce): { /* mov ecx, 0x20 */ tick(s,UINT32_C(0x1bcce),5); s->r[1]=(UINT32_C(0x20)); }
case UINT32_C(0x1bcd3): { /* sub ecx, eax */ tick(s,UINT32_C(0x1bcd3),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bcd5): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bcd5),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1bcd9): { /* shl edi, cl */ tick(s,UINT32_C(0x1bcd9),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x1bcdb): { /* or esi, edi */ tick(s,UINT32_C(0x1bcdb),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1bcdd): { /* mov dword ptr [esp + 0x18], esi */ tick(s,UINT32_C(0x1bcdd),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1bce1): { /* mov cl, al */ tick(s,UINT32_C(0x1bce1),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bce3): { /* shr dword ptr [esp + 0x14], cl */ tick(s,UINT32_C(0x1bce3),4); uint32_t v=shift(s,1,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x1bce7): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1bce7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x1bceb): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x1bceb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1bced): { /* mov edi, esp */ tick(s,UINT32_C(0x1bced),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1bcef): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x1bcef),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x1bcf3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bcf3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bcf4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bcf4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bcf5): { /* mov edi, edx */ tick(s,UINT32_C(0x1bcf5),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1bcf7): { /* mov esi, esp */ tick(s,UINT32_C(0x1bcf7),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1bcf9): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bcf9),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bcfa): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bcfa),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bcfb): { /* mov eax, edx */ tick(s,UINT32_C(0x1bcfb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1bcfd): { /* add esp, 8 */ tick(s,UINT32_C(0x1bcfd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bd00): { /* pop edi */ tick(s,UINT32_C(0x1bd00),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1bd01): { /* pop ebx */ tick(s,UINT32_C(0x1bd01),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1bd02): { /* ret  */ tick(s,UINT32_C(0x1bd02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1bd04): { /* push ebx */ tick(s,UINT32_C(0x1bd04),1); push(s,s->r[3],32); }
case UINT32_C(0x1bd05): { /* push esi */ tick(s,UINT32_C(0x1bd05),1); push(s,s->r[6],32); }
case UINT32_C(0x1bd06): { /* push edi */ tick(s,UINT32_C(0x1bd06),1); push(s,s->r[7],32); }
case UINT32_C(0x1bd07): { /* push ebp */ tick(s,UINT32_C(0x1bd07),1); push(s,s->r[5],32); }
case UINT32_C(0x1bd08): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x1bd08),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bd0b): { /* mov ebp, dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x1bd0b),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32)); }
case UINT32_C(0x1bd0f): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x1bd0f),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1bd13): { /* mov esi, ebp */ tick(s,UINT32_C(0x1bd13),2); s->r[6]=(s->r[5]); }
case UINT32_C(0x1bd15): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bd15),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bd16): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bd16),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bd17): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x1bd17),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1bd1b): { /* mov esi, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1bd1b),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1bd1f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bd1f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bd20): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bd20),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bd21): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bd21),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bd25): { /* and eax, 0x7fffffff */ tick(s,UINT32_C(0x1bd25),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bd2a): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1bd2a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1bd2e): { /* or ebx, eax */ tick(s,UINT32_C(0x1bd2e),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bd30): { /* je 0x1bd44 */ tick(s,UINT32_C(0x1bd30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bd44);return;} }
case UINT32_C(0x1bd32): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1bd32),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1bd36): { /* and ebx, 0x7fffffff */ tick(s,UINT32_C(0x1bd36),6); uint32_t a=s->r[3],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bd3c): { /* mov ecx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bd3c),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1bd40): { /* or ecx, ebx */ tick(s,UINT32_C(0x1bd40),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bd42): { /* jne 0x1bd75 */ tick(s,UINT32_C(0x1bd42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd75);return;} }
case UINT32_C(0x1bd44): { /* cmp dword ptr [esp + 0x18], 0x80000000 */ tick(s,UINT32_C(0x1bd44),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bd4c): { /* jne 0x1bd55 */ tick(s,UINT32_C(0x1bd4c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd55);return;} }
case UINT32_C(0x1bd4e): { /* cmp dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x1bd4e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bd53): { /* je 0x1bd6a */ tick(s,UINT32_C(0x1bd53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bd6a);return;} }
case UINT32_C(0x1bd55): { /* test dword ptr [esp + 0x10], 0x7fffffff */ tick(s,UINT32_C(0x1bd55),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x1bd5d): { /* jne 0x1bd6a */ tick(s,UINT32_C(0x1bd5d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd6a);return;} }
case UINT32_C(0x1bd5f): { /* cmp dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x1bd5f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bd64): { /* je 0x1c09b */ tick(s,UINT32_C(0x1bd64),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c09b);return;} }
case UINT32_C(0x1bd6a): { /* mov edi, ebp */ tick(s,UINT32_C(0x1bd6a),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x1bd6c): { /* mov esi, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1bd6c),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1bd70): { /* jmp 0x1c099 */ tick(s,UINT32_C(0x1bd70),5); s->ip=UINT32_C(0x1c099);return; }
case UINT32_C(0x1bd75): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x1bd75),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bd79): { /* mov dword ptr [esp + 0x10], ebx */ tick(s,UINT32_C(0x1bd79),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1bd7d): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1bd7d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1bd7f): { /* ja 0x1bd8d */ tick(s,UINT32_C(0x1bd7f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bd8d);return;} }
case UINT32_C(0x1bd81): { /* jne 0x1bd94 */ tick(s,UINT32_C(0x1bd81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bd94);return;} }
case UINT32_C(0x1bd83): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1bd83),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1bd87): { /* cmp eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bd87),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bd8b): { /* jb 0x1bd94 */ tick(s,UINT32_C(0x1bd8b),2); if((s->flags&CF)){s->ip=UINT32_C(0x1bd94);return;} }
case UINT32_C(0x1bd8d): { /* mov eax, 1 */ tick(s,UINT32_C(0x1bd8d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1bd92): { /* jmp 0x1bd96 */ tick(s,UINT32_C(0x1bd92),2); s->ip=UINT32_C(0x1bd96);return; }
case UINT32_C(0x1bd94): { /* xor eax, eax */ tick(s,UINT32_C(0x1bd94),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bd96): { /* mov edx, eax */ tick(s,UINT32_C(0x1bd96),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1bd98): { /* test ax, ax */ tick(s,UINT32_C(0x1bd98),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bd9b): { /* je 0x1bdab */ tick(s,UINT32_C(0x1bd9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bdab);return;} }
case UINT32_C(0x1bd9d): { /* mov eax, dword ptr [ebp] */ tick(s,UINT32_C(0x1bd9d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x1bda0): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1bda0),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bda5): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x1bda5),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bda9): { /* jmp 0x1bdd4 */ tick(s,UINT32_C(0x1bda9),2); s->ip=UINT32_C(0x1bdd4);return; }
case UINT32_C(0x1bdab): { /* mov eax, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1bdab),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1bdaf): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1bdaf),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1bdb1): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1bdb1),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bdb6): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x1bdb6),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bdba): { /* mov edi, esp */ tick(s,UINT32_C(0x1bdba),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1bdbc): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x1bdbc),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1bdc0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bdc0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bdc1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bdc1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bdc2): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x1bdc2),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1bdc6): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x1bdc6),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1bdca): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bdca),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bdcb): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bdcb),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bdcc): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x1bdcc),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1bdd0): { /* mov esi, esp */ tick(s,UINT32_C(0x1bdd0),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1bdd2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bdd2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bdd3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1bdd3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1bdd4): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bdd4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bdd8): { /* shr ebx, 0x14 */ tick(s,UINT32_C(0x1bdd8),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x14),32);s->r[3]=(v); }
case UINT32_C(0x1bddb): { /* mov ecx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1bddb),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1bddf): { /* shr ecx, 0x14 */ tick(s,UINT32_C(0x1bddf),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x14),32);s->r[1]=(v); }
case UINT32_C(0x1bde2): { /* mov byte ptr [esp + 0x1b], 0 */ tick(s,UINT32_C(0x1bde2),5); wr(s,(sb(s,2)+(UINT32_C(0x1b) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1bde7): { /* and byte ptr [esp + 0x1a], 0xf */ tick(s,UINT32_C(0x1bde7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),v,8); }
case UINT32_C(0x1bdec): { /* mov byte ptr [esp + 0x13], 0 */ tick(s,UINT32_C(0x1bdec),5); wr(s,(sb(s,2)+(UINT32_C(0x13) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1bdf1): { /* and byte ptr [esp + 0x12], 0xf */ tick(s,UINT32_C(0x1bdf1),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),v,8); }
case UINT32_C(0x1bdf6): { /* mov eax, ebx */ tick(s,UINT32_C(0x1bdf6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1bdf8): { /* sub eax, ecx */ tick(s,UINT32_C(0x1bdf8),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bdfa): { /* test ebx, ebx */ tick(s,UINT32_C(0x1bdfa),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bdfc): { /* jbe 0x1be11 */ tick(s,UINT32_C(0x1bdfc),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1be11);return;} }
case UINT32_C(0x1bdfe): { /* or byte ptr [esp + 0x1a], 0x10 */ tick(s,UINT32_C(0x1bdfe),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),v,8); }
case UINT32_C(0x1be03): { /* test ecx, ecx */ tick(s,UINT32_C(0x1be03),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1be05): { /* je 0x1be0e */ tick(s,UINT32_C(0x1be05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1be0e);return;} }
case UINT32_C(0x1be07): { /* or byte ptr [esp + 0x12], 0x10 */ tick(s,UINT32_C(0x1be07),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),v,8); }
case UINT32_C(0x1be0c): { /* jmp 0x1be13 */ tick(s,UINT32_C(0x1be0c),2); s->ip=UINT32_C(0x1be13);return; }
case UINT32_C(0x1be0e): { /* dec eax */ tick(s,UINT32_C(0x1be0e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1be0f): { /* jmp 0x1be13 */ tick(s,UINT32_C(0x1be0f),2); s->ip=UINT32_C(0x1be13);return; }
case UINT32_C(0x1be11): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1be11),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1be13): { /* cmp ax, 0x35 */ tick(s,UINT32_C(0x1be13),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x1be17): { /* jbe 0x1be32 */ tick(s,UINT32_C(0x1be17),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1be32);return;} }
case UINT32_C(0x1be19): { /* test dx, dx */ tick(s,UINT32_C(0x1be19),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1be1c): { /* jne 0x1c09b */ tick(s,UINT32_C(0x1be1c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c09b);return;} }
case UINT32_C(0x1be22): { /* mov edi, ebp */ tick(s,UINT32_C(0x1be22),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x1be24): { /* mov esi, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1be24),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1be28): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1be28),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1be29): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1be29),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1be2a): { /* add esp, 0x28 */ tick(s,UINT32_C(0x1be2a),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1be2d): { /* pop ebp */ tick(s,UINT32_C(0x1be2d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1be2e): { /* pop edi */ tick(s,UINT32_C(0x1be2e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1be2f): { /* pop esi */ tick(s,UINT32_C(0x1be2f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1be30): { /* pop ebx */ tick(s,UINT32_C(0x1be30),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1be31): { /* ret  */ tick(s,UINT32_C(0x1be31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1be32): { /* test ax, ax */ tick(s,UINT32_C(0x1be32),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1be35): { /* jbe 0x1be60 */ tick(s,UINT32_C(0x1be35),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1be60);return;} }
case UINT32_C(0x1be37): { /* lea ecx, [esp + 0x24] */ tick(s,UINT32_C(0x1be37),4); s->r[1]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x1be3b): { /* push ecx */ tick(s,UINT32_C(0x1be3b),1); push(s,s->r[1],32); }
case UINT32_C(0x1be3c): { /* movzx eax, ax */ tick(s,UINT32_C(0x1be3c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1be3f): { /* push eax */ tick(s,UINT32_C(0x1be3f),1); push(s,s->r[0],32); }
case UINT32_C(0x1be40): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1be40),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x1be44): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1be44),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x1be48): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x1be48),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1be4c): { /* call 0x1bbf8 */ tick(s,UINT32_C(0x1be4c),5); uint32_t target=UINT32_C(0x1bbf8);push(s,UINT32_C(0x1be51),32);s->ip=target;return; }
case UINT32_C(0x1be51): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1be51),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1be54): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x1be54),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1be58): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1be58),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1be5c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1be5c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1be5d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1be5d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1be5e): { /* jmp 0x1be68 */ tick(s,UINT32_C(0x1be5e),2); s->ip=UINT32_C(0x1be68);return; }
case UINT32_C(0x1be60): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1be60),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1be68): { /* mov eax, dword ptr [ebp] */ tick(s,UINT32_C(0x1be68),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x1be6b): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1be6b),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1be70): { /* mov ecx, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1be70),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1be74): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x1be74),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x1be76): { /* and ecx, 0x80000000 */ tick(s,UINT32_C(0x1be76),6); uint32_t a=s->r[1],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1be7c): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1be7c),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1be7e): { /* jne 0x1bef3 */ tick(s,UINT32_C(0x1be7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bef3);return;} }
case UINT32_C(0x1be80): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1be80),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1be84): { /* add eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1be84),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1be88): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x1be88),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1be8c): { /* cmp eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1be8c),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1be90): { /* setb al */ tick(s,UINT32_C(0x1be90),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1be93): { /* movzx eax, al */ tick(s,UINT32_C(0x1be93),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1be96): { /* mov ecx, eax */ tick(s,UINT32_C(0x1be96),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1be98): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1be98),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1be9c): { /* add eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1be9c),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bea0): { /* add eax, ecx */ tick(s,UINT32_C(0x1bea0),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bea2): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1bea2),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bea5): { /* test ebx, ebx */ tick(s,UINT32_C(0x1bea5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bea7): { /* je 0x1bee9 */ tick(s,UINT32_C(0x1bea7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bee9);return;} }
case UINT32_C(0x1bea9): { /* cmp eax, 0x1fffff */ tick(s,UINT32_C(0x1bea9),5); uint32_t a=s->r[0],b=UINT32_C(0x1fffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1beae): { /* jbe 0x1c01f */ tick(s,UINT32_C(0x1beae),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c01f);return;} }
case UINT32_C(0x1beb4): { /* cmp dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1beb4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1beb9): { /* setne al */ tick(s,UINT32_C(0x1beb9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bebc): { /* movzx eax, al */ tick(s,UINT32_C(0x1bebc),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1bebf): { /* mov ecx, eax */ tick(s,UINT32_C(0x1bebf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1bec1): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bec1),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bec5): { /* shl eax, 0x1f */ tick(s,UINT32_C(0x1bec5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x1bec8): { /* or eax, ecx */ tick(s,UINT32_C(0x1bec8),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1beca): { /* mov dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x1beca),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bece): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bece),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bed2): { /* shr eax, 1 */ tick(s,UINT32_C(0x1bed2),2); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x1bed4): { /* mov ecx, dword ptr [esp] */ tick(s,UINT32_C(0x1bed4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1bed7): { /* shl ecx, 0x1f */ tick(s,UINT32_C(0x1bed7),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x1f),32);s->r[1]=(v); }
case UINT32_C(0x1beda): { /* or eax, ecx */ tick(s,UINT32_C(0x1beda),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bedc): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x1bedc),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bee0): { /* shr dword ptr [esp], 1 */ tick(s,UINT32_C(0x1bee0),3); uint32_t v=shift(s,1,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x1bee3): { /* inc ebx */ tick(s,UINT32_C(0x1bee3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1bee4): { /* jmp 0x1c01f */ tick(s,UINT32_C(0x1bee4),5); s->ip=UINT32_C(0x1c01f);return; }
case UINT32_C(0x1bee9): { /* mov ebx, eax */ tick(s,UINT32_C(0x1bee9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1beeb): { /* shr ebx, 0x14 */ tick(s,UINT32_C(0x1beeb),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x14),32);s->r[3]=(v); }
case UINT32_C(0x1beee): { /* jmp 0x1c01f */ tick(s,UINT32_C(0x1beee),5); s->ip=UINT32_C(0x1c01f);return; }
case UINT32_C(0x1bef3): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1bef3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1bef7): { /* sub eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bef7),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1befb): { /* cmp dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1befb),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf00): { /* setne dl */ tick(s,UINT32_C(0x1bf00),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bf03): { /* movzx ecx, dl */ tick(s,UINT32_C(0x1bf03),3); s->r[1]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1bf06): { /* sub eax, ecx */ tick(s,UINT32_C(0x1bf06),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bf08): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x1bf08),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bf0c): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1bf0c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1bf10): { /* cmp eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bf10),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf14): { /* jb 0x1bf23 */ tick(s,UINT32_C(0x1bf14),2); if((s->flags&CF)){s->ip=UINT32_C(0x1bf23);return;} }
case UINT32_C(0x1bf16): { /* cmp eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1bf16),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf1a): { /* jne 0x1bf2a */ tick(s,UINT32_C(0x1bf1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bf2a);return;} }
case UINT32_C(0x1bf1c): { /* cmp dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1bf1c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf21): { /* je 0x1bf2a */ tick(s,UINT32_C(0x1bf21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf2a);return;} }
case UINT32_C(0x1bf23): { /* mov eax, 1 */ tick(s,UINT32_C(0x1bf23),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1bf28): { /* jmp 0x1bf2c */ tick(s,UINT32_C(0x1bf28),2); s->ip=UINT32_C(0x1bf2c);return; }
case UINT32_C(0x1bf2a): { /* xor eax, eax */ tick(s,UINT32_C(0x1bf2a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bf2c): { /* mov ecx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1bf2c),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1bf30): { /* sub ecx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1bf30),4); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bf34): { /* sub ecx, eax */ tick(s,UINT32_C(0x1bf34),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bf36): { /* mov dword ptr [esp], ecx */ tick(s,UINT32_C(0x1bf36),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[1],32); }
case UINT32_C(0x1bf39): { /* neg dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1bf39),4); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32);wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x1bf3d): { /* cmp ecx, 0x100000 */ tick(s,UINT32_C(0x1bf3d),6); uint32_t a=s->r[1],b=UINT32_C(0x100000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf43): { /* jae 0x1c01f */ tick(s,UINT32_C(0x1bf43),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c01f);return;} }
case UINT32_C(0x1bf49): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x1bf49),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf4c): { /* ja 0x1bf6c */ tick(s,UINT32_C(0x1bf4c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bf6c);return;} }
case UINT32_C(0x1bf4e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1bf4e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bf50): { /* test ecx, ecx */ tick(s,UINT32_C(0x1bf50),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1bf52): { /* jne 0x1c01f */ tick(s,UINT32_C(0x1bf52),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c01f);return;} }
case UINT32_C(0x1bf58): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1bf58),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf5d): { /* jne 0x1c01f */ tick(s,UINT32_C(0x1bf5d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c01f);return;} }
case UINT32_C(0x1bf63): { /* mov dword ptr [esp + 0x20], ebx */ tick(s,UINT32_C(0x1bf63),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1bf67): { /* jmp 0x1c01f */ tick(s,UINT32_C(0x1bf67),5); s->ip=UINT32_C(0x1c01f);return; }
case UINT32_C(0x1bf6c): { /* mov ecx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bf6c),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bf70): { /* shr ecx, 0x1f */ tick(s,UINT32_C(0x1bf70),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1f),32);s->r[1]=(v); }
case UINT32_C(0x1bf73): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1bf73),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1bf76): { /* add eax, eax */ tick(s,UINT32_C(0x1bf76),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bf78): { /* or eax, ecx */ tick(s,UINT32_C(0x1bf78),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bf7a): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1bf7a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1bf7d): { /* shl dword ptr [esp + 4], 1 */ tick(s,UINT32_C(0x1bf7d),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x1bf81): { /* test byte ptr [esp + 0x27], 0x80 */ tick(s,UINT32_C(0x1bf81),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x27) + s->r[4])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1bf86): { /* je 0x1bf8d */ tick(s,UINT32_C(0x1bf86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1bf8d);return;} }
case UINT32_C(0x1bf88): { /* or byte ptr [esp + 4], 1 */ tick(s,UINT32_C(0x1bf88),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,8); }
case UINT32_C(0x1bf8d): { /* shl dword ptr [esp + 0x24], 1 */ tick(s,UINT32_C(0x1bf8d),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x1bf91): { /* dec ebx */ tick(s,UINT32_C(0x1bf91),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1bf92): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1bf92),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf97): { /* jne 0x1bfa3 */ tick(s,UINT32_C(0x1bf97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1bfa3);return;} }
case UINT32_C(0x1bf99): { /* cmp dword ptr [esp], 0 */ tick(s,UINT32_C(0x1bf99),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1bf9d): { /* je 0x1c015 */ tick(s,UINT32_C(0x1bf9d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c015);return;} }
case UINT32_C(0x1bfa3): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bfa3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1bfa7): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bfa7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1bfab): { /* call 0x1bb90 */ tick(s,UINT32_C(0x1bfab),5); uint32_t target=UINT32_C(0x1bb90);push(s,UINT32_C(0x1bfb0),32);s->ip=target;return; }
case UINT32_C(0x1bfb0): { /* add esp, 8 */ tick(s,UINT32_C(0x1bfb0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1bfb3): { /* sub eax, 0xb */ tick(s,UINT32_C(0x1bfb3),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1bfb6): { /* movzx esi, ax */ tick(s,UINT32_C(0x1bfb6),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1bfb9): { /* cmp ebx, esi */ tick(s,UINT32_C(0x1bfb9),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1bfbb): { /* ja 0x1bfc4 */ tick(s,UINT32_C(0x1bfbb),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1bfc4);return;} }
case UINT32_C(0x1bfbd): { /* mov eax, ebx */ tick(s,UINT32_C(0x1bfbd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1bfbf): { /* dec eax */ tick(s,UINT32_C(0x1bfbf),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1bfc0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1bfc0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bfc2): { /* jmp 0x1bfc6 */ tick(s,UINT32_C(0x1bfc2),2); s->ip=UINT32_C(0x1bfc6);return; }
case UINT32_C(0x1bfc4): { /* sub ebx, esi */ tick(s,UINT32_C(0x1bfc4),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1bfc6): { /* test ax, ax */ tick(s,UINT32_C(0x1bfc6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1bfc9): { /* je 0x1c01f */ tick(s,UINT32_C(0x1bfc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c01f);return;} }
case UINT32_C(0x1bfcb): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x1bfcb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x1bfcf): { /* jae 0x1bffc */ tick(s,UINT32_C(0x1bfcf),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1bffc);return;} }
case UINT32_C(0x1bfd1): { /* movzx ecx, ax */ tick(s,UINT32_C(0x1bfd1),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1bfd4): { /* mov esi, 0x20 */ tick(s,UINT32_C(0x1bfd4),5); s->r[6]=(UINT32_C(0x20)); }
case UINT32_C(0x1bfd9): { /* sub esi, ecx */ tick(s,UINT32_C(0x1bfd9),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1bfdb): { /* mov ecx, esi */ tick(s,UINT32_C(0x1bfdb),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x1bfdd): { /* mov esi, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1bfdd),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1bfe1): { /* shr esi, cl */ tick(s,UINT32_C(0x1bfe1),2); uint32_t v=shift(s,1,s->r[6],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[6]=(v); }
case UINT32_C(0x1bfe3): { /* movzx eax, ax */ tick(s,UINT32_C(0x1bfe3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1bfe6): { /* mov cl, al */ tick(s,UINT32_C(0x1bfe6),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bfe8): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x1bfe8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1bfeb): { /* shl edx, cl */ tick(s,UINT32_C(0x1bfeb),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x1bfed): { /* mov ecx, edx */ tick(s,UINT32_C(0x1bfed),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1bfef): { /* or ecx, esi */ tick(s,UINT32_C(0x1bfef),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1bff1): { /* mov dword ptr [esp], ecx */ tick(s,UINT32_C(0x1bff1),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[1],32); }
case UINT32_C(0x1bff4): { /* mov cl, al */ tick(s,UINT32_C(0x1bff4),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1bff6): { /* shl dword ptr [esp + 4], cl */ tick(s,UINT32_C(0x1bff6),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x1bffa): { /* jmp 0x1c01f */ tick(s,UINT32_C(0x1bffa),2); s->ip=UINT32_C(0x1c01f);return; }
case UINT32_C(0x1bffc): { /* movzx ecx, ax */ tick(s,UINT32_C(0x1bffc),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1bfff): { /* sub ecx, 0x20 */ tick(s,UINT32_C(0x1bfff),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[1]=(v); }
s->ip=UINT32_C(0x1c002);return;
default: fail(s,"untranslated instruction address"); }}
