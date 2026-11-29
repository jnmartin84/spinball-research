static void page_53(CPU *s) { switch(s->ip) {
case UINT32_C(0x53003): { /* test byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x53003),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x53007): { /* je 0x53011 */ tick(s,UINT32_C(0x53007),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53011);return;} }
case UINT32_C(0x53009): { /* fld qword ptr [0x65fcc] */ tick(s,UINT32_C(0x53009),6); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x65fcc))),8)); }
case UINT32_C(0x5300f): { /* jmp 0x5305f */ tick(s,UINT32_C(0x5300f),2); s->ip=UINT32_C(0x5305f);return; }
case UINT32_C(0x53011): { /* mov eax, dword ptr [0x65fcc] */ tick(s,UINT32_C(0x53011),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fcc))),32)); }
case UINT32_C(0x53016): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x53016),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53019): { /* mov eax, dword ptr [0x65fd0] */ tick(s,UINT32_C(0x53019),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fd0))),32)); }
case UINT32_C(0x5301e): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x5301e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53021): { /* jmp 0x53064 */ tick(s,UINT32_C(0x53021),2); s->ip=UINT32_C(0x53064);return; }
case UINT32_C(0x53023): { /* cmp ebx, 0xfffffebb */ tick(s,UINT32_C(0x53023),6); uint32_t a=s->r[3],b=UINT32_C(0xfffffebb),v=alu(s,2,a,b,32); }
case UINT32_C(0x53029): { /* jge 0x53037 */ tick(s,UINT32_C(0x53029),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x53037);return;} }
case UINT32_C(0x5302b): { /* call 0x537c1 */ tick(s,UINT32_C(0x5302b),5); uint32_t target=UINT32_C(0x537c1);push(s,UINT32_C(0x53030),32);s->ip=target;return; }
case UINT32_C(0x53030): { /* xor eax, eax */ tick(s,UINT32_C(0x53030),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53032): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x53032),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53035): { /* jmp 0x5301e */ tick(s,UINT32_C(0x53035),2); s->ip=UINT32_C(0x5301e);return; }
case UINT32_C(0x53037): { /* test ebx, ebx */ tick(s,UINT32_C(0x53037),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x53039): { /* je 0x53056 */ tick(s,UINT32_C(0x53039),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53056);return;} }
case UINT32_C(0x5303b): { /* push ebx */ tick(s,UINT32_C(0x5303b),1); push(s,s->r[3],32); }
case UINT32_C(0x5303c): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x5303c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x5303f): { /* push dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x5303f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),32); }
case UINT32_C(0x53042): { /* call 0x5340e */ tick(s,UINT32_C(0x53042),5); uint32_t target=UINT32_C(0x5340e);push(s,UINT32_C(0x53047),32);s->ip=target;return; }
case UINT32_C(0x53047): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x53047),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5304a): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x5304a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x5304d): { /* fld qword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5304d),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)); }
case UINT32_C(0x53050): { /* add esp, 0xc */ tick(s,UINT32_C(0x53050),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53053): { /* fstp qword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x53053),3); fp_store(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53056): { /* test byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x53056),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5305a): { /* je 0x53064 */ tick(s,UINT32_C(0x5305a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53064);return;} }
case UINT32_C(0x5305c): { /* fld qword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x5305c),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)); }
case UINT32_C(0x5305f): { /* fchs  */ tick(s,UINT32_C(0x5305f),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x53061): { /* fstp qword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x53061),3); fp_store(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53064): { /* cmp dword ptr [ebp + 0x18], 0 */ tick(s,UINT32_C(0x53064),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x53068): { /* je 0x5306f */ tick(s,UINT32_C(0x53068),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5306f);return;} }
case UINT32_C(0x5306a): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x5306a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x5306d): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x5306d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x5306f): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x5306f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x53072): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x53072),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x53075): { /* leave  */ tick(s,UINT32_C(0x53075),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53076): { /* pop edi */ tick(s,UINT32_C(0x53076),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53077): { /* pop esi */ tick(s,UINT32_C(0x53077),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53078): { /* pop ebx */ tick(s,UINT32_C(0x53078),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53079): { /* ret  */ tick(s,UINT32_C(0x53079),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5307a): { /* push ebp */ tick(s,UINT32_C(0x5307a),1); push(s,s->r[5],32); }
case UINT32_C(0x5307b): { /* mov ebp, esp */ tick(s,UINT32_C(0x5307b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5307d): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x5307d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x53080): { /* mov cx, word ptr [ebp + 0x10] */ tick(s,UINT32_C(0x53080),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53084): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53084),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x53087): { /* cmp byte ptr [0x6c70a], 2 */ tick(s,UINT32_C(0x53087),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x5308e): { /* jb 0x530a7 */ tick(s,UINT32_C(0x5308e),2); if((s->flags&CF)){s->ip=UINT32_C(0x530a7);return;} }
case UINT32_C(0x53090): { /* cmp byte ptr [0x6c70a], 8 */ tick(s,UINT32_C(0x53090),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x53097): { /* ja 0x530a7 */ tick(s,UINT32_C(0x53097),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x530a7);return;} }
case UINT32_C(0x53099): { /* push ds */ tick(s,UINT32_C(0x53099),1); push(s,s->seg[3],32); }
case UINT32_C(0x5309a): { /* mov ds, ecx */ tick(s,UINT32_C(0x5309a),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x5309c): { /* mov cl, al */ tick(s,UINT32_C(0x5309c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5309e): { /* mov al, 4 */ tick(s,UINT32_C(0x5309e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530a0): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x530a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530a2): { /* int 0x21 */ tick(s,UINT32_C(0x530a2),2); interrupt_guest(s,rd(s,UINT32_C(0x530a3),8));if(s->halted)return; }
case UINT32_C(0x530a4): { /* pop ds */ tick(s,UINT32_C(0x530a4),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530a5): { /* jmp 0x530af */ tick(s,UINT32_C(0x530a5),2); s->ip=UINT32_C(0x530af);return; }
case UINT32_C(0x530a7): { /* push ds */ tick(s,UINT32_C(0x530a7),1); push(s,s->seg[3],32); }
case UINT32_C(0x530a8): { /* mov ds, ecx */ tick(s,UINT32_C(0x530a8),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x530aa): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x530aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530ac): { /* int 0x21 */ tick(s,UINT32_C(0x530ac),2); interrupt_guest(s,rd(s,UINT32_C(0x530ad),8));if(s->halted)return; }
case UINT32_C(0x530ae): { /* pop ds */ tick(s,UINT32_C(0x530ae),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530af): { /* pop ebp */ tick(s,UINT32_C(0x530af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x530b0): { /* ret  */ tick(s,UINT32_C(0x530b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x530b4): { /* push ds */ tick(s,UINT32_C(0x530b4),1); push(s,s->seg[3],32); }
case UINT32_C(0x530b5): { /* mov ah, 0x35 */ tick(s,UINT32_C(0x530b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530b7): { /* mov al, byte ptr [0x6cb38] */ tick(s,UINT32_C(0x530b7),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530bc): { /* int 0x21 */ tick(s,UINT32_C(0x530bc),2); interrupt_guest(s,rd(s,UINT32_C(0x530bd),8));if(s->halted)return; }
case UINT32_C(0x530be): { /* mov dword ptr [0x6c90e], ebx */ tick(s,UINT32_C(0x530be),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90e))),s->r[3],32); }
case UINT32_C(0x530c4): { /* mov word ptr [0x6c90c], es */ tick(s,UINT32_C(0x530c4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90c))),s->seg[0],16); }
case UINT32_C(0x530ca): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x530ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530cc): { /* mov al, byte ptr [0x6cb38] */ tick(s,UINT32_C(0x530cc),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530d1): { /* mov edx, cs */ tick(s,UINT32_C(0x530d1),2); s->r[2]=(s->seg[1]); }
case UINT32_C(0x530d3): { /* mov ds, edx */ tick(s,UINT32_C(0x530d3),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x530d5): { /* lea edx, [0x528a7] */ tick(s,UINT32_C(0x530d5),6); s->r[2]=((UINT32_C(0x528a7))); }
case UINT32_C(0x530db): { /* int 0x21 */ tick(s,UINT32_C(0x530db),2); interrupt_guest(s,rd(s,UINT32_C(0x530dc),8));if(s->halted)return; }
case UINT32_C(0x530dd): { /* pop ds */ tick(s,UINT32_C(0x530dd),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530de): { /* ret  */ tick(s,UINT32_C(0x530de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x530df): { /* push ds */ tick(s,UINT32_C(0x530df),1); push(s,s->seg[3],32); }
case UINT32_C(0x530e0): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x530e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530e2): { /* mov al, byte ptr [0x6cb38] */ tick(s,UINT32_C(0x530e2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x530e7): { /* mov edx, dword ptr [0x6c90e] */ tick(s,UINT32_C(0x530e7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c90e))),32)); }
case UINT32_C(0x530ed): { /* mov ds, word ptr [0x6c90c] */ tick(s,UINT32_C(0x530ed),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6c90c))),16)); }
case UINT32_C(0x530f3): { /* int 0x21 */ tick(s,UINT32_C(0x530f3),2); interrupt_guest(s,rd(s,UINT32_C(0x530f4),8));if(s->halted)return; }
case UINT32_C(0x530f5): { /* pop ds */ tick(s,UINT32_C(0x530f5),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x530f6): { /* ret  */ tick(s,UINT32_C(0x530f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x530f8): { /* push ds */ tick(s,UINT32_C(0x530f8),1); push(s,s->seg[3],32); }
case UINT32_C(0x530f9): { /* mov ah, 0x35 */ tick(s,UINT32_C(0x530f9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x530fb): { /* mov al, byte ptr [0x6cb3a] */ tick(s,UINT32_C(0x530fb),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb3a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53100): { /* int 0x21 */ tick(s,UINT32_C(0x53100),2); interrupt_guest(s,rd(s,UINT32_C(0x53101),8));if(s->halted)return; }
case UINT32_C(0x53102): { /* mov dword ptr [0x6c90e], ebx */ tick(s,UINT32_C(0x53102),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90e))),s->r[3],32); }
case UINT32_C(0x53108): { /* mov word ptr [0x6c90c], es */ tick(s,UINT32_C(0x53108),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90c))),s->seg[0],16); }
case UINT32_C(0x5310e): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x5310e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53110): { /* mov al, byte ptr [0x6cb3a] */ tick(s,UINT32_C(0x53110),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb3a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53115): { /* cmp byte ptr [0x6cb3b], 0x20 */ tick(s,UINT32_C(0x53115),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cb3b))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x5311c): { /* jne 0x53126 */ tick(s,UINT32_C(0x5311c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53126);return;} }
case UINT32_C(0x5311e): { /* lea edx, [0x5289a] */ tick(s,UINT32_C(0x5311e),6); s->r[2]=((UINT32_C(0x5289a))); }
case UINT32_C(0x53124): { /* jmp 0x5312c */ tick(s,UINT32_C(0x53124),2); s->ip=UINT32_C(0x5312c);return; }
case UINT32_C(0x53126): { /* lea edx, [0x528a7] */ tick(s,UINT32_C(0x53126),6); s->r[2]=((UINT32_C(0x528a7))); }
case UINT32_C(0x5312c): { /* mov ebx, cs */ tick(s,UINT32_C(0x5312c),2); s->r[3]=(s->seg[1]); }
case UINT32_C(0x5312e): { /* mov ds, ebx */ tick(s,UINT32_C(0x5312e),2); s->seg[3]=(uint16_t)(s->r[3]); }
case UINT32_C(0x53130): { /* int 0x21 */ tick(s,UINT32_C(0x53130),2); interrupt_guest(s,rd(s,UINT32_C(0x53131),8));if(s->halted)return; }
case UINT32_C(0x53132): { /* pop ds */ tick(s,UINT32_C(0x53132),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53133): { /* ret  */ tick(s,UINT32_C(0x53133),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53134): { /* push ds */ tick(s,UINT32_C(0x53134),1); push(s,s->seg[3],32); }
case UINT32_C(0x53135): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x53135),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53137): { /* mov al, byte ptr [0x6cb3a] */ tick(s,UINT32_C(0x53137),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb3a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5313c): { /* mov edx, dword ptr [0x6c90e] */ tick(s,UINT32_C(0x5313c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c90e))),32)); }
case UINT32_C(0x53142): { /* mov ds, word ptr [0x6c90c] */ tick(s,UINT32_C(0x53142),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6c90c))),16)); }
case UINT32_C(0x53148): { /* int 0x21 */ tick(s,UINT32_C(0x53148),2); interrupt_guest(s,rd(s,UINT32_C(0x53149),8));if(s->halted)return; }
case UINT32_C(0x5314a): { /* pop ds */ tick(s,UINT32_C(0x5314a),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5314b): { /* ret  */ tick(s,UINT32_C(0x5314b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5314c): { /* mov ax, 0x204 */ tick(s,UINT32_C(0x5314c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x204)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53150): { /* mov bl, byte ptr [0x6cb38] */ tick(s,UINT32_C(0x53150),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53156): { /* int 0x31 */ tick(s,UINT32_C(0x53156),2); interrupt_guest(s,rd(s,UINT32_C(0x53157),8));if(s->halted)return; }
case UINT32_C(0x53158): { /* mov dword ptr [0x6c90e], edx */ tick(s,UINT32_C(0x53158),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90e))),s->r[2],32); }
case UINT32_C(0x5315e): { /* mov word ptr [0x6c90c], cx */ tick(s,UINT32_C(0x5315e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c90c))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53165): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x53165),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53169): { /* mov bl, byte ptr [0x6cb38] */ tick(s,UINT32_C(0x53169),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5316f): { /* int 0x31 */ tick(s,UINT32_C(0x5316f),2); interrupt_guest(s,rd(s,UINT32_C(0x53170),8));if(s->halted)return; }
case UINT32_C(0x53171): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x53171),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x53174): { /* mov cx, dx */ tick(s,UINT32_C(0x53174),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53177): { /* mov dword ptr [0x6c912], ecx */ tick(s,UINT32_C(0x53177),6); wr(s,(sb(s,3)+(UINT32_C(0x6c912))),s->r[1],32); }
case UINT32_C(0x5317d): { /* mov ecx, cs */ tick(s,UINT32_C(0x5317d),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x5317f): { /* cmp byte ptr [0x6cb3b], 0x20 */ tick(s,UINT32_C(0x5317f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cb3b))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x53186): { /* jne 0x53190 */ tick(s,UINT32_C(0x53186),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53190);return;} }
case UINT32_C(0x53188): { /* lea edx, [0x5289a] */ tick(s,UINT32_C(0x53188),6); s->r[2]=((UINT32_C(0x5289a))); }
case UINT32_C(0x5318e): { /* jmp 0x53196 */ tick(s,UINT32_C(0x5318e),2); s->ip=UINT32_C(0x53196);return; }
case UINT32_C(0x53190): { /* lea edx, [0x528a7] */ tick(s,UINT32_C(0x53190),6); s->r[2]=((UINT32_C(0x528a7))); }
case UINT32_C(0x53196): { /* mov ax, 0x205 */ tick(s,UINT32_C(0x53196),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x205)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5319a): { /* mov bl, byte ptr [0x6cb38] */ tick(s,UINT32_C(0x5319a),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cb38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x531a0): { /* int 0x31 */ tick(s,UINT32_C(0x531a0),2); interrupt_guest(s,rd(s,UINT32_C(0x531a1),8));if(s->halted)return; }
case UINT32_C(0x531a2): { /* ret  */ tick(s,UINT32_C(0x531a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x531a3): { /* ret  */ tick(s,UINT32_C(0x531a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x531a4): { /* push ds */ tick(s,UINT32_C(0x531a4),1); push(s,s->seg[3],32); }
case UINT32_C(0x531a5): { /* cmp byte ptr [0x6cb3b], 0x20 */ tick(s,UINT32_C(0x531a5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cb3b))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x531ac): { /* jne 0x531b6 */ tick(s,UINT32_C(0x531ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x531b6);return;} }
case UINT32_C(0x531ae): { /* lea edx, [0x5289a] */ tick(s,UINT32_C(0x531ae),6); s->r[2]=((UINT32_C(0x5289a))); }
case UINT32_C(0x531b4): { /* jmp 0x531bc */ tick(s,UINT32_C(0x531b4),2); s->ip=UINT32_C(0x531bc);return; }
case UINT32_C(0x531b6): { /* lea edx, [0x528a7] */ tick(s,UINT32_C(0x531b6),6); s->r[2]=((UINT32_C(0x528a7))); }
case UINT32_C(0x531bc): { /* cmp byte ptr [0x6c70a], 3 */ tick(s,UINT32_C(0x531bc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x531c3): { /* jae 0x531e2 */ tick(s,UINT32_C(0x531c3),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x531e2);return;} }
case UINT32_C(0x531c5): { /* mov cl, 0x50 */ tick(s,UINT32_C(0x531c5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x50)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x531c7): { /* mov ax, 0x2503 */ tick(s,UINT32_C(0x531c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2503)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x531cb): { /* int 0x21 */ tick(s,UINT32_C(0x531cb),2); interrupt_guest(s,rd(s,UINT32_C(0x531cc),8));if(s->halted)return; }
case UINT32_C(0x531cd): { /* push ebx */ tick(s,UINT32_C(0x531cd),1); push(s,s->r[3],32); }
case UINT32_C(0x531ce): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x531ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x531d2): { /* int 0x21 */ tick(s,UINT32_C(0x531d2),2); interrupt_guest(s,rd(s,UINT32_C(0x531d3),8));if(s->halted)return; }
case UINT32_C(0x531d4): { /* push ebx */ tick(s,UINT32_C(0x531d4),1); push(s,s->r[3],32); }
case UINT32_C(0x531d5): { /* push es */ tick(s,UINT32_C(0x531d5),1); push(s,s->seg[0],32); }
case UINT32_C(0x531d6): { /* push ds */ tick(s,UINT32_C(0x531d6),1); push(s,s->seg[3],32); }
case UINT32_C(0x531d7): { /* mov eax, cs */ tick(s,UINT32_C(0x531d7),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x531d9): { /* mov ds, eax */ tick(s,UINT32_C(0x531d9),2); s->seg[3]=(uint16_t)(s->r[0]); }
case UINT32_C(0x531db): { /* mov ax, 0x2506 */ tick(s,UINT32_C(0x531db),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2506)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x531df): { /* int 0x21 */ tick(s,UINT32_C(0x531df),2); interrupt_guest(s,rd(s,UINT32_C(0x531e0),8));if(s->halted)return; }
case UINT32_C(0x531e1): { /* pop ds */ tick(s,UINT32_C(0x531e1),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x531e2): { /* mov ax, 0x250c */ tick(s,UINT32_C(0x531e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x250c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x531e6): { /* int 0x21 */ tick(s,UINT32_C(0x531e6),2); interrupt_guest(s,rd(s,UINT32_C(0x531e7),8));if(s->halted)return; }
case UINT32_C(0x531e8): { /* mov cl, ah */ tick(s,UINT32_C(0x531e8),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x531ea): { /* add cl, byte ptr [0x6cb39] */ tick(s,UINT32_C(0x531ea),6); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6cb39))),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x531f0): { /* sub cl, 8 */ tick(s,UINT32_C(0x531f0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x531f3): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x531f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x531f7): { /* int 0x21 */ tick(s,UINT32_C(0x531f7),2); interrupt_guest(s,rd(s,UINT32_C(0x531f8),8));if(s->halted)return; }
case UINT32_C(0x531f9): { /* mov dword ptr [0x6c90e], ebx */ tick(s,UINT32_C(0x531f9),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90e))),s->r[3],32); }
case UINT32_C(0x531ff): { /* mov word ptr [0x6c90c], es */ tick(s,UINT32_C(0x531ff),6); wr(s,(sb(s,3)+(UINT32_C(0x6c90c))),s->seg[0],16); }
case UINT32_C(0x53205): { /* mov ax, 0x2503 */ tick(s,UINT32_C(0x53205),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2503)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53209): { /* int 0x21 */ tick(s,UINT32_C(0x53209),2); interrupt_guest(s,rd(s,UINT32_C(0x5320a),8));if(s->halted)return; }
case UINT32_C(0x5320b): { /* mov dword ptr [0x6c912], ebx */ tick(s,UINT32_C(0x5320b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c912))),s->r[3],32); }
case UINT32_C(0x53211): { /* cmp byte ptr [0x6c70a], 3 */ tick(s,UINT32_C(0x53211),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x53218): { /* jae 0x53258 */ tick(s,UINT32_C(0x53218),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x53258);return;} }
case UINT32_C(0x5321a): { /* sub esp, 8 */ tick(s,UINT32_C(0x5321a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5321d): { /* sidt [esp] */ tick(s,UINT32_C(0x5321d),4); uint32_t a=(sb(s,2)+(UINT32_C(0x0) + s->r[4]));wr(s,a,2047,16);wr(s,a+2,0x92000,32); }
case UINT32_C(0x53221): { /* mov ax, 0x60 */ tick(s,UINT32_C(0x53221),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x60)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53225): { /* mov es, eax */ tick(s,UINT32_C(0x53225),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x53227): { /* mov ebx, dword ptr [esp + 2] */ tick(s,UINT32_C(0x53227),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),32)); }
case UINT32_C(0x5322b): { /* add esp, 8 */ tick(s,UINT32_C(0x5322b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5322e): { /* mov eax, dword ptr es:[ebx + 0x280] */ tick(s,UINT32_C(0x5322e),7); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x280) + s->r[3])),32)); }
case UINT32_C(0x53235): { /* mov edx, dword ptr es:[ebx + 0x284] */ tick(s,UINT32_C(0x53235),7); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x284) + s->r[3])),32)); }
case UINT32_C(0x5323c): { /* movzx ecx, cl */ tick(s,UINT32_C(0x5323c),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x5323f): { /* shl ecx, 3 */ tick(s,UINT32_C(0x5323f),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x53242): { /* mov dword ptr es:[ebx + ecx], eax */ tick(s,UINT32_C(0x53242),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3] + (s->r[1] * 1u))),s->r[0],32); }
case UINT32_C(0x53246): { /* mov dword ptr es:[ebx + ecx + 4], edx */ tick(s,UINT32_C(0x53246),5); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[3] + (s->r[1] * 1u))),s->r[2],32); }
case UINT32_C(0x5324b): { /* mov cl, 0x50 */ tick(s,UINT32_C(0x5324b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x50)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5324d): { /* pop ds */ tick(s,UINT32_C(0x5324d),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5324e): { /* pop edx */ tick(s,UINT32_C(0x5324e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5324f): { /* pop ebx */ tick(s,UINT32_C(0x5324f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53250): { /* mov ax, 0x2507 */ tick(s,UINT32_C(0x53250),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2507)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53254): { /* int 0x21 */ tick(s,UINT32_C(0x53254),2); interrupt_guest(s,rd(s,UINT32_C(0x53255),8));if(s->halted)return; }
case UINT32_C(0x53256): { /* jmp 0x53262 */ tick(s,UINT32_C(0x53256),2); s->ip=UINT32_C(0x53262);return; }
case UINT32_C(0x53258): { /* mov eax, cs */ tick(s,UINT32_C(0x53258),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x5325a): { /* mov ds, eax */ tick(s,UINT32_C(0x5325a),2); s->seg[3]=(uint16_t)(s->r[0]); }
case UINT32_C(0x5325c): { /* mov ax, 0x2506 */ tick(s,UINT32_C(0x5325c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2506)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53260): { /* int 0x21 */ tick(s,UINT32_C(0x53260),2); interrupt_guest(s,rd(s,UINT32_C(0x53261),8));if(s->halted)return; }
case UINT32_C(0x53262): { /* pop ds */ tick(s,UINT32_C(0x53262),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x53263): { /* ret  */ tick(s,UINT32_C(0x53263),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53264): { /* push ds */ tick(s,UINT32_C(0x53264),1); push(s,s->seg[3],32); }
case UINT32_C(0x53265): { /* mov ax, 0x250c */ tick(s,UINT32_C(0x53265),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x250c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53269): { /* int 0x21 */ tick(s,UINT32_C(0x53269),2); interrupt_guest(s,rd(s,UINT32_C(0x5326a),8));if(s->halted)return; }
case UINT32_C(0x5326b): { /* mov cl, ah */ tick(s,UINT32_C(0x5326b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5326d): { /* add cl, byte ptr [0x6cb39] */ tick(s,UINT32_C(0x5326d),6); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6cb39))),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53273): { /* sub cl, 8 */ tick(s,UINT32_C(0x53273),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53276): { /* mov ebx, dword ptr [0x6c912] */ tick(s,UINT32_C(0x53276),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c912))),32)); }
case UINT32_C(0x5327c): { /* mov edx, dword ptr [0x6c90e] */ tick(s,UINT32_C(0x5327c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c90e))),32)); }
case UINT32_C(0x53282): { /* mov ds, word ptr [0x6c90c] */ tick(s,UINT32_C(0x53282),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6c90c))),16)); }
case UINT32_C(0x53288): { /* mov ax, 0x2507 */ tick(s,UINT32_C(0x53288),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2507)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5328c): { /* int 0x21 */ tick(s,UINT32_C(0x5328c),2); interrupt_guest(s,rd(s,UINT32_C(0x5328d),8));if(s->halted)return; }
case UINT32_C(0x5328e): { /* pop ds */ tick(s,UINT32_C(0x5328e),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5328f): { /* ret  */ tick(s,UINT32_C(0x5328f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53290): { /* push ebx */ tick(s,UINT32_C(0x53290),1); push(s,s->r[3],32); }
case UINT32_C(0x53291): { /* push ebp */ tick(s,UINT32_C(0x53291),1); push(s,s->r[5],32); }
case UINT32_C(0x53292): { /* mov ebp, esp */ tick(s,UINT32_C(0x53292),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53294): { /* sub esp, 8 */ tick(s,UINT32_C(0x53294),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53297): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53297),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x5329a): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x5329a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x5329d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x5329d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x532a0): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x532a0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x532a3): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x532a3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x532a6): { /* mov ax, word ptr [ebp - 2] */ tick(s,UINT32_C(0x532a6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x532aa): { /* and ax, 0x7ff0 */ tick(s,UINT32_C(0x532aa),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7ff0),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x532ae): { /* cmp ax, 0x7ff0 */ tick(s,UINT32_C(0x532ae),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7ff0),v=alu(s,2,a,b,16); }
case UINT32_C(0x532b2): { /* jne 0x532f9 */ tick(s,UINT32_C(0x532b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x532f9);return;} }
case UINT32_C(0x532b4): { /* mov eax, edx */ tick(s,UINT32_C(0x532b4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x532b6): { /* test byte ptr [ebp - 1], 0x80 */ tick(s,UINT32_C(0x532b6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x532ba): { /* je 0x532c2 */ tick(s,UINT32_C(0x532ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x532c2);return;} }
case UINT32_C(0x532bc): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x532bc),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x532bf): { /* mov byte ptr [edx], 0x2d */ tick(s,UINT32_C(0x532bf),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x2d),8); }
case UINT32_C(0x532c2): { /* movzx ebx, word ptr [ebp - 6] */ tick(s,UINT32_C(0x532c2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),16)); }
case UINT32_C(0x532c6): { /* movzx edx, word ptr [ebp - 8] */ tick(s,UINT32_C(0x532c6),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)); }
case UINT32_C(0x532ca): { /* or edx, ebx */ tick(s,UINT32_C(0x532ca),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x532cc): { /* movzx ebx, word ptr [ebp - 4] */ tick(s,UINT32_C(0x532cc),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x532d0): { /* or edx, ebx */ tick(s,UINT32_C(0x532d0),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x532d2): { /* mov bx, word ptr [ebp - 2] */ tick(s,UINT32_C(0x532d2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x532d6): { /* and bl, 0xf */ tick(s,UINT32_C(0x532d6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x532d9): { /* xor bh, bh */ tick(s,UINT32_C(0x532d9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x532db): { /* movzx ebx, bx */ tick(s,UINT32_C(0x532db),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x532de): { /* or edx, ebx */ tick(s,UINT32_C(0x532de),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x532e0): { /* jne 0x532ea */ tick(s,UINT32_C(0x532e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x532ea);return;} }
case UINT32_C(0x532e2): { /* mov edx, dword ptr [0x65d30] */ tick(s,UINT32_C(0x532e2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x65d30))),32)); }
case UINT32_C(0x532e8): { /* jmp 0x532f0 */ tick(s,UINT32_C(0x532e8),2); s->ip=UINT32_C(0x532f0);return; }
case UINT32_C(0x532ea): { /* mov edx, dword ptr [0x65d34] */ tick(s,UINT32_C(0x532ea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x65d34))),32)); }
case UINT32_C(0x532f0): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x532f0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x532f2): { /* mov eax, 1 */ tick(s,UINT32_C(0x532f2),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x532f7): { /* jmp 0x532fb */ tick(s,UINT32_C(0x532f7),2); s->ip=UINT32_C(0x532fb);return; }
case UINT32_C(0x532f9): { /* xor eax, eax */ tick(s,UINT32_C(0x532f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x532fb): { /* leave  */ tick(s,UINT32_C(0x532fb),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x532fc): { /* pop ebx */ tick(s,UINT32_C(0x532fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x532fd): { /* ret  */ tick(s,UINT32_C(0x532fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53300): { /* and byte ptr [esp + 0xb], 0x7f */ tick(s,UINT32_C(0x53300),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xb) + s->r[4])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xb) + s->r[4])),v,8); }
case UINT32_C(0x53305): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x53305),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x53309): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x53309),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x5330d): { /* ret  */ tick(s,UINT32_C(0x5330d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53316): { /* ftst  */ tick(s,UINT32_C(0x53316),2); fp_compare(s,s->fp[s->top],0); }
case UINT32_C(0x53318): { /* push ebp */ tick(s,UINT32_C(0x53318),1); push(s,s->r[5],32); }
case UINT32_C(0x53319): { /* mov ebp, esp */ tick(s,UINT32_C(0x53319),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5331b): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x5331b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5331e): { /* wait  */ tick(s,UINT32_C(0x5331e),1);  }
case UINT32_C(0x5331f): { /* fnstsw word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5331f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->fp_status|(s->top<<11),16); }
case UINT32_C(0x53322): { /* wait  */ tick(s,UINT32_C(0x53322),1);  }
case UINT32_C(0x53323): { /* mov ah, byte ptr [ebp - 0xf] */ tick(s,UINT32_C(0x53323),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53326): { /* sahf  */ tick(s,UINT32_C(0x53326),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x53327): { /* ja 0x53344 */ tick(s,UINT32_C(0x53327),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x53344);return;} }
case UINT32_C(0x53329): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53329),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5332c): { /* fstp qword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5332c),3); fp_store(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x5332f): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x5332f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x53332): { /* call 0x537dd */ tick(s,UINT32_C(0x53332),5); uint32_t target=UINT32_C(0x537dd);push(s,UINT32_C(0x53337),32);s->ip=target;return; }
case UINT32_C(0x53337): { /* push edx */ tick(s,UINT32_C(0x53337),1); push(s,s->r[2],32); }
case UINT32_C(0x53338): { /* push eax */ tick(s,UINT32_C(0x53338),1); push(s,s->r[0],32); }
case UINT32_C(0x53339): { /* fld qword ptr [esp] */ tick(s,UINT32_C(0x53339),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
case UINT32_C(0x5333c): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5333c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5333f): { /* wait  */ tick(s,UINT32_C(0x5333f),1);  }
case UINT32_C(0x53340): { /* mov al, 1 */ tick(s,UINT32_C(0x53340),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53342): { /* jmp 0x5335c */ tick(s,UINT32_C(0x53342),2); s->ip=UINT32_C(0x5335c);return; }
case UINT32_C(0x53344): { /* cmp al, 0xb */ tick(s,UINT32_C(0x53344),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x53346): { /* jne 0x5334c */ tick(s,UINT32_C(0x53346),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5334c);return;} }
case UINT32_C(0x53348): { /* fldlg2  */ tick(s,UINT32_C(0x53348),2); fail(s,"unsupported fldlg2"); }
case UINT32_C(0x5334a): { /* jmp 0x53356 */ tick(s,UINT32_C(0x5334a),2); s->ip=UINT32_C(0x53356);return; }
case UINT32_C(0x5334c): { /* cmp al, 9 */ tick(s,UINT32_C(0x5334c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x5334e): { /* jne 0x53354 */ tick(s,UINT32_C(0x5334e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53354);return;} }
case UINT32_C(0x53350): { /* fld1  */ tick(s,UINT32_C(0x53350),2); fp_push(s,1); }
case UINT32_C(0x53352): { /* jmp 0x53356 */ tick(s,UINT32_C(0x53352),2); s->ip=UINT32_C(0x53356);return; }
case UINT32_C(0x53354): { /* fldln2  */ tick(s,UINT32_C(0x53354),2); fail(s,"unsupported fldln2"); }
case UINT32_C(0x53356): { /* fxch st(1) */ tick(s,UINT32_C(0x53356),2); long double v=s->fp[(s->top+0)&7];s->fp[(s->top+0)&7]=s->fp[s->top];s->fp[s->top]=v; }
case UINT32_C(0x53358): { /* fyl2x  */ tick(s,UINT32_C(0x53358),2); fail(s,"unsupported fyl2x"); }
case UINT32_C(0x5335a): { /* mov al, 0 */ tick(s,UINT32_C(0x5335a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5335c): { /* mov esp, ebp */ tick(s,UINT32_C(0x5335c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5335e): { /* pop ebp */ tick(s,UINT32_C(0x5335e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5335f): { /* ret  */ tick(s,UINT32_C(0x5335f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53364): { /* mov al, 0xb */ tick(s,UINT32_C(0x53364),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xb)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53366): { /* jmp 0x53316 */ tick(s,UINT32_C(0x53366),2); s->ip=UINT32_C(0x53316);return; }
case UINT32_C(0x5337b): { /* fld qword ptr [esp + 4] */ tick(s,UINT32_C(0x5337b),4); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)); }
case UINT32_C(0x5337f): { /* call 0x53364 */ tick(s,UINT32_C(0x5337f),5); uint32_t target=UINT32_C(0x53364);push(s,UINT32_C(0x53384),32);s->ip=target;return; }
case UINT32_C(0x53384): { /* sub esp, 8 */ tick(s,UINT32_C(0x53384),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53387): { /* fstp qword ptr [esp] */ tick(s,UINT32_C(0x53387),3); fp_store(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x5338a): { /* wait  */ tick(s,UINT32_C(0x5338a),1);  }
case UINT32_C(0x5338b): { /* pop eax */ tick(s,UINT32_C(0x5338b),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x5338c): { /* pop edx */ tick(s,UINT32_C(0x5338c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5338d): { /* ret  */ tick(s,UINT32_C(0x5338d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x533a4): { /* push eax */ tick(s,UINT32_C(0x533a4),1); push(s,s->r[0],32); }
case UINT32_C(0x533a5): { /* wait  */ tick(s,UINT32_C(0x533a5),1);  }
case UINT32_C(0x533a6): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x533a6),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x533a9): { /* wait  */ tick(s,UINT32_C(0x533a9),1);  }
case UINT32_C(0x533aa): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x533aa),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x533ad): { /* mov byte ptr [esp + 1], 0x1f */ tick(s,UINT32_C(0x533ad),5); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x1f),8); }
case UINT32_C(0x533b2): { /* wait  */ tick(s,UINT32_C(0x533b2),1);  }
case UINT32_C(0x533b3): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x533b3),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x533b6): { /* frndint  */ tick(s,UINT32_C(0x533b6),2); fail(s,"unsupported frndint"); }
case UINT32_C(0x533b8): { /* wait  */ tick(s,UINT32_C(0x533b8),1);  }
case UINT32_C(0x533b9): { /* fldcw word ptr [esp + 4] */ tick(s,UINT32_C(0x533b9),4); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16); }
case UINT32_C(0x533bd): { /* wait  */ tick(s,UINT32_C(0x533bd),1);  }
case UINT32_C(0x533be): { /* lea esp, [esp + 8] */ tick(s,UINT32_C(0x533be),4); s->r[4]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x533c2): { /* ret  */ tick(s,UINT32_C(0x533c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x533c3): { /* push ebx */ tick(s,UINT32_C(0x533c3),1); push(s,s->r[3],32); }
case UINT32_C(0x533c4): { /* push esi */ tick(s,UINT32_C(0x533c4),1); push(s,s->r[6],32); }
case UINT32_C(0x533c5): { /* push ebp */ tick(s,UINT32_C(0x533c5),1); push(s,s->r[5],32); }
case UINT32_C(0x533c6): { /* mov ebp, esp */ tick(s,UINT32_C(0x533c6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x533c8): { /* sub esp, 8 */ tick(s,UINT32_C(0x533c8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x533cb): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x533cb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x533ce): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x533ce),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x533d1): { /* mov esi, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x533d1),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x533d4): { /* cmp eax, ebx */ tick(s,UINT32_C(0x533d4),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x533d6): { /* je 0x533f7 */ tick(s,UINT32_C(0x533d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x533f7);return;} }
case UINT32_C(0x533d8): { /* mov edx, ebx */ tick(s,UINT32_C(0x533d8),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x533da): { /* sub edx, eax */ tick(s,UINT32_C(0x533da),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x533dc): { /* push edx */ tick(s,UINT32_C(0x533dc),1); push(s,s->r[2],32); }
case UINT32_C(0x533dd): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x533dd),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x533e0): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x533e0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x533e3): { /* call 0x5340e */ tick(s,UINT32_C(0x533e3),5); uint32_t target=UINT32_C(0x5340e);push(s,UINT32_C(0x533e8),32);s->ip=target;return; }
case UINT32_C(0x533e8): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x533e8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x533eb): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x533eb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x533ee): { /* fld qword ptr [ebp - 8] */ tick(s,UINT32_C(0x533ee),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x533f1): { /* add esp, 0xc */ tick(s,UINT32_C(0x533f1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x533f4): { /* fstp qword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x533f4),3); fp_store(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x533f7): { /* lea eax, [ebp + 0x14] */ tick(s,UINT32_C(0x533f7),3); s->r[0]=((UINT32_C(0x14) + s->r[5])); }
case UINT32_C(0x533fa): { /* mov edx, esi */ tick(s,UINT32_C(0x533fa),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x533fc): { /* call 0x53862 */ tick(s,UINT32_C(0x533fc),5); uint32_t target=UINT32_C(0x53862);push(s,UINT32_C(0x53401),32);s->ip=target;return; }
case UINT32_C(0x53401): { /* mov eax, ebx */ tick(s,UINT32_C(0x53401),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53403): { /* mov edx, esi */ tick(s,UINT32_C(0x53403),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x53405): { /* call 0x53828 */ tick(s,UINT32_C(0x53405),5); uint32_t target=UINT32_C(0x53828);push(s,UINT32_C(0x5340a),32);s->ip=target;return; }
case UINT32_C(0x5340a): { /* leave  */ tick(s,UINT32_C(0x5340a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x5340b): { /* pop esi */ tick(s,UINT32_C(0x5340b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5340c): { /* pop ebx */ tick(s,UINT32_C(0x5340c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5340d): { /* ret  */ tick(s,UINT32_C(0x5340d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5340e): { /* push ebx */ tick(s,UINT32_C(0x5340e),1); push(s,s->r[3],32); }
case UINT32_C(0x5340f): { /* push ebp */ tick(s,UINT32_C(0x5340f),1); push(s,s->r[5],32); }
case UINT32_C(0x53410): { /* mov ebp, esp */ tick(s,UINT32_C(0x53410),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53412): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x53412),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53415): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53415),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x53418): { /* fld qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53418),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8)); }
case UINT32_C(0x5341b): { /* fcomp qword ptr [0x65fac] */ tick(s,UINT32_C(0x5341b),6); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+(UINT32_C(0x65fac))),8));fp_pop(s); }
case UINT32_C(0x53421): { /* fnstsw ax */ tick(s,UINT32_C(0x53421),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53423): { /* sahf  */ tick(s,UINT32_C(0x53423),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x53424): { /* jne 0x53435 */ tick(s,UINT32_C(0x53424),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53435);return;} }
case UINT32_C(0x53426): { /* mov eax, dword ptr [0x65fbc] */ tick(s,UINT32_C(0x53426),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fbc))),32)); }
case UINT32_C(0x5342b): { /* mov dword ptr [ebp + 0xc], eax */ tick(s,UINT32_C(0x5342b),3); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5342e): { /* mov eax, dword ptr [0x65fc0] */ tick(s,UINT32_C(0x5342e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fc0))),32)); }
case UINT32_C(0x53433): { /* jmp 0x53450 */ tick(s,UINT32_C(0x53433),2); s->ip=UINT32_C(0x53450);return; }
case UINT32_C(0x53435): { /* fld qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53435),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8)); }
case UINT32_C(0x53438): { /* fcomp qword ptr [0x65fb4] */ tick(s,UINT32_C(0x53438),6); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+(UINT32_C(0x65fb4))),8));fp_pop(s); }
case UINT32_C(0x5343e): { /* fnstsw ax */ tick(s,UINT32_C(0x5343e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53440): { /* sahf  */ tick(s,UINT32_C(0x53440),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x53441): { /* jne 0x53453 */ tick(s,UINT32_C(0x53441),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53453);return;} }
case UINT32_C(0x53443): { /* mov eax, dword ptr [0x65fc4] */ tick(s,UINT32_C(0x53443),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fc4))),32)); }
case UINT32_C(0x53448): { /* mov dword ptr [ebp + 0xc], eax */ tick(s,UINT32_C(0x53448),3); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5344b): { /* mov eax, dword ptr [0x65fc8] */ tick(s,UINT32_C(0x5344b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fc8))),32)); }
case UINT32_C(0x53450): { /* mov dword ptr [ebp + 0x10], eax */ tick(s,UINT32_C(0x53450),3); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53453): { /* mov eax, 0x65fd4 */ tick(s,UINT32_C(0x53453),5); s->r[0]=(UINT32_C(0x65fd4)); }
case UINT32_C(0x53458): { /* test ecx, ecx */ tick(s,UINT32_C(0x53458),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x5345a): { /* jge 0x53476 */ tick(s,UINT32_C(0x5345a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x53476);return;} }
case UINT32_C(0x5345c): { /* mov edx, ecx */ tick(s,UINT32_C(0x5345c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x5345e): { /* neg edx */ tick(s,UINT32_C(0x5345e),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x53460): { /* cmp edx, 0x134 */ tick(s,UINT32_C(0x53460),6); uint32_t a=s->r[2],b=UINT32_C(0x134),v=alu(s,2,a,b,32); }
case UINT32_C(0x53466): { /* jle 0x5348f */ tick(s,UINT32_C(0x53466),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5348f);return;} }
case UINT32_C(0x53468): { /* fld qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53468),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8)); }
case UINT32_C(0x5346b): { /* fdiv qword ptr [eax + 2] */ tick(s,UINT32_C(0x5346b),3); s->fp[s->top]=s->fp[s->top] / fp_load(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8); }
case UINT32_C(0x5346e): { /* sub edx, 0xd8 */ tick(s,UINT32_C(0x5346e),6); uint32_t a=s->r[2],b=UINT32_C(0xd8),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53474): { /* jmp 0x5348c */ tick(s,UINT32_C(0x53474),2); s->ip=UINT32_C(0x5348c);return; }
case UINT32_C(0x53476): { /* mov edx, ecx */ tick(s,UINT32_C(0x53476),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x53478): { /* cmp ecx, 0x134 */ tick(s,UINT32_C(0x53478),6); uint32_t a=s->r[1],b=UINT32_C(0x134),v=alu(s,2,a,b,32); }
case UINT32_C(0x5347e): { /* jle 0x5348f */ tick(s,UINT32_C(0x5347e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5348f);return;} }
case UINT32_C(0x53480): { /* fld qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53480),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8)); }
case UINT32_C(0x53483): { /* fmul qword ptr [eax + 2] */ tick(s,UINT32_C(0x53483),3); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8); }
case UINT32_C(0x53486): { /* lea edx, [ecx - 0xd8] */ tick(s,UINT32_C(0x53486),6); s->r[2]=((UINT32_C(0xffffff28) + s->r[1])); }
case UINT32_C(0x5348c): { /* fstp qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x5348c),3); fp_store(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x5348f): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x5348f),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x53496): { /* mov dword ptr [ebp - 4], 0x3ff00000 */ tick(s,UINT32_C(0x53496),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x3ff00000),32); }
case UINT32_C(0x5349d): { /* movsx ebx, word ptr [eax] */ tick(s,UINT32_C(0x5349d),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x534a0): { /* cmp edx, ebx */ tick(s,UINT32_C(0x534a0),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x534a2): { /* jl 0x534af */ tick(s,UINT32_C(0x534a2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x534af);return;} }
case UINT32_C(0x534a4): { /* fld qword ptr [ebp - 8] */ tick(s,UINT32_C(0x534a4),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x534a7): { /* fmul qword ptr [eax + 2] */ tick(s,UINT32_C(0x534a7),3); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8); }
case UINT32_C(0x534aa): { /* sub edx, ebx */ tick(s,UINT32_C(0x534aa),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x534ac): { /* fstp qword ptr [ebp - 8] */ tick(s,UINT32_C(0x534ac),3); fp_store(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x534af): { /* test edx, edx */ tick(s,UINT32_C(0x534af),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x534b1): { /* je 0x534be */ tick(s,UINT32_C(0x534b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x534be);return;} }
case UINT32_C(0x534b3): { /* cmp word ptr [eax], 1 */ tick(s,UINT32_C(0x534b3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x534b7): { /* je 0x5349d */ tick(s,UINT32_C(0x534b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5349d);return;} }
case UINT32_C(0x534b9): { /* add eax, 0xa */ tick(s,UINT32_C(0x534b9),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x534bc): { /* jmp 0x5349d */ tick(s,UINT32_C(0x534bc),2); s->ip=UINT32_C(0x5349d);return; }
case UINT32_C(0x534be): { /* test ecx, ecx */ tick(s,UINT32_C(0x534be),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x534c0): { /* jge 0x534ca */ tick(s,UINT32_C(0x534c0),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x534ca);return;} }
case UINT32_C(0x534c2): { /* fld qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x534c2),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8)); }
case UINT32_C(0x534c5): { /* fdiv qword ptr [ebp - 8] */ tick(s,UINT32_C(0x534c5),3); s->fp[s->top]=s->fp[s->top] / fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8); }
case UINT32_C(0x534c8): { /* jmp 0x534d0 */ tick(s,UINT32_C(0x534c8),2); s->ip=UINT32_C(0x534d0);return; }
case UINT32_C(0x534ca): { /* fld qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x534ca),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8)); }
case UINT32_C(0x534cd): { /* fmul qword ptr [ebp - 8] */ tick(s,UINT32_C(0x534cd),3); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8); }
case UINT32_C(0x534d0): { /* fstp qword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x534d0),3); fp_store(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x534d3): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x534d3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x534d6): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x534d6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x534d9): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x534d9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x534dc): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x534dc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x534df): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x534df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x534e2): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x534e2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x534e5): { /* leave  */ tick(s,UINT32_C(0x534e5),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x534e6): { /* pop ebx */ tick(s,UINT32_C(0x534e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x534e7): { /* ret  */ tick(s,UINT32_C(0x534e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x534e8): { /* push ebx */ tick(s,UINT32_C(0x534e8),1); push(s,s->r[3],32); }
case UINT32_C(0x534e9): { /* push esi */ tick(s,UINT32_C(0x534e9),1); push(s,s->r[6],32); }
case UINT32_C(0x534ea): { /* push edi */ tick(s,UINT32_C(0x534ea),1); push(s,s->r[7],32); }
case UINT32_C(0x534eb): { /* push ebp */ tick(s,UINT32_C(0x534eb),1); push(s,s->r[5],32); }
case UINT32_C(0x534ec): { /* mov ebp, esp */ tick(s,UINT32_C(0x534ec),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x534ee): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x534ee),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x534f1): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x534f1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x534f4): { /* mov esi, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x534f4),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x534f7): { /* mov eax, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x534f7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x534fa): { /* push dword ptr [ebp + 0x2c] */ tick(s,UINT32_C(0x534fa),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),32),32); }
case UINT32_C(0x534fd): { /* xor edx, edx */ tick(s,UINT32_C(0x534fd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x534ff): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x534ff),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x53502): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x53502),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x53504): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53504),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x53507): { /* mov dword ptr [esi], edx */ tick(s,UINT32_C(0x53507),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[2],32); }
case UINT32_C(0x53509): { /* call 0x53290 */ tick(s,UINT32_C(0x53509),5); uint32_t target=UINT32_C(0x53290);push(s,UINT32_C(0x5350e),32);s->ip=target;return; }
case UINT32_C(0x5350e): { /* add esp, 0xc */ tick(s,UINT32_C(0x5350e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53511): { /* test eax, eax */ tick(s,UINT32_C(0x53511),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53513): { /* je 0x5351d */ tick(s,UINT32_C(0x53513),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5351d);return;} }
case UINT32_C(0x53515): { /* mov ebx, dword ptr [ebp + 0x2c] */ tick(s,UINT32_C(0x53515),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),32)); }
case UINT32_C(0x53518): { /* jmp 0x53685 */ tick(s,UINT32_C(0x53518),5); s->ip=UINT32_C(0x53685);return; }
case UINT32_C(0x5351d): { /* xor ax, ax */ tick(s,UINT32_C(0x5351d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53520): { /* mov word ptr [ebp - 0x1c], ax */ tick(s,UINT32_C(0x53520),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53524): { /* mov word ptr [ebp - 0x1a], ax */ tick(s,UINT32_C(0x53524),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53528): { /* mov word ptr [ebp - 0x18], ax */ tick(s,UINT32_C(0x53528),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5352c): { /* mov word ptr [ebp - 0x16], ax */ tick(s,UINT32_C(0x5352c),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x53530): { /* fldz  */ tick(s,UINT32_C(0x53530),2); fp_push(s,0); }
case UINT32_C(0x53532): { /* fcomp qword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53532),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x53535): { /* fnstsw ax */ tick(s,UINT32_C(0x53535),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53537): { /* sahf  */ tick(s,UINT32_C(0x53537),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x53538): { /* je 0x53653 */ tick(s,UINT32_C(0x53538),6); if((s->flags&ZF)){s->ip=UINT32_C(0x53653);return;} }
case UINT32_C(0x5353e): { /* jbe 0x53551 */ tick(s,UINT32_C(0x5353e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x53551);return;} }
case UINT32_C(0x53540): { /* fld qword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53540),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8)); }
case UINT32_C(0x53543): { /* fchs  */ tick(s,UINT32_C(0x53543),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x53545): { /* mov eax, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x53545),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x53548): { /* mov dword ptr [eax], 0xffffffff */ tick(s,UINT32_C(0x53548),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x5354e): { /* fstp qword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x5354e),3); fp_store(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53551): { /* push esi */ tick(s,UINT32_C(0x53551),1); push(s,s->r[6],32); }
case UINT32_C(0x53552): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x53552),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x53555): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53555),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x53558): { /* call 0x539f6 */ tick(s,UINT32_C(0x53558),5); uint32_t target=UINT32_C(0x539f6);push(s,UINT32_C(0x5355d),32);s->ip=target;return; }
case UINT32_C(0x5355d): { /* mov edi, dword ptr [esi] */ tick(s,UINT32_C(0x5355d),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x5355f): { /* add esp, 0xc */ tick(s,UINT32_C(0x5355f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53562): { /* test edi, edi */ tick(s,UINT32_C(0x53562),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x53564): { /* jge 0x53568 */ tick(s,UINT32_C(0x53564),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x53568);return;} }
case UINT32_C(0x53566): { /* neg edi */ tick(s,UINT32_C(0x53566),2); uint32_t v=alu(s,2,0,s->r[7],32);s->r[7]=(v); }
case UINT32_C(0x53568): { /* lea eax, [edi + edi*2] */ tick(s,UINT32_C(0x53568),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[7] * 2u))); }
case UINT32_C(0x5356b): { /* add eax, 5 */ tick(s,UINT32_C(0x5356b),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5356e): { /* mov edi, 0xa */ tick(s,UINT32_C(0x5356e),5); s->r[7]=(UINT32_C(0xa)); }
case UINT32_C(0x53573): { /* cdq  */ tick(s,UINT32_C(0x53573),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x53574): { /* idiv edi */ tick(s,UINT32_C(0x53574),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x53576): { /* mov edi, eax */ tick(s,UINT32_C(0x53576),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x53578): { /* cmp dword ptr [esi], 0 */ tick(s,UINT32_C(0x53578),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5357b): { /* jge 0x5357f */ tick(s,UINT32_C(0x5357b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5357f);return;} }
case UINT32_C(0x5357d): { /* neg edi */ tick(s,UINT32_C(0x5357d),2); uint32_t v=alu(s,2,0,s->r[7],32);s->r[7]=(v); }
case UINT32_C(0x5357f): { /* mov dword ptr [esi], edi */ tick(s,UINT32_C(0x5357f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[7],32); }
case UINT32_C(0x53581): { /* cmp dword ptr [ebp + 0x28], 0x46 */ tick(s,UINT32_C(0x53581),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x53585): { /* jne 0x53589 */ tick(s,UINT32_C(0x53585),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53589);return;} }
case UINT32_C(0x53587): { /* add ebx, edi */ tick(s,UINT32_C(0x53587),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53589): { /* test ebx, ebx */ tick(s,UINT32_C(0x53589),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x5358b): { /* jl 0x5362a */ tick(s,UINT32_C(0x5358b),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5362a);return;} }
case UINT32_C(0x53591): { /* cmp ebx, 0x10 */ tick(s,UINT32_C(0x53591),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x53594): { /* jle 0x5359b */ tick(s,UINT32_C(0x53594),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5359b);return;} }
case UINT32_C(0x53596): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x53596),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x5359b): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x5359b),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x5359e): { /* push eax */ tick(s,UINT32_C(0x5359e),1); push(s,s->r[0],32); }
case UINT32_C(0x5359f): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x5359f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x535a2): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x535a2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x535a5): { /* call 0x53a50 */ tick(s,UINT32_C(0x535a5),5); uint32_t target=UINT32_C(0x53a50);push(s,UINT32_C(0x535aa),32);s->ip=target;return; }
case UINT32_C(0x535aa): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x535aa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x535ad): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x535ad),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x535b0): { /* fld qword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x535b0),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)); }
case UINT32_C(0x535b3): { /* mov byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x535b3),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x535b7): { /* add esp, 0xc */ tick(s,UINT32_C(0x535b7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x535ba): { /* fldz  */ tick(s,UINT32_C(0x535ba),2); fp_push(s,0); }
case UINT32_C(0x535bc): { /* fcompp  */ tick(s,UINT32_C(0x535bc),2); fp_compare(s,s->fp[s->top],s->fp[(s->top+1)&7]);fp_pop(s);fp_pop(s); }
case UINT32_C(0x535be): { /* fnstsw ax */ tick(s,UINT32_C(0x535be),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x535c0): { /* sahf  */ tick(s,UINT32_C(0x535c0),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x535c1): { /* jne 0x535cd */ tick(s,UINT32_C(0x535c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x535cd);return;} }
case UINT32_C(0x535c3): { /* cmp ebx, edi */ tick(s,UINT32_C(0x535c3),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x535c5): { /* jle 0x535cd */ tick(s,UINT32_C(0x535c5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x535cd);return;} }
case UINT32_C(0x535c7): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x535c7),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x535cb): { /* mov ebx, edi */ tick(s,UINT32_C(0x535cb),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x535cd): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x535cd),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x535d0): { /* push eax */ tick(s,UINT32_C(0x535d0),1); push(s,s->r[0],32); }
case UINT32_C(0x535d1): { /* push ebx */ tick(s,UINT32_C(0x535d1),1); push(s,s->r[3],32); }
case UINT32_C(0x535d2): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x535d2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x535d5): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x535d5),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x535d8): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x535d8),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x535da): { /* call 0x533c3 */ tick(s,UINT32_C(0x535da),5); uint32_t target=UINT32_C(0x533c3);push(s,UINT32_C(0x535df),32);s->ip=target;return; }
case UINT32_C(0x535df): { /* add esp, 0x14 */ tick(s,UINT32_C(0x535df),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x535e2): { /* mov edx, eax */ tick(s,UINT32_C(0x535e2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x535e4): { /* test eax, eax */ tick(s,UINT32_C(0x535e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x535e6): { /* je 0x5362a */ tick(s,UINT32_C(0x535e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5362a);return;} }
case UINT32_C(0x535e8): { /* add dword ptr [esi], eax */ tick(s,UINT32_C(0x535e8),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x535ea): { /* cmp dword ptr [ebp + 0x28], 0x46 */ tick(s,UINT32_C(0x535ea),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x535ee): { /* je 0x535f6 */ tick(s,UINT32_C(0x535ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x535f6);return;} }
case UINT32_C(0x535f0): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x535f0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x535f4): { /* je 0x535f8 */ tick(s,UINT32_C(0x535f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x535f8);return;} }
case UINT32_C(0x535f6): { /* add ebx, edx */ tick(s,UINT32_C(0x535f6),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x535f8): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x535f8),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x535fb): { /* jge 0x53604 */ tick(s,UINT32_C(0x535fb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x53604);return;} }
case UINT32_C(0x535fd): { /* mov ebx, 1 */ tick(s,UINT32_C(0x535fd),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x53602): { /* jmp 0x5360e */ tick(s,UINT32_C(0x53602),2); s->ip=UINT32_C(0x5360e);return; }
case UINT32_C(0x53604): { /* cmp ebx, 0x10 */ tick(s,UINT32_C(0x53604),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x53607): { /* jle 0x5360e */ tick(s,UINT32_C(0x53607),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5360e);return;} }
case UINT32_C(0x53609): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x53609),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x5360e): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x5360e),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x53611): { /* push eax */ tick(s,UINT32_C(0x53611),1); push(s,s->r[0],32); }
case UINT32_C(0x53612): { /* push ebx */ tick(s,UINT32_C(0x53612),1); push(s,s->r[3],32); }
case UINT32_C(0x53613): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x53613),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x53616): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53616),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x53619): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x53619),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x5361b): { /* call 0x533c3 */ tick(s,UINT32_C(0x5361b),5); uint32_t target=UINT32_C(0x533c3);push(s,UINT32_C(0x53620),32);s->ip=target;return; }
case UINT32_C(0x53620): { /* add esp, 0x14 */ tick(s,UINT32_C(0x53620),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53623): { /* test eax, eax */ tick(s,UINT32_C(0x53623),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53625): { /* jle 0x5362a */ tick(s,UINT32_C(0x53625),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5362a);return;} }
case UINT32_C(0x53627): { /* inc ebx */ tick(s,UINT32_C(0x53627),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x53628): { /* inc dword ptr [esi] */ tick(s,UINT32_C(0x53628),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x5362a): { /* movsx edx, word ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x5362a),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),16),16)); }
case UINT32_C(0x5362e): { /* movsx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x5362e),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16),16)); }
case UINT32_C(0x53632): { /* or eax, edx */ tick(s,UINT32_C(0x53632),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53634): { /* movsx edx, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x53634),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16),16)); }
case UINT32_C(0x53638): { /* or edx, eax */ tick(s,UINT32_C(0x53638),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5363a): { /* movsx eax, word ptr [ebp - 0x16] */ tick(s,UINT32_C(0x5363a),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),16),16)); }
case UINT32_C(0x5363e): { /* or eax, edx */ tick(s,UINT32_C(0x5363e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53640): { /* jne 0x53653 */ tick(s,UINT32_C(0x53640),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53653);return;} }
case UINT32_C(0x53642): { /* mov eax, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x53642),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x53645): { /* xor edx, edx */ tick(s,UINT32_C(0x53645),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53647): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x53647),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x53649): { /* mov dword ptr [esi], edx */ tick(s,UINT32_C(0x53649),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[2],32); }
case UINT32_C(0x5364b): { /* cmp dword ptr [ebp + 0x28], 0x46 */ tick(s,UINT32_C(0x5364b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x5364f): { /* jne 0x53653 */ tick(s,UINT32_C(0x5364f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53653);return;} }
case UINT32_C(0x53651): { /* sub ebx, edi */ tick(s,UINT32_C(0x53651),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53653): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x53653),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x53656): { /* jge 0x5365f */ tick(s,UINT32_C(0x53656),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5365f);return;} }
case UINT32_C(0x53658): { /* mov ebx, 1 */ tick(s,UINT32_C(0x53658),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x5365d): { /* jmp 0x53669 */ tick(s,UINT32_C(0x5365d),2); s->ip=UINT32_C(0x53669);return; }
case UINT32_C(0x5365f): { /* cmp ebx, 0x10 */ tick(s,UINT32_C(0x5365f),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x53662): { /* jle 0x53669 */ tick(s,UINT32_C(0x53662),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x53669);return;} }
case UINT32_C(0x53664): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x53664),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x53669): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x53669),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x5366c): { /* lea edx, [ebp - 0x30] */ tick(s,UINT32_C(0x5366c),3); s->r[2]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x5366f): { /* call 0x538cd */ tick(s,UINT32_C(0x5366f),5); uint32_t target=UINT32_C(0x538cd);push(s,UINT32_C(0x53674),32);s->ip=target;return; }
case UINT32_C(0x53674): { /* lea eax, [ebp - 0x30] */ tick(s,UINT32_C(0x53674),3); s->r[0]=((UINT32_C(0xffffffd0) + s->r[5])); }
case UINT32_C(0x53677): { /* push eax */ tick(s,UINT32_C(0x53677),1); push(s,s->r[0],32); }
case UINT32_C(0x53678): { /* push dword ptr [ebp + 0x2c] */ tick(s,UINT32_C(0x53678),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),32),32); }
case UINT32_C(0x5367b): { /* call 0x49dff */ tick(s,UINT32_C(0x5367b),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x53680),32);s->ip=target;return; }
case UINT32_C(0x53680): { /* add esp, 8 */ tick(s,UINT32_C(0x53680),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53683): { /* mov ebx, eax */ tick(s,UINT32_C(0x53683),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x53685): { /* mov eax, ebx */ tick(s,UINT32_C(0x53685),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x53687): { /* leave  */ tick(s,UINT32_C(0x53687),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53688): { /* pop edi */ tick(s,UINT32_C(0x53688),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53689): { /* pop esi */ tick(s,UINT32_C(0x53689),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5368a): { /* pop ebx */ tick(s,UINT32_C(0x5368a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5368b): { /* ret  */ tick(s,UINT32_C(0x5368b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5371c): { /* push ebp */ tick(s,UINT32_C(0x5371c),1); push(s,s->r[5],32); }
case UINT32_C(0x5371d): { /* push esi */ tick(s,UINT32_C(0x5371d),1); push(s,s->r[6],32); }
case UINT32_C(0x5371e): { /* push edi */ tick(s,UINT32_C(0x5371e),1); push(s,s->r[7],32); }
case UINT32_C(0x5371f): { /* push ecx */ tick(s,UINT32_C(0x5371f),1); push(s,s->r[1],32); }
case UINT32_C(0x53720): { /* push ebx */ tick(s,UINT32_C(0x53720),1); push(s,s->r[3],32); }
case UINT32_C(0x53721): { /* push edx */ tick(s,UINT32_C(0x53721),1); push(s,s->r[2],32); }
case UINT32_C(0x53722): { /* mov esi, eax */ tick(s,UINT32_C(0x53722),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x53724): { /* sub edx, edx */ tick(s,UINT32_C(0x53724),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53726): { /* sub ecx, ecx */ tick(s,UINT32_C(0x53726),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53728): { /* sub eax, eax */ tick(s,UINT32_C(0x53728),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5372a): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x5372a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5372c): { /* cmp al, 0 */ tick(s,UINT32_C(0x5372c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5372e): { /* je 0x5374e */ tick(s,UINT32_C(0x5372e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5374e);return;} }
case UINT32_C(0x53730): { /* mov edi, edx */ tick(s,UINT32_C(0x53730),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x53732): { /* mov ebx, ecx */ tick(s,UINT32_C(0x53732),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x53734): { /* add ecx, ecx */ tick(s,UINT32_C(0x53734),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53736): { /* adc edx, edx */ tick(s,UINT32_C(0x53736),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53738): { /* add ecx, ecx */ tick(s,UINT32_C(0x53738),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5373a): { /* adc edx, edx */ tick(s,UINT32_C(0x5373a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5373c): { /* add ecx, ebx */ tick(s,UINT32_C(0x5373c),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5373e): { /* adc edx, edi */ tick(s,UINT32_C(0x5373e),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53740): { /* add ecx, ecx */ tick(s,UINT32_C(0x53740),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53742): { /* adc edx, edx */ tick(s,UINT32_C(0x53742),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53744): { /* and al, 0xf */ tick(s,UINT32_C(0x53744),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53746): { /* add ecx, eax */ tick(s,UINT32_C(0x53746),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x53748): { /* adc edx, 0 */ tick(s,UINT32_C(0x53748),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5374b): { /* inc esi */ tick(s,UINT32_C(0x5374b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5374c): { /* jmp 0x5372a */ tick(s,UINT32_C(0x5374c),2); s->ip=UINT32_C(0x5372a);return; }
case UINT32_C(0x5374e): { /* mov eax, ecx */ tick(s,UINT32_C(0x5374e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x53750): { /* mov edi, 0x43300000 */ tick(s,UINT32_C(0x53750),5); s->r[7]=(UINT32_C(0x43300000)); }
case UINT32_C(0x53755): { /* call 0x53767 */ tick(s,UINT32_C(0x53755),5); uint32_t target=UINT32_C(0x53767);push(s,UINT32_C(0x5375a),32);s->ip=target;return; }
case UINT32_C(0x5375a): { /* pop ebp */ tick(s,UINT32_C(0x5375a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5375b): { /* mov dword ptr [ebp + 4], edx */ tick(s,UINT32_C(0x5375b),3); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x5375e): { /* mov dword ptr [ebp], eax */ tick(s,UINT32_C(0x5375e),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53761): { /* pop ebx */ tick(s,UINT32_C(0x53761),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53762): { /* pop ecx */ tick(s,UINT32_C(0x53762),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53763): { /* pop edi */ tick(s,UINT32_C(0x53763),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53764): { /* pop esi */ tick(s,UINT32_C(0x53764),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53765): { /* pop ebp */ tick(s,UINT32_C(0x53765),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53766): { /* ret  */ tick(s,UINT32_C(0x53766),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53767): { /* sub esi, esi */ tick(s,UINT32_C(0x53767),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x53769): { /* or esi, eax */ tick(s,UINT32_C(0x53769),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5376b): { /* or esi, edx */ tick(s,UINT32_C(0x5376b),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5376d): { /* je 0x537b9 */ tick(s,UINT32_C(0x5376d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x537b9);return;} }
case UINT32_C(0x5376f): { /* test edx, 0xfff00000 */ tick(s,UINT32_C(0x5376f),6); uint32_t a=s->r[2],b=UINT32_C(0xfff00000),v=alu(s,4,a,b,32); }
case UINT32_C(0x53775): { /* jne 0x5378b */ tick(s,UINT32_C(0x53775),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5378b);return;} }
case UINT32_C(0x53777): { /* sub edi, 0x100000 */ tick(s,UINT32_C(0x53777),6); uint32_t a=s->r[7],b=UINT32_C(0x100000),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5377d): { /* add eax, eax */ tick(s,UINT32_C(0x5377d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5377f): { /* adc edx, edx */ tick(s,UINT32_C(0x5377f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53781): { /* test edx, 0xfff00000 */ tick(s,UINT32_C(0x53781),6); uint32_t a=s->r[2],b=UINT32_C(0xfff00000),v=alu(s,4,a,b,32); }
case UINT32_C(0x53787): { /* je 0x53777 */ tick(s,UINT32_C(0x53787),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53777);return;} }
case UINT32_C(0x53789): { /* jmp 0x537b1 */ tick(s,UINT32_C(0x53789),2); s->ip=UINT32_C(0x537b1);return; }
case UINT32_C(0x5378b): { /* test edx, 0xffe00000 */ tick(s,UINT32_C(0x5378b),6); uint32_t a=s->r[2],b=UINT32_C(0xffe00000),v=alu(s,4,a,b,32); }
case UINT32_C(0x53791): { /* je 0x537b1 */ tick(s,UINT32_C(0x53791),2); if((s->flags&ZF)){s->ip=UINT32_C(0x537b1);return;} }
case UINT32_C(0x53793): { /* add edi, 0x100000 */ tick(s,UINT32_C(0x53793),6); uint32_t a=s->r[7],b=UINT32_C(0x100000),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x53799): { /* shr edx, 1 */ tick(s,UINT32_C(0x53799),2); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x5379b): { /* rcr eax, 1 */ tick(s,UINT32_C(0x5379b),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5379d): { /* rcr esi, 1 */ tick(s,UINT32_C(0x5379d),2); uint32_t v=shift(s,6,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x5379f): { /* test edx, 0xffe00000 */ tick(s,UINT32_C(0x5379f),6); uint32_t a=s->r[2],b=UINT32_C(0xffe00000),v=alu(s,4,a,b,32); }
case UINT32_C(0x537a5): { /* jne 0x53793 */ tick(s,UINT32_C(0x537a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53793);return;} }
case UINT32_C(0x537a7): { /* adc esi, esi */ tick(s,UINT32_C(0x537a7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,1,a,b,32);s->r[6]=(v); }
case UINT32_C(0x537a9): { /* adc eax, 0 */ tick(s,UINT32_C(0x537a9),5); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x537ae): { /* adc edx, 0 */ tick(s,UINT32_C(0x537ae),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x537b1): { /* and edx, 0xfffff */ tick(s,UINT32_C(0x537b1),6); uint32_t a=s->r[2],b=UINT32_C(0xfffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x537b7): { /* or edx, edi */ tick(s,UINT32_C(0x537b7),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x537b9): { /* ret  */ tick(s,UINT32_C(0x537b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x537ba): { /* mov eax, 0xd */ tick(s,UINT32_C(0x537ba),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x537bf): { /* jmp 0x537c6 */ tick(s,UINT32_C(0x537bf),2); s->ip=UINT32_C(0x537c6);return; }
case UINT32_C(0x537c1): { /* mov eax, 0xe */ tick(s,UINT32_C(0x537c1),5); s->r[0]=(UINT32_C(0xe)); }
case UINT32_C(0x537c6): { /* push ebx */ tick(s,UINT32_C(0x537c6),1); push(s,s->r[3],32); }
case UINT32_C(0x537c7): { /* mov ebx, eax */ tick(s,UINT32_C(0x537c7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x537c9): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x537c9),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x537ce),32);s->ip=target;return; }
case UINT32_C(0x537ce): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x537ce),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x537d0): { /* pop ebx */ tick(s,UINT32_C(0x537d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x537d1): { /* ret  */ tick(s,UINT32_C(0x537d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x537dd): { /* push ebp */ tick(s,UINT32_C(0x537dd),1); push(s,s->r[5],32); }
case UINT32_C(0x537de): { /* mov ebp, esp */ tick(s,UINT32_C(0x537de),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x537e0): { /* sub esp, 8 */ tick(s,UINT32_C(0x537e0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x537e3): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x537e3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x537e6): { /* and edx, 0x1f */ tick(s,UINT32_C(0x537e6),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x537e9): { /* cmp edx, 8 */ tick(s,UINT32_C(0x537e9),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x537ec): { /* je 0x537ff */ tick(s,UINT32_C(0x537ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x537ff);return;} }
case UINT32_C(0x537ee): { /* fldz  */ tick(s,UINT32_C(0x537ee),2); fp_push(s,0); }
case UINT32_C(0x537f0): { /* fcomp qword ptr [ebp + 8] */ tick(s,UINT32_C(0x537f0),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x537f3): { /* fnstsw ax */ tick(s,UINT32_C(0x537f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x537f5): { /* sahf  */ tick(s,UINT32_C(0x537f5),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x537f6): { /* jne 0x537ff */ tick(s,UINT32_C(0x537f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x537ff);return;} }
case UINT32_C(0x537f8): { /* or dx, 0x1080 */ tick(s,UINT32_C(0x537f8),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1080),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x537fd): { /* jmp 0x53804 */ tick(s,UINT32_C(0x537fd),2); s->ip=UINT32_C(0x53804);return; }
case UINT32_C(0x537ff): { /* or dx, 0x1040 */ tick(s,UINT32_C(0x537ff),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1040),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53804): { /* lea eax, [ebp + 8] */ tick(s,UINT32_C(0x53804),3); s->r[0]=((UINT32_C(0x8) + s->r[5])); }
case UINT32_C(0x53807): { /* push eax */ tick(s,UINT32_C(0x53807),1); push(s,s->r[0],32); }
case UINT32_C(0x53808): { /* push edx */ tick(s,UINT32_C(0x53808),1); push(s,s->r[2],32); }
case UINT32_C(0x53809): { /* call 0x53a70 */ tick(s,UINT32_C(0x53809),5); uint32_t target=UINT32_C(0x53a70);push(s,UINT32_C(0x5380e),32);s->ip=target;return; }
case UINT32_C(0x5380e): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x5380e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53811): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x53811),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x53814): { /* fld qword ptr [ebp - 8] */ tick(s,UINT32_C(0x53814),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x53817): { /* fstp qword ptr [ebp - 8] */ tick(s,UINT32_C(0x53817),3); fp_store(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x5381a): { /* add esp, 8 */ tick(s,UINT32_C(0x5381a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5381d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5381d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x53820): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53820),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53823): { /* leave  */ tick(s,UINT32_C(0x53823),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53824): { /* ret  */ tick(s,UINT32_C(0x53824),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53828): { /* push edi */ tick(s,UINT32_C(0x53828),1); push(s,s->r[7],32); }
case UINT32_C(0x53829): { /* push ecx */ tick(s,UINT32_C(0x53829),1); push(s,s->r[1],32); }
case UINT32_C(0x5382a): { /* call 0x5393f */ tick(s,UINT32_C(0x5382a),5); uint32_t target=UINT32_C(0x5393f);push(s,UINT32_C(0x5382f),32);s->ip=target;return; }
case UINT32_C(0x5382f): { /* inc eax */ tick(s,UINT32_C(0x5382f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53830): { /* lea edi, [edi + eax*8] */ tick(s,UINT32_C(0x53830),3); s->r[7]=((UINT32_C(0x0) + s->r[7] + (s->r[0] * 8u))); }
case UINT32_C(0x53833): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x53833),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x53835): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x53835),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x53838): { /* sub eax, eax */ tick(s,UINT32_C(0x53838),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5383a): { /* cmp edx, dword ptr cs:[edi] */ tick(s,UINT32_C(0x5383a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5383d): { /* jne 0x53843 */ tick(s,UINT32_C(0x5383d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53843);return;} }
case UINT32_C(0x5383f): { /* cmp ecx, dword ptr cs:[edi + 4] */ tick(s,UINT32_C(0x5383f),4); uint32_t a=s->r[1],b=rd(s,(sb(s,1)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x53843): { /* jb 0x5384b */ tick(s,UINT32_C(0x53843),2); if((s->flags&CF)){s->ip=UINT32_C(0x5384b);return;} }
case UINT32_C(0x53845): { /* add edi, 8 */ tick(s,UINT32_C(0x53845),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x53848): { /* inc eax */ tick(s,UINT32_C(0x53848),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x53849): { /* jmp 0x5383a */ tick(s,UINT32_C(0x53849),2); s->ip=UINT32_C(0x5383a);return; }
case UINT32_C(0x5384b): { /* sub edi, 8 */ tick(s,UINT32_C(0x5384b),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5384e): { /* cmp edx, dword ptr cs:[edi] */ tick(s,UINT32_C(0x5384e),3); uint32_t a=s->r[2],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x53851): { /* jne 0x53857 */ tick(s,UINT32_C(0x53851),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53857);return;} }
case UINT32_C(0x53853): { /* cmp ecx, dword ptr cs:[edi + 4] */ tick(s,UINT32_C(0x53853),4); uint32_t a=s->r[1],b=rd(s,(sb(s,1)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x53857): { /* jae 0x5385f */ tick(s,UINT32_C(0x53857),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5385f);return;} }
case UINT32_C(0x53859): { /* sub edi, 8 */ tick(s,UINT32_C(0x53859),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5385c): { /* dec eax */ tick(s,UINT32_C(0x5385c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5385d): { /* jmp 0x5384e */ tick(s,UINT32_C(0x5385d),2); s->ip=UINT32_C(0x5384e);return; }
case UINT32_C(0x5385f): { /* pop ecx */ tick(s,UINT32_C(0x5385f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x53860): { /* pop edi */ tick(s,UINT32_C(0x53860),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x53861): { /* ret  */ tick(s,UINT32_C(0x53861),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53862): { /* push ebx */ tick(s,UINT32_C(0x53862),1); push(s,s->r[3],32); }
case UINT32_C(0x53863): { /* push ecx */ tick(s,UINT32_C(0x53863),1); push(s,s->r[1],32); }
case UINT32_C(0x53864): { /* push edx */ tick(s,UINT32_C(0x53864),1); push(s,s->r[2],32); }
case UINT32_C(0x53865): { /* push ebp */ tick(s,UINT32_C(0x53865),1); push(s,s->r[5],32); }
case UINT32_C(0x53866): { /* push esi */ tick(s,UINT32_C(0x53866),1); push(s,s->r[6],32); }
case UINT32_C(0x53867): { /* push edx */ tick(s,UINT32_C(0x53867),1); push(s,s->r[2],32); }
case UINT32_C(0x53868): { /* mov ebp, eax */ tick(s,UINT32_C(0x53868),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x5386a): { /* mov ecx, dword ptr [ebp] */ tick(s,UINT32_C(0x5386a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x5386d): { /* mov ebx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x5386d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x53870): { /* mov ebp, ebx */ tick(s,UINT32_C(0x53870),2); s->r[5]=(s->r[3]); }
case UINT32_C(0x53872): { /* and ebp, 0xfff00000 */ tick(s,UINT32_C(0x53872),6); uint32_t a=s->r[5],b=UINT32_C(0xfff00000),v=alu(s,4,a,b,32);s->r[5]=(v); }
case UINT32_C(0x53878): { /* xor ebx, ebp */ tick(s,UINT32_C(0x53878),2); uint32_t a=s->r[3],b=s->r[5],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5387a): { /* xor ebx, 0x100000 */ tick(s,UINT32_C(0x5387a),6); uint32_t a=s->r[3],b=UINT32_C(0x100000),v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x53880): { /* shr ebp, 0x14 */ tick(s,UINT32_C(0x53880),3); uint32_t v=shift(s,1,s->r[5],UINT32_C(0x14),32);s->r[5]=(v); }
case UINT32_C(0x53883): { /* sub ebp, 0x433 */ tick(s,UINT32_C(0x53883),6); uint32_t a=s->r[5],b=UINT32_C(0x433),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x53889): { /* je 0x538c0 */ tick(s,UINT32_C(0x53889),2); if((s->flags&ZF)){s->ip=UINT32_C(0x538c0);return;} }
case UINT32_C(0x5388b): { /* jbe 0x53896 */ tick(s,UINT32_C(0x5388b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x53896);return;} }
case UINT32_C(0x5388d): { /* shl ecx, 1 */ tick(s,UINT32_C(0x5388d),2); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x5388f): { /* rcl ebx, 1 */ tick(s,UINT32_C(0x5388f),2); uint32_t v=shift(s,5,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x53891): { /* dec ebp */ tick(s,UINT32_C(0x53891),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x53892): { /* jne 0x5388d */ tick(s,UINT32_C(0x53892),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5388d);return;} }
case UINT32_C(0x53894): { /* jmp 0x538c0 */ tick(s,UINT32_C(0x53894),2); s->ip=UINT32_C(0x538c0);return; }
case UINT32_C(0x53896): { /* sub eax, eax */ tick(s,UINT32_C(0x53896),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53898): { /* sub esi, esi */ tick(s,UINT32_C(0x53898),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5389a): { /* shr ebx, 1 */ tick(s,UINT32_C(0x5389a),2); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x5389c): { /* rcr ecx, 1 */ tick(s,UINT32_C(0x5389c),2); uint32_t v=shift(s,6,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x5389e): { /* rcr eax, 1 */ tick(s,UINT32_C(0x5389e),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x538a0): { /* adc esi, esi */ tick(s,UINT32_C(0x538a0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,1,a,b,32);s->r[6]=(v); }
case UINT32_C(0x538a2): { /* inc ebp */ tick(s,UINT32_C(0x538a2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x538a3): { /* jne 0x5389a */ tick(s,UINT32_C(0x538a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5389a);return;} }
case UINT32_C(0x538a5): { /* cmp eax, 0x80000000 */ tick(s,UINT32_C(0x538a5),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x538aa): { /* jb 0x538c0 */ tick(s,UINT32_C(0x538aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x538c0);return;} }
case UINT32_C(0x538ac): { /* jne 0x538ba */ tick(s,UINT32_C(0x538ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538ba);return;} }
case UINT32_C(0x538ae): { /* or esi, esi */ tick(s,UINT32_C(0x538ae),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x538b0): { /* jne 0x538ba */ tick(s,UINT32_C(0x538b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538ba);return;} }
case UINT32_C(0x538b2): { /* test ecx, 1 */ tick(s,UINT32_C(0x538b2),6); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,4,a,b,32); }
case UINT32_C(0x538b8): { /* je 0x538c0 */ tick(s,UINT32_C(0x538b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x538c0);return;} }
case UINT32_C(0x538ba): { /* add ecx, 1 */ tick(s,UINT32_C(0x538ba),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x538bd): { /* adc ebx, 0 */ tick(s,UINT32_C(0x538bd),3); uint32_t a=s->r[3],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[3]=(v); }
case UINT32_C(0x538c0): { /* pop ebp */ tick(s,UINT32_C(0x538c0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x538c1): { /* mov dword ptr [ebp], ecx */ tick(s,UINT32_C(0x538c1),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x538c4): { /* mov dword ptr [ebp + 4], ebx */ tick(s,UINT32_C(0x538c4),3); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x538c7): { /* pop esi */ tick(s,UINT32_C(0x538c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x538c8): { /* pop ebp */ tick(s,UINT32_C(0x538c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x538c9): { /* pop edx */ tick(s,UINT32_C(0x538c9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x538ca): { /* pop ecx */ tick(s,UINT32_C(0x538ca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x538cb): { /* pop ebx */ tick(s,UINT32_C(0x538cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x538cc): { /* ret  */ tick(s,UINT32_C(0x538cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x538cd): { /* push ebp */ tick(s,UINT32_C(0x538cd),1); push(s,s->r[5],32); }
case UINT32_C(0x538ce): { /* push edi */ tick(s,UINT32_C(0x538ce),1); push(s,s->r[7],32); }
case UINT32_C(0x538cf): { /* push ecx */ tick(s,UINT32_C(0x538cf),1); push(s,s->r[1],32); }
case UINT32_C(0x538d0): { /* push ebx */ tick(s,UINT32_C(0x538d0),1); push(s,s->r[3],32); }
case UINT32_C(0x538d1): { /* mov ebp, eax */ tick(s,UINT32_C(0x538d1),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x538d3): { /* mov ecx, dword ptr [ebp] */ tick(s,UINT32_C(0x538d3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x538d6): { /* mov eax, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x538d6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x538d9): { /* mov ebp, edx */ tick(s,UINT32_C(0x538d9),2); s->r[5]=(s->r[2]); }
case UINT32_C(0x538db): { /* add ebp, ebx */ tick(s,UINT32_C(0x538db),2); uint32_t a=s->r[5],b=s->r[3],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x538dd): { /* mov byte ptr [ebp], 0 */ tick(s,UINT32_C(0x538dd),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x538e1): { /* push eax */ tick(s,UINT32_C(0x538e1),1); push(s,s->r[0],32); }
case UINT32_C(0x538e2): { /* pop eax */ tick(s,UINT32_C(0x538e2),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x538e3): { /* mov edi, 0x2710 */ tick(s,UINT32_C(0x538e3),5); s->r[7]=(UINT32_C(0x2710)); }
case UINT32_C(0x538e8): { /* sub edx, edx */ tick(s,UINT32_C(0x538e8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x538ea): { /* or eax, eax */ tick(s,UINT32_C(0x538ea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x538ec): { /* jne 0x538fd */ tick(s,UINT32_C(0x538ec),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538fd);return;} }
case UINT32_C(0x538f2): { /* or ecx, ecx */ tick(s,UINT32_C(0x538f2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x538f4): { /* jne 0x538ff */ tick(s,UINT32_C(0x538f4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538ff);return;} }
case UINT32_C(0x538fa): { /* push eax */ tick(s,UINT32_C(0x538fa),1); push(s,s->r[0],32); }
case UINT32_C(0x538fb): { /* jmp 0x53915 */ tick(s,UINT32_C(0x538fb),2); s->ip=UINT32_C(0x53915);return; }
case UINT32_C(0x538fd): { /* div edi */ tick(s,UINT32_C(0x538fd),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x538ff): { /* xchg ecx, eax */ tick(s,UINT32_C(0x538ff),1); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x53900): { /* div edi */ tick(s,UINT32_C(0x53900),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x53902): { /* xchg ecx, eax */ tick(s,UINT32_C(0x53902),1); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x53903): { /* push eax */ tick(s,UINT32_C(0x53903),1); push(s,s->r[0],32); }
case UINT32_C(0x53904): { /* mov eax, edx */ tick(s,UINT32_C(0x53904),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53906): { /* mov dl, 0x64 */ tick(s,UINT32_C(0x53906),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x64)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53908): { /* div dl */ tick(s,UINT32_C(0x53908),2); divide_guest(s,((s->r[2] >> 0) & UINT32_C(0xff)),8,0); }
case UINT32_C(0x5390a): { /* mov dl, ah */ tick(s,UINT32_C(0x5390a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5390c): { /* mov ah, 0 */ tick(s,UINT32_C(0x5390c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5390e): { /* aam 0xa */ tick(s,UINT32_C(0x5390e),2); fail(s,"unsupported aam"); }
case UINT32_C(0x53910): { /* xchg edx, eax */ tick(s,UINT32_C(0x53910),1); uint32_t a=s->r[2],b=s->r[0];s->r[2]=(b);s->r[0]=(a); }
case UINT32_C(0x53911): { /* mov ah, 0 */ tick(s,UINT32_C(0x53911),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x53913): { /* aam 0xa */ tick(s,UINT32_C(0x53913),2); fail(s,"unsupported aam"); }
case UINT32_C(0x53915): { /* add ax, 0x3030 */ tick(s,UINT32_C(0x53915),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3030),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53919): { /* add dx, 0x3030 */ tick(s,UINT32_C(0x53919),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3030),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5391e): { /* sub ebp, 4 */ tick(s,UINT32_C(0x5391e),3); uint32_t a=s->r[5],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x53921): { /* mov byte ptr [ebp + 3], al */ tick(s,UINT32_C(0x53921),3); wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53924): { /* dec ebx */ tick(s,UINT32_C(0x53924),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x53925): { /* je 0x53939 */ tick(s,UINT32_C(0x53925),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53939);return;} }
case UINT32_C(0x53927): { /* mov byte ptr [ebp + 2], ah */ tick(s,UINT32_C(0x53927),3); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x5392a): { /* dec ebx */ tick(s,UINT32_C(0x5392a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x5392b): { /* je 0x53939 */ tick(s,UINT32_C(0x5392b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53939);return;} }
case UINT32_C(0x5392d): { /* mov byte ptr [ebp + 1], dl */ tick(s,UINT32_C(0x5392d),3); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x53930): { /* dec ebx */ tick(s,UINT32_C(0x53930),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x53931): { /* je 0x53939 */ tick(s,UINT32_C(0x53931),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53939);return;} }
case UINT32_C(0x53933): { /* mov byte ptr [ebp], dh */ tick(s,UINT32_C(0x53933),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x53936): { /* dec ebx */ tick(s,UINT32_C(0x53936),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x53937): { /* jne 0x538e2 */ tick(s,UINT32_C(0x53937),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x538e2);return;} }
case UINT32_C(0x53939): { /* pop eax */ tick(s,UINT32_C(0x53939),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x5393a): { /* pop ebx */ tick(s,UINT32_C(0x5393a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5393b): { /* pop ecx */ tick(s,UINT32_C(0x5393b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5393c): { /* pop edi */ tick(s,UINT32_C(0x5393c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5393d): { /* pop ebp */ tick(s,UINT32_C(0x5393d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5393e): { /* ret  */ tick(s,UINT32_C(0x5393e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5393f): { /* call 0x539f4 */ tick(s,UINT32_C(0x5393f),5); uint32_t target=UINT32_C(0x539f4);push(s,UINT32_C(0x53944),32);s->ip=target;return; }
case UINT32_C(0x53944): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53944),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53946): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53946),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53948): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53948),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5394a): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5394a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5394c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5394c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5394e): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5394e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53950): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x53950),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x53952): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53952),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53954): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53954),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53956): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53956),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53958): { /* or al, byte ptr [eax] */ tick(s,UINT32_C(0x53958),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5395a): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5395a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5395c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5395c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5395e): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5395e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53960): { /* add byte ptr fs:[eax], al */ tick(s,UINT32_C(0x53960),3); uint32_t a=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53963): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53963),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53965): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53965),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53967): { /* add al, ch */ tick(s,UINT32_C(0x53967),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x53969): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x53969),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5396b): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5396b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5396d): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5396d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5396f): { /* add byte ptr [eax], dl */ tick(s,UINT32_C(0x5396f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53971): { /* daa  */ tick(s,UINT32_C(0x53971),1); fail(s,"unsupported daa"); }
case UINT32_C(0x53972): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53972),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53974): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53974),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53976): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53976),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53978): { /* mov al, byte ptr [0x186] */ tick(s,UINT32_C(0x53978),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x186))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5397d): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5397d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5397f): { /* add byte ptr [eax + 0x42], al */ tick(s,UINT32_C(0x5397f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x42) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x42) + s->r[0])),v,8); }
case UINT32_C(0x53982): { /* sldt word ptr [eax] */ tick(s,UINT32_C(0x53982),3); fail(s,"unsupported sldt"); }
case UINT32_C(0x53985): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x53985),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53987): { /* add byte ptr [eax + 0x9896], al */ tick(s,UINT32_C(0x53987),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9896) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9896) + s->r[0])),v,8); }
s->ip=UINT32_C(0x5398d);return;
case UINT32_C(0x53988): { /* adc byte ptr [esi + 0x98], 0 */ tick(s,UINT32_C(0x53988),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x98) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x98) + s->r[6])),v,8); }
s->ip=UINT32_C(0x5398f);return;
case UINT32_C(0x5398d): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5398d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x5398f): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5398f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x53991): { /* loope 0x53988 */ tick(s,UINT32_C(0x53991),2); s->r[1]=(s->r[1]-1);if(s->r[1]&&((s->flags&ZF))){s->ip=UINT32_C(0x53988);return;} }
case UINT32_C(0x53993): { /* add eax, 0 */ tick(s,UINT32_C(0x53993),5); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53998): { /* add dl, cl */ tick(s,UINT32_C(0x53998),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5399a): { /* lcall 0, 0x23b */ tick(s,UINT32_C(0x5399a),7); uint32_t selector=UINT32_C(0x0),offset=UINT32_C(0x23b);push(s,s->seg[CS],32);push(s,UINT32_C(0x539a1),32);far_transfer(s,selector,offset);return; }
case UINT32_C(0x539a1): { /* in al, 0xb */ tick(s,UINT32_C(0x539a1),2); fail(s,"unsupported in"); }
case UINT32_C(0x539a3): { /* push esp */ tick(s,UINT32_C(0x539a3),1); push(s,s->r[4],32); }
case UINT32_C(0x539a4): { /* pop ss */ tick(s,UINT32_C(0x539a4),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x539a5): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539a5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539a7): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539a7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539a9): { /* call 0xed8224 */ tick(s,UINT32_C(0x539a9),5); uint32_t target=UINT32_C(0xed8224);push(s,UINT32_C(0x539ae),32);s->ip=target;return; }
case UINT32_C(0x539ae): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539ae),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539b0): { /* add byte ptr [eax], dl */ tick(s,UINT32_C(0x539b0),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539b2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x539b2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x539b3): { /* aam 0x18 */ tick(s,UINT32_C(0x539b3),2); fail(s,"unsupported aam"); }
case UINT32_C(0x539b5): { /* or dword ptr [eax], eax */ tick(s,UINT32_C(0x539b5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x539b7): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539b7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539b9): { /* mov al, byte ptr [0x5af34e72] */ tick(s,UINT32_C(0x539b9),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5af34e72))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x539be): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539be),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539c0): { /* add byte ptr [eax + 0x7a], al */ tick(s,UINT32_C(0x539c0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7a) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7a) + s->r[0])),v,8); }
case UINT32_C(0x539c3): { /* adc byte ptr [esi - 0x73], bh */ tick(s,UINT32_C(0x539c3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8d) + s->r[6])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8d) + s->r[6])),v,8); }
case UINT32_C(0x539c6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x539c6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x539c8): { /* add byte ptr [eax - 0x790d5b3a], al */ tick(s,UINT32_C(0x539c8),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x86f2a4c6) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x86f2a4c6) + s->r[0])),v,8); }
case UINT32_C(0x539ce): { /* and eax, dword ptr [eax] */ tick(s,UINT32_C(0x539ce),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x539d0): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539d0),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539d2): { /* shr dword ptr [edi + 0x78], 0x45 */ tick(s,UINT32_C(0x539d2),4); uint32_t v=shift(s,1,rd(s,(sb(s,3)+(UINT32_C(0x78) + s->r[7])),32),UINT32_C(0x45),32);wr(s,(sb(s,3)+(UINT32_C(0x78) + s->r[7])),v,32); }
case UINT32_C(0x539d6): { /* arpl word ptr [ecx], ax */ tick(s,UINT32_C(0x539d6),2); fail(s,"unsupported arpl"); }
case UINT32_C(0x539d8): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x539d8),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x539da): { /* mov bl, byte ptr [ebp - 0x4d] */ tick(s,UINT32_C(0x539da),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffb3) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x539dd): { /* mov dh, 0xe0 */ tick(s,UINT32_C(0x539dd),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xe0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x539df): { /* or eax, 0xa7640000 */ tick(s,UINT32_C(0x539df),5); uint32_t a=s->r[0],b=UINT32_C(0xa7640000),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x539e4): { /* add al, 0x23 */ tick(s,UINT32_C(0x539e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x539e6);return;
case UINT32_C(0x539f4): { /* pop edi */ tick(s,UINT32_C(0x539f4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x539f5): { /* ret  */ tick(s,UINT32_C(0x539f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x539f6): { /* push ebp */ tick(s,UINT32_C(0x539f6),1); push(s,s->r[5],32); }
case UINT32_C(0x539f7): { /* mov ebp, esp */ tick(s,UINT32_C(0x539f7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x539f9): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x539f9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x539fc): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x539fc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x539ff): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x539ff),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53a02): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53a02),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x53a05): { /* xor edx, edx */ tick(s,UINT32_C(0x53a05),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53a07): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x53a07),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53a0a): { /* fldz  */ tick(s,UINT32_C(0x53a0a),2); fp_push(s,0); }
case UINT32_C(0x53a0c): { /* fcomp qword ptr [ebp + 8] */ tick(s,UINT32_C(0x53a0c),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x53a0f): { /* fnstsw ax */ tick(s,UINT32_C(0x53a0f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53a11): { /* sahf  */ tick(s,UINT32_C(0x53a11),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x53a12): { /* je 0x53a35 */ tick(s,UINT32_C(0x53a12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53a35);return;} }
case UINT32_C(0x53a14): { /* mov dx, word ptr [ebp - 0xa] */ tick(s,UINT32_C(0x53a14),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53a18): { /* and dx, 0x7ff0 */ tick(s,UINT32_C(0x53a18),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7ff0),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x53a1d): { /* movzx edx, dx */ tick(s,UINT32_C(0x53a1d),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x53a20): { /* and word ptr [ebp - 0xa], 0x800f */ tick(s,UINT32_C(0x53a20),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),16),b=UINT32_C(0x800f),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),v,16); }
case UINT32_C(0x53a26): { /* sar edx, 4 */ tick(s,UINT32_C(0x53a26),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x53a29): { /* or word ptr [ebp - 0xa], 0x3fe0 */ tick(s,UINT32_C(0x53a29),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),16),b=UINT32_C(0x3fe0),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),v,16); }
case UINT32_C(0x53a2f): { /* sub edx, 0x3fe */ tick(s,UINT32_C(0x53a2f),6); uint32_t a=s->r[2],b=UINT32_C(0x3fe),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x53a35): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x53a35),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x53a38): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x53a38),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x53a3a): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x53a3a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x53a3d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53a3d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53a40): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x53a40),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x53a43): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x53a43),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53a46): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x53a46),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x53a49): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53a49),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53a4c): { /* leave  */ tick(s,UINT32_C(0x53a4c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53a4d): { /* ret  */ tick(s,UINT32_C(0x53a4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53a50): { /* push eax */ tick(s,UINT32_C(0x53a50),1); push(s,s->r[0],32); }
case UINT32_C(0x53a51): { /* fld qword ptr [esp + 8] */ tick(s,UINT32_C(0x53a51),4); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)); }
case UINT32_C(0x53a55): { /* fld st(0) */ tick(s,UINT32_C(0x53a55),2); fp_push(s,s->fp[(s->top+0)&7]); }
case UINT32_C(0x53a57): { /* call 0x533a4 */ tick(s,UINT32_C(0x53a57),5); uint32_t target=UINT32_C(0x533a4);push(s,UINT32_C(0x53a5c),32);s->ip=target;return; }
case UINT32_C(0x53a5c): { /* fsub st(1), st(0) */ tick(s,UINT32_C(0x53a5c),2); s->fp[(s->top+1)&7]=s->fp[(s->top+1)&7] - s->fp[(s->top+0)&7]; }
case UINT32_C(0x53a5e): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x53a5e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x53a62): { /* fstp qword ptr [eax] */ tick(s,UINT32_C(0x53a62),2); fp_store(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53a64): { /* pop eax */ tick(s,UINT32_C(0x53a64),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x53a65): { /* sub esp, 8 */ tick(s,UINT32_C(0x53a65),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53a68): { /* fstp qword ptr [esp] */ tick(s,UINT32_C(0x53a68),3); fp_store(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53a6b): { /* wait  */ tick(s,UINT32_C(0x53a6b),1);  }
case UINT32_C(0x53a6c): { /* pop eax */ tick(s,UINT32_C(0x53a6c),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x53a6d): { /* pop edx */ tick(s,UINT32_C(0x53a6d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x53a6e): { /* wait  */ tick(s,UINT32_C(0x53a6e),1);  }
case UINT32_C(0x53a6f): { /* ret  */ tick(s,UINT32_C(0x53a6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53a70): { /* push ebp */ tick(s,UINT32_C(0x53a70),1); push(s,s->r[5],32); }
case UINT32_C(0x53a71): { /* mov ebp, esp */ tick(s,UINT32_C(0x53a71),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53a73): { /* sub esp, 8 */ tick(s,UINT32_C(0x53a73),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53a76): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53a76),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x53a79): { /* push eax */ tick(s,UINT32_C(0x53a79),1); push(s,s->r[0],32); }
case UINT32_C(0x53a7a): { /* push eax */ tick(s,UINT32_C(0x53a7a),1); push(s,s->r[0],32); }
case UINT32_C(0x53a7b): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x53a7b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x53a7e): { /* call 0x53a9a */ tick(s,UINT32_C(0x53a7e),5); uint32_t target=UINT32_C(0x53a9a);push(s,UINT32_C(0x53a83),32);s->ip=target;return; }
case UINT32_C(0x53a83): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53a83),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53a86): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x53a86),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x53a89): { /* fld qword ptr [ebp - 8] */ tick(s,UINT32_C(0x53a89),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x53a8c): { /* fstp qword ptr [ebp - 8] */ tick(s,UINT32_C(0x53a8c),3); fp_store(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53a8f): { /* add esp, 0xc */ tick(s,UINT32_C(0x53a8f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53a92): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x53a92),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x53a95): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53a95),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53a98): { /* leave  */ tick(s,UINT32_C(0x53a98),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53a99): { /* ret  */ tick(s,UINT32_C(0x53a99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53a9a): { /* push ebx */ tick(s,UINT32_C(0x53a9a),1); push(s,s->r[3],32); }
case UINT32_C(0x53a9b): { /* push esi */ tick(s,UINT32_C(0x53a9b),1); push(s,s->r[6],32); }
case UINT32_C(0x53a9c): { /* push ebp */ tick(s,UINT32_C(0x53a9c),1); push(s,s->r[5],32); }
case UINT32_C(0x53a9d): { /* mov ebp, esp */ tick(s,UINT32_C(0x53a9d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53a9f): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x53a9f),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53aa2): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x53aa2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x53aa5): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x53aa5),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x53aa8): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x53aa8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x53aab): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x53aab),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x53aad): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x53aad),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53ab0): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x53ab0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x53ab3): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x53ab3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53ab6): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x53ab6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53ab8): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x53ab8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53abb): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x53abb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x53abe): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x53abe),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53ac1): { /* test dl, 0x40 */ tick(s,UINT32_C(0x53ac1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x53ac4): { /* je 0x53acd */ tick(s,UINT32_C(0x53ac4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53acd);return;} }
case UINT32_C(0x53ac6): { /* mov ecx, 1 */ tick(s,UINT32_C(0x53ac6),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x53acb): { /* jmp 0x53b07 */ tick(s,UINT32_C(0x53acb),2); s->ip=UINT32_C(0x53b07);return; }
case UINT32_C(0x53acd): { /* test dl, 0x80 */ tick(s,UINT32_C(0x53acd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x53ad0): { /* je 0x53ad9 */ tick(s,UINT32_C(0x53ad0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53ad9);return;} }
case UINT32_C(0x53ad2): { /* mov ecx, 2 */ tick(s,UINT32_C(0x53ad2),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x53ad7): { /* jmp 0x53b07 */ tick(s,UINT32_C(0x53ad7),2); s->ip=UINT32_C(0x53b07);return; }
case UINT32_C(0x53ad9): { /* test dh, 1 */ tick(s,UINT32_C(0x53ad9),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x53adc): { /* je 0x53ae5 */ tick(s,UINT32_C(0x53adc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53ae5);return;} }
case UINT32_C(0x53ade): { /* mov ecx, 3 */ tick(s,UINT32_C(0x53ade),5); s->r[1]=(UINT32_C(0x3)); }
case UINT32_C(0x53ae3): { /* jmp 0x53b07 */ tick(s,UINT32_C(0x53ae3),2); s->ip=UINT32_C(0x53b07);return; }
case UINT32_C(0x53ae5): { /* test dh, 8 */ tick(s,UINT32_C(0x53ae5),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x53ae8): { /* je 0x53af1 */ tick(s,UINT32_C(0x53ae8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53af1);return;} }
case UINT32_C(0x53aea): { /* mov ecx, 4 */ tick(s,UINT32_C(0x53aea),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x53aef): { /* jmp 0x53b07 */ tick(s,UINT32_C(0x53aef),2); s->ip=UINT32_C(0x53b07);return; }
case UINT32_C(0x53af1): { /* test dh, 2 */ tick(s,UINT32_C(0x53af1),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x53af4): { /* je 0x53afd */ tick(s,UINT32_C(0x53af4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53afd);return;} }
case UINT32_C(0x53af6): { /* mov ecx, 6 */ tick(s,UINT32_C(0x53af6),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x53afb): { /* jmp 0x53b07 */ tick(s,UINT32_C(0x53afb),2); s->ip=UINT32_C(0x53b07);return; }
case UINT32_C(0x53afd): { /* test dh, 4 */ tick(s,UINT32_C(0x53afd),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b00): { /* je 0x53b07 */ tick(s,UINT32_C(0x53b00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53b07);return;} }
case UINT32_C(0x53b02): { /* mov ecx, 5 */ tick(s,UINT32_C(0x53b02),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x53b07): { /* mov eax, edx */ tick(s,UINT32_C(0x53b07),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x53b09): { /* and eax, 0x1f */ tick(s,UINT32_C(0x53b09),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53b0c): { /* mov eax, dword ptr [eax*4 + 0x6cb3c] */ tick(s,UINT32_C(0x53b0c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cb3c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x53b13): { /* mov dword ptr [ebp - 0x28], ecx */ tick(s,UINT32_C(0x53b13),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x53b16): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x53b16),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53b19): { /* test dh, 0x10 */ tick(s,UINT32_C(0x53b19),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b1c): { /* je 0x53b2b */ tick(s,UINT32_C(0x53b1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53b2b);return;} }
case UINT32_C(0x53b1e): { /* fld qword ptr [0x65fcc] */ tick(s,UINT32_C(0x53b1e),6); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x65fcc))),8)); }
case UINT32_C(0x53b24): { /* fchs  */ tick(s,UINT32_C(0x53b24),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x53b26): { /* fstp qword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x53b26),3); fp_store(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53b29): { /* jmp 0x53b6b */ tick(s,UINT32_C(0x53b29),2); s->ip=UINT32_C(0x53b6b);return; }
case UINT32_C(0x53b2b): { /* test dh, 0x20 */ tick(s,UINT32_C(0x53b2b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b2e): { /* je 0x53b37 */ tick(s,UINT32_C(0x53b2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53b37);return;} }
case UINT32_C(0x53b30): { /* xor eax, eax */ tick(s,UINT32_C(0x53b30),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53b32): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x53b32),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53b35): { /* jmp 0x53b68 */ tick(s,UINT32_C(0x53b35),2); s->ip=UINT32_C(0x53b68);return; }
case UINT32_C(0x53b37): { /* test dh, 0x40 */ tick(s,UINT32_C(0x53b37),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b3a): { /* je 0x53b4c */ tick(s,UINT32_C(0x53b3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53b4c);return;} }
case UINT32_C(0x53b3c): { /* mov dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x53b3c),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x53b43): { /* mov dword ptr [ebp - 0xc], 0x3ff00000 */ tick(s,UINT32_C(0x53b43),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x3ff00000),32); }
case UINT32_C(0x53b4a): { /* jmp 0x53b6b */ tick(s,UINT32_C(0x53b4a),2); s->ip=UINT32_C(0x53b6b);return; }
case UINT32_C(0x53b4c): { /* test dh, 0x80 */ tick(s,UINT32_C(0x53b4c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x53b4f): { /* je 0x53b60 */ tick(s,UINT32_C(0x53b4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53b60);return;} }
case UINT32_C(0x53b51): { /* mov eax, dword ptr [0x65fcc] */ tick(s,UINT32_C(0x53b51),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fcc))),32)); }
case UINT32_C(0x53b56): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x53b56),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53b59): { /* mov eax, dword ptr [0x65fd0] */ tick(s,UINT32_C(0x53b59),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x65fd0))),32)); }
case UINT32_C(0x53b5e): { /* jmp 0x53b68 */ tick(s,UINT32_C(0x53b5e),2); s->ip=UINT32_C(0x53b68);return; }
case UINT32_C(0x53b60): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x53b60),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53b62): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x53b62),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53b65): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x53b65),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x53b68): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x53b68),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53b6b): { /* lea eax, [ebp - 0x28] */ tick(s,UINT32_C(0x53b6b),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[5])); }
case UINT32_C(0x53b6e): { /* push eax */ tick(s,UINT32_C(0x53b6e),1); push(s,s->r[0],32); }
case UINT32_C(0x53b6f): { /* call 0x53b9a */ tick(s,UINT32_C(0x53b6f),5); uint32_t target=UINT32_C(0x53b9a);push(s,UINT32_C(0x53b74),32);s->ip=target;return; }
case UINT32_C(0x53b74): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53b74),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53b77): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x53b77),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x53b7a): { /* fld qword ptr [ebp - 8] */ tick(s,UINT32_C(0x53b7a),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x53b7d): { /* fstp qword ptr [ebp - 8] */ tick(s,UINT32_C(0x53b7d),3); fp_store(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x53b80): { /* add esp, 4 */ tick(s,UINT32_C(0x53b80),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53b83): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x53b83),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x53b86): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53b86),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53b89): { /* leave  */ tick(s,UINT32_C(0x53b89),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53b8a): { /* pop esi */ tick(s,UINT32_C(0x53b8a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x53b8b): { /* pop ebx */ tick(s,UINT32_C(0x53b8b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53b8c): { /* ret  */ tick(s,UINT32_C(0x53b8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53b9a): { /* push ebx */ tick(s,UINT32_C(0x53b9a),1); push(s,s->r[3],32); }
case UINT32_C(0x53b9b): { /* push ebp */ tick(s,UINT32_C(0x53b9b),1); push(s,s->r[5],32); }
case UINT32_C(0x53b9c): { /* mov ebp, esp */ tick(s,UINT32_C(0x53b9c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53b9e): { /* sub esp, 8 */ tick(s,UINT32_C(0x53b9e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53ba1): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x53ba1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x53ba4): { /* push ebx */ tick(s,UINT32_C(0x53ba4),1); push(s,s->r[3],32); }
case UINT32_C(0x53ba5): { /* call dword ptr [0x6cb9c] */ tick(s,UINT32_C(0x53ba5),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cb9c))),32);push(s,UINT32_C(0x53bab),32);s->ip=target;return; }
case UINT32_C(0x53bab): { /* add esp, 4 */ tick(s,UINT32_C(0x53bab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53bae): { /* test eax, eax */ tick(s,UINT32_C(0x53bae),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x53bb0): { /* jne 0x53c0a */ tick(s,UINT32_C(0x53bb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53c0a);return;} }
case UINT32_C(0x53bb2): { /* push 0x6c44c */ tick(s,UINT32_C(0x53bb2),5); push(s,UINT32_C(0x6c44c),32); }
case UINT32_C(0x53bb7): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x53bb7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x53bb9): { /* push dword ptr [eax*4 + 0x66024] */ tick(s,UINT32_C(0x53bb9),7); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66024) + (s->r[0] * 4u))),32),32); }
case UINT32_C(0x53bc0): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x53bc0),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x53bc5),32);s->ip=target;return; }
case UINT32_C(0x53bc5): { /* add esp, 8 */ tick(s,UINT32_C(0x53bc5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53bc8): { /* push 0x6c44c */ tick(s,UINT32_C(0x53bc8),5); push(s,UINT32_C(0x6c44c),32); }
case UINT32_C(0x53bcd): { /* push 0x65e29 */ tick(s,UINT32_C(0x53bcd),5); push(s,UINT32_C(0x65e29),32); }
case UINT32_C(0x53bd2): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x53bd2),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x53bd7),32);s->ip=target;return; }
case UINT32_C(0x53bd7): { /* add esp, 8 */ tick(s,UINT32_C(0x53bd7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53bda): { /* push 0x6c44c */ tick(s,UINT32_C(0x53bda),5); push(s,UINT32_C(0x6c44c),32); }
case UINT32_C(0x53bdf): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x53bdf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x53be2): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x53be2),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x53be7),32);s->ip=target;return; }
case UINT32_C(0x53be7): { /* add esp, 8 */ tick(s,UINT32_C(0x53be7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53bea): { /* push 0x6c44c */ tick(s,UINT32_C(0x53bea),5); push(s,UINT32_C(0x6c44c),32); }
case UINT32_C(0x53bef): { /* push 0xa */ tick(s,UINT32_C(0x53bef),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x53bf1): { /* call 0x49e28 */ tick(s,UINT32_C(0x53bf1),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x53bf6),32);s->ip=target;return; }
case UINT32_C(0x53bf6): { /* add esp, 8 */ tick(s,UINT32_C(0x53bf6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x53bf9): { /* cmp dword ptr [ebx], 1 */ tick(s,UINT32_C(0x53bf9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x53bfc): { /* jne 0x53c05 */ tick(s,UINT32_C(0x53bfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x53c05);return;} }
case UINT32_C(0x53bfe): { /* call 0x537ba */ tick(s,UINT32_C(0x53bfe),5); uint32_t target=UINT32_C(0x537ba);push(s,UINT32_C(0x53c03),32);s->ip=target;return; }
case UINT32_C(0x53c03): { /* jmp 0x53c0a */ tick(s,UINT32_C(0x53c03),2); s->ip=UINT32_C(0x53c0a);return; }
case UINT32_C(0x53c05): { /* call 0x537c1 */ tick(s,UINT32_C(0x53c05),5); uint32_t target=UINT32_C(0x537c1);push(s,UINT32_C(0x53c0a),32);s->ip=target;return; }
case UINT32_C(0x53c0a): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x53c0a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x53c0d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x53c0d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53c10): { /* mov eax, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x53c10),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32)); }
case UINT32_C(0x53c13): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x53c13),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x53c16): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x53c16),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x53c19): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x53c19),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x53c1c): { /* leave  */ tick(s,UINT32_C(0x53c1c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x53c1d): { /* pop ebx */ tick(s,UINT32_C(0x53c1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x53c1e): { /* ret  */ tick(s,UINT32_C(0x53c1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x53c20): { /* jmp 0x53c25 */ tick(s,UINT32_C(0x53c20),5); s->ip=UINT32_C(0x53c25);return; }
case UINT32_C(0x53c25): { /* push ebp */ tick(s,UINT32_C(0x53c25),1); push(s,s->r[5],32); }
case UINT32_C(0x53c26): { /* mov ebp, esp */ tick(s,UINT32_C(0x53c26),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x53c28): { /* xor eax, eax */ tick(s,UINT32_C(0x53c28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x53c2a): { /* pop ebp */ tick(s,UINT32_C(0x53c2a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x53c2b): { /* ret  */ tick(s,UINT32_C(0x53c2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
