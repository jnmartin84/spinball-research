static void page_51(CPU *s) { switch(s->ip) {
case UINT32_C(0x51004): { /* and dx, 0x7fff */ tick(s,UINT32_C(0x51004),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51009): { /* add dx, ax */ tick(s,UINT32_C(0x51009),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5100c): { /* jns 0x5101e */ tick(s,UINT32_C(0x5100c),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x5101e);return;} }
case UINT32_C(0x5100e): { /* or ah, ah */ tick(s,UINT32_C(0x5100e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51010): { /* jns 0x5101a */ tick(s,UINT32_C(0x51010),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x5101a);return;} }
case UINT32_C(0x51012): { /* sub dx, dx */ tick(s,UINT32_C(0x51012),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51015): { /* sub cx, cx */ tick(s,UINT32_C(0x51015),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51018): { /* jmp 0x5101e */ tick(s,UINT32_C(0x51018),2); s->ip=UINT32_C(0x5101e);return; }
case UINT32_C(0x5101a): { /* mov dx, 0x7fff */ tick(s,UINT32_C(0x5101a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5101e): { /* or dx, cx */ tick(s,UINT32_C(0x5101e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51021): { /* mov word ptr [ebx + 8], dx */ tick(s,UINT32_C(0x51021),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51025): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x51025),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5102a): { /* mov ax, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x5102a),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5102f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5102f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51031): { /* mov word ptr [ebp + 0x28], ax */ tick(s,UINT32_C(0x51031),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51035): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x51035),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x5103a): { /* push esi */ tick(s,UINT32_C(0x5103a),1); push(s,s->r[6],32); }
case UINT32_C(0x5103b): { /* push ecx */ tick(s,UINT32_C(0x5103b),1); push(s,s->r[1],32); }
case UINT32_C(0x5103c): { /* push ebx */ tick(s,UINT32_C(0x5103c),1); push(s,s->r[3],32); }
case UINT32_C(0x5103d): { /* mov si, word ptr [edx + 8] */ tick(s,UINT32_C(0x5103d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51041): { /* xor si, 0x8000 */ tick(s,UINT32_C(0x51041),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51046): { /* jmp 0x5104f */ tick(s,UINT32_C(0x51046),2); s->ip=UINT32_C(0x5104f);return; }
case UINT32_C(0x51048): { /* push esi */ tick(s,UINT32_C(0x51048),1); push(s,s->r[6],32); }
case UINT32_C(0x51049): { /* push ecx */ tick(s,UINT32_C(0x51049),1); push(s,s->r[1],32); }
case UINT32_C(0x5104a): { /* push ebx */ tick(s,UINT32_C(0x5104a),1); push(s,s->r[3],32); }
case UINT32_C(0x5104b): { /* mov si, word ptr [edx + 8] */ tick(s,UINT32_C(0x5104b),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5104f): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x5104f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x51052): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x51052),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x51054): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51054),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51057): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x51057),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5105b): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5105b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x5105e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x5105e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51060): { /* call 0x510a2 */ tick(s,UINT32_C(0x51060),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51065),32);s->ip=target;return; }
case UINT32_C(0x51065): { /* pop ebx */ tick(s,UINT32_C(0x51065),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51066): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x51066),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x51068): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x51068),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x5106b): { /* mov word ptr [ebx + 8], si */ tick(s,UINT32_C(0x5106b),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5106f): { /* pop ecx */ tick(s,UINT32_C(0x5106f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51070): { /* pop esi */ tick(s,UINT32_C(0x51070),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51071): { /* ret  */ tick(s,UINT32_C(0x51071),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51072): { /* push esi */ tick(s,UINT32_C(0x51072),1); push(s,s->r[6],32); }
case UINT32_C(0x51073): { /* push ecx */ tick(s,UINT32_C(0x51073),1); push(s,s->r[1],32); }
case UINT32_C(0x51074): { /* push ebx */ tick(s,UINT32_C(0x51074),1); push(s,s->r[3],32); }
case UINT32_C(0x51075): { /* mov si, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x51075),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5107a): { /* mov ecx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x5107a),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x5107e): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x5107e),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x51082): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51082),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51085): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x51085),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51089): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51089),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x5108c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x5108c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5108e): { /* call 0x510a2 */ tick(s,UINT32_C(0x5108e),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51093),32);s->ip=target;return; }
case UINT32_C(0x51093): { /* pop ebx */ tick(s,UINT32_C(0x51093),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51094): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x51094),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x51096): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x51096),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x51099): { /* mov word ptr [ebx + 8], si */ tick(s,UINT32_C(0x51099),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5109d): { /* pop ecx */ tick(s,UINT32_C(0x5109d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5109e): { /* pop esi */ tick(s,UINT32_C(0x5109e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5109f): { /* ret 0xc */ tick(s,UINT32_C(0x5109f),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,12);return; }
case UINT32_C(0x510a2): { /* or eax, eax */ tick(s,UINT32_C(0x510a2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x510a4): { /* jne 0x510c5 */ tick(s,UINT32_C(0x510a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510c5);return;} }
case UINT32_C(0x510a6): { /* or edx, edx */ tick(s,UINT32_C(0x510a6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x510a8): { /* jne 0x510c5 */ tick(s,UINT32_C(0x510a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510c5);return;} }
case UINT32_C(0x510aa): { /* add si, si */ tick(s,UINT32_C(0x510aa),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x510ad): { /* jne 0x510c2 */ tick(s,UINT32_C(0x510ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510c2);return;} }
case UINT32_C(0x510af): { /* shr esi, 0x10 */ tick(s,UINT32_C(0x510af),3); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x510b2): { /* mov eax, ebx */ tick(s,UINT32_C(0x510b2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x510b4): { /* mov edx, ecx */ tick(s,UINT32_C(0x510b4),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x510b6): { /* add esi, esi */ tick(s,UINT32_C(0x510b6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x510b8): { /* or bx, si */ tick(s,UINT32_C(0x510b8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x510bb): { /* or ebx, edx */ tick(s,UINT32_C(0x510bb),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x510bd): { /* je 0x510c1 */ tick(s,UINT32_C(0x510bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x510c1);return;} }
case UINT32_C(0x510bf): { /* shr esi, 1 */ tick(s,UINT32_C(0x510bf),2); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x510c1): { /* ret  */ tick(s,UINT32_C(0x510c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x510c2): { /* rcr si, 1 */ tick(s,UINT32_C(0x510c2),3); uint32_t v=shift(s,6,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x510c5): { /* or ecx, ecx */ tick(s,UINT32_C(0x510c5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x510c7): { /* jne 0x510d6 */ tick(s,UINT32_C(0x510c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510d6);return;} }
case UINT32_C(0x510c9): { /* or ebx, ebx */ tick(s,UINT32_C(0x510c9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x510cb): { /* jne 0x510d6 */ tick(s,UINT32_C(0x510cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510d6);return;} }
case UINT32_C(0x510cd): { /* test esi, 0x7fff0000 */ tick(s,UINT32_C(0x510cd),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x510d3): { /* jne 0x510d6 */ tick(s,UINT32_C(0x510d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510d6);return;} }
case UINT32_C(0x510d5): { /* ret  */ tick(s,UINT32_C(0x510d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x510d6): { /* push ebp */ tick(s,UINT32_C(0x510d6),1); push(s,s->r[5],32); }
case UINT32_C(0x510d7): { /* push edi */ tick(s,UINT32_C(0x510d7),1); push(s,s->r[7],32); }
case UINT32_C(0x510d8): { /* xchg esi, ecx */ tick(s,UINT32_C(0x510d8),2); uint32_t a=s->r[6],b=s->r[1];s->r[6]=(b);s->r[1]=(a); }
case UINT32_C(0x510da): { /* mov edi, ecx */ tick(s,UINT32_C(0x510da),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x510dc): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x510dc),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x510df): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x510df),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x510e2): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x510e2),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x510e5): { /* and edi, 0x80007fff */ tick(s,UINT32_C(0x510e5),6); uint32_t a=s->r[7],b=UINT32_C(0x80007fff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x510eb): { /* and ecx, 0x80007fff */ tick(s,UINT32_C(0x510eb),6); uint32_t a=s->r[1],b=UINT32_C(0x80007fff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x510f1): { /* mov ebp, ecx */ tick(s,UINT32_C(0x510f1),2); s->r[5]=(s->r[1]); }
case UINT32_C(0x510f3): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x510f3),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x510f6): { /* rol ecx, 0x10 */ tick(s,UINT32_C(0x510f6),3); uint32_t v=shift(s,3,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x510f9): { /* add cx, di */ tick(s,UINT32_C(0x510f9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x510fc): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x510fc),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x510ff): { /* rol ecx, 0x10 */ tick(s,UINT32_C(0x510ff),3); uint32_t v=shift(s,3,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x51102): { /* sub cx, di */ tick(s,UINT32_C(0x51102),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51105): { /* je 0x51125 */ tick(s,UINT32_C(0x51105),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51125);return;} }
case UINT32_C(0x51107): { /* jae 0x51111 */ tick(s,UINT32_C(0x51107),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51111);return;} }
case UINT32_C(0x51109): { /* mov ebp, edi */ tick(s,UINT32_C(0x51109),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x5110b): { /* neg cx */ tick(s,UINT32_C(0x5110b),3); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5110e): { /* xchg ebx, eax */ tick(s,UINT32_C(0x5110e),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x5110f): { /* xchg esi, edx */ tick(s,UINT32_C(0x5110f),2); uint32_t a=s->r[6],b=s->r[2];s->r[6]=(b);s->r[2]=(a); }
case UINT32_C(0x51111): { /* cmp cx, 0x40 */ tick(s,UINT32_C(0x51111),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x51115): { /* jbe 0x51125 */ tick(s,UINT32_C(0x51115),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x51125);return;} }
case UINT32_C(0x51117): { /* add ebp, ebp */ tick(s,UINT32_C(0x51117),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x51119): { /* rcr bp, 1 */ tick(s,UINT32_C(0x51119),3); uint32_t v=shift(s,6,((s->r[5] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5111c): { /* mov eax, ebx */ tick(s,UINT32_C(0x5111c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5111e): { /* mov edx, esi */ tick(s,UINT32_C(0x5111e),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x51120): { /* mov esi, ebp */ tick(s,UINT32_C(0x51120),2); s->r[6]=(s->r[5]); }
case UINT32_C(0x51122): { /* pop edi */ tick(s,UINT32_C(0x51122),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51123): { /* pop ebp */ tick(s,UINT32_C(0x51123),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51124): { /* ret  */ tick(s,UINT32_C(0x51124),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51125): { /* mov ch, 0 */ tick(s,UINT32_C(0x51125),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51127): { /* or ecx, ecx */ tick(s,UINT32_C(0x51127),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51129): { /* jns 0x5113a */ tick(s,UINT32_C(0x51129),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x5113a);return;} }
case UINT32_C(0x5112b): { /* mov ch, 0xff */ tick(s,UINT32_C(0x5112b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5112d): { /* neg esi */ tick(s,UINT32_C(0x5112d),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x5112f): { /* neg ebx */ tick(s,UINT32_C(0x5112f),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x51131): { /* sbb esi, 0 */ tick(s,UINT32_C(0x51131),3); uint32_t a=s->r[6],b=UINT32_C(0x0),v=alu(s,3,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51134): { /* xor ebp, 0x80000000 */ tick(s,UINT32_C(0x51134),6); uint32_t a=s->r[5],b=UINT32_C(0x80000000),v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x5113a): { /* sub edi, edi */ tick(s,UINT32_C(0x5113a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5113c): { /* cmp cl, 0 */ tick(s,UINT32_C(0x5113c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5113f): { /* je 0x5116d */ tick(s,UINT32_C(0x5113f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5116d);return;} }
case UINT32_C(0x51141): { /* push ebx */ tick(s,UINT32_C(0x51141),1); push(s,s->r[3],32); }
case UINT32_C(0x51142): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51142),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51144): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x51144),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x51147): { /* jb 0x5115f */ tick(s,UINT32_C(0x51147),2); if((s->flags&CF)){s->ip=UINT32_C(0x5115f);return;} }
case UINT32_C(0x51149): { /* or eax, eax */ tick(s,UINT32_C(0x51149),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5114b): { /* setne bl */ tick(s,UINT32_C(0x5114b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5114e): { /* mov edi, ebx */ tick(s,UINT32_C(0x5114e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x51150): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51150),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51152): { /* cmp cl, 0x40 */ tick(s,UINT32_C(0x51152),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x51155): { /* jne 0x5115b */ tick(s,UINT32_C(0x51155),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5115b);return;} }
case UINT32_C(0x51157): { /* or edi, edx */ tick(s,UINT32_C(0x51157),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51159): { /* sub edx, edx */ tick(s,UINT32_C(0x51159),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5115b): { /* mov eax, edx */ tick(s,UINT32_C(0x5115b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5115d): { /* sub edx, edx */ tick(s,UINT32_C(0x5115d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5115f): { /* shrd ebx, eax, cl */ tick(s,UINT32_C(0x5115f),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[3],b=s->r[0];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[3]=(v);} }
case UINT32_C(0x51162): { /* or edi, ebx */ tick(s,UINT32_C(0x51162),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51164): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51164),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51166): { /* shrd eax, edx, cl */ tick(s,UINT32_C(0x51166),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x51169): { /* shrd edx, ebx, cl */ tick(s,UINT32_C(0x51169),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[2],b=s->r[3];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[2]=(v);} }
case UINT32_C(0x5116c): { /* pop ebx */ tick(s,UINT32_C(0x5116c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5116d): { /* add eax, ebx */ tick(s,UINT32_C(0x5116d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5116f): { /* adc edx, esi */ tick(s,UINT32_C(0x5116f),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51171): { /* adc ch, 0 */ tick(s,UINT32_C(0x51171),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51174): { /* jns 0x5119e */ tick(s,UINT32_C(0x51174),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x5119e);return;} }
case UINT32_C(0x51176): { /* cmp cl, 0x40 */ tick(s,UINT32_C(0x51176),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x51179): { /* jne 0x5118f */ tick(s,UINT32_C(0x51179),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5118f);return;} }
case UINT32_C(0x5117b): { /* test edi, 0x7fffffff */ tick(s,UINT32_C(0x5117b),6); uint32_t a=s->r[7],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x51181): { /* setne bl */ tick(s,UINT32_C(0x51181),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51184): { /* shr ebx, 1 */ tick(s,UINT32_C(0x51184),2); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x51186): { /* adc eax, 0 */ tick(s,UINT32_C(0x51186),3); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51189): { /* adc edx, 0 */ tick(s,UINT32_C(0x51189),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5118c): { /* adc ch, 0 */ tick(s,UINT32_C(0x5118c),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5118f): { /* neg edx */ tick(s,UINT32_C(0x5118f),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x51191): { /* neg eax */ tick(s,UINT32_C(0x51191),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x51193): { /* sbb edx, 0 */ tick(s,UINT32_C(0x51193),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,3,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51196): { /* mov ch, 0 */ tick(s,UINT32_C(0x51196),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51198): { /* xor ebp, 0x80000000 */ tick(s,UINT32_C(0x51198),6); uint32_t a=s->r[5],b=UINT32_C(0x80000000),v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x5119e): { /* mov ebx, eax */ tick(s,UINT32_C(0x5119e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x511a0): { /* or bl, ch */ tick(s,UINT32_C(0x511a0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x511a2): { /* or ebx, edx */ tick(s,UINT32_C(0x511a2),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x511a4): { /* je 0x511f5 */ tick(s,UINT32_C(0x511a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x511f5);return;} }
case UINT32_C(0x511a6): { /* or bp, bp */ tick(s,UINT32_C(0x511a6),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x511a9): { /* je 0x511f7 */ tick(s,UINT32_C(0x511a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x511f7);return;} }
case UINT32_C(0x511ab): { /* cmp ch, 0 */ tick(s,UINT32_C(0x511ab),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x511ae): { /* jne 0x511be */ tick(s,UINT32_C(0x511ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x511be);return;} }
case UINT32_C(0x511b0): { /* rol edi, 1 */ tick(s,UINT32_C(0x511b0),2); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x1),32);s->r[7]=(v); }
case UINT32_C(0x511b2): { /* ror edi, 1 */ tick(s,UINT32_C(0x511b2),2); uint32_t v=shift(s,4,s->r[7],UINT32_C(0x1),32);s->r[7]=(v); }
case UINT32_C(0x511b4): { /* dec bp */ tick(s,UINT32_C(0x511b4),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x511b6): { /* je 0x511f7 */ tick(s,UINT32_C(0x511b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x511f7);return;} }
case UINT32_C(0x511b8): { /* adc eax, eax */ tick(s,UINT32_C(0x511b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x511ba): { /* adc edx, edx */ tick(s,UINT32_C(0x511ba),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x511bc): { /* jae 0x511b4 */ tick(s,UINT32_C(0x511bc),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x511b4);return;} }
case UINT32_C(0x511be): { /* inc bp */ tick(s,UINT32_C(0x511be),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x511c0): { /* cmp bp, 0x7fff */ tick(s,UINT32_C(0x511c0),5); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x511c5): { /* je 0x51201 */ tick(s,UINT32_C(0x511c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51201);return;} }
case UINT32_C(0x511cb): { /* stc  */ tick(s,UINT32_C(0x511cb),1); s->flags|=CF; }
case UINT32_C(0x511cc): { /* rcr edx, 1 */ tick(s,UINT32_C(0x511cc),2); uint32_t v=shift(s,6,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x511ce): { /* rcr eax, 1 */ tick(s,UINT32_C(0x511ce),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x511d0): { /* jae 0x511f3 */ tick(s,UINT32_C(0x511d0),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x511f3);return;} }
case UINT32_C(0x511d2): { /* add edi, edi */ tick(s,UINT32_C(0x511d2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x511d4): { /* jne 0x511da */ tick(s,UINT32_C(0x511d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x511da);return;} }
case UINT32_C(0x511d6): { /* ror eax, 1 */ tick(s,UINT32_C(0x511d6),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x511d8): { /* rol eax, 1 */ tick(s,UINT32_C(0x511d8),2); uint32_t v=shift(s,3,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x511da): { /* adc eax, 0 */ tick(s,UINT32_C(0x511da),3); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x511dd): { /* adc edx, 0 */ tick(s,UINT32_C(0x511dd),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x511e0): { /* jae 0x511f3 */ tick(s,UINT32_C(0x511e0),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x511f3);return;} }
case UINT32_C(0x511e2): { /* rcr edx, 1 */ tick(s,UINT32_C(0x511e2),2); uint32_t v=shift(s,6,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x511e4): { /* rcr eax, 1 */ tick(s,UINT32_C(0x511e4),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x511e6): { /* inc bp */ tick(s,UINT32_C(0x511e6),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x511e8): { /* cmp bp, 0x7fff */ tick(s,UINT32_C(0x511e8),5); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x511ed): { /* je 0x51201 */ tick(s,UINT32_C(0x511ed),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51201);return;} }
case UINT32_C(0x511f3): { /* jmp 0x511f7 */ tick(s,UINT32_C(0x511f3),2); s->ip=UINT32_C(0x511f7);return; }
case UINT32_C(0x511f5): { /* mov ebp, ebx */ tick(s,UINT32_C(0x511f5),2); s->r[5]=(s->r[3]); }
case UINT32_C(0x511f7): { /* add ebp, ebp */ tick(s,UINT32_C(0x511f7),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x511f9): { /* rcr bp, 1 */ tick(s,UINT32_C(0x511f9),3); uint32_t v=shift(s,6,((s->r[5] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x511fc): { /* mov esi, ebp */ tick(s,UINT32_C(0x511fc),2); s->r[6]=(s->r[5]); }
case UINT32_C(0x511fe): { /* pop edi */ tick(s,UINT32_C(0x511fe),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x511ff): { /* pop ebp */ tick(s,UINT32_C(0x511ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51200): { /* ret  */ tick(s,UINT32_C(0x51200),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51201): { /* mov bp, 0x7fff */ tick(s,UINT32_C(0x51201),4); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51205): { /* sub eax, eax */ tick(s,UINT32_C(0x51205),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51207): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x51207),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x5120c): { /* jmp 0x511f7 */ tick(s,UINT32_C(0x5120c),2); s->ip=UINT32_C(0x511f7);return; }
case UINT32_C(0x5120e): { /* push edi */ tick(s,UINT32_C(0x5120e),1); push(s,s->r[7],32); }
case UINT32_C(0x5120f): { /* push esi */ tick(s,UINT32_C(0x5120f),1); push(s,s->r[6],32); }
case UINT32_C(0x51210): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x51210),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51214): { /* or si, 0x8000 */ tick(s,UINT32_C(0x51214),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51219): { /* inc si */ tick(s,UINT32_C(0x51219),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5121b): { /* jne 0x51226 */ tick(s,UINT32_C(0x5121b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51226);return;} }
case UINT32_C(0x5121d): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5121d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51220): { /* add esi, esi */ tick(s,UINT32_C(0x51220),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51222): { /* or esi, dword ptr [eax] */ tick(s,UINT32_C(0x51222),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51224): { /* jne 0x51279 */ tick(s,UINT32_C(0x51224),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51279);return;} }
case UINT32_C(0x51226): { /* mov si, word ptr [edx + 8] */ tick(s,UINT32_C(0x51226),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5122a): { /* or si, 0x8000 */ tick(s,UINT32_C(0x5122a),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5122f): { /* inc si */ tick(s,UINT32_C(0x5122f),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51231): { /* jne 0x5123c */ tick(s,UINT32_C(0x51231),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5123c);return;} }
case UINT32_C(0x51233): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51233),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x51236): { /* add esi, esi */ tick(s,UINT32_C(0x51236),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51238): { /* or esi, dword ptr [edx] */ tick(s,UINT32_C(0x51238),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5123a): { /* jne 0x51279 */ tick(s,UINT32_C(0x5123a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51279);return;} }
case UINT32_C(0x5123c): { /* mov esi, dword ptr [eax + 6] */ tick(s,UINT32_C(0x5123c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x5123f): { /* mov edi, dword ptr [edx + 6] */ tick(s,UINT32_C(0x5123f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x51242): { /* xor edi, esi */ tick(s,UINT32_C(0x51242),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51244): { /* mov edi, 0 */ tick(s,UINT32_C(0x51244),5); s->r[7]=(UINT32_C(0x0)); }
case UINT32_C(0x51249): { /* js 0x51281 */ tick(s,UINT32_C(0x51249),2); if((s->flags&SF)){s->ip=UINT32_C(0x51281);return;} }
case UINT32_C(0x5124b): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x5124b),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5124f): { /* cmp si, word ptr [edx + 8] */ tick(s,UINT32_C(0x5124f),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x51253): { /* jne 0x51261 */ tick(s,UINT32_C(0x51253),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51261);return;} }
case UINT32_C(0x51255): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51255),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51258): { /* cmp edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51258),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5125b): { /* jne 0x51261 */ tick(s,UINT32_C(0x5125b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51261);return;} }
case UINT32_C(0x5125d): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x5125d),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5125f): { /* cmp edi, dword ptr [edx] */ tick(s,UINT32_C(0x5125f),2); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x51261): { /* mov edi, 0 */ tick(s,UINT32_C(0x51261),5); s->r[7]=(UINT32_C(0x0)); }
case UINT32_C(0x51266): { /* je 0x51274 */ tick(s,UINT32_C(0x51266),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51274);return;} }
case UINT32_C(0x51268): { /* rcr eax, 1 */ tick(s,UINT32_C(0x51268),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5126a): { /* xor esi, eax */ tick(s,UINT32_C(0x5126a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5126c): { /* add esi, esi */ tick(s,UINT32_C(0x5126c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5126e): { /* sbb edi, 0 */ tick(s,UINT32_C(0x5126e),3); uint32_t a=s->r[7],b=UINT32_C(0x0),v=alu(s,3,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51271): { /* add edi, edi */ tick(s,UINT32_C(0x51271),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51273): { /* inc edi */ tick(s,UINT32_C(0x51273),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x51274): { /* mov eax, edi */ tick(s,UINT32_C(0x51274),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51276): { /* pop esi */ tick(s,UINT32_C(0x51276),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51277): { /* pop edi */ tick(s,UINT32_C(0x51277),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51278): { /* ret  */ tick(s,UINT32_C(0x51278),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51279): { /* mov eax, 2 */ tick(s,UINT32_C(0x51279),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x5127e): { /* pop esi */ tick(s,UINT32_C(0x5127e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5127f): { /* pop edi */ tick(s,UINT32_C(0x5127f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51280): { /* ret  */ tick(s,UINT32_C(0x51280),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51281): { /* or edi, dword ptr [eax] */ tick(s,UINT32_C(0x51281),2); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51283): { /* or edi, dword ptr [edx] */ tick(s,UINT32_C(0x51283),2); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51285): { /* or edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51285),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51288): { /* or edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51288),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5128b): { /* mov ax, word ptr [eax + 8] */ tick(s,UINT32_C(0x5128b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5128f): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x5128f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51292): { /* mov ax, word ptr [edx + 8] */ tick(s,UINT32_C(0x51292),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51296): { /* and eax, 0x7fff7fff */ tick(s,UINT32_C(0x51296),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff7fff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5129b): { /* or eax, edi */ tick(s,UINT32_C(0x5129b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5129d): { /* mov edi, 0 */ tick(s,UINT32_C(0x5129d),5); s->r[7]=(UINT32_C(0x0)); }
case UINT32_C(0x512a2): { /* jne 0x5126c */ tick(s,UINT32_C(0x512a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5126c);return;} }
case UINT32_C(0x512a4): { /* pop esi */ tick(s,UINT32_C(0x512a4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x512a5): { /* pop edi */ tick(s,UINT32_C(0x512a5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x512a6): { /* ret  */ tick(s,UINT32_C(0x512a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x512a7): { /* push esi */ tick(s,UINT32_C(0x512a7),1); push(s,s->r[6],32); }
case UINT32_C(0x512a8): { /* push ecx */ tick(s,UINT32_C(0x512a8),1); push(s,s->r[1],32); }
case UINT32_C(0x512a9): { /* push ebx */ tick(s,UINT32_C(0x512a9),1); push(s,s->r[3],32); }
case UINT32_C(0x512aa): { /* mov si, word ptr [edx + 8] */ tick(s,UINT32_C(0x512aa),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x512ae): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x512ae),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x512b1): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x512b1),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x512b3): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x512b3),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x512b6): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x512b6),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x512ba): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x512ba),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x512bd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x512bd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x512bf): { /* call 0x512d1 */ tick(s,UINT32_C(0x512bf),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x512c4),32);s->ip=target;return; }
case UINT32_C(0x512c4): { /* pop ebx */ tick(s,UINT32_C(0x512c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x512c5): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x512c5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x512c7): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x512c7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x512ca): { /* mov word ptr [ebx + 8], si */ tick(s,UINT32_C(0x512ca),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x512ce): { /* pop ecx */ tick(s,UINT32_C(0x512ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x512cf): { /* pop esi */ tick(s,UINT32_C(0x512cf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x512d0): { /* ret  */ tick(s,UINT32_C(0x512d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x512d1): { /* or ecx, ecx */ tick(s,UINT32_C(0x512d1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x512d3): { /* jne 0x5131c */ tick(s,UINT32_C(0x512d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5131c);return;} }
case UINT32_C(0x512d5): { /* or ebx, ebx */ tick(s,UINT32_C(0x512d5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x512d7): { /* jne 0x5131c */ tick(s,UINT32_C(0x512d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5131c);return;} }
case UINT32_C(0x512d9): { /* test esi, 0x7fff0000 */ tick(s,UINT32_C(0x512d9),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x512df): { /* jne 0x5131c */ tick(s,UINT32_C(0x512df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5131c);return;} }
case UINT32_C(0x512e1): { /* or eax, eax */ tick(s,UINT32_C(0x512e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x512e3): { /* jne 0x51306 */ tick(s,UINT32_C(0x512e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51306);return;} }
case UINT32_C(0x512e5): { /* or edx, edx */ tick(s,UINT32_C(0x512e5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x512e7): { /* jne 0x51306 */ tick(s,UINT32_C(0x512e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51306);return;} }
case UINT32_C(0x512e9): { /* mov eax, esi */ tick(s,UINT32_C(0x512e9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x512eb): { /* add ax, ax */ tick(s,UINT32_C(0x512eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x512ee): { /* jne 0x51306 */ tick(s,UINT32_C(0x512ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51306);return;} }
case UINT32_C(0x512f0): { /* mov al, 1 */ tick(s,UINT32_C(0x512f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x512f2): { /* mov ah, 0x81 */ tick(s,UINT32_C(0x512f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x81)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x512f4): { /* call 0x4fb34 */ tick(s,UINT32_C(0x512f4),5); uint32_t target=UINT32_C(0x4fb34);push(s,UINT32_C(0x512f9),32);s->ip=target;return; }
case UINT32_C(0x512f9): { /* mov edx, 0xc0000000 */ tick(s,UINT32_C(0x512f9),5); s->r[2]=(UINT32_C(0xc0000000)); }
case UINT32_C(0x512fe): { /* sub eax, eax */ tick(s,UINT32_C(0x512fe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51300): { /* mov si, 0xffff */ tick(s,UINT32_C(0x51300),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51304): { /* jmp 0x5131b */ tick(s,UINT32_C(0x51304),2); s->ip=UINT32_C(0x5131b);return; }
case UINT32_C(0x51306): { /* mov al, 4 */ tick(s,UINT32_C(0x51306),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51308): { /* mov ah, 0x83 */ tick(s,UINT32_C(0x51308),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x83)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5130a): { /* call 0x4fb34 */ tick(s,UINT32_C(0x5130a),5); uint32_t target=UINT32_C(0x4fb34);push(s,UINT32_C(0x5130f),32);s->ip=target;return; }
case UINT32_C(0x5130f): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x5130f),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51314): { /* sub eax, eax */ tick(s,UINT32_C(0x51314),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51316): { /* or si, 0x7fff */ tick(s,UINT32_C(0x51316),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5131b): { /* ret  */ tick(s,UINT32_C(0x5131b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5131c): { /* or eax, eax */ tick(s,UINT32_C(0x5131c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5131e): { /* jne 0x5132d */ tick(s,UINT32_C(0x5131e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5132d);return;} }
case UINT32_C(0x51320): { /* or edx, edx */ tick(s,UINT32_C(0x51320),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51322): { /* jne 0x5132d */ tick(s,UINT32_C(0x51322),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5132d);return;} }
case UINT32_C(0x51324): { /* add si, si */ tick(s,UINT32_C(0x51324),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51327): { /* jne 0x5132a */ tick(s,UINT32_C(0x51327),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5132a);return;} }
case UINT32_C(0x51329): { /* ret  */ tick(s,UINT32_C(0x51329),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5132a): { /* rcr si, 1 */ tick(s,UINT32_C(0x5132a),3); uint32_t v=shift(s,6,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5132d): { /* push ebp */ tick(s,UINT32_C(0x5132d),1); push(s,s->r[5],32); }
case UINT32_C(0x5132e): { /* mov ebp, esp */ tick(s,UINT32_C(0x5132e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51330): { /* push edi */ tick(s,UINT32_C(0x51330),1); push(s,s->r[7],32); }
case UINT32_C(0x51331): { /* xchg esi, ecx */ tick(s,UINT32_C(0x51331),2); uint32_t a=s->r[6],b=s->r[1];s->r[6]=(b);s->r[1]=(a); }
case UINT32_C(0x51333): { /* mov edi, ecx */ tick(s,UINT32_C(0x51333),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x51335): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x51335),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x51338): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x51338),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x5133b): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x5133b),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x5133e): { /* and edi, 0x80007fff */ tick(s,UINT32_C(0x5133e),6); uint32_t a=s->r[7],b=UINT32_C(0x80007fff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51344): { /* and ecx, 0x80007fff */ tick(s,UINT32_C(0x51344),6); uint32_t a=s->r[1],b=UINT32_C(0x80007fff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5134a): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x5134a),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x5134d): { /* rol ecx, 0x10 */ tick(s,UINT32_C(0x5134d),3); uint32_t v=shift(s,3,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x51350): { /* add di, cx */ tick(s,UINT32_C(0x51350),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51353): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x51353),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x51356): { /* rol ecx, 0x10 */ tick(s,UINT32_C(0x51356),3); uint32_t v=shift(s,3,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x51359): { /* or di, di */ tick(s,UINT32_C(0x51359),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5135c): { /* jne 0x51368 */ tick(s,UINT32_C(0x5135c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51368);return;} }
case UINT32_C(0x5135e): { /* add eax, eax */ tick(s,UINT32_C(0x5135e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51360): { /* adc edx, edx */ tick(s,UINT32_C(0x51360),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51362): { /* dec di */ tick(s,UINT32_C(0x51362),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51364): { /* or edx, edx */ tick(s,UINT32_C(0x51364),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51366): { /* jns 0x5135e */ tick(s,UINT32_C(0x51366),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x5135e);return;} }
case UINT32_C(0x51368): { /* or cx, cx */ tick(s,UINT32_C(0x51368),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5136b): { /* jne 0x51377 */ tick(s,UINT32_C(0x5136b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51377);return;} }
case UINT32_C(0x5136d): { /* add ebx, ebx */ tick(s,UINT32_C(0x5136d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5136f): { /* adc esi, esi */ tick(s,UINT32_C(0x5136f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,1,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51371): { /* dec cx */ tick(s,UINT32_C(0x51371),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51373): { /* or esi, esi */ tick(s,UINT32_C(0x51373),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51375): { /* jns 0x5136d */ tick(s,UINT32_C(0x51375),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x5136d);return;} }
case UINT32_C(0x51377): { /* sub di, cx */ tick(s,UINT32_C(0x51377),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5137a): { /* add di, 0x3fff */ tick(s,UINT32_C(0x5137a),5); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5137f): { /* js 0x5139a */ tick(s,UINT32_C(0x5137f),2); if((s->flags&SF)){s->ip=UINT32_C(0x5139a);return;} }
case UINT32_C(0x51381): { /* cmp di, 0x7fff */ tick(s,UINT32_C(0x51381),5); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x51386): { /* jb 0x5139a */ tick(s,UINT32_C(0x51386),2); if((s->flags&CF)){s->ip=UINT32_C(0x5139a);return;} }
case UINT32_C(0x51388): { /* mov edi, ecx */ tick(s,UINT32_C(0x51388),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x5138a): { /* mov di, 0x7fff */ tick(s,UINT32_C(0x5138a),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5138e): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x5138e),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51393): { /* sub eax, eax */ tick(s,UINT32_C(0x51393),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51395): { /* jmp 0x51472 */ tick(s,UINT32_C(0x51395),5); s->ip=UINT32_C(0x51472);return; }
case UINT32_C(0x5139a): { /* cmp di, -0x40 */ tick(s,UINT32_C(0x5139a),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffc0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5139e): { /* jge 0x513ab */ tick(s,UINT32_C(0x5139e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x513ab);return;} }
case UINT32_C(0x513a0): { /* sub eax, eax */ tick(s,UINT32_C(0x513a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x513a2): { /* sub edx, edx */ tick(s,UINT32_C(0x513a2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x513a4): { /* sub edi, edi */ tick(s,UINT32_C(0x513a4),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x513a6): { /* jmp 0x51472 */ tick(s,UINT32_C(0x513a6),5); s->ip=UINT32_C(0x51472);return; }
case UINT32_C(0x513ab): { /* push edi */ tick(s,UINT32_C(0x513ab),1); push(s,s->r[7],32); }
case UINT32_C(0x513ac): { /* push esi */ tick(s,UINT32_C(0x513ac),1); push(s,s->r[6],32); }
case UINT32_C(0x513ad): { /* push ebx */ tick(s,UINT32_C(0x513ad),1); push(s,s->r[3],32); }
case UINT32_C(0x513ae): { /* mov ecx, esi */ tick(s,UINT32_C(0x513ae),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x513b0): { /* mov edi, edx */ tick(s,UINT32_C(0x513b0),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x513b2): { /* mov esi, eax */ tick(s,UINT32_C(0x513b2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x513b4): { /* sub eax, eax */ tick(s,UINT32_C(0x513b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x513b6): { /* cmp ecx, edi */ tick(s,UINT32_C(0x513b6),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x513b8): { /* ja 0x513bd */ tick(s,UINT32_C(0x513b8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x513bd);return;} }
case UINT32_C(0x513ba): { /* sub edx, ecx */ tick(s,UINT32_C(0x513ba),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x513bc): { /* inc eax */ tick(s,UINT32_C(0x513bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x513bd): { /* push eax */ tick(s,UINT32_C(0x513bd),1); push(s,s->r[0],32); }
case UINT32_C(0x513be): { /* mov eax, esi */ tick(s,UINT32_C(0x513be),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x513c0): { /* div ecx */ tick(s,UINT32_C(0x513c0),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x513c2): { /* push eax */ tick(s,UINT32_C(0x513c2),1); push(s,s->r[0],32); }
case UINT32_C(0x513c3): { /* xchg ebx, eax */ tick(s,UINT32_C(0x513c3),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x513c4): { /* mul ebx */ tick(s,UINT32_C(0x513c4),2); multiply(s,s->r[EAX],s->r[3],32,0,1); }
case UINT32_C(0x513c6): { /* xchg ecx, eax */ tick(s,UINT32_C(0x513c6),1); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x513c7): { /* xchg edx, ebx */ tick(s,UINT32_C(0x513c7),2); uint32_t a=s->r[2],b=s->r[3];s->r[2]=(b);s->r[3]=(a); }
case UINT32_C(0x513c9): { /* mul edx */ tick(s,UINT32_C(0x513c9),2); multiply(s,s->r[EAX],s->r[2],32,0,1); }
case UINT32_C(0x513cb): { /* add eax, ebx */ tick(s,UINT32_C(0x513cb),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x513cd): { /* adc edx, 0 */ tick(s,UINT32_C(0x513cd),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x513d0): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x513d0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x513d3): { /* test byte ptr [ebp - 0x14], 1 */ tick(s,UINT32_C(0x513d3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x513d7): { /* je 0x513de */ tick(s,UINT32_C(0x513d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x513de);return;} }
case UINT32_C(0x513d9): { /* add eax, ebx */ tick(s,UINT32_C(0x513d9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x513db): { /* adc edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x513db),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x513de): { /* neg ecx */ tick(s,UINT32_C(0x513de),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x513e0): { /* sbb esi, eax */ tick(s,UINT32_C(0x513e0),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,3,a,b,32);s->r[6]=(v); }
case UINT32_C(0x513e2): { /* sbb edi, edx */ tick(s,UINT32_C(0x513e2),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,3,a,b,32);s->r[7]=(v); }
case UINT32_C(0x513e4): { /* je 0x513f8 */ tick(s,UINT32_C(0x513e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x513f8);return;} }
case UINT32_C(0x513e6): { /* sub dword ptr [ebp - 0x18], 1 */ tick(s,UINT32_C(0x513e6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x513ea): { /* sbb dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x513ea),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,3,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),v,32); }
case UINT32_C(0x513ee): { /* add ecx, ebx */ tick(s,UINT32_C(0x513ee),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x513f0): { /* adc esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x513f0),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,1,a,b,32);s->r[6]=(v); }
case UINT32_C(0x513f3): { /* adc edi, 0 */ tick(s,UINT32_C(0x513f3),3); uint32_t a=s->r[7],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[7]=(v); }
case UINT32_C(0x513f6): { /* jne 0x513e6 */ tick(s,UINT32_C(0x513f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x513e6);return;} }
case UINT32_C(0x513f8): { /* mov edi, esi */ tick(s,UINT32_C(0x513f8),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x513fa): { /* mov esi, ecx */ tick(s,UINT32_C(0x513fa),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x513fc): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x513fc),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x513ff): { /* cmp ecx, edi */ tick(s,UINT32_C(0x513ff),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51401): { /* ja 0x5140d */ tick(s,UINT32_C(0x51401),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x5140d);return;} }
case UINT32_C(0x51403): { /* sub edi, ecx */ tick(s,UINT32_C(0x51403),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51405): { /* add dword ptr [ebp - 0x18], 1 */ tick(s,UINT32_C(0x51405),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x51409): { /* adc dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x51409),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,1,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),v,32); }
case UINT32_C(0x5140d): { /* mov edx, edi */ tick(s,UINT32_C(0x5140d),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x5140f): { /* mov eax, esi */ tick(s,UINT32_C(0x5140f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x51411): { /* div ecx */ tick(s,UINT32_C(0x51411),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x51413): { /* push eax */ tick(s,UINT32_C(0x51413),1); push(s,s->r[0],32); }
case UINT32_C(0x51414): { /* or eax, eax */ tick(s,UINT32_C(0x51414),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51416): { /* je 0x51444 */ tick(s,UINT32_C(0x51416),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51444);return;} }
case UINT32_C(0x51418): { /* xchg ebx, eax */ tick(s,UINT32_C(0x51418),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x51419): { /* mul ebx */ tick(s,UINT32_C(0x51419),2); multiply(s,s->r[EAX],s->r[3],32,0,1); }
case UINT32_C(0x5141b): { /* xchg ecx, eax */ tick(s,UINT32_C(0x5141b),1); uint32_t a=s->r[1],b=s->r[0];s->r[1]=(b);s->r[0]=(a); }
case UINT32_C(0x5141c): { /* xchg edx, ebx */ tick(s,UINT32_C(0x5141c),2); uint32_t a=s->r[2],b=s->r[3];s->r[2]=(b);s->r[3]=(a); }
case UINT32_C(0x5141e): { /* mul edx */ tick(s,UINT32_C(0x5141e),2); multiply(s,s->r[EAX],s->r[2],32,0,1); }
case UINT32_C(0x51420): { /* add eax, ebx */ tick(s,UINT32_C(0x51420),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51422): { /* adc edx, 0 */ tick(s,UINT32_C(0x51422),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51425): { /* neg ecx */ tick(s,UINT32_C(0x51425),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x51427): { /* sbb esi, eax */ tick(s,UINT32_C(0x51427),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,3,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51429): { /* sbb edi, edx */ tick(s,UINT32_C(0x51429),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,3,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5142b): { /* je 0x51444 */ tick(s,UINT32_C(0x5142b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51444);return;} }
case UINT32_C(0x5142d): { /* sub dword ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x5142d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),v,32); }
case UINT32_C(0x51431): { /* sbb dword ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x51431),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,3,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x51435): { /* sbb dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x51435),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,3,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),v,32); }
case UINT32_C(0x51439): { /* add ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x51439),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5143c): { /* adc esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5143c),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,1,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5143f): { /* adc edi, 0 */ tick(s,UINT32_C(0x5143f),3); uint32_t a=s->r[7],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51442): { /* jne 0x5142d */ tick(s,UINT32_C(0x51442),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5142d);return;} }
case UINT32_C(0x51444): { /* pop eax */ tick(s,UINT32_C(0x51444),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x51445): { /* pop edx */ tick(s,UINT32_C(0x51445),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51446): { /* pop ebx */ tick(s,UINT32_C(0x51446),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51447): { /* add esp, 8 */ tick(s,UINT32_C(0x51447),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5144a): { /* pop edi */ tick(s,UINT32_C(0x5144a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5144b): { /* dec di */ tick(s,UINT32_C(0x5144b),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5144d): { /* shr ebx, 1 */ tick(s,UINT32_C(0x5144d),2); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x5144f): { /* jae 0x51456 */ tick(s,UINT32_C(0x5144f),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51456);return;} }
case UINT32_C(0x51451): { /* rcr edx, 1 */ tick(s,UINT32_C(0x51451),2); uint32_t v=shift(s,6,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x51453): { /* rcr eax, 1 */ tick(s,UINT32_C(0x51453),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x51455): { /* inc edi */ tick(s,UINT32_C(0x51455),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x51456): { /* or di, di */ tick(s,UINT32_C(0x51456),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51459): { /* jg 0x51472 */ tick(s,UINT32_C(0x51459),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x51472);return;} }
case UINT32_C(0x5145b): { /* jne 0x51461 */ tick(s,UINT32_C(0x5145b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51461);return;} }
case UINT32_C(0x5145d): { /* mov cl, 1 */ tick(s,UINT32_C(0x5145d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5145f): { /* jmp 0x51467 */ tick(s,UINT32_C(0x5145f),2); s->ip=UINT32_C(0x51467);return; }
case UINT32_C(0x51461): { /* neg di */ tick(s,UINT32_C(0x51461),3); uint32_t v=alu(s,2,0,((s->r[7] >> 0) & UINT32_C(0xffff)),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51464): { /* mov cx, di */ tick(s,UINT32_C(0x51464),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51467): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51467),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51469): { /* shrd eax, edx, cl */ tick(s,UINT32_C(0x51469),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x5146c): { /* shrd edx, ebx, cl */ tick(s,UINT32_C(0x5146c),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[2],b=s->r[3];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[2]=(v);} }
case UINT32_C(0x5146f): { /* sub di, di */ tick(s,UINT32_C(0x5146f),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51472): { /* add edi, edi */ tick(s,UINT32_C(0x51472),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51474): { /* rcr di, 1 */ tick(s,UINT32_C(0x51474),3); uint32_t v=shift(s,6,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51477): { /* mov esi, edi */ tick(s,UINT32_C(0x51477),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x51479): { /* pop edi */ tick(s,UINT32_C(0x51479),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5147a): { /* pop ebp */ tick(s,UINT32_C(0x5147a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5147b): { /* ret  */ tick(s,UINT32_C(0x5147b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5147c): { /* push esi */ tick(s,UINT32_C(0x5147c),1); push(s,s->r[6],32); }
case UINT32_C(0x5147d): { /* push ecx */ tick(s,UINT32_C(0x5147d),1); push(s,s->r[1],32); }
case UINT32_C(0x5147e): { /* push ebx */ tick(s,UINT32_C(0x5147e),1); push(s,s->r[3],32); }
case UINT32_C(0x5147f): { /* mov si, word ptr [edx + 8] */ tick(s,UINT32_C(0x5147f),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51483): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51483),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x51486): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x51486),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x51488): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51488),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5148b): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x5148b),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5148f): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5148f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51492): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x51492),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51494): { /* call 0x514a6 */ tick(s,UINT32_C(0x51494),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x51499),32);s->ip=target;return; }
case UINT32_C(0x51499): { /* pop ebx */ tick(s,UINT32_C(0x51499),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5149a): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x5149a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5149c): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x5149c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x5149f): { /* mov word ptr [ebx + 8], si */ tick(s,UINT32_C(0x5149f),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x514a3): { /* pop ecx */ tick(s,UINT32_C(0x514a3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x514a4): { /* pop esi */ tick(s,UINT32_C(0x514a4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x514a5): { /* ret  */ tick(s,UINT32_C(0x514a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x514a6): { /* or eax, eax */ tick(s,UINT32_C(0x514a6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x514a8): { /* jne 0x514b7 */ tick(s,UINT32_C(0x514a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x514b7);return;} }
case UINT32_C(0x514aa): { /* or edx, edx */ tick(s,UINT32_C(0x514aa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x514ac): { /* jne 0x514b7 */ tick(s,UINT32_C(0x514ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x514b7);return;} }
case UINT32_C(0x514ae): { /* add si, si */ tick(s,UINT32_C(0x514ae),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x514b1): { /* jne 0x514b4 */ tick(s,UINT32_C(0x514b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x514b4);return;} }
case UINT32_C(0x514b3): { /* ret  */ tick(s,UINT32_C(0x514b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x514b4): { /* rcr si, 1 */ tick(s,UINT32_C(0x514b4),3); uint32_t v=shift(s,6,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x514b7): { /* or ecx, ecx */ tick(s,UINT32_C(0x514b7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x514b9): { /* jne 0x514ce */ tick(s,UINT32_C(0x514b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x514ce);return;} }
case UINT32_C(0x514bb): { /* or ebx, ebx */ tick(s,UINT32_C(0x514bb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x514bd): { /* jne 0x514ce */ tick(s,UINT32_C(0x514bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x514ce);return;} }
case UINT32_C(0x514bf): { /* test esi, 0x7fff0000 */ tick(s,UINT32_C(0x514bf),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x514c5): { /* jne 0x514ce */ tick(s,UINT32_C(0x514c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x514ce);return;} }
case UINT32_C(0x514c7): { /* sub eax, eax */ tick(s,UINT32_C(0x514c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x514c9): { /* sub edx, edx */ tick(s,UINT32_C(0x514c9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x514cb): { /* sub esi, esi */ tick(s,UINT32_C(0x514cb),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x514cd): { /* ret  */ tick(s,UINT32_C(0x514cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x514ce): { /* push ebp */ tick(s,UINT32_C(0x514ce),1); push(s,s->r[5],32); }
case UINT32_C(0x514cf): { /* push edi */ tick(s,UINT32_C(0x514cf),1); push(s,s->r[7],32); }
case UINT32_C(0x514d0): { /* xchg esi, ecx */ tick(s,UINT32_C(0x514d0),2); uint32_t a=s->r[6],b=s->r[1];s->r[6]=(b);s->r[1]=(a); }
case UINT32_C(0x514d2): { /* mov edi, ecx */ tick(s,UINT32_C(0x514d2),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x514d4): { /* rol edi, 0x10 */ tick(s,UINT32_C(0x514d4),3); uint32_t v=shift(s,3,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x514d7): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x514d7),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x514da): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x514da),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x514dd): { /* and edi, 0x80007fff */ tick(s,UINT32_C(0x514dd),6); uint32_t a=s->r[7],b=UINT32_C(0x80007fff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x514e3): { /* and ecx, 0x80007fff */ tick(s,UINT32_C(0x514e3),6); uint32_t a=s->r[1],b=UINT32_C(0x80007fff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x514e9): { /* add ecx, edi */ tick(s,UINT32_C(0x514e9),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x514eb): { /* sub cx, 0x3ffe */ tick(s,UINT32_C(0x514eb),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3ffe),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x514f0): { /* jb 0x514fe */ tick(s,UINT32_C(0x514f0),2); if((s->flags&CF)){s->ip=UINT32_C(0x514fe);return;} }
case UINT32_C(0x514f2): { /* cmp cx, 0x7fff */ tick(s,UINT32_C(0x514f2),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x514f7): { /* jb 0x514fe */ tick(s,UINT32_C(0x514f7),2); if((s->flags&CF)){s->ip=UINT32_C(0x514fe);return;} }
case UINT32_C(0x514f9): { /* jmp 0x51595 */ tick(s,UINT32_C(0x514f9),5); s->ip=UINT32_C(0x51595);return; }
case UINT32_C(0x514fe): { /* cmp cx, -0x40 */ tick(s,UINT32_C(0x514fe),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffc0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51502): { /* jge 0x5150f */ tick(s,UINT32_C(0x51502),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5150f);return;} }
case UINT32_C(0x51504): { /* sub eax, eax */ tick(s,UINT32_C(0x51504),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51506): { /* sub edx, edx */ tick(s,UINT32_C(0x51506),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51508): { /* sub ecx, ecx */ tick(s,UINT32_C(0x51508),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5150a): { /* jmp 0x5158b */ tick(s,UINT32_C(0x5150a),2); s->ip=UINT32_C(0x5158b);return; }
case UINT32_C(0x5150f): { /* push ecx */ tick(s,UINT32_C(0x5150f),1); push(s,s->r[1],32); }
case UINT32_C(0x51510): { /* sub ebp, ebp */ tick(s,UINT32_C(0x51510),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x51512): { /* push esi */ tick(s,UINT32_C(0x51512),1); push(s,s->r[6],32); }
case UINT32_C(0x51513): { /* push edx */ tick(s,UINT32_C(0x51513),1); push(s,s->r[2],32); }
case UINT32_C(0x51514): { /* push eax */ tick(s,UINT32_C(0x51514),1); push(s,s->r[0],32); }
case UINT32_C(0x51515): { /* mul ebx */ tick(s,UINT32_C(0x51515),2); multiply(s,s->r[EAX],s->r[3],32,0,1); }
case UINT32_C(0x51517): { /* xchg esi, eax */ tick(s,UINT32_C(0x51517),1); uint32_t a=s->r[6],b=s->r[0];s->r[6]=(b);s->r[0]=(a); }
case UINT32_C(0x51518): { /* mov ecx, edx */ tick(s,UINT32_C(0x51518),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x5151a): { /* pop edx */ tick(s,UINT32_C(0x5151a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5151b): { /* mul edx */ tick(s,UINT32_C(0x5151b),2); multiply(s,s->r[EAX],s->r[2],32,0,1); }
case UINT32_C(0x5151d): { /* mov edi, edx */ tick(s,UINT32_C(0x5151d),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x5151f): { /* add ecx, eax */ tick(s,UINT32_C(0x5151f),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51521): { /* adc edi, ebp */ tick(s,UINT32_C(0x51521),2); uint32_t a=s->r[7],b=s->r[5],v=alu(s,1,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51523): { /* adc ebp, ebp */ tick(s,UINT32_C(0x51523),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,1,a,b,32);s->r[5]=(v); }
case UINT32_C(0x51525): { /* pop eax */ tick(s,UINT32_C(0x51525),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x51526): { /* xchg ebx, eax */ tick(s,UINT32_C(0x51526),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x51527): { /* mul ebx */ tick(s,UINT32_C(0x51527),2); multiply(s,s->r[EAX],s->r[3],32,0,1); }
case UINT32_C(0x51529): { /* add ecx, eax */ tick(s,UINT32_C(0x51529),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5152b): { /* adc edi, edx */ tick(s,UINT32_C(0x5152b),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,1,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5152d): { /* adc ebp, 0 */ tick(s,UINT32_C(0x5152d),3); uint32_t a=s->r[5],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[5]=(v); }
case UINT32_C(0x51530): { /* mov eax, ebx */ tick(s,UINT32_C(0x51530),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x51532): { /* pop edx */ tick(s,UINT32_C(0x51532),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51533): { /* mul edx */ tick(s,UINT32_C(0x51533),2); multiply(s,s->r[EAX],s->r[2],32,0,1); }
case UINT32_C(0x51535): { /* add eax, edi */ tick(s,UINT32_C(0x51535),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51537): { /* adc edx, ebp */ tick(s,UINT32_C(0x51537),2); uint32_t a=s->r[2],b=s->r[5],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51539): { /* mov ebx, ecx */ tick(s,UINT32_C(0x51539),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x5153b): { /* pop ecx */ tick(s,UINT32_C(0x5153b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5153c): { /* js 0x51546 */ tick(s,UINT32_C(0x5153c),2); if((s->flags&SF)){s->ip=UINT32_C(0x51546);return;} }
case UINT32_C(0x5153e): { /* add ebx, ebx */ tick(s,UINT32_C(0x5153e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51540): { /* adc eax, eax */ tick(s,UINT32_C(0x51540),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51542): { /* adc edx, edx */ tick(s,UINT32_C(0x51542),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51544): { /* dec cx */ tick(s,UINT32_C(0x51544),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51546): { /* add ebx, ebx */ tick(s,UINT32_C(0x51546),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51548): { /* jae 0x51572 */ tick(s,UINT32_C(0x51548),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51572);return;} }
case UINT32_C(0x5154a): { /* jne 0x51559 */ tick(s,UINT32_C(0x5154a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51559);return;} }
case UINT32_C(0x5154c): { /* or esi, esi */ tick(s,UINT32_C(0x5154c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5154e): { /* setne bl */ tick(s,UINT32_C(0x5154e),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51551): { /* shr ebx, 1 */ tick(s,UINT32_C(0x51551),2); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x51553): { /* jb 0x51559 */ tick(s,UINT32_C(0x51553),2); if((s->flags&CF)){s->ip=UINT32_C(0x51559);return;} }
case UINT32_C(0x51555): { /* mov esi, eax */ tick(s,UINT32_C(0x51555),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x51557): { /* shr esi, 1 */ tick(s,UINT32_C(0x51557),2); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x51559): { /* adc eax, 0 */ tick(s,UINT32_C(0x51559),3); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5155c): { /* adc edx, 0 */ tick(s,UINT32_C(0x5155c),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5155f): { /* jae 0x51572 */ tick(s,UINT32_C(0x5155f),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51572);return;} }
case UINT32_C(0x51561): { /* rcr edx, 1 */ tick(s,UINT32_C(0x51561),2); uint32_t v=shift(s,6,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x51563): { /* rcr eax, 1 */ tick(s,UINT32_C(0x51563),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x51565): { /* inc cx */ tick(s,UINT32_C(0x51565),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51567): { /* cmp cx, 0x7fff */ tick(s,UINT32_C(0x51567),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5156c): { /* je 0x51595 */ tick(s,UINT32_C(0x5156c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51595);return;} }
case UINT32_C(0x51572): { /* or cx, cx */ tick(s,UINT32_C(0x51572),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51575): { /* jg 0x5158b */ tick(s,UINT32_C(0x51575),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x5158b);return;} }
case UINT32_C(0x51577): { /* jne 0x5157d */ tick(s,UINT32_C(0x51577),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5157d);return;} }
case UINT32_C(0x51579): { /* mov cl, 1 */ tick(s,UINT32_C(0x51579),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5157b): { /* jmp 0x51580 */ tick(s,UINT32_C(0x5157b),2); s->ip=UINT32_C(0x51580);return; }
case UINT32_C(0x5157d): { /* neg cx */ tick(s,UINT32_C(0x5157d),3); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51580): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51580),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51582): { /* shrd eax, edx, cl */ tick(s,UINT32_C(0x51582),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x51585): { /* shrd edx, ebx, cl */ tick(s,UINT32_C(0x51585),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[2],b=s->r[3];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[2]=(v);} }
case UINT32_C(0x51588): { /* sub cx, cx */ tick(s,UINT32_C(0x51588),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5158b): { /* add ecx, ecx */ tick(s,UINT32_C(0x5158b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5158d): { /* rcr cx, 1 */ tick(s,UINT32_C(0x5158d),3); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51590): { /* mov esi, ecx */ tick(s,UINT32_C(0x51590),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x51592): { /* pop edi */ tick(s,UINT32_C(0x51592),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51593): { /* pop ebp */ tick(s,UINT32_C(0x51593),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51594): { /* ret  */ tick(s,UINT32_C(0x51594),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51595): { /* mov cx, 0x7fff */ tick(s,UINT32_C(0x51595),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51599): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x51599),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x5159e): { /* sub eax, eax */ tick(s,UINT32_C(0x5159e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x515a0): { /* jmp 0x5158b */ tick(s,UINT32_C(0x515a0),2); s->ip=UINT32_C(0x5158b);return; }
case UINT32_C(0x515f7): { /* push ebx */ tick(s,UINT32_C(0x515f7),1); push(s,s->r[3],32); }
case UINT32_C(0x515f8): { /* mov bl, 0x1f */ tick(s,UINT32_C(0x515f8),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1f)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x515fa): { /* jmp 0x515ff */ tick(s,UINT32_C(0x515fa),2); s->ip=UINT32_C(0x515ff);return; }
case UINT32_C(0x515fc): { /* push ebx */ tick(s,UINT32_C(0x515fc),1); push(s,s->r[3],32); }
case UINT32_C(0x515fd): { /* mov bl, 0x20 */ tick(s,UINT32_C(0x515fd),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x515ff): { /* mov bh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x515ff),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51602): { /* shr bh, 1 */ tick(s,UINT32_C(0x51602),2); uint32_t v=shift(s,1,((s->r[3] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51604): { /* or bh, bl */ tick(s,UINT32_C(0x51604),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51606): { /* push ecx */ tick(s,UINT32_C(0x51606),1); push(s,s->r[1],32); }
case UINT32_C(0x51607): { /* mov cx, word ptr [eax + 8] */ tick(s,UINT32_C(0x51607),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5160b): { /* and cx, 0x7fff */ tick(s,UINT32_C(0x5160b),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51610): { /* sub cx, 0x3ffe */ tick(s,UINT32_C(0x51610),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3ffe),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51615): { /* jl 0x51661 */ tick(s,UINT32_C(0x51615),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51661);return;} }
case UINT32_C(0x51617): { /* cmp cx, 0x20 */ tick(s,UINT32_C(0x51617),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x5161b): { /* jg 0x51659 */ tick(s,UINT32_C(0x5161b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x51659);return;} }
case UINT32_C(0x5161d): { /* and bl, 0x3f */ tick(s,UINT32_C(0x5161d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51620): { /* cmp cl, bl */ tick(s,UINT32_C(0x51620),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x51622): { /* jg 0x51659 */ tick(s,UINT32_C(0x51622),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x51659);return;} }
case UINT32_C(0x51624): { /* mov ch, bh */ tick(s,UINT32_C(0x51624),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51626): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x51626),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51628): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51628),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x5162b): { /* add ebx, ebx */ tick(s,UINT32_C(0x5162b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5162d): { /* rcr ch, 1 */ tick(s,UINT32_C(0x5162d),2); uint32_t v=shift(s,6,((s->r[1] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5162f): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x5162f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x51632): { /* jne 0x51638 */ tick(s,UINT32_C(0x51632),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51638);return;} }
case UINT32_C(0x51634): { /* add ch, ch */ tick(s,UINT32_C(0x51634),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51636): { /* jmp 0x51645 */ tick(s,UINT32_C(0x51636),2); s->ip=UINT32_C(0x51645);return; }
case UINT32_C(0x51638): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51638),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5163a): { /* shld ebx, eax, cl */ tick(s,UINT32_C(0x5163a),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[3],b=s->r[0];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a<<c)|(b>>(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(W-c))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[3]=(v);} }
case UINT32_C(0x5163d): { /* shl eax, cl */ tick(s,UINT32_C(0x5163d),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x5163f): { /* add ch, ch */ tick(s,UINT32_C(0x5163f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51641): { /* add eax, eax */ tick(s,UINT32_C(0x51641),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51643): { /* mov eax, ebx */ tick(s,UINT32_C(0x51643),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x51645): { /* mov cl, 0xff */ tick(s,UINT32_C(0x51645),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51647): { /* rcr cl, 1 */ tick(s,UINT32_C(0x51647),2); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51649): { /* and ch, cl */ tick(s,UINT32_C(0x51649),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5164b): { /* add ch, ch */ tick(s,UINT32_C(0x5164b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5164d): { /* adc eax, 0 */ tick(s,UINT32_C(0x5164d),3); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51650): { /* add ch, ch */ tick(s,UINT32_C(0x51650),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51652): { /* jae 0x51656 */ tick(s,UINT32_C(0x51652),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51656);return;} }
case UINT32_C(0x51654): { /* neg eax */ tick(s,UINT32_C(0x51654),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x51656): { /* pop ecx */ tick(s,UINT32_C(0x51656),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51657): { /* pop ebx */ tick(s,UINT32_C(0x51657),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51658): { /* ret  */ tick(s,UINT32_C(0x51658),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51659): { /* mov eax, 0x80000000 */ tick(s,UINT32_C(0x51659),5); s->r[0]=(UINT32_C(0x80000000)); }
case UINT32_C(0x5165e): { /* pop ecx */ tick(s,UINT32_C(0x5165e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5165f): { /* pop ebx */ tick(s,UINT32_C(0x5165f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51660): { /* ret  */ tick(s,UINT32_C(0x51660),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51661): { /* sub eax, eax */ tick(s,UINT32_C(0x51661),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51663): { /* pop ecx */ tick(s,UINT32_C(0x51663),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51664): { /* pop ebx */ tick(s,UINT32_C(0x51664),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51665): { /* ret  */ tick(s,UINT32_C(0x51665),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51666): { /* push ebx */ tick(s,UINT32_C(0x51666),1); push(s,s->r[3],32); }
case UINT32_C(0x51667): { /* mov ebx, edx */ tick(s,UINT32_C(0x51667),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x51669): { /* or eax, eax */ tick(s,UINT32_C(0x51669),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5166b): { /* jns 0x51676 */ tick(s,UINT32_C(0x5166b),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x51676);return;} }
case UINT32_C(0x5166d): { /* neg eax */ tick(s,UINT32_C(0x5166d),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x5166f): { /* mov edx, 0xbfff */ tick(s,UINT32_C(0x5166f),5); s->r[2]=(UINT32_C(0xbfff)); }
case UINT32_C(0x51674): { /* jmp 0x5167f */ tick(s,UINT32_C(0x51674),2); s->ip=UINT32_C(0x5167f);return; }
case UINT32_C(0x51676): { /* pop ebx */ tick(s,UINT32_C(0x51676),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51677): { /* push ebx */ tick(s,UINT32_C(0x51677),1); push(s,s->r[3],32); }
case UINT32_C(0x51678): { /* mov ebx, edx */ tick(s,UINT32_C(0x51678),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5167a): { /* mov edx, 0x3fff */ tick(s,UINT32_C(0x5167a),5); s->r[2]=(UINT32_C(0x3fff)); }
case UINT32_C(0x5167f): { /* push ecx */ tick(s,UINT32_C(0x5167f),1); push(s,s->r[1],32); }
case UINT32_C(0x51680): { /* or eax, eax */ tick(s,UINT32_C(0x51680),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51682): { /* je 0x5169a */ tick(s,UINT32_C(0x51682),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5169a);return;} }
case UINT32_C(0x51684): { /* bsr ecx, eax */ tick(s,UINT32_C(0x51684),3); uint32_t v=s->r[0];if(!v)s->flags|=ZF;else{s->flags&=~ZF;unsigned b=31;while(!(v&(1u<<b)))b--;s->r[1]=(b);} }
case UINT32_C(0x51687): { /* mov ch, cl */ tick(s,UINT32_C(0x51687),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51689): { /* mov cl, 0x1f */ tick(s,UINT32_C(0x51689),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1f)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5168b): { /* sub cl, ch */ tick(s,UINT32_C(0x5168b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5168d): { /* shl eax, cl */ tick(s,UINT32_C(0x5168d),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x5168f): { /* mov cl, ch */ tick(s,UINT32_C(0x5168f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51691): { /* movzx ecx, ch */ tick(s,UINT32_C(0x51691),3); s->r[1]=(((s->r[1] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x51694): { /* add ecx, edx */ tick(s,UINT32_C(0x51694),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51696): { /* mov edx, eax */ tick(s,UINT32_C(0x51696),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x51698): { /* jmp 0x5169e */ tick(s,UINT32_C(0x51698),2); s->ip=UINT32_C(0x5169e);return; }
case UINT32_C(0x5169a): { /* sub edx, edx */ tick(s,UINT32_C(0x5169a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5169c): { /* sub ecx, ecx */ tick(s,UINT32_C(0x5169c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5169e): { /* sub eax, eax */ tick(s,UINT32_C(0x5169e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x516a0): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x516a0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x516a2): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x516a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x516a5): { /* mov word ptr [ebx + 8], cx */ tick(s,UINT32_C(0x516a5),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x516a9): { /* pop ecx */ tick(s,UINT32_C(0x516a9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x516aa): { /* pop ebx */ tick(s,UINT32_C(0x516aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x516ab): { /* ret  */ tick(s,UINT32_C(0x516ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x516ac): { /* push ecx */ tick(s,UINT32_C(0x516ac),1); push(s,s->r[1],32); }
case UINT32_C(0x516ad): { /* mov ecx, edx */ tick(s,UINT32_C(0x516ad),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x516af): { /* shld edx, eax, 0xb */ tick(s,UINT32_C(0x516af),4); unsigned W=32,c=(UINT32_C(0xb))&31;uint32_t a=s->r[2],b=s->r[0];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a<<c)|(b>>(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(W-c))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[2]=(v);} }
case UINT32_C(0x516b3): { /* shl eax, 0xb */ tick(s,UINT32_C(0x516b3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xb),32);s->r[0]=(v); }
case UINT32_C(0x516b6): { /* sar ecx, 0x14 */ tick(s,UINT32_C(0x516b6),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x14),32);s->r[1]=(v); }
case UINT32_C(0x516b9): { /* and cx, 0x7ff */ tick(s,UINT32_C(0x516b9),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7ff),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x516be): { /* je 0x516f7 */ tick(s,UINT32_C(0x516be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x516f7);return;} }
case UINT32_C(0x516c0): { /* cmp cx, 0x7ff */ tick(s,UINT32_C(0x516c0),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7ff),v=alu(s,2,a,b,16); }
case UINT32_C(0x516c5): { /* je 0x516ce */ tick(s,UINT32_C(0x516c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x516ce);return;} }
case UINT32_C(0x516c7): { /* add cx, 0x3c00 */ tick(s,UINT32_C(0x516c7),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3c00),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x516cc): { /* jmp 0x516ef */ tick(s,UINT32_C(0x516cc),2); s->ip=UINT32_C(0x516ef);return; }
case UINT32_C(0x516ce): { /* mov cx, 0x7fff */ tick(s,UINT32_C(0x516ce),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x516d2): { /* test edx, 0x7fffffff */ tick(s,UINT32_C(0x516d2),6); uint32_t a=s->r[2],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x516d8): { /* jne 0x516dc */ tick(s,UINT32_C(0x516d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x516dc);return;} }
case UINT32_C(0x516da): { /* or eax, eax */ tick(s,UINT32_C(0x516da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x516dc): { /* je 0x516ef */ tick(s,UINT32_C(0x516dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x516ef);return;} }
case UINT32_C(0x516de): { /* push eax */ tick(s,UINT32_C(0x516de),1); push(s,s->r[0],32); }
case UINT32_C(0x516df): { /* mov al, 1 */ tick(s,UINT32_C(0x516df),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x516e1): { /* mov ah, 0x81 */ tick(s,UINT32_C(0x516e1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x81)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x516e3): { /* call 0x4fb34 */ tick(s,UINT32_C(0x516e3),5); uint32_t target=UINT32_C(0x4fb34);push(s,UINT32_C(0x516e8),32);s->ip=target;return; }
case UINT32_C(0x516e8): { /* pop eax */ tick(s,UINT32_C(0x516e8),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x516e9): { /* or edx, 0x40000000 */ tick(s,UINT32_C(0x516e9),6); uint32_t a=s->r[2],b=UINT32_C(0x40000000),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x516ef): { /* or edx, 0x80000000 */ tick(s,UINT32_C(0x516ef),6); uint32_t a=s->r[2],b=UINT32_C(0x80000000),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x516f5): { /* jmp 0x5171c */ tick(s,UINT32_C(0x516f5),2); s->ip=UINT32_C(0x5171c);return; }
case UINT32_C(0x516f7): { /* or edx, edx */ tick(s,UINT32_C(0x516f7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x516f9): { /* jne 0x51703 */ tick(s,UINT32_C(0x516f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51703);return;} }
case UINT32_C(0x516fb): { /* or eax, eax */ tick(s,UINT32_C(0x516fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x516fd): { /* jne 0x51703 */ tick(s,UINT32_C(0x516fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51703);return;} }
case UINT32_C(0x516ff): { /* sub ecx, ecx */ tick(s,UINT32_C(0x516ff),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51701): { /* jmp 0x5171c */ tick(s,UINT32_C(0x51701),2); s->ip=UINT32_C(0x5171c);return; }
case UINT32_C(0x51703): { /* mov cx, 0x3c01 */ tick(s,UINT32_C(0x51703),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c01)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51707): { /* or edx, edx */ tick(s,UINT32_C(0x51707),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51709): { /* jne 0x51710 */ tick(s,UINT32_C(0x51709),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51710);return;} }
case UINT32_C(0x5170b): { /* xchg edx, eax */ tick(s,UINT32_C(0x5170b),1); uint32_t a=s->r[2],b=s->r[0];s->r[2]=(b);s->r[0]=(a); }
case UINT32_C(0x5170c): { /* sub cx, 0x20 */ tick(s,UINT32_C(0x5170c),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51710): { /* or edx, edx */ tick(s,UINT32_C(0x51710),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51712): { /* js 0x5171c */ tick(s,UINT32_C(0x51712),2); if((s->flags&SF)){s->ip=UINT32_C(0x5171c);return;} }
case UINT32_C(0x51714): { /* add eax, eax */ tick(s,UINT32_C(0x51714),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51716): { /* adc edx, edx */ tick(s,UINT32_C(0x51716),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51718): { /* dec cx */ tick(s,UINT32_C(0x51718),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5171a): { /* jmp 0x51710 */ tick(s,UINT32_C(0x5171a),2); s->ip=UINT32_C(0x51710);return; }
case UINT32_C(0x5171c): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x5171c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5171e): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x5171e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x51721): { /* add ecx, ecx */ tick(s,UINT32_C(0x51721),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51723): { /* rcr cx, 1 */ tick(s,UINT32_C(0x51723),3); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51726): { /* mov word ptr [ebx + 8], cx */ tick(s,UINT32_C(0x51726),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5172a): { /* pop ecx */ tick(s,UINT32_C(0x5172a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5172b): { /* ret  */ tick(s,UINT32_C(0x5172b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5172c): { /* push edx */ tick(s,UINT32_C(0x5172c),1); push(s,s->r[2],32); }
case UINT32_C(0x5172d): { /* push ecx */ tick(s,UINT32_C(0x5172d),1); push(s,s->r[1],32); }
case UINT32_C(0x5172e): { /* push ebx */ tick(s,UINT32_C(0x5172e),1); push(s,s->r[3],32); }
case UINT32_C(0x5172f): { /* mov ebx, eax */ tick(s,UINT32_C(0x5172f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x51731): { /* mov edx, 0xffffff00 */ tick(s,UINT32_C(0x51731),5); s->r[2]=(UINT32_C(0xffffff00)); }
case UINT32_C(0x51736): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x51736),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x51739): { /* mov ecx, eax */ tick(s,UINT32_C(0x51739),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5173b): { /* shl ecx, 0x19 */ tick(s,UINT32_C(0x5173b),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x19),32);s->r[1]=(v); }
case UINT32_C(0x5173e): { /* mov cx, word ptr [ebx + 8] */ tick(s,UINT32_C(0x5173e),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51742): { /* jae 0x5175b */ tick(s,UINT32_C(0x51742),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5175b);return;} }
case UINT32_C(0x51744): { /* jne 0x5174d */ tick(s,UINT32_C(0x51744),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5174d);return;} }
case UINT32_C(0x51746): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x51746),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51749): { /* jne 0x5174d */ tick(s,UINT32_C(0x51749),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5174d);return;} }
case UINT32_C(0x5174b): { /* add edx, edx */ tick(s,UINT32_C(0x5174b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5174d): { /* add eax, 0x100 */ tick(s,UINT32_C(0x5174d),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51752): { /* jae 0x5175b */ tick(s,UINT32_C(0x51752),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5175b);return;} }
case UINT32_C(0x51754): { /* mov eax, 0x80000000 */ tick(s,UINT32_C(0x51754),5); s->r[0]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51759): { /* inc cx */ tick(s,UINT32_C(0x51759),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5175b): { /* and eax, edx */ tick(s,UINT32_C(0x5175b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5175d): { /* mov ebx, ecx */ tick(s,UINT32_C(0x5175d),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x5175f): { /* and cx, 0x7fff */ tick(s,UINT32_C(0x5175f),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51764): { /* je 0x517a7 */ tick(s,UINT32_C(0x51764),2); if((s->flags&ZF)){s->ip=UINT32_C(0x517a7);return;} }
case UINT32_C(0x51766): { /* cmp cx, 0x7fff */ tick(s,UINT32_C(0x51766),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5176b): { /* jne 0x5177e */ tick(s,UINT32_C(0x5176b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5177e);return;} }
case UINT32_C(0x5176d): { /* add eax, eax */ tick(s,UINT32_C(0x5176d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5176f): { /* shr eax, 8 */ tick(s,UINT32_C(0x5176f),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x51772): { /* or eax, 0xff000000 */ tick(s,UINT32_C(0x51772),5); uint32_t a=s->r[0],b=UINT32_C(0xff000000),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51777): { /* add bx, bx */ tick(s,UINT32_C(0x51777),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5177a): { /* rcr eax, 1 */ tick(s,UINT32_C(0x5177a),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5177c): { /* jmp 0x517a7 */ tick(s,UINT32_C(0x5177c),2); s->ip=UINT32_C(0x517a7);return; }
case UINT32_C(0x5177e): { /* add cx, 0xc080 */ tick(s,UINT32_C(0x5177e),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc080),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51783): { /* jns 0x51789 */ tick(s,UINT32_C(0x51783),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x51789);return;} }
case UINT32_C(0x51785): { /* sub eax, eax */ tick(s,UINT32_C(0x51785),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51787): { /* jmp 0x517a7 */ tick(s,UINT32_C(0x51787),2); s->ip=UINT32_C(0x517a7);return; }
case UINT32_C(0x51789): { /* cmp cx, 0xff */ tick(s,UINT32_C(0x51789),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5178e): { /* jl 0x5179c */ tick(s,UINT32_C(0x5178e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5179c);return;} }
case UINT32_C(0x51790): { /* mov eax, 0xff000000 */ tick(s,UINT32_C(0x51790),5); s->r[0]=(UINT32_C(0xff000000)); }
case UINT32_C(0x51795): { /* add bx, bx */ tick(s,UINT32_C(0x51795),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51798): { /* rcr eax, 1 */ tick(s,UINT32_C(0x51798),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5179a): { /* jmp 0x517a7 */ tick(s,UINT32_C(0x5179a),2); s->ip=UINT32_C(0x517a7);return; }
case UINT32_C(0x5179c): { /* add eax, eax */ tick(s,UINT32_C(0x5179c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5179e): { /* shrd eax, ecx, 8 */ tick(s,UINT32_C(0x5179e),4); unsigned W=32,c=(UINT32_C(0x8))&31;uint32_t a=s->r[0],b=s->r[1];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x517a2): { /* add bx, bx */ tick(s,UINT32_C(0x517a2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x517a5): { /* rcr eax, 1 */ tick(s,UINT32_C(0x517a5),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x517a7): { /* pop ebx */ tick(s,UINT32_C(0x517a7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x517a8): { /* pop ecx */ tick(s,UINT32_C(0x517a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x517a9): { /* pop edx */ tick(s,UINT32_C(0x517a9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x517aa): { /* ret  */ tick(s,UINT32_C(0x517aa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x517ab): { /* push ecx */ tick(s,UINT32_C(0x517ab),1); push(s,s->r[1],32); }
case UINT32_C(0x517ac): { /* push ebx */ tick(s,UINT32_C(0x517ac),1); push(s,s->r[3],32); }
case UINT32_C(0x517ad): { /* push esi */ tick(s,UINT32_C(0x517ad),1); push(s,s->r[6],32); }
case UINT32_C(0x517ae): { /* mov cx, word ptr [eax + 8] */ tick(s,UINT32_C(0x517ae),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x517b2): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x517b2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x517b5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x517b5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x517b7): { /* mov esi, 0xfffff800 */ tick(s,UINT32_C(0x517b7),5); s->r[6]=(UINT32_C(0xfffff800)); }
case UINT32_C(0x517bc): { /* mov ebx, eax */ tick(s,UINT32_C(0x517bc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x517be): { /* shl ebx, 0x16 */ tick(s,UINT32_C(0x517be),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x16),32);s->r[3]=(v); }
case UINT32_C(0x517c1): { /* jae 0x517d8 */ tick(s,UINT32_C(0x517c1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x517d8);return;} }
case UINT32_C(0x517c3): { /* jne 0x517c7 */ tick(s,UINT32_C(0x517c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x517c7);return;} }
case UINT32_C(0x517c5): { /* add esi, esi */ tick(s,UINT32_C(0x517c5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x517c7): { /* add eax, 0x800 */ tick(s,UINT32_C(0x517c7),5); uint32_t a=s->r[0],b=UINT32_C(0x800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x517cc): { /* adc edx, 0 */ tick(s,UINT32_C(0x517cc),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x517cf): { /* jae 0x517d8 */ tick(s,UINT32_C(0x517cf),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x517d8);return;} }
case UINT32_C(0x517d1): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x517d1),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x517d6): { /* inc cx */ tick(s,UINT32_C(0x517d6),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x517d8): { /* and eax, esi */ tick(s,UINT32_C(0x517d8),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x517da): { /* mov ebx, ecx */ tick(s,UINT32_C(0x517da),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x517dc): { /* and cx, 0x7fff */ tick(s,UINT32_C(0x517dc),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x517e1): { /* add cx, 0xc400 */ tick(s,UINT32_C(0x517e1),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc400),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x517e6): { /* cmp cx, 0x7ff */ tick(s,UINT32_C(0x517e6),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7ff),v=alu(s,2,a,b,16); }
case UINT32_C(0x517eb): { /* jae 0x5180e */ tick(s,UINT32_C(0x517eb),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x5180e);return;} }
case UINT32_C(0x517ed): { /* or cx, cx */ tick(s,UINT32_C(0x517ed),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x517f0): { /* jne 0x517fd */ tick(s,UINT32_C(0x517f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x517fd);return;} }
case UINT32_C(0x517f2): { /* shrd eax, edx, 0xc */ tick(s,UINT32_C(0x517f2),4); unsigned W=32,c=(UINT32_C(0xc))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x517f6): { /* add edx, edx */ tick(s,UINT32_C(0x517f6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x517f8): { /* shr edx, 0xc */ tick(s,UINT32_C(0x517f8),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0xc),32);s->r[2]=(v); }
case UINT32_C(0x517fb): { /* jmp 0x51807 */ tick(s,UINT32_C(0x517fb),2); s->ip=UINT32_C(0x51807);return; }
case UINT32_C(0x517fd): { /* shrd eax, edx, 0xb */ tick(s,UINT32_C(0x517fd),4); unsigned W=32,c=(UINT32_C(0xb))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x51801): { /* add edx, edx */ tick(s,UINT32_C(0x51801),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51803): { /* shrd edx, ecx, 0xb */ tick(s,UINT32_C(0x51803),4); unsigned W=32,c=(UINT32_C(0xb))&31;uint32_t a=s->r[2],b=s->r[1];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[2]=(v);} }
case UINT32_C(0x51807): { /* add bx, bx */ tick(s,UINT32_C(0x51807),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5180a): { /* rcr edx, 1 */ tick(s,UINT32_C(0x5180a),2); uint32_t v=shift(s,6,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x5180c): { /* jmp 0x5186e */ tick(s,UINT32_C(0x5180c),2); s->ip=UINT32_C(0x5186e);return; }
case UINT32_C(0x5180e): { /* cmp cx, 0xc400 */ tick(s,UINT32_C(0x5180e),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc400),v=alu(s,2,a,b,16); }
case UINT32_C(0x51813): { /* jb 0x51848 */ tick(s,UINT32_C(0x51813),2); if((s->flags&CF)){s->ip=UINT32_C(0x51848);return;} }
case UINT32_C(0x51815): { /* cmp cx, -0x34 */ tick(s,UINT32_C(0x51815),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffcc),v=alu(s,2,a,b,16); }
case UINT32_C(0x51819): { /* jl 0x51842 */ tick(s,UINT32_C(0x51819),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51842);return;} }
case UINT32_C(0x5181b): { /* sub cx, 0xc */ tick(s,UINT32_C(0x5181b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5181f): { /* neg cx */ tick(s,UINT32_C(0x5181f),3); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51822): { /* cmp cl, 0x20 */ tick(s,UINT32_C(0x51822),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x51825): { /* jb 0x51830 */ tick(s,UINT32_C(0x51825),2); if((s->flags&CF)){s->ip=UINT32_C(0x51830);return;} }
case UINT32_C(0x51827): { /* sub cl, 0x20 */ tick(s,UINT32_C(0x51827),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5182a): { /* mov esi, eax */ tick(s,UINT32_C(0x5182a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x5182c): { /* mov eax, edx */ tick(s,UINT32_C(0x5182c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5182e): { /* sub edx, edx */ tick(s,UINT32_C(0x5182e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51830): { /* shrd esi, eax, cl */ tick(s,UINT32_C(0x51830),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[6],b=s->r[0];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[6]=(v);} }
case UINT32_C(0x51833): { /* shrd eax, edx, cl */ tick(s,UINT32_C(0x51833),3); unsigned W=32,c=(((s->r[1] >> 0) & UINT32_C(0xff)))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x51836): { /* shr edx, cl */ tick(s,UINT32_C(0x51836),2); uint32_t v=shift(s,1,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x51838): { /* add esi, esi */ tick(s,UINT32_C(0x51838),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5183a): { /* adc eax, 0 */ tick(s,UINT32_C(0x5183a),3); uint32_t a=s->r[0],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5183d): { /* adc edx, 0 */ tick(s,UINT32_C(0x5183d),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51840): { /* jmp 0x51846 */ tick(s,UINT32_C(0x51840),2); s->ip=UINT32_C(0x51846);return; }
case UINT32_C(0x51842): { /* sub eax, eax */ tick(s,UINT32_C(0x51842),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51844): { /* sub edx, edx */ tick(s,UINT32_C(0x51844),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51846): { /* jmp 0x5186e */ tick(s,UINT32_C(0x51846),2); s->ip=UINT32_C(0x5186e);return; }
case UINT32_C(0x51848): { /* shrd eax, edx, 0xb */ tick(s,UINT32_C(0x51848),4); unsigned W=32,c=(UINT32_C(0xb))&31;uint32_t a=s->r[0],b=s->r[2];if(c){if(c>W)fail(s,"undefined double shift");uint32_t v=(c==W?b:((a>>c)|(b<<(W-c))))&maskw(W);s->flags=(s->flags&~CF)|((a>>(c-1))&1);zsp(s,v,W);if(c==1)s->flags=(s->flags&~OF)|(((a^v)&(1u<<(W-1)))?OF:0);s->r[0]=(v);} }
case UINT32_C(0x5184c): { /* add edx, edx */ tick(s,UINT32_C(0x5184c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5184e): { /* shr edx, 0xb */ tick(s,UINT32_C(0x5184e),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0xb),32);s->r[2]=(v); }
case UINT32_C(0x51851): { /* add bx, bx */ tick(s,UINT32_C(0x51851),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51854): { /* rcr edx, 1 */ tick(s,UINT32_C(0x51854),2); uint32_t v=shift(s,6,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x51856): { /* or edx, 0x7ff00000 */ tick(s,UINT32_C(0x51856),6); uint32_t a=s->r[2],b=UINT32_C(0x7ff00000),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5185c): { /* cmp cx, 0x43ff */ tick(s,UINT32_C(0x5185c),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x43ff),v=alu(s,2,a,b,16); }
case UINT32_C(0x51861): { /* je 0x5186e */ tick(s,UINT32_C(0x51861),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5186e);return;} }
case UINT32_C(0x51863): { /* push eax */ tick(s,UINT32_C(0x51863),1); push(s,s->r[0],32); }
case UINT32_C(0x51864): { /* mov al, 8 */ tick(s,UINT32_C(0x51864),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51866): { /* mov ah, 0x84 */ tick(s,UINT32_C(0x51866),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x84)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51868): { /* call 0x4fb34 */ tick(s,UINT32_C(0x51868),5); uint32_t target=UINT32_C(0x4fb34);push(s,UINT32_C(0x5186d),32);s->ip=target;return; }
case UINT32_C(0x5186d): { /* pop eax */ tick(s,UINT32_C(0x5186d),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x5186e): { /* pop esi */ tick(s,UINT32_C(0x5186e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5186f): { /* pop ebx */ tick(s,UINT32_C(0x5186f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51870): { /* pop ecx */ tick(s,UINT32_C(0x51870),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51871): { /* ret  */ tick(s,UINT32_C(0x51871),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51872): { /* push ecx */ tick(s,UINT32_C(0x51872),1); push(s,s->r[1],32); }
case UINT32_C(0x51873): { /* push ebx */ tick(s,UINT32_C(0x51873),1); push(s,s->r[3],32); }
case UINT32_C(0x51874): { /* mov ebx, edx */ tick(s,UINT32_C(0x51874),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x51876): { /* sub edx, edx */ tick(s,UINT32_C(0x51876),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51878): { /* mov ecx, eax */ tick(s,UINT32_C(0x51878),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5187a): { /* sar ecx, 0x17 */ tick(s,UINT32_C(0x5187a),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x17),32);s->r[1]=(v); }
case UINT32_C(0x5187d): { /* and cx, 0xff */ tick(s,UINT32_C(0x5187d),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51882): { /* je 0x518ab */ tick(s,UINT32_C(0x51882),2); if((s->flags&ZF)){s->ip=UINT32_C(0x518ab);return;} }
case UINT32_C(0x51884): { /* shl eax, 8 */ tick(s,UINT32_C(0x51884),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x51887): { /* cmp cl, 0xff */ tick(s,UINT32_C(0x51887),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x5188a): { /* je 0x51893 */ tick(s,UINT32_C(0x5188a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51893);return;} }
case UINT32_C(0x5188c): { /* add cx, 0x3f80 */ tick(s,UINT32_C(0x5188c),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f80),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51891): { /* jmp 0x518a1 */ tick(s,UINT32_C(0x51891),2); s->ip=UINT32_C(0x518a1);return; }
case UINT32_C(0x51893): { /* mov ch, 0xff */ tick(s,UINT32_C(0x51893),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51895): { /* and eax, 0x7fffffff */ tick(s,UINT32_C(0x51895),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5189a): { /* je 0x518a1 */ tick(s,UINT32_C(0x5189a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x518a1);return;} }
case UINT32_C(0x5189c): { /* or eax, 0x40000000 */ tick(s,UINT32_C(0x5189c),5); uint32_t a=s->r[0],b=UINT32_C(0x40000000),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x518a1): { /* add ecx, ecx */ tick(s,UINT32_C(0x518a1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x518a3): { /* rcr cx, 1 */ tick(s,UINT32_C(0x518a3),3); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x518a6): { /* or eax, 0x80000000 */ tick(s,UINT32_C(0x518a6),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x518ab): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x518ab),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x518ad): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x518ad),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x518b0): { /* mov word ptr [ebx + 8], cx */ tick(s,UINT32_C(0x518b0),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x518b4): { /* pop ebx */ tick(s,UINT32_C(0x518b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x518b5): { /* pop ecx */ tick(s,UINT32_C(0x518b5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x518b6): { /* ret  */ tick(s,UINT32_C(0x518b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51937): { /* push edi */ tick(s,UINT32_C(0x51937),1); push(s,s->r[7],32); }
case UINT32_C(0x51938): { /* mov edi, eax */ tick(s,UINT32_C(0x51938),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x5193a): { /* sub ebx, ebx */ tick(s,UINT32_C(0x5193a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5193c): { /* mov bx, word ptr [edi + 8] */ tick(s,UINT32_C(0x5193c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51940): { /* cmp dx, 0x400 */ tick(s,UINT32_C(0x51940),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,2,a,b,16); }
case UINT32_C(0x51945): { /* je 0x5194c */ tick(s,UINT32_C(0x51945),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5194c);return;} }
case UINT32_C(0x51947): { /* cmp dx, 0x800 */ tick(s,UINT32_C(0x51947),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x800),v=alu(s,2,a,b,16); }
case UINT32_C(0x5194c): { /* jne 0x51957 */ tick(s,UINT32_C(0x5194c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51957);return;} }
case UINT32_C(0x5194e): { /* or bh, bh */ tick(s,UINT32_C(0x5194e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51950): { /* jns 0x51957 */ tick(s,UINT32_C(0x51950),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x51957);return;} }
case UINT32_C(0x51952): { /* xor dx, 0xc00 */ tick(s,UINT32_C(0x51952),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51957): { /* cmp dx, 0xc00 */ tick(s,UINT32_C(0x51957),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,2,a,b,16); }
case UINT32_C(0x5195c): { /* jne 0x51962 */ tick(s,UINT32_C(0x5195c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51962);return;} }
case UINT32_C(0x5195e): { /* mov dx, 0x400 */ tick(s,UINT32_C(0x5195e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51962): { /* and bx, 0x7fff */ tick(s,UINT32_C(0x51962),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51967): { /* sub bx, 0x403f */ tick(s,UINT32_C(0x51967),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x403f),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5196c): { /* jl 0x51970 */ tick(s,UINT32_C(0x5196c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51970);return;} }
case UINT32_C(0x5196e): { /* pop edi */ tick(s,UINT32_C(0x5196e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5196f): { /* ret  */ tick(s,UINT32_C(0x5196f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51970): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x51970),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51972): { /* add bx, 0x20 */ tick(s,UINT32_C(0x51972),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51976): { /* jl 0x519c6 */ tick(s,UINT32_C(0x51976),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x519c6);return;} }
case UINT32_C(0x51978): { /* mov eax, dword ptr cs:[ebx*4 + 0x518b7] */ tick(s,UINT32_C(0x51978),8); s->r[0]=(rd(s,(sb(s,1)+(UINT32_C(0x518b7) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x51980): { /* and ecx, eax */ tick(s,UINT32_C(0x51980),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51982): { /* xor dword ptr [edi], ecx */ tick(s,UINT32_C(0x51982),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[1],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x51984): { /* inc eax */ tick(s,UINT32_C(0x51984),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x51985): { /* cmp dx, 0x400 */ tick(s,UINT32_C(0x51985),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,2,a,b,16); }
case UINT32_C(0x5198a): { /* je 0x519c4 */ tick(s,UINT32_C(0x5198a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x519c4);return;} }
case UINT32_C(0x5198c): { /* cmp dx, 0 */ tick(s,UINT32_C(0x5198c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51990): { /* jne 0x519b1 */ tick(s,UINT32_C(0x51990),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x519b1);return;} }
case UINT32_C(0x51992): { /* add ecx, ecx */ tick(s,UINT32_C(0x51992),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51994): { /* cmp eax, ecx */ tick(s,UINT32_C(0x51994),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x51996): { /* ja 0x519c4 */ tick(s,UINT32_C(0x51996),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x519c4);return;} }
case UINT32_C(0x5199c): { /* jne 0x519b1 */ tick(s,UINT32_C(0x5199c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x519b1);return;} }
case UINT32_C(0x5199e): { /* rol eax, 1 */ tick(s,UINT32_C(0x5199e),2); uint32_t v=shift(s,3,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x519a0): { /* jae 0x519a7 */ tick(s,UINT32_C(0x519a0),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x519a7);return;} }
case UINT32_C(0x519a2): { /* test dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x519a2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x519a5): { /* jmp 0x519a9 */ tick(s,UINT32_C(0x519a5),2); s->ip=UINT32_C(0x519a9);return; }
case UINT32_C(0x519a7): { /* test dword ptr [edi], eax */ tick(s,UINT32_C(0x519a7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x519a9): { /* je 0x519c4 */ tick(s,UINT32_C(0x519a9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x519c4);return;} }
case UINT32_C(0x519af): { /* ror eax, 1 */ tick(s,UINT32_C(0x519af),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x519b1): { /* or ecx, ecx */ tick(s,UINT32_C(0x519b1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x519b3): { /* je 0x519c4 */ tick(s,UINT32_C(0x519b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x519c4);return;} }
case UINT32_C(0x519b5): { /* add dword ptr [edi], eax */ tick(s,UINT32_C(0x519b5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x519b7): { /* adc dword ptr [edi + 4], 0 */ tick(s,UINT32_C(0x519b7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,1,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),v,32); }
case UINT32_C(0x519bb): { /* jae 0x519c4 */ tick(s,UINT32_C(0x519bb),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x519c4);return;} }
case UINT32_C(0x519bd): { /* rcr dword ptr [edi + 4], 1 */ tick(s,UINT32_C(0x519bd),3); uint32_t v=shift(s,6,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),UINT32_C(0x1),32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),v,32); }
case UINT32_C(0x519c0): { /* inc word ptr [edi + 8] */ tick(s,UINT32_C(0x519c0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),v,16); }
case UINT32_C(0x519c4): { /* pop edi */ tick(s,UINT32_C(0x519c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x519c5): { /* ret  */ tick(s,UINT32_C(0x519c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x519c6): { /* push esi */ tick(s,UINT32_C(0x519c6),1); push(s,s->r[6],32); }
case UINT32_C(0x519c7): { /* mov dword ptr [edi], 0 */ tick(s,UINT32_C(0x519c7),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x519cd): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x519cd),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x519d0): { /* add bx, 0x20 */ tick(s,UINT32_C(0x519d0),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x519d4): { /* jl 0x51a29 */ tick(s,UINT32_C(0x519d4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51a29);return;} }
case UINT32_C(0x519d6): { /* mov eax, dword ptr cs:[ebx*4 + 0x518b7] */ tick(s,UINT32_C(0x519d6),8); s->r[0]=(rd(s,(sb(s,1)+(UINT32_C(0x518b7) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x519de): { /* and esi, eax */ tick(s,UINT32_C(0x519de),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x519e0): { /* xor dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x519e0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=s->r[6],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),v,32); }
case UINT32_C(0x519e3): { /* inc eax */ tick(s,UINT32_C(0x519e3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x519e4): { /* cmp dx, 0x400 */ tick(s,UINT32_C(0x519e4),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,2,a,b,16); }
case UINT32_C(0x519e9): { /* je 0x51a26 */ tick(s,UINT32_C(0x519e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51a26);return;} }
case UINT32_C(0x519eb): { /* cmp dx, 0 */ tick(s,UINT32_C(0x519eb),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x519ef): { /* jne 0x51a16 */ tick(s,UINT32_C(0x519ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a16);return;} }
case UINT32_C(0x519f1): { /* rol ecx, 1 */ tick(s,UINT32_C(0x519f1),2); uint32_t v=shift(s,3,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x519f3): { /* adc esi, esi */ tick(s,UINT32_C(0x519f3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,1,a,b,32);s->r[6]=(v); }
case UINT32_C(0x519f5): { /* cmp eax, esi */ tick(s,UINT32_C(0x519f5),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x519f7): { /* ja 0x51a26 */ tick(s,UINT32_C(0x519f7),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x51a26);return;} }
case UINT32_C(0x519fd): { /* jne 0x51a16 */ tick(s,UINT32_C(0x519fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a16);return;} }
case UINT32_C(0x519ff): { /* or ecx, ecx */ tick(s,UINT32_C(0x519ff),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51a01): { /* jne 0x51a1a */ tick(s,UINT32_C(0x51a01),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a1a);return;} }
case UINT32_C(0x51a07): { /* add eax, eax */ tick(s,UINT32_C(0x51a07),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51a09): { /* jb 0x51a0e */ tick(s,UINT32_C(0x51a09),2); if((s->flags&CF)){s->ip=UINT32_C(0x51a0e);return;} }
case UINT32_C(0x51a0b): { /* test dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x51a0b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x51a0e): { /* je 0x51a26 */ tick(s,UINT32_C(0x51a0e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51a26);return;} }
case UINT32_C(0x51a14): { /* shr eax, 1 */ tick(s,UINT32_C(0x51a14),2); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x51a16): { /* or ecx, esi */ tick(s,UINT32_C(0x51a16),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51a18): { /* je 0x51a26 */ tick(s,UINT32_C(0x51a18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51a26);return;} }
case UINT32_C(0x51a1a): { /* add dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x51a1a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),v,32); }
case UINT32_C(0x51a1d): { /* jae 0x51a26 */ tick(s,UINT32_C(0x51a1d),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51a26);return;} }
case UINT32_C(0x51a1f): { /* rcr dword ptr [edi + 4], 1 */ tick(s,UINT32_C(0x51a1f),3); uint32_t v=shift(s,6,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),UINT32_C(0x1),32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),v,32); }
case UINT32_C(0x51a22): { /* inc word ptr [edi + 8] */ tick(s,UINT32_C(0x51a22),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),v,16); }
case UINT32_C(0x51a26): { /* pop esi */ tick(s,UINT32_C(0x51a26),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51a27): { /* pop edi */ tick(s,UINT32_C(0x51a27),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51a28): { /* ret  */ tick(s,UINT32_C(0x51a28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51a29): { /* cmp dx, 0x400 */ tick(s,UINT32_C(0x51a29),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,2,a,b,16); }
case UINT32_C(0x51a2e): { /* je 0x51a5e */ tick(s,UINT32_C(0x51a2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51a5e);return;} }
case UINT32_C(0x51a30): { /* cmp dx, 0 */ tick(s,UINT32_C(0x51a30),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51a34): { /* jne 0x51a4e */ tick(s,UINT32_C(0x51a34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a4e);return;} }
case UINT32_C(0x51a36): { /* inc bx */ tick(s,UINT32_C(0x51a36),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51a38): { /* jne 0x51a5e */ tick(s,UINT32_C(0x51a38),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a5e);return;} }
case UINT32_C(0x51a3e): { /* cmp esi, 0x80000000 */ tick(s,UINT32_C(0x51a3e),6); uint32_t a=s->r[6],b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x51a44): { /* jne 0x51a4e */ tick(s,UINT32_C(0x51a44),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a4e);return;} }
case UINT32_C(0x51a46): { /* or ecx, ecx */ tick(s,UINT32_C(0x51a46),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51a48): { /* je 0x51a5e */ tick(s,UINT32_C(0x51a48),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51a5e);return;} }
case UINT32_C(0x51a4e): { /* mov dword ptr [edi + 4], 0x80000000 */ tick(s,UINT32_C(0x51a4e),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),UINT32_C(0x80000000),32); }
case UINT32_C(0x51a55): { /* or word ptr [edi + 8], 0x3fff */ tick(s,UINT32_C(0x51a55),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=UINT32_C(0x3fff),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),v,16); }
case UINT32_C(0x51a5b): { /* pop esi */ tick(s,UINT32_C(0x51a5b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51a5c): { /* pop edi */ tick(s,UINT32_C(0x51a5c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51a5d): { /* ret  */ tick(s,UINT32_C(0x51a5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51a5e): { /* sub eax, eax */ tick(s,UINT32_C(0x51a5e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51a60): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x51a60),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x51a63): { /* mov word ptr [edi + 8], ax */ tick(s,UINT32_C(0x51a63),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51a67): { /* pop esi */ tick(s,UINT32_C(0x51a67),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51a68): { /* pop edi */ tick(s,UINT32_C(0x51a68),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51a69): { /* ret  */ tick(s,UINT32_C(0x51a69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51a6a): { /* dec esi */ tick(s,UINT32_C(0x51a6a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51a6b): { /* sbb dh, ah */ tick(s,UINT32_C(0x51a6b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51a6d): { /* shl ah, 0xc7 */ tick(s,UINT32_C(0x51a6d),3); uint32_t v=shift(s,0,((s->r[0] >> 8) & UINT32_C(0xff)),UINT32_C(0xc7),8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51a70): { /* sal dword ptr [ebp + 0xb293ffa], 1 */ tick(s,UINT32_C(0x51a70),6); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0xb293ffa) + s->r[5])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0xb293ffa) + s->r[5])),v,32); }
case UINT32_C(0x51a76): { /* add dword ptr [eax], ecx */ tick(s,UINT32_C(0x51a76),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x51a78): { /* or byte ptr [ebx - 0x40047b3a], bl */ tick(s,UINT32_C(0x51a78),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xbffb84c6) + s->r[3])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xbffb84c6) + s->r[3])),v,8); }
case UINT32_C(0x51a7e): { /* sbb ah, byte ptr [esi] */ tick(s,UINT32_C(0x51a7e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51a80): { /* lds ebp, ptr [esi + ebp + 2] */ tick(s,UINT32_C(0x51a80),4); uint32_t a=(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[5] * 1u))),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[5]=(v);s->seg[3]=sel; }
case UINT32_C(0x51a84): { /* inc esi */ tick(s,UINT32_C(0x51a84),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51a85): { /* popfd  */ tick(s,UINT32_C(0x51a85),1); s->flags=pop(s,32)|2; }
case UINT32_C(0x51a86): { /* sti  */ tick(s,UINT32_C(0x51a86),1);  }
case UINT32_C(0x51a87): { /* aas  */ tick(s,UINT32_C(0x51a87),1); fail(s,"unsupported aas"); }
case UINT32_C(0x51a88): { /* sub bl, byte ptr [eax - 0x4662f595] */ tick(s,UINT32_C(0x51a88),6); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0xb99d0a6b) + s->r[0])),8),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51a8e): { /* sub edi, dword ptr [edx + 0x171bffb] */ tick(s,UINT32_C(0x51a8e),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x171bffb) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51a94): { /* sub edx, dword ptr [ebp - 0x1c71d8d9] */ tick(s,UINT32_C(0x51a94),6); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xe38e2727) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51a9a): { /* sti  */ tick(s,UINT32_C(0x51a9a),1);  }
case UINT32_C(0x51a9b): { /* aas  */ tick(s,UINT32_C(0x51a9b),1); fail(s,"unsupported aas"); }
case UINT32_C(0x51a9c): { /* cld  */ tick(s,UINT32_C(0x51a9c),1); s->flags&=~DF; }
case UINT32_C(0x51a9d): { /* push 0x2472dd9c */ tick(s,UINT32_C(0x51a9d),5); push(s,UINT32_C(0x2472dd9c),32); }
case UINT32_C(0x51aa2): { /* dec ecx */ tick(s,UINT32_C(0x51aa2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x51aa3): { /* xchg edx, eax */ tick(s,UINT32_C(0x51aa3),1); uint32_t a=s->r[2],b=s->r[0];s->r[2]=(b);s->r[0]=(a); }
case UINT32_C(0x51aa4): { /* cld  */ tick(s,UINT32_C(0x51aa4),1); s->flags&=~DF; }
case UINT32_C(0x51aa5): { /* mov edi, 0x94ebadc1 */ tick(s,UINT32_C(0x51aa5),5); s->r[7]=(UINT32_C(0x94ebadc1)); }
case UINT32_C(0x51aaa): { /* int3  */ tick(s,UINT32_C(0x51aaa),1); fail(s,"guest INT3"); }
case UINT32_C(0x51ac4): { /* push edi */ tick(s,UINT32_C(0x51ac4),1); push(s,s->r[7],32); }
case UINT32_C(0x51ac5): { /* push esi */ tick(s,UINT32_C(0x51ac5),1); push(s,s->r[6],32); }
case UINT32_C(0x51ac6): { /* push ecx */ tick(s,UINT32_C(0x51ac6),1); push(s,s->r[1],32); }
case UINT32_C(0x51ac7): { /* mov edi, eax */ tick(s,UINT32_C(0x51ac7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x51ac9): { /* mov cx, word ptr [edi + 8] */ tick(s,UINT32_C(0x51ac9),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51acd): { /* shl cx, 1 */ tick(s,UINT32_C(0x51acd),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51ad0): { /* jne 0x51b02 */ tick(s,UINT32_C(0x51ad0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51b02);return;} }
case UINT32_C(0x51ad2): { /* test byte ptr [edx + 9], 0x80 */ tick(s,UINT32_C(0x51ad2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x51ad6): { /* je 0x51aed */ tick(s,UINT32_C(0x51ad6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51aed);return;} }
case UINT32_C(0x51ad8): { /* mov word ptr [ebx + 8], 0x4000 */ tick(s,UINT32_C(0x51ad8),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x4000),16); }
case UINT32_C(0x51ade): { /* mov dword ptr [ebx + 4], 0xc90fdaa2 */ tick(s,UINT32_C(0x51ade),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x51ae5): { /* mov dword ptr [ebx], 0x2168c235 */ tick(s,UINT32_C(0x51ae5),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2168c235),32); }
case UINT32_C(0x51aeb): { /* jmp 0x51b00 */ tick(s,UINT32_C(0x51aeb),2); s->ip=UINT32_C(0x51b00);return; }
case UINT32_C(0x51aed): { /* mov word ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x51aed),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x51af3): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x51af3),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x51afa): { /* mov dword ptr [ebx], 0 */ tick(s,UINT32_C(0x51afa),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x51b00): { /* jmp 0x51b76 */ tick(s,UINT32_C(0x51b00),2); s->ip=UINT32_C(0x51b76);return; }
case UINT32_C(0x51b02): { /* mov cx, word ptr [edx + 8] */ tick(s,UINT32_C(0x51b02),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51b06): { /* shl cx, 1 */ tick(s,UINT32_C(0x51b06),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51b09): { /* jne 0x51b2a */ tick(s,UINT32_C(0x51b09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51b2a);return;} }
case UINT32_C(0x51b0b): { /* mov ax, word ptr [edi + 8] */ tick(s,UINT32_C(0x51b0b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51b0f): { /* and ax, 0x8000 */ tick(s,UINT32_C(0x51b0f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51b13): { /* or ax, 0x3fff */ tick(s,UINT32_C(0x51b13),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51b17): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x51b17),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51b1b): { /* mov dword ptr [ebx + 4], 0xc90fdaa2 */ tick(s,UINT32_C(0x51b1b),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x51b22): { /* mov dword ptr [ebx], 0x2168c235 */ tick(s,UINT32_C(0x51b22),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2168c235),32); }
case UINT32_C(0x51b28): { /* jmp 0x51b76 */ tick(s,UINT32_C(0x51b28),2); s->ip=UINT32_C(0x51b76);return; }
case UINT32_C(0x51b2a): { /* mov ch, byte ptr [edi + 9] */ tick(s,UINT32_C(0x51b2a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51b2d): { /* call 0x512a7 */ tick(s,UINT32_C(0x51b2d),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x51b32),32);s->ip=target;return; }
case UINT32_C(0x51b32): { /* mov eax, ebx */ tick(s,UINT32_C(0x51b32),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x51b34): { /* call 0x51b7a */ tick(s,UINT32_C(0x51b34),5); uint32_t target=UINT32_C(0x51b7a);push(s,UINT32_C(0x51b39),32);s->ip=target;return; }
case UINT32_C(0x51b39): { /* mov dl, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x51b39),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51b3c): { /* or ch, ch */ tick(s,UINT32_C(0x51b3c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51b3e): { /* js 0x51b5c */ tick(s,UINT32_C(0x51b3e),2); if((s->flags&SF)){s->ip=UINT32_C(0x51b5c);return;} }
case UINT32_C(0x51b40): { /* or dl, dl */ tick(s,UINT32_C(0x51b40),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51b42): { /* jns 0x51b5a */ tick(s,UINT32_C(0x51b42),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x51b5a);return;} }
case UINT32_C(0x51b44): { /* mov eax, ebx */ tick(s,UINT32_C(0x51b44),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x51b46): { /* push 0x4000 */ tick(s,UINT32_C(0x51b46),5); push(s,UINT32_C(0x4000),32); }
case UINT32_C(0x51b4b): { /* push 0xc90fdaa2 */ tick(s,UINT32_C(0x51b4b),5); push(s,UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x51b50): { /* push 0x2168c235 */ tick(s,UINT32_C(0x51b50),5); push(s,UINT32_C(0x2168c235),32); }
case UINT32_C(0x51b55): { /* call 0x51072 */ tick(s,UINT32_C(0x51b55),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x51b5a),32);s->ip=target;return; }
case UINT32_C(0x51b5a): { /* jmp 0x51b76 */ tick(s,UINT32_C(0x51b5a),2); s->ip=UINT32_C(0x51b76);return; }
case UINT32_C(0x51b5c): { /* or dl, dl */ tick(s,UINT32_C(0x51b5c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51b5e): { /* jle 0x51b76 */ tick(s,UINT32_C(0x51b5e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x51b76);return;} }
case UINT32_C(0x51b60): { /* mov eax, ebx */ tick(s,UINT32_C(0x51b60),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x51b62): { /* push 0xc000 */ tick(s,UINT32_C(0x51b62),5); push(s,UINT32_C(0xc000),32); }
case UINT32_C(0x51b67): { /* push 0xc90fdaa2 */ tick(s,UINT32_C(0x51b67),5); push(s,UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x51b6c): { /* push 0x2168c235 */ tick(s,UINT32_C(0x51b6c),5); push(s,UINT32_C(0x2168c235),32); }
case UINT32_C(0x51b71): { /* call 0x51072 */ tick(s,UINT32_C(0x51b71),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x51b76),32);s->ip=target;return; }
case UINT32_C(0x51b76): { /* pop ecx */ tick(s,UINT32_C(0x51b76),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51b77): { /* pop esi */ tick(s,UINT32_C(0x51b77),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51b78): { /* pop edi */ tick(s,UINT32_C(0x51b78),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51b79): { /* ret  */ tick(s,UINT32_C(0x51b79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51b7a): { /* push edi */ tick(s,UINT32_C(0x51b7a),1); push(s,s->r[7],32); }
case UINT32_C(0x51b7b): { /* push esi */ tick(s,UINT32_C(0x51b7b),1); push(s,s->r[6],32); }
case UINT32_C(0x51b7c): { /* push ecx */ tick(s,UINT32_C(0x51b7c),1); push(s,s->r[1],32); }
case UINT32_C(0x51b7d): { /* mov edi, eax */ tick(s,UINT32_C(0x51b7d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x51b7f): { /* mov ch, 0 */ tick(s,UINT32_C(0x51b7f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51b81): { /* mov cl, byte ptr [edi + 9] */ tick(s,UINT32_C(0x51b81),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51b84): { /* and byte ptr [edi + 9], 0x7f */ tick(s,UINT32_C(0x51b84),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),v,8); }
case UINT32_C(0x51b88): { /* cmp word ptr [edi + 8], 0x3fff */ tick(s,UINT32_C(0x51b88),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=UINT32_C(0x3fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x51b8e): { /* jne 0x51bbc */ tick(s,UINT32_C(0x51b8e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51bbc);return;} }
case UINT32_C(0x51b90): { /* cmp dword ptr [edi + 4], 0x80000000 */ tick(s,UINT32_C(0x51b90),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x51b97): { /* jne 0x51bbc */ tick(s,UINT32_C(0x51b97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51bbc);return;} }
case UINT32_C(0x51b99): { /* cmp dword ptr [edi], 0 */ tick(s,UINT32_C(0x51b99),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51b9c): { /* jne 0x51bbc */ tick(s,UINT32_C(0x51b9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51bbc);return;} }
case UINT32_C(0x51b9e): { /* mov dword ptr [edi], 0x2168c235 */ tick(s,UINT32_C(0x51b9e),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x2168c235),32); }
case UINT32_C(0x51ba4): { /* mov dword ptr [edi + 4], 0xc90fdaa2 */ tick(s,UINT32_C(0x51ba4),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x51bab): { /* mov ax, 0x3ffe */ tick(s,UINT32_C(0x51bab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3ffe)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51baf): { /* and cl, 0x80 */ tick(s,UINT32_C(0x51baf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51bb2): { /* or ah, cl */ tick(s,UINT32_C(0x51bb2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51bb4): { /* mov word ptr [edi + 8], ax */ tick(s,UINT32_C(0x51bb4),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51bb8): { /* pop ecx */ tick(s,UINT32_C(0x51bb8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51bb9): { /* pop esi */ tick(s,UINT32_C(0x51bb9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51bba): { /* pop edi */ tick(s,UINT32_C(0x51bba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51bbb): { /* ret  */ tick(s,UINT32_C(0x51bbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51bbc): { /* push edx */ tick(s,UINT32_C(0x51bbc),1); push(s,s->r[2],32); }
case UINT32_C(0x51bbd): { /* push ebx */ tick(s,UINT32_C(0x51bbd),1); push(s,s->r[3],32); }
case UINT32_C(0x51bbe): { /* cmp word ptr [edi + 8], 0x3fff */ tick(s,UINT32_C(0x51bbe),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=UINT32_C(0x3fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x51bc4): { /* jl 0x51bf2 */ tick(s,UINT32_C(0x51bc4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51bf2);return;} }
case UINT32_C(0x51bc6): { /* push ecx */ tick(s,UINT32_C(0x51bc6),1); push(s,s->r[1],32); }
case UINT32_C(0x51bc7): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x51bc7),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51bcb): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51bcb),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51bce): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x51bce),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51bd0): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51bd0),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51bd3): { /* mov si, 0x3fff */ tick(s,UINT32_C(0x51bd3),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51bd7): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x51bd7),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51bdc): { /* mov eax, 0 */ tick(s,UINT32_C(0x51bdc),5); s->r[0]=(UINT32_C(0x0)); }
case UINT32_C(0x51be1): { /* call 0x512d1 */ tick(s,UINT32_C(0x51be1),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x51be6),32);s->ip=target;return; }
case UINT32_C(0x51be6): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x51be6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x51be8): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x51be8),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x51beb): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x51beb),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51bef): { /* pop ecx */ tick(s,UINT32_C(0x51bef),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51bf0): { /* mov ch, 2 */ tick(s,UINT32_C(0x51bf0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51bf2): { /* mov ax, word ptr [edi + 8] */ tick(s,UINT32_C(0x51bf2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51bf6): { /* cmp ax, 0x3ffd */ tick(s,UINT32_C(0x51bf6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3ffd),v=alu(s,2,a,b,16); }
case UINT32_C(0x51bfa): { /* jne 0x51c0d */ tick(s,UINT32_C(0x51bfa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51c0d);return;} }
case UINT32_C(0x51bfc): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51bfc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51bff): { /* cmp eax, 0x8930a2f4 */ tick(s,UINT32_C(0x51bff),5); uint32_t a=s->r[0],b=UINT32_C(0x8930a2f4),v=alu(s,2,a,b,32); }
case UINT32_C(0x51c04): { /* jne 0x51c0d */ tick(s,UINT32_C(0x51c04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51c0d);return;} }
case UINT32_C(0x51c06): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51c06),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51c08): { /* cmp eax, 0xf66ab09b */ tick(s,UINT32_C(0x51c08),5); uint32_t a=s->r[0],b=UINT32_C(0xf66ab09b),v=alu(s,2,a,b,32); }
case UINT32_C(0x51c0d): { /* jbe 0x51c80 */ tick(s,UINT32_C(0x51c0d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x51c80);return;} }
case UINT32_C(0x51c0f): { /* push ecx */ tick(s,UINT32_C(0x51c0f),1); push(s,s->r[1],32); }
case UINT32_C(0x51c10): { /* mov ebx, 0xc265539e */ tick(s,UINT32_C(0x51c10),5); s->r[3]=(UINT32_C(0xc265539e)); }
case UINT32_C(0x51c15): { /* mov ecx, 0xddb3d742 */ tick(s,UINT32_C(0x51c15),5); s->r[1]=(UINT32_C(0xddb3d742)); }
case UINT32_C(0x51c1a): { /* mov esi, 0x3fff0000 */ tick(s,UINT32_C(0x51c1a),5); s->r[6]=(UINT32_C(0x3fff0000)); }
case UINT32_C(0x51c1f): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51c1f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51c21): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51c21),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51c24): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x51c24),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51c28): { /* call 0x510a2 */ tick(s,UINT32_C(0x51c28),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51c2d),32);s->ip=target;return; }
case UINT32_C(0x51c2d): { /* push eax */ tick(s,UINT32_C(0x51c2d),1); push(s,s->r[0],32); }
case UINT32_C(0x51c2e): { /* push edx */ tick(s,UINT32_C(0x51c2e),1); push(s,s->r[2],32); }
case UINT32_C(0x51c2f): { /* push esi */ tick(s,UINT32_C(0x51c2f),1); push(s,s->r[6],32); }
case UINT32_C(0x51c30): { /* mov ebx, 0xc265539e */ tick(s,UINT32_C(0x51c30),5); s->r[3]=(UINT32_C(0xc265539e)); }
case UINT32_C(0x51c35): { /* mov ecx, 0xddb3d742 */ tick(s,UINT32_C(0x51c35),5); s->r[1]=(UINT32_C(0xddb3d742)); }
case UINT32_C(0x51c3a): { /* mov esi, 0x3fff0000 */ tick(s,UINT32_C(0x51c3a),5); s->r[6]=(UINT32_C(0x3fff0000)); }
case UINT32_C(0x51c3f): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51c3f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51c41): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51c41),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51c44): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x51c44),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51c48): { /* call 0x514a6 */ tick(s,UINT32_C(0x51c48),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x51c4d),32);s->ip=target;return; }
case UINT32_C(0x51c4d): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51c4d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51c4f): { /* mov ecx, 0x80000000 */ tick(s,UINT32_C(0x51c4f),5); s->r[1]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51c54): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x51c54),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51c57): { /* mov si, 0xbfff */ tick(s,UINT32_C(0x51c57),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xbfff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51c5b): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x51c5b),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51c5e): { /* call 0x510a2 */ tick(s,UINT32_C(0x51c5e),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51c63),32);s->ip=target;return; }
case UINT32_C(0x51c63): { /* pop ebx */ tick(s,UINT32_C(0x51c63),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51c64): { /* shl ebx, 0x10 */ tick(s,UINT32_C(0x51c64),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x51c67): { /* mov bx, si */ tick(s,UINT32_C(0x51c67),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51c6a): { /* mov esi, ebx */ tick(s,UINT32_C(0x51c6a),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x51c6c): { /* pop ecx */ tick(s,UINT32_C(0x51c6c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51c6d): { /* pop ebx */ tick(s,UINT32_C(0x51c6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51c6e): { /* call 0x512d1 */ tick(s,UINT32_C(0x51c6e),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x51c73),32);s->ip=target;return; }
case UINT32_C(0x51c73): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x51c73),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x51c75): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x51c75),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x51c78): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x51c78),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51c7c): { /* pop ecx */ tick(s,UINT32_C(0x51c7c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51c7d): { /* or ch, 1 */ tick(s,UINT32_C(0x51c7d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51c80): { /* mov eax, edi */ tick(s,UINT32_C(0x51c80),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51c82): { /* lea edx, [0x51a6a] */ tick(s,UINT32_C(0x51c82),6); s->r[2]=((UINT32_C(0x51a6a))); }
case UINT32_C(0x51c88): { /* mov ebx, 8 */ tick(s,UINT32_C(0x51c88),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x51c8d): { /* call 0x526f6 */ tick(s,UINT32_C(0x51c8d),5); uint32_t target=UINT32_C(0x526f6);push(s,UINT32_C(0x51c92),32);s->ip=target;return; }
case UINT32_C(0x51c92): { /* shr ch, 1 */ tick(s,UINT32_C(0x51c92),2); uint32_t v=shift(s,1,((s->r[1] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51c94): { /* jae 0x51cae */ tick(s,UINT32_C(0x51c94),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51cae);return;} }
case UINT32_C(0x51c96): { /* mov eax, edi */ tick(s,UINT32_C(0x51c96),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51c98): { /* push 0x3ffe */ tick(s,UINT32_C(0x51c98),5); push(s,UINT32_C(0x3ffe),32); }
case UINT32_C(0x51c9d): { /* push 0x860a91c1 */ tick(s,UINT32_C(0x51c9d),5); push(s,UINT32_C(0x860a91c1),32); }
case UINT32_C(0x51ca2): { /* push 0x6b9b2c23 */ tick(s,UINT32_C(0x51ca2),5); push(s,UINT32_C(0x6b9b2c23),32); }
case UINT32_C(0x51ca7): { /* mov ebx, edi */ tick(s,UINT32_C(0x51ca7),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x51ca9): { /* call 0x51072 */ tick(s,UINT32_C(0x51ca9),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x51cae),32);s->ip=target;return; }
case UINT32_C(0x51cae): { /* shr ch, 1 */ tick(s,UINT32_C(0x51cae),2); uint32_t v=shift(s,1,((s->r[1] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51cb0): { /* jae 0x51cce */ tick(s,UINT32_C(0x51cb0),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51cce);return;} }
case UINT32_C(0x51cb2): { /* push 0xbfff */ tick(s,UINT32_C(0x51cb2),5); push(s,UINT32_C(0xbfff),32); }
case UINT32_C(0x51cb7): { /* push 0xc90fdaa2 */ tick(s,UINT32_C(0x51cb7),5); push(s,UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x51cbc): { /* push 0x2168c235 */ tick(s,UINT32_C(0x51cbc),5); push(s,UINT32_C(0x2168c235),32); }
case UINT32_C(0x51cc1): { /* mov eax, edi */ tick(s,UINT32_C(0x51cc1),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51cc3): { /* mov ebx, edi */ tick(s,UINT32_C(0x51cc3),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x51cc5): { /* call 0x51072 */ tick(s,UINT32_C(0x51cc5),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x51cca),32);s->ip=target;return; }
case UINT32_C(0x51cca): { /* xor byte ptr [ebx + 9], 0x80 */ tick(s,UINT32_C(0x51cca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),v,8); }
case UINT32_C(0x51cce): { /* cmp cl, 0 */ tick(s,UINT32_C(0x51cce),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51cd1): { /* jns 0x51cd7 */ tick(s,UINT32_C(0x51cd1),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x51cd7);return;} }
case UINT32_C(0x51cd3): { /* xor byte ptr [edi + 9], 0x80 */ tick(s,UINT32_C(0x51cd3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),v,8); }
case UINT32_C(0x51cd7): { /* pop ebx */ tick(s,UINT32_C(0x51cd7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51cd8): { /* pop edx */ tick(s,UINT32_C(0x51cd8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51cd9): { /* pop ecx */ tick(s,UINT32_C(0x51cd9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51cda): { /* pop esi */ tick(s,UINT32_C(0x51cda),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51cdb): { /* pop edi */ tick(s,UINT32_C(0x51cdb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51cdc): { /* ret  */ tick(s,UINT32_C(0x51cdc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51cdd): { /* cmp word ptr [eax + 8], 0 */ tick(s,UINT32_C(0x51cdd),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51ce2): { /* jne 0x51cf2 */ tick(s,UINT32_C(0x51ce2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51cf2);return;} }
case UINT32_C(0x51ce4): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x51ce4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51ce8): { /* jne 0x51cf2 */ tick(s,UINT32_C(0x51ce8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51cf2);return;} }
case UINT32_C(0x51cea): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x51cea),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51ced): { /* jne 0x51cf2 */ tick(s,UINT32_C(0x51ced),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51cf2);return;} }
case UINT32_C(0x51cef): { /* sub eax, eax */ tick(s,UINT32_C(0x51cef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51cf1): { /* ret  */ tick(s,UINT32_C(0x51cf1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51cf2): { /* cmp word ptr [edx + 8], 0 */ tick(s,UINT32_C(0x51cf2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51cf7): { /* jne 0x51d12 */ tick(s,UINT32_C(0x51cf7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d12);return;} }
case UINT32_C(0x51cf9): { /* cmp dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x51cf9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51cfd): { /* jne 0x51d12 */ tick(s,UINT32_C(0x51cfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d12);return;} }
case UINT32_C(0x51cff): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x51cff),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51d02): { /* jne 0x51d12 */ tick(s,UINT32_C(0x51d02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d12);return;} }
case UINT32_C(0x51d04): { /* sub edx, edx */ tick(s,UINT32_C(0x51d04),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d06): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x51d06),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x51d08): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x51d08),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x51d0b): { /* mov word ptr [eax + 8], dx */ tick(s,UINT32_C(0x51d0b),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51d0f): { /* sub eax, eax */ tick(s,UINT32_C(0x51d0f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51d11): { /* ret  */ tick(s,UINT32_C(0x51d11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51d12): { /* push ebp */ tick(s,UINT32_C(0x51d12),1); push(s,s->r[5],32); }
case UINT32_C(0x51d13): { /* push esi */ tick(s,UINT32_C(0x51d13),1); push(s,s->r[6],32); }
case UINT32_C(0x51d14): { /* push edi */ tick(s,UINT32_C(0x51d14),1); push(s,s->r[7],32); }
case UINT32_C(0x51d15): { /* push edx */ tick(s,UINT32_C(0x51d15),1); push(s,s->r[2],32); }
case UINT32_C(0x51d16): { /* push ecx */ tick(s,UINT32_C(0x51d16),1); push(s,s->r[1],32); }
case UINT32_C(0x51d17): { /* push ebx */ tick(s,UINT32_C(0x51d17),1); push(s,s->r[3],32); }
case UINT32_C(0x51d18): { /* push eax */ tick(s,UINT32_C(0x51d18),1); push(s,s->r[0],32); }
case UINT32_C(0x51d19): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x51d19),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51d1d): { /* mov di, word ptr [edx + 8] */ tick(s,UINT32_C(0x51d1d),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51d21): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51d21),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x51d24): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x51d24),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x51d26): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51d26),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51d29): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x51d29),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51d2b): { /* call 0x51d43 */ tick(s,UINT32_C(0x51d2b),5); uint32_t target=UINT32_C(0x51d43);push(s,UINT32_C(0x51d30),32);s->ip=target;return; }
case UINT32_C(0x51d30): { /* pop ecx */ tick(s,UINT32_C(0x51d30),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51d31): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x51d31),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x51d33): { /* mov dword ptr [ecx + 4], edx */ tick(s,UINT32_C(0x51d33),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[2],32); }
case UINT32_C(0x51d36): { /* mov word ptr [ecx + 8], si */ tick(s,UINT32_C(0x51d36),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51d3a): { /* mov eax, edi */ tick(s,UINT32_C(0x51d3a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51d3c): { /* pop ebx */ tick(s,UINT32_C(0x51d3c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51d3d): { /* pop ecx */ tick(s,UINT32_C(0x51d3d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51d3e): { /* pop edx */ tick(s,UINT32_C(0x51d3e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51d3f): { /* pop edi */ tick(s,UINT32_C(0x51d3f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51d40): { /* pop esi */ tick(s,UINT32_C(0x51d40),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51d41): { /* pop ebp */ tick(s,UINT32_C(0x51d41),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51d42): { /* ret  */ tick(s,UINT32_C(0x51d42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51d43): { /* push esi */ tick(s,UINT32_C(0x51d43),1); push(s,s->r[6],32); }
case UINT32_C(0x51d44): { /* push edi */ tick(s,UINT32_C(0x51d44),1); push(s,s->r[7],32); }
case UINT32_C(0x51d45): { /* and esi, 0x7fff */ tick(s,UINT32_C(0x51d45),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51d4b): { /* and edi, 0x7fff */ tick(s,UINT32_C(0x51d4b),6); uint32_t a=s->r[7],b=UINT32_C(0x7fff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51d51): { /* sub esi, edi */ tick(s,UINT32_C(0x51d51),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51d53): { /* jl 0x51da2 */ tick(s,UINT32_C(0x51d53),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51da2);return;} }
case UINT32_C(0x51d55): { /* sub edi, edi */ tick(s,UINT32_C(0x51d55),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51d57): { /* cmp ecx, edx */ tick(s,UINT32_C(0x51d57),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x51d59): { /* jne 0x51d63 */ tick(s,UINT32_C(0x51d59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d63);return;} }
case UINT32_C(0x51d5b): { /* cmp ebx, eax */ tick(s,UINT32_C(0x51d5b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x51d5d): { /* je 0x51d65 */ tick(s,UINT32_C(0x51d5d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51d65);return;} }
case UINT32_C(0x51d63): { /* jae 0x51d6a */ tick(s,UINT32_C(0x51d63),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x51d6a);return;} }
case UINT32_C(0x51d65): { /* sub eax, ebx */ tick(s,UINT32_C(0x51d65),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51d67): { /* sbb edx, ecx */ tick(s,UINT32_C(0x51d67),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,3,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d69): { /* stc  */ tick(s,UINT32_C(0x51d69),1); s->flags|=CF; }
case UINT32_C(0x51d6a): { /* adc edi, edi */ tick(s,UINT32_C(0x51d6a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,1,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51d6c): { /* dec esi */ tick(s,UINT32_C(0x51d6c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51d6d): { /* jl 0x51d7f */ tick(s,UINT32_C(0x51d6d),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51d7f);return;} }
case UINT32_C(0x51d73): { /* add eax, eax */ tick(s,UINT32_C(0x51d73),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51d75): { /* adc edx, edx */ tick(s,UINT32_C(0x51d75),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d77): { /* jb 0x51d65 */ tick(s,UINT32_C(0x51d77),2); if((s->flags&CF)){s->ip=UINT32_C(0x51d65);return;} }
case UINT32_C(0x51d79): { /* or edx, edx */ tick(s,UINT32_C(0x51d79),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d7b): { /* js 0x51d57 */ tick(s,UINT32_C(0x51d7b),2); if((s->flags&SF)){s->ip=UINT32_C(0x51d57);return;} }
case UINT32_C(0x51d7d): { /* jmp 0x51d6a */ tick(s,UINT32_C(0x51d7d),2); s->ip=UINT32_C(0x51d6a);return; }
case UINT32_C(0x51d7f): { /* sub esi, esi */ tick(s,UINT32_C(0x51d7f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51d81): { /* or eax, eax */ tick(s,UINT32_C(0x51d81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51d83): { /* jne 0x51d8b */ tick(s,UINT32_C(0x51d83),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d8b);return;} }
case UINT32_C(0x51d85): { /* or edx, edx */ tick(s,UINT32_C(0x51d85),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d87): { /* jne 0x51d8b */ tick(s,UINT32_C(0x51d87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d8b);return;} }
case UINT32_C(0x51d89): { /* jmp 0x51da0 */ tick(s,UINT32_C(0x51d89),2); s->ip=UINT32_C(0x51da0);return; }
case UINT32_C(0x51d8b): { /* or edx, edx */ tick(s,UINT32_C(0x51d8b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d8d): { /* js 0x51d96 */ tick(s,UINT32_C(0x51d8d),2); if((s->flags&SF)){s->ip=UINT32_C(0x51d96);return;} }
case UINT32_C(0x51d8f): { /* adc eax, eax */ tick(s,UINT32_C(0x51d8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51d91): { /* adc edx, edx */ tick(s,UINT32_C(0x51d91),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d93): { /* dec esi */ tick(s,UINT32_C(0x51d93),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51d94): { /* jmp 0x51d8b */ tick(s,UINT32_C(0x51d94),2); s->ip=UINT32_C(0x51d8b);return; }
case UINT32_C(0x51d96): { /* pop ecx */ tick(s,UINT32_C(0x51d96),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51d97): { /* push ecx */ tick(s,UINT32_C(0x51d97),1); push(s,s->r[1],32); }
case UINT32_C(0x51d98): { /* and ecx, 0x7fff */ tick(s,UINT32_C(0x51d98),6); uint32_t a=s->r[1],b=UINT32_C(0x7fff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51d9e): { /* add esi, ecx */ tick(s,UINT32_C(0x51d9e),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51da0): { /* jmp 0x51da6 */ tick(s,UINT32_C(0x51da0),2); s->ip=UINT32_C(0x51da6);return; }
case UINT32_C(0x51da2): { /* add esi, edi */ tick(s,UINT32_C(0x51da2),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51da4): { /* sub edi, edi */ tick(s,UINT32_C(0x51da4),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51da6): { /* pop ecx */ tick(s,UINT32_C(0x51da6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51da7): { /* pop ebx */ tick(s,UINT32_C(0x51da7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51da8): { /* and ebx, 0x8000 */ tick(s,UINT32_C(0x51da8),6); uint32_t a=s->r[3],b=UINT32_C(0x8000),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51dae): { /* or esi, ebx */ tick(s,UINT32_C(0x51dae),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51db0): { /* or edx, edx */ tick(s,UINT32_C(0x51db0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51db2): { /* jne 0x51db6 */ tick(s,UINT32_C(0x51db2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51db6);return;} }
case UINT32_C(0x51db4): { /* sub esi, esi */ tick(s,UINT32_C(0x51db4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51db6): { /* xor bx, cx */ tick(s,UINT32_C(0x51db6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51db9): { /* jns 0x51dbd */ tick(s,UINT32_C(0x51db9),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x51dbd);return;} }
case UINT32_C(0x51dbb): { /* neg edi */ tick(s,UINT32_C(0x51dbb),2); uint32_t v=alu(s,2,0,s->r[7],32);s->r[7]=(v); }
case UINT32_C(0x51dbd): { /* ret  */ tick(s,UINT32_C(0x51dbd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51dbe): { /* push ebx */ tick(s,UINT32_C(0x51dbe),1); push(s,s->r[3],32); }
case UINT32_C(0x51dbf): { /* push edx */ tick(s,UINT32_C(0x51dbf),1); push(s,s->r[2],32); }
case UINT32_C(0x51dc0): { /* mov ebx, eax */ tick(s,UINT32_C(0x51dc0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x51dc2): { /* mov ax, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x51dc2),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51dca): { /* mov edx, eax */ tick(s,UINT32_C(0x51dca),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x51dcc): { /* and ax, word ptr ds:[ebp + 8] */ tick(s,UINT32_C(0x51dcc),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51dd1): { /* cmp ax, dx */ tick(s,UINT32_C(0x51dd1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x51dd4): { /* jne 0x51ddc */ tick(s,UINT32_C(0x51dd4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51ddc);return;} }
case UINT32_C(0x51dd6): { /* mov al, 0x41 */ tick(s,UINT32_C(0x51dd6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51dd8): { /* mov dh, 0 */ tick(s,UINT32_C(0x51dd8),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51dda): { /* jmp 0x51e4f */ tick(s,UINT32_C(0x51dda),2); s->ip=UINT32_C(0x51e4f);return; }
case UINT32_C(0x51ddc): { /* not edx */ tick(s,UINT32_C(0x51ddc),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x51dde): { /* and word ptr ds:[ebp + 8], dx */ tick(s,UINT32_C(0x51dde),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x51de3): { /* mov ax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x51de3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51de7): { /* mov edx, eax */ tick(s,UINT32_C(0x51de7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x51de9): { /* and dh, 0x80 */ tick(s,UINT32_C(0x51de9),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51dec): { /* rol dh, 1 */ tick(s,UINT32_C(0x51dec),2); uint32_t v=shift(s,3,((s->r[2] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51dee): { /* shl dh, 1 */ tick(s,UINT32_C(0x51dee),2); uint32_t v=shift(s,0,((s->r[2] >> 8) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51df0): { /* and ax, 0x7fff */ tick(s,UINT32_C(0x51df0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51df4): { /* jne 0x51e10 */ tick(s,UINT32_C(0x51df4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e10);return;} }
case UINT32_C(0x51df6): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x51df6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x51df9): { /* or eax, dword ptr [ebx] */ tick(s,UINT32_C(0x51df9),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51dfb): { /* mov al, 0x44 */ tick(s,UINT32_C(0x51dfb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x44)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51dfd): { /* jne 0x51e0e */ tick(s,UINT32_C(0x51dfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e0e);return;} }
case UINT32_C(0x51dff): { /* mov ax, word ptr cs:[edi + 0x4f5c8] */ tick(s,UINT32_C(0x51dff),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51e07): { /* or word ptr ds:[ebp + 8], ax */ tick(s,UINT32_C(0x51e07),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x51e0c): { /* mov al, 0x40 */ tick(s,UINT32_C(0x51e0c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e0e): { /* jmp 0x51e4f */ tick(s,UINT32_C(0x51e0e),2); s->ip=UINT32_C(0x51e4f);return; }
case UINT32_C(0x51e10): { /* cmp ax, 0x7fff */ tick(s,UINT32_C(0x51e10),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x51e14): { /* jne 0x51e38 */ tick(s,UINT32_C(0x51e14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e38);return;} }
case UINT32_C(0x51e16): { /* mov ax, word ptr cs:[edi + 0x4f5cc] */ tick(s,UINT32_C(0x51e16),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5cc) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51e1e): { /* or word ptr ds:[ebp + 8], ax */ tick(s,UINT32_C(0x51e1e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x51e23): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x51e23),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51e26): { /* jne 0x51e30 */ tick(s,UINT32_C(0x51e26),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e30);return;} }
case UINT32_C(0x51e28): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x51e28),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x51e2b): { /* cmp eax, 0x80000000 */ tick(s,UINT32_C(0x51e2b),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x51e30): { /* mov al, 1 */ tick(s,UINT32_C(0x51e30),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e32): { /* jne 0x51e36 */ tick(s,UINT32_C(0x51e32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e36);return;} }
case UINT32_C(0x51e34): { /* mov al, 5 */ tick(s,UINT32_C(0x51e34),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e36): { /* jmp 0x51e4f */ tick(s,UINT32_C(0x51e36),2); s->ip=UINT32_C(0x51e4f);return; }
case UINT32_C(0x51e38): { /* test byte ptr [ebx + 7], 0x80 */ tick(s,UINT32_C(0x51e38),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x51e3c): { /* mov al, 4 */ tick(s,UINT32_C(0x51e3c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e3e): { /* jne 0x51e4f */ tick(s,UINT32_C(0x51e3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e4f);return;} }
case UINT32_C(0x51e40): { /* mov ax, word ptr cs:[edi + 0x4f5cc] */ tick(s,UINT32_C(0x51e40),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5cc) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51e48): { /* or word ptr ds:[ebp + 8], ax */ tick(s,UINT32_C(0x51e48),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x51e4d): { /* mov al, 0x44 */ tick(s,UINT32_C(0x51e4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x44)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e4f): { /* or al, dh */ tick(s,UINT32_C(0x51e4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e51): { /* mov dx, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x51e51),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51e56): { /* and dx, 0xb8ff */ tick(s,UINT32_C(0x51e56),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb8ff),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51e5b): { /* or dh, al */ tick(s,UINT32_C(0x51e5b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51e5d): { /* mov word ptr ds:[ebp + 4], dx */ tick(s,UINT32_C(0x51e5d),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51e62): { /* pop edx */ tick(s,UINT32_C(0x51e62),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51e63): { /* pop ebx */ tick(s,UINT32_C(0x51e63),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51e64): { /* ret  */ tick(s,UINT32_C(0x51e64),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51e66): { /* jmp 0x9abb07b1 */ tick(s,UINT32_C(0x51e66),5); s->ip=UINT32_C(0x9abb07b1);return; }
case UINT32_C(0x51e84): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x51e84),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x51e86): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x51e86),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x51e88): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x51e88),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x51e8a): { /* add byte ptr [eax + 0x76bb3fff], al */ tick(s,UINT32_C(0x51e8a),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x76bb3fff) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x76bb3fff) + s->r[0])),v,8); }
case UINT32_C(0x51e90): { /* jo 0x51ed0 */ tick(s,UINT32_C(0x51e90),2); if((s->flags&OF)){s->ip=UINT32_C(0x51ed0);return;} }
case UINT32_C(0x51e92): { /* pop ebx */ tick(s,UINT32_C(0x51e92),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51e93): { /* add ch, byte ptr [esi + ecx*4 - 0x109f3ffc] */ tick(s,UINT32_C(0x51e93),7); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0xef60c004) + s->r[6] + (s->r[1] * 4u))),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51e9a): { /* xor ebp, dword ptr [ecx - 0x63fbe030] */ tick(s,UINT32_C(0x51e9a),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x9c041fd0) + s->r[1])),32),v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x51ea0): { /* pop es */ tick(s,UINT32_C(0x51ea0),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x51ea1): { /* inc eax */ tick(s,UINT32_C(0x51ea1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x51ea2): { /* xchg esi, eax */ tick(s,UINT32_C(0x51ea2),1); uint32_t a=s->r[6],b=s->r[0];s->r[6]=(b);s->r[0]=(a); }
case UINT32_C(0x51ea3): { /* mov ebx, 0xf4e06c83 */ tick(s,UINT32_C(0x51ea3),5); s->r[3]=(UINT32_C(0xf4e06c83)); }
case UINT32_C(0x51ea8): { /* pop edi */ tick(s,UINT32_C(0x51ea8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51ea9): { /* ror byte ptr [eax], 0xc0 */ tick(s,UINT32_C(0x51ea9),3); uint32_t v=shift(s,4,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),UINT32_C(0xc0),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x51eac): { /* push ebx */ tick(s,UINT32_C(0x51eac),1); push(s,s->r[3],32); }
case UINT32_C(0x51ead): { /* push edx */ tick(s,UINT32_C(0x51ead),1); push(s,s->r[2],32); }
case UINT32_C(0x51eae): { /* push eax */ tick(s,UINT32_C(0x51eae),1); push(s,s->r[0],32); }
case UINT32_C(0x51eaf): { /* push 0x3fff */ tick(s,UINT32_C(0x51eaf),5); push(s,UINT32_C(0x3fff),32); }
case UINT32_C(0x51eb4): { /* push 0x80000000 */ tick(s,UINT32_C(0x51eb4),5); push(s,UINT32_C(0x80000000),32); }
case UINT32_C(0x51eb9): { /* push 0 */ tick(s,UINT32_C(0x51eb9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x51ebb): { /* mov ebx, eax */ tick(s,UINT32_C(0x51ebb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x51ebd): { /* call 0x51072 */ tick(s,UINT32_C(0x51ebd),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x51ec2),32);s->ip=target;return; }
case UINT32_C(0x51ec2): { /* pop eax */ tick(s,UINT32_C(0x51ec2),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x51ec3): { /* pop edx */ tick(s,UINT32_C(0x51ec3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51ec4): { /* pop ebx */ tick(s,UINT32_C(0x51ec4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51ec5): { /* push edi */ tick(s,UINT32_C(0x51ec5),1); push(s,s->r[7],32); }
case UINT32_C(0x51ec6): { /* push esi */ tick(s,UINT32_C(0x51ec6),1); push(s,s->r[6],32); }
case UINT32_C(0x51ec7): { /* push edx */ tick(s,UINT32_C(0x51ec7),1); push(s,s->r[2],32); }
case UINT32_C(0x51ec8): { /* push ecx */ tick(s,UINT32_C(0x51ec8),1); push(s,s->r[1],32); }
case UINT32_C(0x51ec9): { /* push ebx */ tick(s,UINT32_C(0x51ec9),1); push(s,s->r[3],32); }
case UINT32_C(0x51eca): { /* push eax */ tick(s,UINT32_C(0x51eca),1); push(s,s->r[0],32); }
case UINT32_C(0x51ecb): { /* call 0x51f08 */ tick(s,UINT32_C(0x51ecb),5); uint32_t target=UINT32_C(0x51f08);push(s,UINT32_C(0x51ed0),32);s->ip=target;return; }
case UINT32_C(0x51ed0): { /* pop eax */ tick(s,UINT32_C(0x51ed0),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x51ed1): { /* mov ebx, edx */ tick(s,UINT32_C(0x51ed1),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x51ed3): { /* push edx */ tick(s,UINT32_C(0x51ed3),1); push(s,s->r[2],32); }
case UINT32_C(0x51ed4): { /* call 0x5147c */ tick(s,UINT32_C(0x51ed4),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x51ed9),32);s->ip=target;return; }
case UINT32_C(0x51ed9): { /* pop edi */ tick(s,UINT32_C(0x51ed9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51eda): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x51eda),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51ede): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51ede),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51ee1): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x51ee1),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51ee3): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51ee3),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51ee6): { /* mov si, 0x3fff */ tick(s,UINT32_C(0x51ee6),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3fff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51eea): { /* mov edx, 0xb8aa3b29 */ tick(s,UINT32_C(0x51eea),5); s->r[2]=(UINT32_C(0xb8aa3b29)); }
case UINT32_C(0x51eef): { /* mov eax, 0x5c17f0bd */ tick(s,UINT32_C(0x51eef),5); s->r[0]=(UINT32_C(0x5c17f0bd)); }
case UINT32_C(0x51ef4): { /* call 0x514a6 */ tick(s,UINT32_C(0x51ef4),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x51ef9),32);s->ip=target;return; }
case UINT32_C(0x51ef9): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x51ef9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x51efb): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x51efb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x51efe): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x51efe),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51f02): { /* pop ebx */ tick(s,UINT32_C(0x51f02),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51f03): { /* pop ecx */ tick(s,UINT32_C(0x51f03),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51f04): { /* pop edx */ tick(s,UINT32_C(0x51f04),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51f05): { /* pop esi */ tick(s,UINT32_C(0x51f05),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51f06): { /* pop edi */ tick(s,UINT32_C(0x51f06),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51f07): { /* ret  */ tick(s,UINT32_C(0x51f07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51f08): { /* push edi */ tick(s,UINT32_C(0x51f08),1); push(s,s->r[7],32); }
case UINT32_C(0x51f09): { /* push esi */ tick(s,UINT32_C(0x51f09),1); push(s,s->r[6],32); }
case UINT32_C(0x51f0a): { /* push edx */ tick(s,UINT32_C(0x51f0a),1); push(s,s->r[2],32); }
case UINT32_C(0x51f0b): { /* push ecx */ tick(s,UINT32_C(0x51f0b),1); push(s,s->r[1],32); }
case UINT32_C(0x51f0c): { /* push ebx */ tick(s,UINT32_C(0x51f0c),1); push(s,s->r[3],32); }
case UINT32_C(0x51f0d): { /* sub ecx, ecx */ tick(s,UINT32_C(0x51f0d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51f0f): { /* mov cx, word ptr [eax + 8] */ tick(s,UINT32_C(0x51f0f),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51f13): { /* or cx, cx */ tick(s,UINT32_C(0x51f13),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51f16): { /* js 0x51f1a */ tick(s,UINT32_C(0x51f16),2); if((s->flags&SF)){s->ip=UINT32_C(0x51f1a);return;} }
case UINT32_C(0x51f18): { /* jmp 0x51f1a */ tick(s,UINT32_C(0x51f18),2); s->ip=UINT32_C(0x51f1a);return; }
case UINT32_C(0x51f1a): { /* mov edi, eax */ tick(s,UINT32_C(0x51f1a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x51f1c): { /* mov edx, 0x3ffe */ tick(s,UINT32_C(0x51f1c),5); s->r[2]=(UINT32_C(0x3ffe)); }
case UINT32_C(0x51f21): { /* sub ecx, 0x3ffe */ tick(s,UINT32_C(0x51f21),6); uint32_t a=s->r[1],b=UINT32_C(0x3ffe),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51f27): { /* push ecx */ tick(s,UINT32_C(0x51f27),1); push(s,s->r[1],32); }
case UINT32_C(0x51f28): { /* mov word ptr [edi + 8], dx */ tick(s,UINT32_C(0x51f28),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51f2c): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51f2c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51f2e): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51f2e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51f31): { /* mov esi, 0xbffe3ffe */ tick(s,UINT32_C(0x51f31),5); s->r[6]=(UINT32_C(0xbffe3ffe)); }
case UINT32_C(0x51f36): { /* mov ecx, 0x80000000 */ tick(s,UINT32_C(0x51f36),5); s->r[1]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51f3b): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51f3b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51f3d): { /* call 0x510a2 */ tick(s,UINT32_C(0x51f3d),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51f42),32);s->ip=target;return; }
case UINT32_C(0x51f42): { /* cmp word ptr [edi + 8], 0x3ffe */ tick(s,UINT32_C(0x51f42),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=UINT32_C(0x3ffe),v=alu(s,2,a,b,16); }
case UINT32_C(0x51f48): { /* jne 0x51f59 */ tick(s,UINT32_C(0x51f48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51f59);return;} }
case UINT32_C(0x51f4a): { /* cmp dword ptr [edi + 4], 0xb504f333 */ tick(s,UINT32_C(0x51f4a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=UINT32_C(0xb504f333),v=alu(s,2,a,b,32); }
case UINT32_C(0x51f51): { /* jne 0x51f59 */ tick(s,UINT32_C(0x51f51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51f59);return;} }
case UINT32_C(0x51f53): { /* cmp dword ptr [edi], 0xf9de6484 */ tick(s,UINT32_C(0x51f53),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0xf9de6484),v=alu(s,2,a,b,32); }
case UINT32_C(0x51f59): { /* jbe 0x51f75 */ tick(s,UINT32_C(0x51f59),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x51f75);return;} }
case UINT32_C(0x51f5b): { /* and esi, 0xffff */ tick(s,UINT32_C(0x51f5b),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51f61): { /* or esi, 0xbffe0000 */ tick(s,UINT32_C(0x51f61),6); uint32_t a=s->r[6],b=UINT32_C(0xbffe0000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51f67): { /* mov ecx, 0x80000000 */ tick(s,UINT32_C(0x51f67),5); s->r[1]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51f6c): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51f6c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51f6e): { /* call 0x510a2 */ tick(s,UINT32_C(0x51f6e),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51f73),32);s->ip=target;return; }
case UINT32_C(0x51f73): { /* jmp 0x51f81 */ tick(s,UINT32_C(0x51f73),2); s->ip=UINT32_C(0x51f81);return; }
case UINT32_C(0x51f75): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x51f75),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x51f77): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x51f77),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x51f7a): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x51f7a),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51f7e): { /* dec dword ptr [esp] */ tick(s,UINT32_C(0x51f7e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x51f81): { /* push eax */ tick(s,UINT32_C(0x51f81),1); push(s,s->r[0],32); }
case UINT32_C(0x51f82): { /* push edx */ tick(s,UINT32_C(0x51f82),1); push(s,s->r[2],32); }
case UINT32_C(0x51f83): { /* push esi */ tick(s,UINT32_C(0x51f83),1); push(s,s->r[6],32); }
case UINT32_C(0x51f84): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51f84),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51f86): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51f86),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51f89): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x51f89),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51f8d): { /* dec si */ tick(s,UINT32_C(0x51f8d),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51f8f): { /* and esi, 0xffff */ tick(s,UINT32_C(0x51f8f),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51f95): { /* or esi, 0x3ffe0000 */ tick(s,UINT32_C(0x51f95),6); uint32_t a=s->r[6],b=UINT32_C(0x3ffe0000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51f9b): { /* mov ecx, 0x80000000 */ tick(s,UINT32_C(0x51f9b),5); s->r[1]=(UINT32_C(0x80000000)); }
case UINT32_C(0x51fa0): { /* sub ebx, ebx */ tick(s,UINT32_C(0x51fa0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51fa2): { /* call 0x510a2 */ tick(s,UINT32_C(0x51fa2),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x51fa7),32);s->ip=target;return; }
case UINT32_C(0x51fa7): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51fa7),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51faa): { /* mov ecx, edx */ tick(s,UINT32_C(0x51faa),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x51fac): { /* mov ebx, eax */ tick(s,UINT32_C(0x51fac),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x51fae): { /* pop eax */ tick(s,UINT32_C(0x51fae),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x51faf): { /* mov si, ax */ tick(s,UINT32_C(0x51faf),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51fb2): { /* pop edx */ tick(s,UINT32_C(0x51fb2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51fb3): { /* pop eax */ tick(s,UINT32_C(0x51fb3),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x51fb4): { /* call 0x512d1 */ tick(s,UINT32_C(0x51fb4),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x51fb9),32);s->ip=target;return; }
case UINT32_C(0x51fb9): { /* push eax */ tick(s,UINT32_C(0x51fb9),1); push(s,s->r[0],32); }
case UINT32_C(0x51fba): { /* push edx */ tick(s,UINT32_C(0x51fba),1); push(s,s->r[2],32); }
case UINT32_C(0x51fbb): { /* push esi */ tick(s,UINT32_C(0x51fbb),1); push(s,s->r[6],32); }
case UINT32_C(0x51fbc): { /* mov ecx, esi */ tick(s,UINT32_C(0x51fbc),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x51fbe): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x51fbe),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51fc1): { /* mov si, cx */ tick(s,UINT32_C(0x51fc1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51fc4): { /* mov ecx, edx */ tick(s,UINT32_C(0x51fc4),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x51fc6): { /* mov ebx, eax */ tick(s,UINT32_C(0x51fc6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x51fc8): { /* call 0x514a6 */ tick(s,UINT32_C(0x51fc8),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x51fcd),32);s->ip=target;return; }
case UINT32_C(0x51fcd): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x51fcd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x51fcf): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x51fcf),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x51fd2): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x51fd2),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51fd6): { /* mov ebx, 3 */ tick(s,UINT32_C(0x51fd6),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x51fdb): { /* lea ecx, [0x51e84] */ tick(s,UINT32_C(0x51fdb),6); s->r[1]=((UINT32_C(0x51e84))); }
case UINT32_C(0x51fe1): { /* call 0x526a4 */ tick(s,UINT32_C(0x51fe1),5); uint32_t target=UINT32_C(0x526a4);push(s,UINT32_C(0x51fe6),32);s->ip=target;return; }
case UINT32_C(0x51fe6): { /* push eax */ tick(s,UINT32_C(0x51fe6),1); push(s,s->r[0],32); }
case UINT32_C(0x51fe7): { /* push edx */ tick(s,UINT32_C(0x51fe7),1); push(s,s->r[2],32); }
case UINT32_C(0x51fe8): { /* push esi */ tick(s,UINT32_C(0x51fe8),1); push(s,s->r[6],32); }
case UINT32_C(0x51fe9): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51fe9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51feb): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51feb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51fee): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x51fee),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51ff2): { /* lea ecx, [0x51e66] */ tick(s,UINT32_C(0x51ff2),6); s->r[1]=((UINT32_C(0x51e66))); }
case UINT32_C(0x51ff8): { /* mov ebx, 2 */ tick(s,UINT32_C(0x51ff8),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x51ffd): { /* call 0x526a4 */ tick(s,UINT32_C(0x51ffd),5); uint32_t target=UINT32_C(0x526a4);push(s,UINT32_C(0x52002),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
