static void page_32(CPU *s) { switch(s->ip) {
case UINT32_C(0x32002): { /* call 0x2b0ec */ tick(s,UINT32_C(0x32002),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x32007),32);s->ip=target;return; }
case UINT32_C(0x32007): { /* mov ecx, eax */ tick(s,UINT32_C(0x32007),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x32009): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32009),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x3200e): { /* mov dword ptr [ebx + eax + 0x10], ecx */ tick(s,UINT32_C(0x3200e),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3] + (s->r[0] * 1u))),s->r[1],32); }
case UINT32_C(0x32012): { /* mov dword ptr [ebx + eax + 0xc], ecx */ tick(s,UINT32_C(0x32012),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3] + (s->r[0] * 1u))),s->r[1],32); }
case UINT32_C(0x32016): { /* mov dword ptr [ecx + 4], 0 */ tick(s,UINT32_C(0x32016),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x3201d): { /* mov ecx, dword ptr [ebx + eax + 0xc] */ tick(s,UINT32_C(0x3201d),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x32021): { /* mov dword ptr [ecx + 8], 0 */ tick(s,UINT32_C(0x32021),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),UINT32_C(0x0),32); }
case UINT32_C(0x32028): { /* mov eax, dword ptr [ebx + eax + 8] */ tick(s,UINT32_C(0x32028),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x3202c): { /* call 0x2b0ec */ tick(s,UINT32_C(0x3202c),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x32031),32);s->ip=target;return; }
case UINT32_C(0x32031): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32031),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x32037): { /* mov ebx, dword ptr [ecx + ebx + 0xc] */ tick(s,UINT32_C(0x32037),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x3203b): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x3203b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3203d): { /* inc byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3203d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x32040): { /* xor eax, eax */ tick(s,UINT32_C(0x32040),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32042): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32042),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32045): { /* cmp eax, edx */ tick(s,UINT32_C(0x32045),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x32047): { /* jl 0x31fd7 */ tick(s,UINT32_C(0x32047),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x31fd7);return;} }
case UINT32_C(0x32049): { /* mov esp, ebp */ tick(s,UINT32_C(0x32049),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3204b): { /* pop ebp */ tick(s,UINT32_C(0x3204b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3204c): { /* pop edx */ tick(s,UINT32_C(0x3204c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3204d): { /* pop ecx */ tick(s,UINT32_C(0x3204d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3204e): { /* pop ebx */ tick(s,UINT32_C(0x3204e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3204f): { /* ret  */ tick(s,UINT32_C(0x3204f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32050): { /* push ebx */ tick(s,UINT32_C(0x32050),1); push(s,s->r[3],32); }
case UINT32_C(0x32051): { /* push ecx */ tick(s,UINT32_C(0x32051),1); push(s,s->r[1],32); }
case UINT32_C(0x32052): { /* push edx */ tick(s,UINT32_C(0x32052),1); push(s,s->r[2],32); }
case UINT32_C(0x32053): { /* push esi */ tick(s,UINT32_C(0x32053),1); push(s,s->r[6],32); }
case UINT32_C(0x32054): { /* push edi */ tick(s,UINT32_C(0x32054),1); push(s,s->r[7],32); }
case UINT32_C(0x32055): { /* push ebp */ tick(s,UINT32_C(0x32055),1); push(s,s->r[5],32); }
case UINT32_C(0x32056): { /* mov ebp, esp */ tick(s,UINT32_C(0x32056),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x32058): { /* xor cl, cl */ tick(s,UINT32_C(0x32058),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3205a): { /* jmp 0x320aa */ tick(s,UINT32_C(0x3205a),2); s->ip=UINT32_C(0x320aa);return; }
case UINT32_C(0x3205c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x3205c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x32063): { /* add eax, edx */ tick(s,UINT32_C(0x32063),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32065): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32065),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x3206b): { /* shl eax, 2 */ tick(s,UINT32_C(0x3206b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3206e): { /* mov edx, dword ptr [edx + eax + 0xc] */ tick(s,UINT32_C(0x3206e),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x32072): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x32072),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x32075): { /* mov ebx, edx */ tick(s,UINT32_C(0x32075),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x32077): { /* test esi, esi */ tick(s,UINT32_C(0x32077),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x32079): { /* je 0x32096 */ tick(s,UINT32_C(0x32079),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32096);return;} }
case UINT32_C(0x3207b): { /* mov edx, esi */ tick(s,UINT32_C(0x3207b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x3207d): { /* jmp 0x32092 */ tick(s,UINT32_C(0x3207d),2); s->ip=UINT32_C(0x32092);return; }
case UINT32_C(0x3207f): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3207f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x32081): { /* call 0x53eb9 */ tick(s,UINT32_C(0x32081),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x32086),32);s->ip=target;return; }
case UINT32_C(0x32086): { /* mov eax, ebx */ tick(s,UINT32_C(0x32086),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32088): { /* call 0x53eb9 */ tick(s,UINT32_C(0x32088),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x3208d),32);s->ip=target;return; }
case UINT32_C(0x3208d): { /* mov ebx, edx */ tick(s,UINT32_C(0x3208d),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3208f): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3208f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x32092): { /* test edx, edx */ tick(s,UINT32_C(0x32092),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x32094): { /* jne 0x3207f */ tick(s,UINT32_C(0x32094),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3207f);return;} }
case UINT32_C(0x32096): { /* test ebx, ebx */ tick(s,UINT32_C(0x32096),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x32098): { /* je 0x320a8 */ tick(s,UINT32_C(0x32098),2); if((s->flags&ZF)){s->ip=UINT32_C(0x320a8);return;} }
case UINT32_C(0x3209a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3209a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3209c): { /* call 0x53eb9 */ tick(s,UINT32_C(0x3209c),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x320a1),32);s->ip=target;return; }
case UINT32_C(0x320a1): { /* mov eax, ebx */ tick(s,UINT32_C(0x320a1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x320a3): { /* call 0x53eb9 */ tick(s,UINT32_C(0x320a3),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x320a8),32);s->ip=target;return; }
case UINT32_C(0x320a8): { /* inc cl */ tick(s,UINT32_C(0x320a8),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320aa): { /* xor edx, edx */ tick(s,UINT32_C(0x320aa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x320ac): { /* xor eax, eax */ tick(s,UINT32_C(0x320ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x320ae): { /* mov dl, byte ptr [0x6c118] */ tick(s,UINT32_C(0x320ae),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c118))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320b4): { /* mov al, cl */ tick(s,UINT32_C(0x320b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x320b6): { /* cmp eax, edx */ tick(s,UINT32_C(0x320b6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x320b8): { /* jl 0x3205c */ tick(s,UINT32_C(0x320b8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3205c);return;} }
case UINT32_C(0x320ba): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x320ba),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x320bf): { /* call 0x53eb9 */ tick(s,UINT32_C(0x320bf),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x320c4),32);s->ip=target;return; }
case UINT32_C(0x320c4): { /* xor edi, edi */ tick(s,UINT32_C(0x320c4),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x320c6): { /* xor ah, ah */ tick(s,UINT32_C(0x320c6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x320c8): { /* mov dword ptr [0x6c114], edi */ tick(s,UINT32_C(0x320c8),6); wr(s,(sb(s,3)+(UINT32_C(0x6c114))),s->r[7],32); }
case UINT32_C(0x320ce): { /* mov byte ptr [0x6c118], ah */ tick(s,UINT32_C(0x320ce),6); wr(s,(sb(s,3)+(UINT32_C(0x6c118))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x320d4): { /* pop ebp */ tick(s,UINT32_C(0x320d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x320d5): { /* pop edi */ tick(s,UINT32_C(0x320d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x320d6): { /* pop esi */ tick(s,UINT32_C(0x320d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x320d7): { /* pop edx */ tick(s,UINT32_C(0x320d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x320d8): { /* pop ecx */ tick(s,UINT32_C(0x320d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x320d9): { /* pop ebx */ tick(s,UINT32_C(0x320d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x320da): { /* ret  */ tick(s,UINT32_C(0x320da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x320dc): { /* push ebx */ tick(s,UINT32_C(0x320dc),1); push(s,s->r[3],32); }
case UINT32_C(0x320dd): { /* push edx */ tick(s,UINT32_C(0x320dd),1); push(s,s->r[2],32); }
case UINT32_C(0x320de): { /* push ebp */ tick(s,UINT32_C(0x320de),1); push(s,s->r[5],32); }
case UINT32_C(0x320df): { /* mov ebp, esp */ tick(s,UINT32_C(0x320df),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x320e1): { /* mov edx, eax */ tick(s,UINT32_C(0x320e1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x320e3): { /* shl eax, 2 */ tick(s,UINT32_C(0x320e3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x320e6): { /* add eax, edx */ tick(s,UINT32_C(0x320e6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x320e8): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x320e8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x320ee): { /* shl eax, 2 */ tick(s,UINT32_C(0x320ee),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x320f1): { /* add edx, eax */ tick(s,UINT32_C(0x320f1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x320f3): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x320f3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x320f6): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x320f6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x320f9): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x320f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x320fc): { /* imul eax, ebx */ tick(s,UINT32_C(0x320fc),3); uint32_t a=s->r[0],b=s->r[3];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x320ff): { /* add eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x320ff),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32102): { /* pop ebp */ tick(s,UINT32_C(0x32102),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32103): { /* pop edx */ tick(s,UINT32_C(0x32103),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32104): { /* pop ebx */ tick(s,UINT32_C(0x32104),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32105): { /* ret  */ tick(s,UINT32_C(0x32105),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32108): { /* push ebx */ tick(s,UINT32_C(0x32108),1); push(s,s->r[3],32); }
case UINT32_C(0x32109): { /* push edx */ tick(s,UINT32_C(0x32109),1); push(s,s->r[2],32); }
case UINT32_C(0x3210a): { /* push ebp */ tick(s,UINT32_C(0x3210a),1); push(s,s->r[5],32); }
case UINT32_C(0x3210b): { /* mov ebp, esp */ tick(s,UINT32_C(0x3210b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3210d): { /* mov edx, eax */ tick(s,UINT32_C(0x3210d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3210f): { /* call 0x320dc */ tick(s,UINT32_C(0x3210f),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x32114),32);s->ip=target;return; }
case UINT32_C(0x32114): { /* mov ebx, eax */ tick(s,UINT32_C(0x32114),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32116): { /* mov eax, edx */ tick(s,UINT32_C(0x32116),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32118): { /* shl eax, 2 */ tick(s,UINT32_C(0x32118),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3211b): { /* add edx, eax */ tick(s,UINT32_C(0x3211b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3211d): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x3211d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x32122): { /* shl edx, 2 */ tick(s,UINT32_C(0x32122),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x32125): { /* add eax, edx */ tick(s,UINT32_C(0x32125),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32127): { /* cmp ebx, dword ptr [eax] */ tick(s,UINT32_C(0x32127),2); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32129): { /* jbe 0x3212d */ tick(s,UINT32_C(0x32129),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3212d);return;} }
case UINT32_C(0x3212b): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3212b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3212d): { /* pop ebp */ tick(s,UINT32_C(0x3212d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3212e): { /* pop edx */ tick(s,UINT32_C(0x3212e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3212f): { /* pop ebx */ tick(s,UINT32_C(0x3212f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32130): { /* ret  */ tick(s,UINT32_C(0x32130),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32134): { /* push edx */ tick(s,UINT32_C(0x32134),1); push(s,s->r[2],32); }
case UINT32_C(0x32135): { /* push ebp */ tick(s,UINT32_C(0x32135),1); push(s,s->r[5],32); }
case UINT32_C(0x32136): { /* mov ebp, esp */ tick(s,UINT32_C(0x32136),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x32138): { /* mov edx, eax */ tick(s,UINT32_C(0x32138),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3213a): { /* call 0x32108 */ tick(s,UINT32_C(0x3213a),5); uint32_t target=UINT32_C(0x32108);push(s,UINT32_C(0x3213f),32);s->ip=target;return; }
case UINT32_C(0x3213f): { /* mov eax, edx */ tick(s,UINT32_C(0x3213f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32141): { /* shl eax, 2 */ tick(s,UINT32_C(0x32141),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x32144): { /* add eax, edx */ tick(s,UINT32_C(0x32144),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32146): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32146),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x3214c): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x3214c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3214f): { /* pop ebp */ tick(s,UINT32_C(0x3214f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32150): { /* pop edx */ tick(s,UINT32_C(0x32150),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32151): { /* ret  */ tick(s,UINT32_C(0x32151),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32154): { /* push ebx */ tick(s,UINT32_C(0x32154),1); push(s,s->r[3],32); }
case UINT32_C(0x32155): { /* push ecx */ tick(s,UINT32_C(0x32155),1); push(s,s->r[1],32); }
case UINT32_C(0x32156): { /* push edx */ tick(s,UINT32_C(0x32156),1); push(s,s->r[2],32); }
case UINT32_C(0x32157): { /* push esi */ tick(s,UINT32_C(0x32157),1); push(s,s->r[6],32); }
case UINT32_C(0x32158): { /* push edi */ tick(s,UINT32_C(0x32158),1); push(s,s->r[7],32); }
case UINT32_C(0x32159): { /* push ebp */ tick(s,UINT32_C(0x32159),1); push(s,s->r[5],32); }
case UINT32_C(0x3215a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3215a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3215c): { /* mov ecx, eax */ tick(s,UINT32_C(0x3215c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3215e): { /* mov edx, ecx */ tick(s,UINT32_C(0x3215e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x32160): { /* call 0x32108 */ tick(s,UINT32_C(0x32160),5); uint32_t target=UINT32_C(0x32108);push(s,UINT32_C(0x32165),32);s->ip=target;return; }
case UINT32_C(0x32165): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x32165),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x3216c): { /* add eax, edx */ tick(s,UINT32_C(0x3216c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3216e): { /* mov ebx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x3216e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x32174): { /* shl eax, 2 */ tick(s,UINT32_C(0x32174),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x32177): { /* add ebx, eax */ tick(s,UINT32_C(0x32177),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x32179): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x32179),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3217c): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3217c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3217f): { /* cmp edi, esi */ tick(s,UINT32_C(0x3217f),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x32181): { /* je 0x32194 */ tick(s,UINT32_C(0x32181),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32194);return;} }
case UINT32_C(0x32183): { /* mov eax, 0x645bc */ tick(s,UINT32_C(0x32183),5); s->r[0]=(UINT32_C(0x645bc)); }
case UINT32_C(0x32188): { /* mov edx, 0xe3 */ tick(s,UINT32_C(0x32188),5); s->r[2]=(UINT32_C(0xe3)); }
case UINT32_C(0x3218d): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3218d),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x32192),32);s->ip=target;return; }
case UINT32_C(0x32192): { /* test eax, eax */ tick(s,UINT32_C(0x32192),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32194): { /* cmp edi, esi */ tick(s,UINT32_C(0x32194),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x32196): { /* jb 0x321f9 */ tick(s,UINT32_C(0x32196),2); if((s->flags&CF)){s->ip=UINT32_C(0x321f9);return;} }
case UINT32_C(0x32198): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x32198),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x3219b): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3219b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3219e): { /* test edx, edx */ tick(s,UINT32_C(0x3219e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x321a0): { /* jne 0x321e5 */ tick(s,UINT32_C(0x321a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x321e5);return;} }
case UINT32_C(0x321a2): { /* mov eax, 0xc */ tick(s,UINT32_C(0x321a2),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x321a7): { /* call 0x2b0ec */ tick(s,UINT32_C(0x321a7),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x321ac),32);s->ip=target;return; }
case UINT32_C(0x321ac): { /* mov edx, eax */ tick(s,UINT32_C(0x321ac),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x321ae): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x321ae),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x321b5): { /* add eax, ecx */ tick(s,UINT32_C(0x321b5),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x321b7): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x321b7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x321bd): { /* mov eax, dword ptr [ecx + eax*4 + 8] */ tick(s,UINT32_C(0x321bd),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x321c1): { /* call 0x2b0ec */ tick(s,UINT32_C(0x321c1),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x321c6),32);s->ip=target;return; }
case UINT32_C(0x321c6): { /* mov dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x321c6),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x321cd): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x321cd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x321cf): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x321cf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x321d2): { /* mov ecx, 1 */ tick(s,UINT32_C(0x321d2),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x321d7): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x321d7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x321da): { /* add ecx, eax */ tick(s,UINT32_C(0x321da),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x321dc): { /* mov dword ptr [edx + 8], ecx */ tick(s,UINT32_C(0x321dc),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[1],32); }
case UINT32_C(0x321df): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x321df),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x321e2): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x321e2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x321e5): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x321e5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x321e8): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x321e8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x321eb): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x321eb),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x321ee): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x321ee),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x321f1): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x321f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x321f4): { /* sub ecx, eax */ tick(s,UINT32_C(0x321f4),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x321f6): { /* mov dword ptr [ebx + 4], ecx */ tick(s,UINT32_C(0x321f6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[1],32); }
case UINT32_C(0x321f9): { /* xor eax, eax */ tick(s,UINT32_C(0x321f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x321fb): { /* pop ebp */ tick(s,UINT32_C(0x321fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x321fc): { /* pop edi */ tick(s,UINT32_C(0x321fc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x321fd): { /* pop esi */ tick(s,UINT32_C(0x321fd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x321fe): { /* pop edx */ tick(s,UINT32_C(0x321fe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x321ff): { /* pop ecx */ tick(s,UINT32_C(0x321ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32200): { /* pop ebx */ tick(s,UINT32_C(0x32200),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32201): { /* ret  */ tick(s,UINT32_C(0x32201),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32204): { /* push ecx */ tick(s,UINT32_C(0x32204),1); push(s,s->r[1],32); }
case UINT32_C(0x32205): { /* push esi */ tick(s,UINT32_C(0x32205),1); push(s,s->r[6],32); }
case UINT32_C(0x32206): { /* push edi */ tick(s,UINT32_C(0x32206),1); push(s,s->r[7],32); }
case UINT32_C(0x32207): { /* push ebp */ tick(s,UINT32_C(0x32207),1); push(s,s->r[5],32); }
case UINT32_C(0x32208): { /* mov ebp, esp */ tick(s,UINT32_C(0x32208),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3220a): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x3220a),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3220d): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3220d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x32210): { /* call 0x32108 */ tick(s,UINT32_C(0x32210),5); uint32_t target=UINT32_C(0x32108);push(s,UINT32_C(0x32215),32);s->ip=target;return; }
case UINT32_C(0x32215): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x32215),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x32218): { /* mov esi, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32218),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x3221e): { /* lea ecx, [eax*4] */ tick(s,UINT32_C(0x3221e),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x32225): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x32225),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x32228): { /* add ecx, eax */ tick(s,UINT32_C(0x32228),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3222a): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x3222a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3222d): { /* shl ecx, 2 */ tick(s,UINT32_C(0x3222d),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x32230): { /* xor edx, edx */ tick(s,UINT32_C(0x32230),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x32232): { /* add esi, ecx */ tick(s,UINT32_C(0x32232),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x32234): { /* mov ebx, 1 */ tick(s,UINT32_C(0x32234),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x32239): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x32239),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3223c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3223c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3223f): { /* mov dword ptr [ebp - 0x18], ebx */ tick(s,UINT32_C(0x3223f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x32242): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x32242),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x32245): { /* cmp dword ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x32245),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x32249): { /* jne 0x32255 */ tick(s,UINT32_C(0x32249),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32255);return;} }
case UINT32_C(0x3224b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3224b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3224e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3224e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32250): { /* pop ebp */ tick(s,UINT32_C(0x32250),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32251): { /* pop edi */ tick(s,UINT32_C(0x32251),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32252): { /* pop esi */ tick(s,UINT32_C(0x32252),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32253): { /* pop ecx */ tick(s,UINT32_C(0x32253),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32254): { /* ret  */ tick(s,UINT32_C(0x32254),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32255): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x32255),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x32258): { /* lea ecx, [eax*4] */ tick(s,UINT32_C(0x32258),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3225f): { /* add ecx, eax */ tick(s,UINT32_C(0x3225f),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x32261): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32261),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x32266): { /* shl ecx, 2 */ tick(s,UINT32_C(0x32266),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x32269): { /* add ecx, eax */ tick(s,UINT32_C(0x32269),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3226b): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x3226b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x3226e): { /* mov edi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3226e),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x32271): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x32271),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x32274): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x32274),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x32276): { /* test edx, edx */ tick(s,UINT32_C(0x32276),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x32278): { /* jne 0x32282 */ tick(s,UINT32_C(0x32278),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32282);return;} }
case UINT32_C(0x3227a): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x3227a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3227c): { /* div dword ptr [ecx + 8] */ tick(s,UINT32_C(0x3227c),3); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32),32,0); }
case UINT32_C(0x3227f): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x3227f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x32282): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x32282),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x32285): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x32285),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x32288): { /* sub ecx, edi */ tick(s,UINT32_C(0x32288),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3228a): { /* cmp ecx, eax */ tick(s,UINT32_C(0x3228a),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3228c): { /* jb 0x32290 */ tick(s,UINT32_C(0x3228c),2); if((s->flags&CF)){s->ip=UINT32_C(0x32290);return;} }
case UINT32_C(0x3228e): { /* mov ecx, eax */ tick(s,UINT32_C(0x3228e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x32290): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x32290),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x32293): { /* lea edx, [ebx + edi] */ tick(s,UINT32_C(0x32293),3); s->r[2]=((UINT32_C(0x0) + s->r[3] + (s->r[7] * 1u))); }
case UINT32_C(0x32296): { /* mov ebx, ecx */ tick(s,UINT32_C(0x32296),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x32298): { /* mov dword ptr [ebp - 0x1c], ecx */ tick(s,UINT32_C(0x32298),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3229b): { /* call 0x53bfb */ tick(s,UINT32_C(0x3229b),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x322a0),32);s->ip=target;return; }
case UINT32_C(0x322a0): { /* add edi, ecx */ tick(s,UINT32_C(0x322a0),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x322a2): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x322a2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x322a5): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x322a5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x322a8): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x322a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x322ab): { /* add edx, ecx */ tick(s,UINT32_C(0x322ab),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x322ad): { /* add ebx, ecx */ tick(s,UINT32_C(0x322ad),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x322af): { /* add eax, ecx */ tick(s,UINT32_C(0x322af),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x322b1): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x322b1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x322b4): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x322b4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x322b7): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x322b7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x322ba): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x322ba),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x322bd): { /* cmp edi, edx */ tick(s,UINT32_C(0x322bd),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x322bf): { /* jb 0x322dc */ tick(s,UINT32_C(0x322bf),2); if((s->flags&CF)){s->ip=UINT32_C(0x322dc);return;} }
case UINT32_C(0x322c1): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x322c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x322c4): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x322c4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x322c8): { /* je 0x322dc */ tick(s,UINT32_C(0x322c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x322dc);return;} }
case UINT32_C(0x322ca): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x322ca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x322cd): { /* mov dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x322cd),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x322d4): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x322d4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x322d7): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x322d7),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x322da): { /* jmp 0x322e1 */ tick(s,UINT32_C(0x322da),2); s->ip=UINT32_C(0x322e1);return; }
case UINT32_C(0x322dc): { /* xor ecx, ecx */ tick(s,UINT32_C(0x322dc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x322de): { /* mov dword ptr [ebp - 0x18], ecx */ tick(s,UINT32_C(0x322de),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x322e1): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x322e1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x322e4): { /* sub dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x322e4),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x322e7): { /* cmp dword ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x322e7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x322eb): { /* jne 0x32255 */ tick(s,UINT32_C(0x322eb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32255);return;} }
case UINT32_C(0x322f1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x322f1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x322f4): { /* mov esp, ebp */ tick(s,UINT32_C(0x322f4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x322f6): { /* pop ebp */ tick(s,UINT32_C(0x322f6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x322f7): { /* pop edi */ tick(s,UINT32_C(0x322f7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x322f8): { /* pop esi */ tick(s,UINT32_C(0x322f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x322f9): { /* pop ecx */ tick(s,UINT32_C(0x322f9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x322fa): { /* ret  */ tick(s,UINT32_C(0x322fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x322fc): { /* push ebx */ tick(s,UINT32_C(0x322fc),1); push(s,s->r[3],32); }
case UINT32_C(0x322fd): { /* push ecx */ tick(s,UINT32_C(0x322fd),1); push(s,s->r[1],32); }
case UINT32_C(0x322fe): { /* push esi */ tick(s,UINT32_C(0x322fe),1); push(s,s->r[6],32); }
case UINT32_C(0x322ff): { /* push edi */ tick(s,UINT32_C(0x322ff),1); push(s,s->r[7],32); }
case UINT32_C(0x32300): { /* push ebp */ tick(s,UINT32_C(0x32300),1); push(s,s->r[5],32); }
case UINT32_C(0x32301): { /* mov ebp, esp */ tick(s,UINT32_C(0x32301),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x32303): { /* mov esi, eax */ tick(s,UINT32_C(0x32303),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x32305): { /* mov ecx, edx */ tick(s,UINT32_C(0x32305),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x32307): { /* mov ebx, esi */ tick(s,UINT32_C(0x32307),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x32309): { /* call 0x32108 */ tick(s,UINT32_C(0x32309),5); uint32_t target=UINT32_C(0x32108);push(s,UINT32_C(0x3230e),32);s->ip=target;return; }
case UINT32_C(0x3230e): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x3230e),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x32315): { /* add eax, ebx */ tick(s,UINT32_C(0x32315),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32317): { /* mov ebx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32317),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x3231d): { /* cmp ecx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x3231d),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32320): { /* jbe 0x32333 */ tick(s,UINT32_C(0x32320),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32333);return;} }
case UINT32_C(0x32322): { /* mov eax, 0x645bc */ tick(s,UINT32_C(0x32322),5); s->r[0]=(UINT32_C(0x645bc)); }
case UINT32_C(0x32327): { /* mov edx, 0x17e */ tick(s,UINT32_C(0x32327),5); s->r[2]=(UINT32_C(0x17e)); }
case UINT32_C(0x3232c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3232c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x32331),32);s->ip=target;return; }
case UINT32_C(0x32331): { /* test eax, eax */ tick(s,UINT32_C(0x32331),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32333): { /* lea ebx, [esi*4] */ tick(s,UINT32_C(0x32333),7); s->r[3]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x3233a): { /* add ebx, esi */ tick(s,UINT32_C(0x3233a),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3233c): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x3233c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x32341): { /* shl ebx, 2 */ tick(s,UINT32_C(0x32341),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x32344): { /* add ebx, eax */ tick(s,UINT32_C(0x32344),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x32346): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x32346),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x32349): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32349),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3234c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3234c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3234f): { /* imul eax, edi */ tick(s,UINT32_C(0x3234f),3); uint32_t a=s->r[0],b=s->r[7];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x32352): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x32352),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x32355): { /* add eax, edx */ tick(s,UINT32_C(0x32355),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32357): { /* cmp ecx, eax */ tick(s,UINT32_C(0x32357),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x32359): { /* jae 0x32361 */ tick(s,UINT32_C(0x32359),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x32361);return;} }
case UINT32_C(0x3235b): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3235b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3235e): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x3235e),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x32361): { /* mov eax, ecx */ tick(s,UINT32_C(0x32361),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x32363): { /* xor edx, edx */ tick(s,UINT32_C(0x32363),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x32365): { /* div edi */ tick(s,UINT32_C(0x32365),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x32367): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x32367),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x3236e): { /* add eax, esi */ tick(s,UINT32_C(0x3236e),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32370): { /* mov esi, dword ptr [0x6c114] */ tick(s,UINT32_C(0x32370),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x32376): { /* shl eax, 2 */ tick(s,UINT32_C(0x32376),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x32379): { /* add esi, eax */ tick(s,UINT32_C(0x32379),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3237b): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x3237b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3237e): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x3237e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x32381): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x32381),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x32384): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x32384),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x32387): { /* imul eax, edx */ tick(s,UINT32_C(0x32387),3); uint32_t a=s->r[0],b=s->r[2];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x3238a): { /* add eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3238a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3238d): { /* cmp eax, ecx */ tick(s,UINT32_C(0x3238d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3238f): { /* jb 0x32399 */ tick(s,UINT32_C(0x3238f),2); if((s->flags&CF)){s->ip=UINT32_C(0x32399);return;} }
case UINT32_C(0x32391): { /* xor eax, eax */ tick(s,UINT32_C(0x32391),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32393): { /* pop ebp */ tick(s,UINT32_C(0x32393),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32394): { /* pop edi */ tick(s,UINT32_C(0x32394),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32395): { /* pop esi */ tick(s,UINT32_C(0x32395),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32396): { /* pop ecx */ tick(s,UINT32_C(0x32396),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32397): { /* pop ebx */ tick(s,UINT32_C(0x32397),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32398): { /* ret  */ tick(s,UINT32_C(0x32398),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32399): { /* mov esi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x32399),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x3239c): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3239c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3239f): { /* add eax, edi */ tick(s,UINT32_C(0x3239f),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323a1): { /* mov dword ptr [ebx + 0x10], esi */ tick(s,UINT32_C(0x323a1),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[6],32); }
case UINT32_C(0x323a4): { /* cmp eax, ecx */ tick(s,UINT32_C(0x323a4),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x323a6): { /* jb 0x32399 */ tick(s,UINT32_C(0x323a6),2); if((s->flags&CF)){s->ip=UINT32_C(0x32399);return;} }
case UINT32_C(0x323a8): { /* xor eax, eax */ tick(s,UINT32_C(0x323a8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323aa): { /* pop ebp */ tick(s,UINT32_C(0x323aa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x323ab): { /* pop edi */ tick(s,UINT32_C(0x323ab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x323ac): { /* pop esi */ tick(s,UINT32_C(0x323ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x323ad): { /* pop ecx */ tick(s,UINT32_C(0x323ad),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x323ae): { /* pop ebx */ tick(s,UINT32_C(0x323ae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x323af): { /* ret  */ tick(s,UINT32_C(0x323af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x323b0): { /* push ebp */ tick(s,UINT32_C(0x323b0),1); push(s,s->r[5],32); }
case UINT32_C(0x323b1): { /* mov ebp, esp */ tick(s,UINT32_C(0x323b1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x323b3): { /* push eax */ tick(s,UINT32_C(0x323b3),1); push(s,s->r[0],32); }
case UINT32_C(0x323b4): { /* push 1 */ tick(s,UINT32_C(0x323b4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x323b6): { /* call 0x1ab84 */ tick(s,UINT32_C(0x323b6),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x323bb),32);s->ip=target;return; }
case UINT32_C(0x323bb): { /* mov ah, byte ptr [0x6a52e] */ tick(s,UINT32_C(0x323bb),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a52e))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x323c1): { /* add esp, 8 */ tick(s,UINT32_C(0x323c1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323c4): { /* test ah, ah */ tick(s,UINT32_C(0x323c4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x323c6): { /* jne 0x323d2 */ tick(s,UINT32_C(0x323c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x323d2);return;} }
case UINT32_C(0x323c8): { /* push 0x21 */ tick(s,UINT32_C(0x323c8),2); push(s,UINT32_C(0x21),32); }
case UINT32_C(0x323ca): { /* call 0x1ab84 */ tick(s,UINT32_C(0x323ca),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x323cf),32);s->ip=target;return; }
case UINT32_C(0x323cf): { /* add esp, 4 */ tick(s,UINT32_C(0x323cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323d2): { /* pop ebp */ tick(s,UINT32_C(0x323d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x323d3): { /* ret  */ tick(s,UINT32_C(0x323d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x323d4): { /* pop es */ tick(s,UINT32_C(0x323d4),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x323d5): { /* xor byte ptr [ebx], al */ tick(s,UINT32_C(0x323d5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x323d7): { /* add byte ptr [ebx + 0x37], cl */ tick(s,UINT32_C(0x323d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),v,8); }
case UINT32_C(0x323da): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323da),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323dc): { /* dec ebx */ tick(s,UINT32_C(0x323dc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323dd): { /* aaa  */ tick(s,UINT32_C(0x323dd),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323de): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323de),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323e0): { /* dec ebx */ tick(s,UINT32_C(0x323e0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323e1): { /* aaa  */ tick(s,UINT32_C(0x323e1),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323e2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323e2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323e4): { /* dec ebx */ tick(s,UINT32_C(0x323e4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323e5): { /* aaa  */ tick(s,UINT32_C(0x323e5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323e6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323e6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323e8): { /* dec ebx */ tick(s,UINT32_C(0x323e8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323e9): { /* aaa  */ tick(s,UINT32_C(0x323e9),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323ea): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323ea),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323ec): { /* dec ebx */ tick(s,UINT32_C(0x323ec),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323ed): { /* aaa  */ tick(s,UINT32_C(0x323ed),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323ee): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323ee),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323f0): { /* dec ebx */ tick(s,UINT32_C(0x323f0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323f1): { /* aaa  */ tick(s,UINT32_C(0x323f1),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323f2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323f2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323f4): { /* dec ebx */ tick(s,UINT32_C(0x323f4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323f5): { /* aaa  */ tick(s,UINT32_C(0x323f5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323f6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323f6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323f8): { /* dec ebx */ tick(s,UINT32_C(0x323f8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323f9): { /* aaa  */ tick(s,UINT32_C(0x323f9),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323fa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323fa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x323fc): { /* dec ebx */ tick(s,UINT32_C(0x323fc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x323fd): { /* aaa  */ tick(s,UINT32_C(0x323fd),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x323fe): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x323fe),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32400): { /* dec ebx */ tick(s,UINT32_C(0x32400),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32401): { /* aaa  */ tick(s,UINT32_C(0x32401),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32402): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32402),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32404): { /* dec ebx */ tick(s,UINT32_C(0x32404),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32405): { /* aaa  */ tick(s,UINT32_C(0x32405),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32406): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32406),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32408): { /* dec ebx */ tick(s,UINT32_C(0x32408),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32409): { /* aaa  */ tick(s,UINT32_C(0x32409),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3240a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3240a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3240c): { /* xor byte ptr cs:[ebx], al */ tick(s,UINT32_C(0x3240c),3); uint32_t a=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,1)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x3240f): { /* add byte ptr [ebx + 0x30], al */ tick(s,UINT32_C(0x3240f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[3])),v,8); }
case UINT32_C(0x32412): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32412),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32414): { /* push esp */ tick(s,UINT32_C(0x32414),1); push(s,s->r[4],32); }
case UINT32_C(0x32415): { /* xor byte ptr [ebx], al */ tick(s,UINT32_C(0x32415),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x32417): { /* add byte ptr [ecx + 0x30], ch */ tick(s,UINT32_C(0x32417),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),v,8); }
case UINT32_C(0x3241a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3241a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3241c): { /* jle 0x3244e */ tick(s,UINT32_C(0x3241c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3244e);return;} }
case UINT32_C(0x3241e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3241e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32420): { /* xchg ebx, eax */ tick(s,UINT32_C(0x32420),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x32421): { /* xor byte ptr [ebx], al */ tick(s,UINT32_C(0x32421),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x32423): { /* add byte ptr [ebx + 0x37], cl */ tick(s,UINT32_C(0x32423),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),v,8); }
case UINT32_C(0x32426): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32426),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32428): { /* dec ebx */ tick(s,UINT32_C(0x32428),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32429): { /* aaa  */ tick(s,UINT32_C(0x32429),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3242a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3242a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3242c): { /* dec ebx */ tick(s,UINT32_C(0x3242c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3242d): { /* aaa  */ tick(s,UINT32_C(0x3242d),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3242e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3242e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32430): { /* dec ebx */ tick(s,UINT32_C(0x32430),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32431): { /* aaa  */ tick(s,UINT32_C(0x32431),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32432): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32432),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32434): { /* dec ebx */ tick(s,UINT32_C(0x32434),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32435): { /* aaa  */ tick(s,UINT32_C(0x32435),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32436): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32436),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32438): { /* dec ebx */ tick(s,UINT32_C(0x32438),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32439): { /* aaa  */ tick(s,UINT32_C(0x32439),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3243a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3243a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3243c): { /* dec ebx */ tick(s,UINT32_C(0x3243c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3243d): { /* aaa  */ tick(s,UINT32_C(0x3243d),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3243e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3243e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32440): { /* dec ebx */ tick(s,UINT32_C(0x32440),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32441): { /* aaa  */ tick(s,UINT32_C(0x32441),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32442): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32442),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32444): { /* dec ebx */ tick(s,UINT32_C(0x32444),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32445): { /* aaa  */ tick(s,UINT32_C(0x32445),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32446): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32446),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32448): { /* dec ebx */ tick(s,UINT32_C(0x32448),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32449): { /* aaa  */ tick(s,UINT32_C(0x32449),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3244a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3244a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3244c): { /* test al, 0x30 */ tick(s,UINT32_C(0x3244c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,4,a,b,8); }
case UINT32_C(0x3244e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3244e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32450): { /* dec ebx */ tick(s,UINT32_C(0x32450),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32451): { /* aaa  */ tick(s,UINT32_C(0x32451),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32452): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32452),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32454): { /* dec ebx */ tick(s,UINT32_C(0x32454),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32455): { /* aaa  */ tick(s,UINT32_C(0x32455),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32456): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32456),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32458): { /* mov esp, 0x4b000330 */ tick(s,UINT32_C(0x32458),5); s->r[4]=(UINT32_C(0x4b000330)); }
case UINT32_C(0x3245d): { /* aaa  */ tick(s,UINT32_C(0x3245d),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3245e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3245e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32460): { /* dec ebx */ tick(s,UINT32_C(0x32460),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32461): { /* aaa  */ tick(s,UINT32_C(0x32461),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32462): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32462),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32464): { /* dec ebx */ tick(s,UINT32_C(0x32464),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32465): { /* aaa  */ tick(s,UINT32_C(0x32465),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32466): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32466),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32468): { /* dec ebx */ tick(s,UINT32_C(0x32468),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32469): { /* aaa  */ tick(s,UINT32_C(0x32469),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3246a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3246a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3246c): { /* sal byte ptr [eax], 1 */ tick(s,UINT32_C(0x3246c),2); uint32_t v=shift(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x3246e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3246e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32470): { /* int1  */ tick(s,UINT32_C(0x32470),1); fail(s,"unsupported int1"); }
case UINT32_C(0x32471): { /* xor byte ptr [ebx], al */ tick(s,UINT32_C(0x32471),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x32473): { /* add byte ptr [ebx + 0x37], cl */ tick(s,UINT32_C(0x32473),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),v,8); }
case UINT32_C(0x32476): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32476),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32478): { /* dec ebx */ tick(s,UINT32_C(0x32478),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32479): { /* aaa  */ tick(s,UINT32_C(0x32479),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3247a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3247a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3247c): { /* dec ebx */ tick(s,UINT32_C(0x3247c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3247d): { /* aaa  */ tick(s,UINT32_C(0x3247d),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3247e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3247e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32480): { /* push edx */ tick(s,UINT32_C(0x32480),1); push(s,s->r[2],32); }
case UINT32_C(0x32481): { /* aaa  */ tick(s,UINT32_C(0x32481),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32482): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32482),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32484): { /* dec ebx */ tick(s,UINT32_C(0x32484),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32485): { /* aaa  */ tick(s,UINT32_C(0x32485),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x32486): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32486),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32488): { /* add dh, byte ptr [ecx] */ tick(s,UINT32_C(0x32488),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3248a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3248a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3248c): { /* dec ebx */ tick(s,UINT32_C(0x3248c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3248d): { /* aaa  */ tick(s,UINT32_C(0x3248d),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3248e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3248e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32490): { /* push ss */ tick(s,UINT32_C(0x32490),1); push(s,s->seg[2],32); }
case UINT32_C(0x32491): { /* xor dword ptr [ebx], eax */ tick(s,UINT32_C(0x32491),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x32493): { /* add byte ptr [ebx + 0x37], cl */ tick(s,UINT32_C(0x32493),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),v,8); }
case UINT32_C(0x32496): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32496),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32498): { /* dec ebx */ tick(s,UINT32_C(0x32498),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32499): { /* aaa  */ tick(s,UINT32_C(0x32499),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3249a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3249a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3249c): { /* dec ebx */ tick(s,UINT32_C(0x3249c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3249d): { /* aaa  */ tick(s,UINT32_C(0x3249d),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3249e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3249e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324a0): { /* dec ebx */ tick(s,UINT32_C(0x324a0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324a1): { /* aaa  */ tick(s,UINT32_C(0x324a1),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324a2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324a2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324a4): { /* dec ebx */ tick(s,UINT32_C(0x324a4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324a5): { /* aaa  */ tick(s,UINT32_C(0x324a5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324a6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324a6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324a8): { /* dec ebx */ tick(s,UINT32_C(0x324a8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324a9): { /* aaa  */ tick(s,UINT32_C(0x324a9),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324aa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324aa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324ac): { /* dec ebx */ tick(s,UINT32_C(0x324ac),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324ad): { /* aaa  */ tick(s,UINT32_C(0x324ad),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324ae): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324ae),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324b0): { /* dec ebx */ tick(s,UINT32_C(0x324b0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324b1): { /* aaa  */ tick(s,UINT32_C(0x324b1),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324b2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324b2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324b4): { /* dec ebx */ tick(s,UINT32_C(0x324b4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324b5): { /* aaa  */ tick(s,UINT32_C(0x324b5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324b6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324b6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324b8): { /* dec ebx */ tick(s,UINT32_C(0x324b8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324b9): { /* aaa  */ tick(s,UINT32_C(0x324b9),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324ba): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324ba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324bc): { /* dec ebx */ tick(s,UINT32_C(0x324bc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324bd): { /* aaa  */ tick(s,UINT32_C(0x324bd),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324be): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324be),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324c0): { /* dec ebx */ tick(s,UINT32_C(0x324c0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324c1): { /* aaa  */ tick(s,UINT32_C(0x324c1),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324c2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324c2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324c4): { /* dec ebx */ tick(s,UINT32_C(0x324c4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324c5): { /* aaa  */ tick(s,UINT32_C(0x324c5),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324c6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324c6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324c8): { /* dec ebx */ tick(s,UINT32_C(0x324c8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324c9): { /* aaa  */ tick(s,UINT32_C(0x324c9),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324ca): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324ca),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324cc): { /* sub esi, dword ptr [ecx] */ tick(s,UINT32_C(0x324cc),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x324ce): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324ce),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324d0): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x324d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x324d2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324d2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324d4): { /* dec ebp */ tick(s,UINT32_C(0x324d4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x324d5): { /* xor dword ptr [ebx], eax */ tick(s,UINT32_C(0x324d5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x324d7): { /* add byte ptr [edx + 0x31], ah */ tick(s,UINT32_C(0x324d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x31) + s->r[2])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x31) + s->r[2])),v,8); }
case UINT32_C(0x324da): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324da),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324dc): { /* mov bh, 0x31 */ tick(s,UINT32_C(0x324dc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x31)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x324de): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324de),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324e0): { /* dec ebx */ tick(s,UINT32_C(0x324e0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x324e1): { /* aaa  */ tick(s,UINT32_C(0x324e1),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x324e2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x324e2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x324e4): { /* enter 0x331, 0 */ tick(s,UINT32_C(0x324e4),4); push(s,s->r[5],32);s->r[5]=(s->r[4]);stack_add(s,-817); }
case UINT32_C(0x324e8): { /* jmp 0xfa03281e */ tick(s,UINT32_C(0x324e8),5); s->ip=UINT32_C(0xfa03281e);return; }
case UINT32_C(0x32534): { /* push ebx */ tick(s,UINT32_C(0x32534),1); push(s,s->r[3],32); }
case UINT32_C(0x32535): { /* push ecx */ tick(s,UINT32_C(0x32535),1); push(s,s->r[1],32); }
case UINT32_C(0x32536): { /* push edx */ tick(s,UINT32_C(0x32536),1); push(s,s->r[2],32); }
case UINT32_C(0x32537): { /* push esi */ tick(s,UINT32_C(0x32537),1); push(s,s->r[6],32); }
case UINT32_C(0x32538): { /* push edi */ tick(s,UINT32_C(0x32538),1); push(s,s->r[7],32); }
case UINT32_C(0x32539): { /* push ebp */ tick(s,UINT32_C(0x32539),1); push(s,s->r[5],32); }
case UINT32_C(0x3253a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3253a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3253c): { /* sub esp, 8 */ tick(s,UINT32_C(0x3253c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3253f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3253f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32541): { /* mov edx, eax */ tick(s,UINT32_C(0x32541),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x32543): { /* mov ah, 1 */ tick(s,UINT32_C(0x32543),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x32545): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x32545),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32547): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x32547),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3254a): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x3254a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3254d): { /* jne 0x32552 */ tick(s,UINT32_C(0x3254d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32552);return;} }
case UINT32_C(0x3254f): { /* lea edx, [ebx + 1] */ tick(s,UINT32_C(0x3254f),3); s->r[2]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x32552): { /* cmp byte ptr [edx], 0x52 */ tick(s,UINT32_C(0x32552),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x32555): { /* jne 0x32568 */ tick(s,UINT32_C(0x32555),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32568);return;} }
case UINT32_C(0x32557): { /* cmp byte ptr [edx + 1], 0x62 */ tick(s,UINT32_C(0x32557),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x3255b): { /* jne 0x32568 */ tick(s,UINT32_C(0x3255b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32568);return;} }
case UINT32_C(0x3255d): { /* mov ah, 1 */ tick(s,UINT32_C(0x3255d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3255f): { /* add edx, 2 */ tick(s,UINT32_C(0x3255f),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x32562): { /* mov byte ptr [0x6a514], ah */ tick(s,UINT32_C(0x32562),6); wr(s,(sb(s,3)+(UINT32_C(0x6a514))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x32568): { /* cmp byte ptr [edx], 0x6e */ tick(s,UINT32_C(0x32568),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3256b): { /* jne 0x32573 */ tick(s,UINT32_C(0x3256b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32573);return;} }
case UINT32_C(0x3256d): { /* xor ch, ch */ tick(s,UINT32_C(0x3256d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3256f): { /* inc edx */ tick(s,UINT32_C(0x3256f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32570): { /* mov byte ptr [ebp - 4], ch */ tick(s,UINT32_C(0x32570),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x32573): { /* mov edi, edx */ tick(s,UINT32_C(0x32573),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x32575): { /* sub ecx, ecx */ tick(s,UINT32_C(0x32575),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x32577): { /* dec ecx */ tick(s,UINT32_C(0x32577),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x32578): { /* xor eax, eax */ tick(s,UINT32_C(0x32578),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3257a): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3257a),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3257c): { /* not ecx */ tick(s,UINT32_C(0x3257c),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3257e): { /* dec ecx */ tick(s,UINT32_C(0x3257e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3257f): { /* mov eax, edx */ tick(s,UINT32_C(0x3257f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32581): { /* mov edi, ecx */ tick(s,UINT32_C(0x32581),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x32583): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x32583),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32585): { /* inc edx */ tick(s,UINT32_C(0x32585),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32586): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x32586),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x32588): { /* jb 0x32654 */ tick(s,UINT32_C(0x32588),6); if((s->flags&CF)){s->ip=UINT32_C(0x32654);return;} }
case UINT32_C(0x3258e): { /* jbe 0x33357 */ tick(s,UINT32_C(0x3258e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33357);return;} }
case UINT32_C(0x32594): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x32594),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x32596): { /* jb 0x325f0 */ tick(s,UINT32_C(0x32596),2); if((s->flags&CF)){s->ip=UINT32_C(0x325f0);return;} }
case UINT32_C(0x32598): { /* jbe 0x33619 */ tick(s,UINT32_C(0x32598),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33619);return;} }
case UINT32_C(0x3259e): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x3259e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x325a0): { /* jb 0x325cc */ tick(s,UINT32_C(0x325a0),2); if((s->flags&CF)){s->ip=UINT32_C(0x325cc);return;} }
case UINT32_C(0x325a2): { /* jbe 0x336d3 */ tick(s,UINT32_C(0x325a2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x336d3);return;} }
case UINT32_C(0x325a8): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x325a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x325aa): { /* jb 0x325bf */ tick(s,UINT32_C(0x325aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x325bf);return;} }
case UINT32_C(0x325ac): { /* jbe 0x33729 */ tick(s,UINT32_C(0x325ac),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33729);return;} }
case UINT32_C(0x325b2): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x325b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x325b4): { /* je 0x3373a */ tick(s,UINT32_C(0x325b4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3373a);return;} }
case UINT32_C(0x325ba): { /* jmp 0x3374b */ tick(s,UINT32_C(0x325ba),5); s->ip=UINT32_C(0x3374b);return; }
case UINT32_C(0x325bf): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x325bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x325c1): { /* je 0x336f8 */ tick(s,UINT32_C(0x325c1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x336f8);return;} }
case UINT32_C(0x325c7): { /* jmp 0x3374b */ tick(s,UINT32_C(0x325c7),5); s->ip=UINT32_C(0x3374b);return; }
case UINT32_C(0x325cc): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x325cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x325ce): { /* jb 0x325e3 */ tick(s,UINT32_C(0x325ce),2); if((s->flags&CF)){s->ip=UINT32_C(0x325e3);return;} }
case UINT32_C(0x325d0): { /* jbe 0x33645 */ tick(s,UINT32_C(0x325d0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x33645);return;} }
case UINT32_C(0x325d6): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x325d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x325d8): { /* je 0x33693 */ tick(s,UINT32_C(0x325d8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33693);return;} }
case UINT32_C(0x325de): { /* jmp 0x3374b */ tick(s,UINT32_C(0x325de),5); s->ip=UINT32_C(0x3374b);return; }
case UINT32_C(0x325e3): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x325e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x325e5): { /* je 0x3362f */ tick(s,UINT32_C(0x325e5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3362f);return;} }
case UINT32_C(0x325eb): { /* jmp 0x3374b */ tick(s,UINT32_C(0x325eb),5); s->ip=UINT32_C(0x3374b);return; }
case UINT32_C(0x325f0): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x325f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x325f2): { /* jb 0x32634 */ tick(s,UINT32_C(0x325f2),2); if((s->flags&CF)){s->ip=UINT32_C(0x32634);return;} }
case UINT32_C(0x325f4): { /* jbe 0x333e8 */ tick(s,UINT32_C(0x325f4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x333e8);return;} }
case UINT32_C(0x325fa): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x325fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x325fc): { /* jb 0x3261c */ tick(s,UINT32_C(0x325fc),2); if((s->flags&CF)){s->ip=UINT32_C(0x3261c);return;} }
case UINT32_C(0x325fe): { /* jbe 0x3356c */ tick(s,UINT32_C(0x325fe),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3356c);return;} }
case UINT32_C(0x32604): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x32604),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x32606): { /* je 0x33608 */ tick(s,UINT32_C(0x32606),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33608);return;} }
case UINT32_C(0x3260c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3260c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3260e): { /* call 0x323b0 */ tick(s,UINT32_C(0x3260e),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32613),32);s->ip=target;return; }
case UINT32_C(0x32613): { /* mov esp, ebp */ tick(s,UINT32_C(0x32613),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32615): { /* pop ebp */ tick(s,UINT32_C(0x32615),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32616): { /* pop edi */ tick(s,UINT32_C(0x32616),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32617): { /* pop esi */ tick(s,UINT32_C(0x32617),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32618): { /* pop edx */ tick(s,UINT32_C(0x32618),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32619): { /* pop ecx */ tick(s,UINT32_C(0x32619),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3261a): { /* pop ebx */ tick(s,UINT32_C(0x3261a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3261b): { /* ret  */ tick(s,UINT32_C(0x3261b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3261c): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x3261c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3261e): { /* je 0x33429 */ tick(s,UINT32_C(0x3261e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33429);return;} }
case UINT32_C(0x32624): { /* mov eax, ebx */ tick(s,UINT32_C(0x32624),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32626): { /* call 0x323b0 */ tick(s,UINT32_C(0x32626),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x3262b),32);s->ip=target;return; }
case UINT32_C(0x3262b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3262b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3262d): { /* pop ebp */ tick(s,UINT32_C(0x3262d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3262e): { /* pop edi */ tick(s,UINT32_C(0x3262e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3262f): { /* pop esi */ tick(s,UINT32_C(0x3262f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32630): { /* pop edx */ tick(s,UINT32_C(0x32630),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32631): { /* pop ecx */ tick(s,UINT32_C(0x32631),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32632): { /* pop ebx */ tick(s,UINT32_C(0x32632),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32633): { /* ret  */ tick(s,UINT32_C(0x32633),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32634): { /* cmp al, 0x54 */ tick(s,UINT32_C(0x32634),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x32636): { /* jbe 0x333a5 */ tick(s,UINT32_C(0x32636),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x333a5);return;} }
case UINT32_C(0x3263c): { /* cmp al, 0x56 */ tick(s,UINT32_C(0x3263c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x3263e): { /* je 0x333cd */ tick(s,UINT32_C(0x3263e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x333cd);return;} }
case UINT32_C(0x32644): { /* mov eax, ebx */ tick(s,UINT32_C(0x32644),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32646): { /* call 0x323b0 */ tick(s,UINT32_C(0x32646),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x3264b),32);s->ip=target;return; }
case UINT32_C(0x3264b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3264b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3264d): { /* pop ebp */ tick(s,UINT32_C(0x3264d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3264e): { /* pop edi */ tick(s,UINT32_C(0x3264e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3264f): { /* pop esi */ tick(s,UINT32_C(0x3264f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32650): { /* pop edx */ tick(s,UINT32_C(0x32650),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32651): { /* pop ecx */ tick(s,UINT32_C(0x32651),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32652): { /* pop ebx */ tick(s,UINT32_C(0x32652),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32653): { /* ret  */ tick(s,UINT32_C(0x32653),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32654): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x32654),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x32656): { /* jb 0x326b5 */ tick(s,UINT32_C(0x32656),2); if((s->flags&CF)){s->ip=UINT32_C(0x326b5);return;} }
case UINT32_C(0x32658): { /* jbe 0x32a1e */ tick(s,UINT32_C(0x32658),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32a1e);return;} }
case UINT32_C(0x3265e): { /* cmp al, 0x4d */ tick(s,UINT32_C(0x3265e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x32660): { /* jb 0x3268e */ tick(s,UINT32_C(0x32660),2); if((s->flags&CF)){s->ip=UINT32_C(0x3268e);return;} }
case UINT32_C(0x32662): { /* jbe 0x32db0 */ tick(s,UINT32_C(0x32662),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32db0);return;} }
case UINT32_C(0x32668): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x32668),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3266a): { /* jb 0x32ed6 */ tick(s,UINT32_C(0x3266a),6); if((s->flags&CF)){s->ip=UINT32_C(0x32ed6);return;} }
case UINT32_C(0x32670): { /* jbe 0x32feb */ tick(s,UINT32_C(0x32670),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32feb);return;} }
case UINT32_C(0x32676): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x32676),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x32678): { /* je 0x3333c */ tick(s,UINT32_C(0x32678),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3333c);return;} }
case UINT32_C(0x3267e): { /* mov eax, ebx */ tick(s,UINT32_C(0x3267e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32680): { /* call 0x323b0 */ tick(s,UINT32_C(0x32680),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32685),32);s->ip=target;return; }
case UINT32_C(0x32685): { /* mov esp, ebp */ tick(s,UINT32_C(0x32685),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32687): { /* pop ebp */ tick(s,UINT32_C(0x32687),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32688): { /* pop edi */ tick(s,UINT32_C(0x32688),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32689): { /* pop esi */ tick(s,UINT32_C(0x32689),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3268a): { /* pop edx */ tick(s,UINT32_C(0x3268a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3268b): { /* pop ecx */ tick(s,UINT32_C(0x3268b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3268c): { /* pop ebx */ tick(s,UINT32_C(0x3268c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3268d): { /* ret  */ tick(s,UINT32_C(0x3268d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3268e): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x3268e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x32690): { /* jb 0x3269d */ tick(s,UINT32_C(0x32690),2); if((s->flags&CF)){s->ip=UINT32_C(0x3269d);return;} }
case UINT32_C(0x32692): { /* jbe 0x32ad3 */ tick(s,UINT32_C(0x32692),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32ad3);return;} }
case UINT32_C(0x32698): { /* jmp 0x32d9f */ tick(s,UINT32_C(0x32698),5); s->ip=UINT32_C(0x32d9f);return; }
case UINT32_C(0x3269d): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x3269d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3269f): { /* je 0x32aaa */ tick(s,UINT32_C(0x3269f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32aaa);return;} }
case UINT32_C(0x326a5): { /* mov eax, ebx */ tick(s,UINT32_C(0x326a5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x326a7): { /* call 0x323b0 */ tick(s,UINT32_C(0x326a7),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x326ac),32);s->ip=target;return; }
case UINT32_C(0x326ac): { /* mov esp, ebp */ tick(s,UINT32_C(0x326ac),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x326ae): { /* pop ebp */ tick(s,UINT32_C(0x326ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x326af): { /* pop edi */ tick(s,UINT32_C(0x326af),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x326b0): { /* pop esi */ tick(s,UINT32_C(0x326b0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x326b1): { /* pop edx */ tick(s,UINT32_C(0x326b1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x326b2): { /* pop ecx */ tick(s,UINT32_C(0x326b2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x326b3): { /* pop ebx */ tick(s,UINT32_C(0x326b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x326b4): { /* ret  */ tick(s,UINT32_C(0x326b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x326b5): { /* cmp al, 0x3c */ tick(s,UINT32_C(0x326b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x326b7): { /* jb 0x326e6 */ tick(s,UINT32_C(0x326b7),2); if((s->flags&CF)){s->ip=UINT32_C(0x326e6);return;} }
case UINT32_C(0x326b9): { /* jbe 0x3282b */ tick(s,UINT32_C(0x326b9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3282b);return;} }
case UINT32_C(0x326bf): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x326bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x326c1): { /* jb 0x326ce */ tick(s,UINT32_C(0x326c1),2); if((s->flags&CF)){s->ip=UINT32_C(0x326ce);return;} }
case UINT32_C(0x326c3): { /* jbe 0x328ca */ tick(s,UINT32_C(0x326c3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x328ca);return;} }
case UINT32_C(0x326c9): { /* jmp 0x32933 */ tick(s,UINT32_C(0x326c9),5); s->ip=UINT32_C(0x32933);return; }
case UINT32_C(0x326ce): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x326ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x326d0): { /* je 0x32892 */ tick(s,UINT32_C(0x326d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32892);return;} }
case UINT32_C(0x326d6): { /* mov eax, ebx */ tick(s,UINT32_C(0x326d6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x326d8): { /* call 0x323b0 */ tick(s,UINT32_C(0x326d8),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x326dd),32);s->ip=target;return; }
case UINT32_C(0x326dd): { /* mov esp, ebp */ tick(s,UINT32_C(0x326dd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x326df): { /* pop ebp */ tick(s,UINT32_C(0x326df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x326e0): { /* pop edi */ tick(s,UINT32_C(0x326e0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x326e1): { /* pop esi */ tick(s,UINT32_C(0x326e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x326e2): { /* pop edx */ tick(s,UINT32_C(0x326e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x326e3): { /* pop ecx */ tick(s,UINT32_C(0x326e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x326e4): { /* pop ebx */ tick(s,UINT32_C(0x326e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x326e5): { /* ret  */ tick(s,UINT32_C(0x326e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x326e6): { /* cmp al, 0x26 */ tick(s,UINT32_C(0x326e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x326e8): { /* jb 0x3374b */ tick(s,UINT32_C(0x326e8),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x326ee): { /* jbe 0x32708 */ tick(s,UINT32_C(0x326ee),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32708);return;} }
case UINT32_C(0x326f0): { /* cmp al, 0x2a */ tick(s,UINT32_C(0x326f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x326f2): { /* je 0x327c9 */ tick(s,UINT32_C(0x326f2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x327c9);return;} }
case UINT32_C(0x326f8): { /* mov eax, ebx */ tick(s,UINT32_C(0x326f8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x326fa): { /* call 0x323b0 */ tick(s,UINT32_C(0x326fa),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x326ff),32);s->ip=target;return; }
case UINT32_C(0x326ff): { /* mov esp, ebp */ tick(s,UINT32_C(0x326ff),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32701): { /* pop ebp */ tick(s,UINT32_C(0x32701),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32702): { /* pop edi */ tick(s,UINT32_C(0x32702),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32703): { /* pop esi */ tick(s,UINT32_C(0x32703),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32704): { /* pop edx */ tick(s,UINT32_C(0x32704),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32705): { /* pop ecx */ tick(s,UINT32_C(0x32705),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32706): { /* pop ebx */ tick(s,UINT32_C(0x32706),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32707): { /* ret  */ tick(s,UINT32_C(0x32707),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32708): { /* mov eax, edx */ tick(s,UINT32_C(0x32708),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3270a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3270a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3270c): { /* inc edx */ tick(s,UINT32_C(0x3270c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3270d): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x3270d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x3270f): { /* jb 0x3374b */ tick(s,UINT32_C(0x3270f),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32715): { /* jbe 0x3272b */ tick(s,UINT32_C(0x32715),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3272b);return;} }
case UINT32_C(0x32717): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x32717),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x32719): { /* je 0x32778 */ tick(s,UINT32_C(0x32719),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32778);return;} }
case UINT32_C(0x3271b): { /* mov eax, ebx */ tick(s,UINT32_C(0x3271b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3271d): { /* call 0x323b0 */ tick(s,UINT32_C(0x3271d),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32722),32);s->ip=target;return; }
case UINT32_C(0x32722): { /* mov esp, ebp */ tick(s,UINT32_C(0x32722),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32724): { /* pop ebp */ tick(s,UINT32_C(0x32724),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32725): { /* pop edi */ tick(s,UINT32_C(0x32725),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32726): { /* pop esi */ tick(s,UINT32_C(0x32726),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32727): { /* pop edx */ tick(s,UINT32_C(0x32727),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32728): { /* pop ecx */ tick(s,UINT32_C(0x32728),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32729): { /* pop ebx */ tick(s,UINT32_C(0x32729),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3272a): { /* ret  */ tick(s,UINT32_C(0x3272a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3272b): { /* mov eax, edx */ tick(s,UINT32_C(0x3272b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3272d): { /* call 0x53f03 */ tick(s,UINT32_C(0x3272d),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x32732),32);s->ip=target;return; }
case UINT32_C(0x32732): { /* call 0x1ae84 */ tick(s,UINT32_C(0x32732),5); uint32_t target=UINT32_C(0x1ae84);push(s,UINT32_C(0x32737),32);s->ip=target;return; }
case UINT32_C(0x32737): { /* mov eax, 0x2c */ tick(s,UINT32_C(0x32737),5); s->r[0]=(UINT32_C(0x2c)); }
case UINT32_C(0x3273c): { /* mov esi, edx */ tick(s,UINT32_C(0x3273c),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3273e): { /* mov dl, al */ tick(s,UINT32_C(0x3273e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32740): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x32740),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32742): { /* cmp al, dl */ tick(s,UINT32_C(0x32742),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x32744): { /* je 0x3275c */ tick(s,UINT32_C(0x32744),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3275c);return;} }
case UINT32_C(0x32746): { /* cmp al, 0 */ tick(s,UINT32_C(0x32746),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32748): { /* je 0x3275a */ tick(s,UINT32_C(0x32748),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3275a);return;} }
case UINT32_C(0x3274e): { /* inc esi */ tick(s,UINT32_C(0x3274e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3274f): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3274f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32751): { /* cmp al, dl */ tick(s,UINT32_C(0x32751),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x32753): { /* je 0x3275c */ tick(s,UINT32_C(0x32753),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3275c);return;} }
case UINT32_C(0x32755): { /* inc esi */ tick(s,UINT32_C(0x32755),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x32756): { /* cmp al, 0 */ tick(s,UINT32_C(0x32756),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32758): { /* jne 0x32740 */ tick(s,UINT32_C(0x32758),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32740);return;} }
case UINT32_C(0x3275a): { /* sub esi, esi */ tick(s,UINT32_C(0x3275a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3275c): { /* mov edx, esi */ tick(s,UINT32_C(0x3275c),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x3275e): { /* test esi, esi */ tick(s,UINT32_C(0x3275e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x32760): { /* je 0x33752 */ tick(s,UINT32_C(0x32760),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x32766): { /* lea eax, [esi + 1] */ tick(s,UINT32_C(0x32766),3); s->r[0]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x32769): { /* call 0x53f03 */ tick(s,UINT32_C(0x32769),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x3276e),32);s->ip=target;return; }
case UINT32_C(0x3276e): { /* call 0x1ae9c */ tick(s,UINT32_C(0x3276e),5); uint32_t target=UINT32_C(0x1ae9c);push(s,UINT32_C(0x32773),32);s->ip=target;return; }
case UINT32_C(0x32773): { /* jmp 0x33752 */ tick(s,UINT32_C(0x32773),5); s->ip=UINT32_C(0x33752);return; }
case UINT32_C(0x32778): { /* mov eax, edx */ tick(s,UINT32_C(0x32778),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3277a): { /* call 0x53f03 */ tick(s,UINT32_C(0x3277a),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x3277f),32);s->ip=target;return; }
case UINT32_C(0x3277f): { /* call 0x1aedc */ tick(s,UINT32_C(0x3277f),5); uint32_t target=UINT32_C(0x1aedc);push(s,UINT32_C(0x32784),32);s->ip=target;return; }
case UINT32_C(0x32784): { /* mov eax, 0x2c */ tick(s,UINT32_C(0x32784),5); s->r[0]=(UINT32_C(0x2c)); }
case UINT32_C(0x32789): { /* mov esi, edx */ tick(s,UINT32_C(0x32789),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3278b): { /* mov dl, al */ tick(s,UINT32_C(0x3278b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3278d): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3278d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3278f): { /* cmp al, dl */ tick(s,UINT32_C(0x3278f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x32791): { /* je 0x327a9 */ tick(s,UINT32_C(0x32791),2); if((s->flags&ZF)){s->ip=UINT32_C(0x327a9);return;} }
case UINT32_C(0x32793): { /* cmp al, 0 */ tick(s,UINT32_C(0x32793),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32795): { /* je 0x327a7 */ tick(s,UINT32_C(0x32795),6); if((s->flags&ZF)){s->ip=UINT32_C(0x327a7);return;} }
case UINT32_C(0x3279b): { /* inc esi */ tick(s,UINT32_C(0x3279b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3279c): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3279c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3279e): { /* cmp al, dl */ tick(s,UINT32_C(0x3279e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x327a0): { /* je 0x327a9 */ tick(s,UINT32_C(0x327a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x327a9);return;} }
case UINT32_C(0x327a2): { /* inc esi */ tick(s,UINT32_C(0x327a2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x327a3): { /* cmp al, 0 */ tick(s,UINT32_C(0x327a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x327a5): { /* jne 0x3278d */ tick(s,UINT32_C(0x327a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3278d);return;} }
case UINT32_C(0x327a7): { /* sub esi, esi */ tick(s,UINT32_C(0x327a7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x327a9): { /* mov edx, esi */ tick(s,UINT32_C(0x327a9),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x327ab): { /* test esi, esi */ tick(s,UINT32_C(0x327ab),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x327ad): { /* je 0x33752 */ tick(s,UINT32_C(0x327ad),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x327b3): { /* lea eax, [esi + 1] */ tick(s,UINT32_C(0x327b3),3); s->r[0]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x327b6): { /* call 0x53f03 */ tick(s,UINT32_C(0x327b6),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x327bb),32);s->ip=target;return; }
case UINT32_C(0x327bb): { /* call 0x1aed0 */ tick(s,UINT32_C(0x327bb),5); uint32_t target=UINT32_C(0x1aed0);push(s,UINT32_C(0x327c0),32);s->ip=target;return; }
case UINT32_C(0x327c0): { /* mov esp, ebp */ tick(s,UINT32_C(0x327c0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x327c2): { /* pop ebp */ tick(s,UINT32_C(0x327c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x327c3): { /* pop edi */ tick(s,UINT32_C(0x327c3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x327c4): { /* pop esi */ tick(s,UINT32_C(0x327c4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x327c5): { /* pop edx */ tick(s,UINT32_C(0x327c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x327c6): { /* pop ecx */ tick(s,UINT32_C(0x327c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x327c7): { /* pop ebx */ tick(s,UINT32_C(0x327c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x327c8): { /* ret  */ tick(s,UINT32_C(0x327c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x327c9): { /* mov edi, dword ptr [0x6a530] */ tick(s,UINT32_C(0x327c9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6a530))),32)); }
case UINT32_C(0x327cf): { /* mov esi, edx */ tick(s,UINT32_C(0x327cf),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x327d1): { /* mov ebx, 0x2c */ tick(s,UINT32_C(0x327d1),5); s->r[3]=(UINT32_C(0x2c)); }
case UINT32_C(0x327d6): { /* push edi */ tick(s,UINT32_C(0x327d6),1); push(s,s->r[7],32); }
case UINT32_C(0x327d7): { /* sub ecx, ecx */ tick(s,UINT32_C(0x327d7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x327d9): { /* dec ecx */ tick(s,UINT32_C(0x327d9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x327da): { /* mov al, 0 */ tick(s,UINT32_C(0x327da),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x327dc): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x327dc),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x327de): { /* dec edi */ tick(s,UINT32_C(0x327de),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x327df): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x327df),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x327e1): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x327e1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x327e3): { /* cmp al, 0 */ tick(s,UINT32_C(0x327e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x327e5): { /* je 0x327fb */ tick(s,UINT32_C(0x327e5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x327fb);return;} }
case UINT32_C(0x327eb): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x327eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x327ee): { /* add esi, 2 */ tick(s,UINT32_C(0x327ee),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x327f1): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x327f1),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x327f4): { /* add edi, 2 */ tick(s,UINT32_C(0x327f4),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x327f7): { /* cmp al, 0 */ tick(s,UINT32_C(0x327f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x327f9): { /* jne 0x327df */ tick(s,UINT32_C(0x327f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x327df);return;} }
case UINT32_C(0x327fb): { /* pop edi */ tick(s,UINT32_C(0x327fb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x327fc): { /* mov eax, edx */ tick(s,UINT32_C(0x327fc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x327fe): { /* mov edx, ebx */ tick(s,UINT32_C(0x327fe),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x32800): { /* call 0x540c4 */ tick(s,UINT32_C(0x32800),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x32805),32);s->ip=target;return; }
case UINT32_C(0x32805): { /* mov edx, eax */ tick(s,UINT32_C(0x32805),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x32807): { /* test eax, eax */ tick(s,UINT32_C(0x32807),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32809): { /* je 0x33752 */ tick(s,UINT32_C(0x32809),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x3280f): { /* mov ebx, dword ptr [0x6abd8] */ tick(s,UINT32_C(0x3280f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6abd8))),32)); }
case UINT32_C(0x32815): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x32815),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x32818): { /* mov eax, 0x6a55d */ tick(s,UINT32_C(0x32818),5); s->r[0]=(UINT32_C(0x6a55d)); }
case UINT32_C(0x3281d): { /* call 0x5409e */ tick(s,UINT32_C(0x3281d),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x32822),32);s->ip=target;return; }
case UINT32_C(0x32822): { /* mov esp, ebp */ tick(s,UINT32_C(0x32822),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32824): { /* pop ebp */ tick(s,UINT32_C(0x32824),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32825): { /* pop edi */ tick(s,UINT32_C(0x32825),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32826): { /* pop esi */ tick(s,UINT32_C(0x32826),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32827): { /* pop edx */ tick(s,UINT32_C(0x32827),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32828): { /* pop ecx */ tick(s,UINT32_C(0x32828),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32829): { /* pop ebx */ tick(s,UINT32_C(0x32829),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3282a): { /* ret  */ tick(s,UINT32_C(0x3282a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3282b): { /* mov eax, ecx */ tick(s,UINT32_C(0x3282b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3282d): { /* mov esi, edx */ tick(s,UINT32_C(0x3282d),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3282f): { /* call 0x17e5c */ tick(s,UINT32_C(0x3282f),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x32834),32);s->ip=target;return; }
case UINT32_C(0x32834): { /* mov edi, eax */ tick(s,UINT32_C(0x32834),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x32836): { /* push edi */ tick(s,UINT32_C(0x32836),1); push(s,s->r[7],32); }
case UINT32_C(0x32837): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x32837),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32839): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x32839),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3283b): { /* cmp al, 0 */ tick(s,UINT32_C(0x3283b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3283d): { /* je 0x32853 */ tick(s,UINT32_C(0x3283d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32853);return;} }
case UINT32_C(0x32843): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x32843),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32846): { /* add esi, 2 */ tick(s,UINT32_C(0x32846),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x32849): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x32849),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3284c): { /* add edi, 2 */ tick(s,UINT32_C(0x3284c),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3284f): { /* cmp al, 0 */ tick(s,UINT32_C(0x3284f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32851): { /* jne 0x32837 */ tick(s,UINT32_C(0x32851),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32837);return;} }
case UINT32_C(0x32853): { /* pop edi */ tick(s,UINT32_C(0x32853),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32854): { /* mov eax, ecx */ tick(s,UINT32_C(0x32854),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x32856): { /* mov dword ptr [0x6c124], edi */ tick(s,UINT32_C(0x32856),6); wr(s,(sb(s,3)+(UINT32_C(0x6c124))),s->r[7],32); }
case UINT32_C(0x3285c): { /* call 0x17e5c */ tick(s,UINT32_C(0x3285c),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x32861),32);s->ip=target;return; }
case UINT32_C(0x32861): { /* mov esi, edx */ tick(s,UINT32_C(0x32861),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x32863): { /* mov edi, eax */ tick(s,UINT32_C(0x32863),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x32865): { /* push edi */ tick(s,UINT32_C(0x32865),1); push(s,s->r[7],32); }
case UINT32_C(0x32866): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x32866),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32868): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x32868),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3286a): { /* cmp al, 0 */ tick(s,UINT32_C(0x3286a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3286c): { /* je 0x32882 */ tick(s,UINT32_C(0x3286c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32882);return;} }
case UINT32_C(0x32872): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x32872),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32875): { /* add esi, 2 */ tick(s,UINT32_C(0x32875),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x32878): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x32878),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3287b): { /* add edi, 2 */ tick(s,UINT32_C(0x3287b),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3287e): { /* cmp al, 0 */ tick(s,UINT32_C(0x3287e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32880): { /* jne 0x32866 */ tick(s,UINT32_C(0x32880),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32866);return;} }
case UINT32_C(0x32882): { /* pop edi */ tick(s,UINT32_C(0x32882),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32883): { /* mov dword ptr [0x6a540], edi */ tick(s,UINT32_C(0x32883),6); wr(s,(sb(s,3)+(UINT32_C(0x6a540))),s->r[7],32); }
case UINT32_C(0x32889): { /* mov esp, ebp */ tick(s,UINT32_C(0x32889),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3288b): { /* pop ebp */ tick(s,UINT32_C(0x3288b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3288c): { /* pop edi */ tick(s,UINT32_C(0x3288c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3288d): { /* pop esi */ tick(s,UINT32_C(0x3288d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3288e): { /* pop edx */ tick(s,UINT32_C(0x3288e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3288f): { /* pop ecx */ tick(s,UINT32_C(0x3288f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32890): { /* pop ebx */ tick(s,UINT32_C(0x32890),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32891): { /* ret  */ tick(s,UINT32_C(0x32891),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32892): { /* mov eax, ecx */ tick(s,UINT32_C(0x32892),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x32894): { /* call 0x17f98 */ tick(s,UINT32_C(0x32894),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x32899),32);s->ip=target;return; }
case UINT32_C(0x32899): { /* mov esi, edx */ tick(s,UINT32_C(0x32899),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3289b): { /* mov edi, eax */ tick(s,UINT32_C(0x3289b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3289d): { /* push edi */ tick(s,UINT32_C(0x3289d),1); push(s,s->r[7],32); }
case UINT32_C(0x3289e): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3289e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x328a0): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x328a0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x328a2): { /* cmp al, 0 */ tick(s,UINT32_C(0x328a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x328a4): { /* je 0x328ba */ tick(s,UINT32_C(0x328a4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x328ba);return;} }
case UINT32_C(0x328aa): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x328aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x328ad): { /* add esi, 2 */ tick(s,UINT32_C(0x328ad),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x328b0): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x328b0),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x328b3): { /* add edi, 2 */ tick(s,UINT32_C(0x328b3),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x328b6): { /* cmp al, 0 */ tick(s,UINT32_C(0x328b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x328b8): { /* jne 0x3289e */ tick(s,UINT32_C(0x328b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3289e);return;} }
case UINT32_C(0x328ba): { /* pop edi */ tick(s,UINT32_C(0x328ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x328bb): { /* mov dword ptr [0x6a538], edi */ tick(s,UINT32_C(0x328bb),6); wr(s,(sb(s,3)+(UINT32_C(0x6a538))),s->r[7],32); }
case UINT32_C(0x328c1): { /* mov esp, ebp */ tick(s,UINT32_C(0x328c1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x328c3): { /* pop ebp */ tick(s,UINT32_C(0x328c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x328c4): { /* pop edi */ tick(s,UINT32_C(0x328c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x328c5): { /* pop esi */ tick(s,UINT32_C(0x328c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x328c6): { /* pop edx */ tick(s,UINT32_C(0x328c6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x328c7): { /* pop ecx */ tick(s,UINT32_C(0x328c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x328c8): { /* pop ebx */ tick(s,UINT32_C(0x328c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x328c9): { /* ret  */ tick(s,UINT32_C(0x328c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x328ca): { /* mov eax, edx */ tick(s,UINT32_C(0x328ca),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x328cc): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x328cc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x328ce): { /* inc edx */ tick(s,UINT32_C(0x328ce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x328cf): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x328cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x328d1): { /* jb 0x3374b */ tick(s,UINT32_C(0x328d1),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x328d7): { /* jbe 0x328ed */ tick(s,UINT32_C(0x328d7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x328ed);return;} }
case UINT32_C(0x328d9): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x328d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x328db): { /* je 0x32903 */ tick(s,UINT32_C(0x328db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32903);return;} }
case UINT32_C(0x328dd): { /* mov eax, ebx */ tick(s,UINT32_C(0x328dd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x328df): { /* call 0x323b0 */ tick(s,UINT32_C(0x328df),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x328e4),32);s->ip=target;return; }
case UINT32_C(0x328e4): { /* mov esp, ebp */ tick(s,UINT32_C(0x328e4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x328e6): { /* pop ebp */ tick(s,UINT32_C(0x328e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x328e7): { /* pop edi */ tick(s,UINT32_C(0x328e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x328e8): { /* pop esi */ tick(s,UINT32_C(0x328e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x328e9): { /* pop edx */ tick(s,UINT32_C(0x328e9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x328ea): { /* pop ecx */ tick(s,UINT32_C(0x328ea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x328eb): { /* pop ebx */ tick(s,UINT32_C(0x328eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x328ec): { /* ret  */ tick(s,UINT32_C(0x328ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x328ed): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x328ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x328f0): { /* mov byte ptr [0x6a5bf], al */ tick(s,UINT32_C(0x328f0),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5bf))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x328f5): { /* mov byte ptr [0x6a5bd], al */ tick(s,UINT32_C(0x328f5),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5bd))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x328fa): { /* mov esp, ebp */ tick(s,UINT32_C(0x328fa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x328fc): { /* pop ebp */ tick(s,UINT32_C(0x328fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x328fd): { /* pop edi */ tick(s,UINT32_C(0x328fd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x328fe): { /* pop esi */ tick(s,UINT32_C(0x328fe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x328ff): { /* pop edx */ tick(s,UINT32_C(0x328ff),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32900): { /* pop ecx */ tick(s,UINT32_C(0x32900),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32901): { /* pop ebx */ tick(s,UINT32_C(0x32901),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32902): { /* ret  */ tick(s,UINT32_C(0x32902),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32903): { /* cmp byte ptr [edx], 0x70 */ tick(s,UINT32_C(0x32903),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x32906): { /* jne 0x3291e */ tick(s,UINT32_C(0x32906),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3291e);return;} }
case UINT32_C(0x32908): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32908),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3290b): { /* mov byte ptr [0x6a546], al */ tick(s,UINT32_C(0x3290b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a546))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32910): { /* mov byte ptr [0x6a5be], al */ tick(s,UINT32_C(0x32910),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5be))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32915): { /* mov esp, ebp */ tick(s,UINT32_C(0x32915),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32917): { /* pop ebp */ tick(s,UINT32_C(0x32917),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32918): { /* pop edi */ tick(s,UINT32_C(0x32918),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32919): { /* pop esi */ tick(s,UINT32_C(0x32919),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3291a): { /* pop edx */ tick(s,UINT32_C(0x3291a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3291b): { /* pop ecx */ tick(s,UINT32_C(0x3291b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3291c): { /* pop ebx */ tick(s,UINT32_C(0x3291c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3291d): { /* ret  */ tick(s,UINT32_C(0x3291d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3291e): { /* mov eax, edx */ tick(s,UINT32_C(0x3291e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32920): { /* call 0x53f03 */ tick(s,UINT32_C(0x32920),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x32925),32);s->ip=target;return; }
case UINT32_C(0x32925): { /* mov byte ptr [0x6a546], al */ tick(s,UINT32_C(0x32925),5); wr(s,(sb(s,3)+(UINT32_C(0x6a546))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3292a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3292a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3292c): { /* pop ebp */ tick(s,UINT32_C(0x3292c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3292d): { /* pop edi */ tick(s,UINT32_C(0x3292d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3292e): { /* pop esi */ tick(s,UINT32_C(0x3292e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3292f): { /* pop edx */ tick(s,UINT32_C(0x3292f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32930): { /* pop ecx */ tick(s,UINT32_C(0x32930),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32931): { /* pop ebx */ tick(s,UINT32_C(0x32931),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32932): { /* ret  */ tick(s,UINT32_C(0x32932),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32933): { /* mov eax, edx */ tick(s,UINT32_C(0x32933),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32935): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x32935),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32937): { /* inc edx */ tick(s,UINT32_C(0x32937),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32938): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x32938),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3293a): { /* jb 0x32956 */ tick(s,UINT32_C(0x3293a),2); if((s->flags&CF)){s->ip=UINT32_C(0x32956);return;} }
case UINT32_C(0x3293c): { /* jbe 0x329a4 */ tick(s,UINT32_C(0x3293c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x329a4);return;} }
case UINT32_C(0x3293e): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x3293e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x32940): { /* je 0x329ed */ tick(s,UINT32_C(0x32940),6); if((s->flags&ZF)){s->ip=UINT32_C(0x329ed);return;} }
case UINT32_C(0x32946): { /* mov eax, ebx */ tick(s,UINT32_C(0x32946),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32948): { /* call 0x323b0 */ tick(s,UINT32_C(0x32948),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x3294d),32);s->ip=target;return; }
case UINT32_C(0x3294d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3294d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3294f): { /* pop ebp */ tick(s,UINT32_C(0x3294f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32950): { /* pop edi */ tick(s,UINT32_C(0x32950),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32951): { /* pop esi */ tick(s,UINT32_C(0x32951),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32952): { /* pop edx */ tick(s,UINT32_C(0x32952),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32953): { /* pop ecx */ tick(s,UINT32_C(0x32953),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32954): { /* pop ebx */ tick(s,UINT32_C(0x32954),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32955): { /* ret  */ tick(s,UINT32_C(0x32955),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32956): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x32956),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x32958): { /* jne 0x3374b */ tick(s,UINT32_C(0x32958),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x3295e): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3295e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32960): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x32960),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x32962): { /* jb 0x3374b */ tick(s,UINT32_C(0x32962),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32968): { /* jbe 0x3297e */ tick(s,UINT32_C(0x32968),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3297e);return;} }
case UINT32_C(0x3296a): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x3296a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3296c): { /* je 0x32991 */ tick(s,UINT32_C(0x3296c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32991);return;} }
case UINT32_C(0x3296e): { /* mov eax, ebx */ tick(s,UINT32_C(0x3296e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32970): { /* call 0x323b0 */ tick(s,UINT32_C(0x32970),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32975),32);s->ip=target;return; }
case UINT32_C(0x32975): { /* mov esp, ebp */ tick(s,UINT32_C(0x32975),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32977): { /* pop ebp */ tick(s,UINT32_C(0x32977),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32978): { /* pop edi */ tick(s,UINT32_C(0x32978),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32979): { /* pop esi */ tick(s,UINT32_C(0x32979),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3297a): { /* pop edx */ tick(s,UINT32_C(0x3297a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3297b): { /* pop ecx */ tick(s,UINT32_C(0x3297b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3297c): { /* pop ebx */ tick(s,UINT32_C(0x3297c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3297d): { /* ret  */ tick(s,UINT32_C(0x3297d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3297e): { /* mov eax, 0x6b0fc */ tick(s,UINT32_C(0x3297e),5); s->r[0]=(UINT32_C(0x6b0fc)); }
case UINT32_C(0x32983): { /* call 0x1ae60 */ tick(s,UINT32_C(0x32983),5); uint32_t target=UINT32_C(0x1ae60);push(s,UINT32_C(0x32988),32);s->ip=target;return; }
case UINT32_C(0x32988): { /* mov esp, ebp */ tick(s,UINT32_C(0x32988),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3298a): { /* pop ebp */ tick(s,UINT32_C(0x3298a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3298b): { /* pop edi */ tick(s,UINT32_C(0x3298b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3298c): { /* pop esi */ tick(s,UINT32_C(0x3298c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3298d): { /* pop edx */ tick(s,UINT32_C(0x3298d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3298e): { /* pop ecx */ tick(s,UINT32_C(0x3298e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3298f): { /* pop ebx */ tick(s,UINT32_C(0x3298f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32990): { /* ret  */ tick(s,UINT32_C(0x32990),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32991): { /* mov eax, 0x6b0e2 */ tick(s,UINT32_C(0x32991),5); s->r[0]=(UINT32_C(0x6b0e2)); }
case UINT32_C(0x32996): { /* call 0x1ae60 */ tick(s,UINT32_C(0x32996),5); uint32_t target=UINT32_C(0x1ae60);push(s,UINT32_C(0x3299b),32);s->ip=target;return; }
case UINT32_C(0x3299b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3299b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3299d): { /* pop ebp */ tick(s,UINT32_C(0x3299d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3299e): { /* pop edi */ tick(s,UINT32_C(0x3299e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3299f): { /* pop esi */ tick(s,UINT32_C(0x3299f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x329a0): { /* pop edx */ tick(s,UINT32_C(0x329a0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x329a1): { /* pop ecx */ tick(s,UINT32_C(0x329a1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x329a2): { /* pop ebx */ tick(s,UINT32_C(0x329a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x329a3): { /* ret  */ tick(s,UINT32_C(0x329a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x329a4): { /* mov eax, edx */ tick(s,UINT32_C(0x329a4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x329a6): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x329a6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x329a8): { /* inc edx */ tick(s,UINT32_C(0x329a8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x329a9): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x329a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x329ab): { /* jb 0x3374b */ tick(s,UINT32_C(0x329ab),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x329b1): { /* jbe 0x329c7 */ tick(s,UINT32_C(0x329b1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x329c7);return;} }
case UINT32_C(0x329b3): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x329b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x329b5): { /* je 0x329d8 */ tick(s,UINT32_C(0x329b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x329d8);return;} }
case UINT32_C(0x329b7): { /* mov eax, ebx */ tick(s,UINT32_C(0x329b7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x329b9): { /* call 0x323b0 */ tick(s,UINT32_C(0x329b9),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x329be),32);s->ip=target;return; }
case UINT32_C(0x329be): { /* mov esp, ebp */ tick(s,UINT32_C(0x329be),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x329c0): { /* pop ebp */ tick(s,UINT32_C(0x329c0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x329c1): { /* pop edi */ tick(s,UINT32_C(0x329c1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x329c2): { /* pop esi */ tick(s,UINT32_C(0x329c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x329c3): { /* pop edx */ tick(s,UINT32_C(0x329c3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x329c4): { /* pop ecx */ tick(s,UINT32_C(0x329c4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x329c5): { /* pop ebx */ tick(s,UINT32_C(0x329c5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x329c6): { /* ret  */ tick(s,UINT32_C(0x329c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x329c7): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x329c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x329ca): { /* mov byte ptr [0x6a5d4], al */ tick(s,UINT32_C(0x329ca),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5d4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x329cf): { /* mov esp, ebp */ tick(s,UINT32_C(0x329cf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x329d1): { /* pop ebp */ tick(s,UINT32_C(0x329d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x329d2): { /* pop edi */ tick(s,UINT32_C(0x329d2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x329d3): { /* pop esi */ tick(s,UINT32_C(0x329d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x329d4): { /* pop edx */ tick(s,UINT32_C(0x329d4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x329d5): { /* pop ecx */ tick(s,UINT32_C(0x329d5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x329d6): { /* pop ebx */ tick(s,UINT32_C(0x329d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x329d7): { /* ret  */ tick(s,UINT32_C(0x329d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x329d8): { /* mov eax, edx */ tick(s,UINT32_C(0x329d8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x329da): { /* call 0x53f03 */ tick(s,UINT32_C(0x329da),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x329df),32);s->ip=target;return; }
case UINT32_C(0x329df): { /* mov dword ptr [0x6a5b8], eax */ tick(s,UINT32_C(0x329df),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5b8))),s->r[0],32); }
case UINT32_C(0x329e4): { /* mov esp, ebp */ tick(s,UINT32_C(0x329e4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x329e6): { /* pop ebp */ tick(s,UINT32_C(0x329e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x329e7): { /* pop edi */ tick(s,UINT32_C(0x329e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x329e8): { /* pop esi */ tick(s,UINT32_C(0x329e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x329e9): { /* pop edx */ tick(s,UINT32_C(0x329e9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x329ea): { /* pop ecx */ tick(s,UINT32_C(0x329ea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x329eb): { /* pop ebx */ tick(s,UINT32_C(0x329eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x329ec): { /* ret  */ tick(s,UINT32_C(0x329ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x329ed): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x329ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x329ef): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x329ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x329f1): { /* jb 0x3374b */ tick(s,UINT32_C(0x329f1),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x329f7): { /* jbe 0x329c7 */ tick(s,UINT32_C(0x329f7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x329c7);return;} }
case UINT32_C(0x329f9): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x329f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x329fb): { /* je 0x32a0d */ tick(s,UINT32_C(0x329fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32a0d);return;} }
case UINT32_C(0x329fd): { /* mov eax, ebx */ tick(s,UINT32_C(0x329fd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x329ff): { /* call 0x323b0 */ tick(s,UINT32_C(0x329ff),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32a04),32);s->ip=target;return; }
case UINT32_C(0x32a04): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a04),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a06): { /* pop ebp */ tick(s,UINT32_C(0x32a06),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a07): { /* pop edi */ tick(s,UINT32_C(0x32a07),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a08): { /* pop esi */ tick(s,UINT32_C(0x32a08),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a09): { /* pop edx */ tick(s,UINT32_C(0x32a09),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a0a): { /* pop ecx */ tick(s,UINT32_C(0x32a0a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a0b): { /* pop ebx */ tick(s,UINT32_C(0x32a0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a0c): { /* ret  */ tick(s,UINT32_C(0x32a0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a0d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32a0d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32a10): { /* mov byte ptr [0x6a589], al */ tick(s,UINT32_C(0x32a10),5); wr(s,(sb(s,3)+(UINT32_C(0x6a589))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32a15): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a15),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a17): { /* pop ebp */ tick(s,UINT32_C(0x32a17),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a18): { /* pop edi */ tick(s,UINT32_C(0x32a18),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a19): { /* pop esi */ tick(s,UINT32_C(0x32a19),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a1a): { /* pop edx */ tick(s,UINT32_C(0x32a1a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a1b): { /* pop ecx */ tick(s,UINT32_C(0x32a1b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a1c): { /* pop ebx */ tick(s,UINT32_C(0x32a1c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a1d): { /* ret  */ tick(s,UINT32_C(0x32a1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a1e): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x32a1e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32a20): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x32a20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x32a22): { /* jb 0x32a48 */ tick(s,UINT32_C(0x32a22),2); if((s->flags&CF)){s->ip=UINT32_C(0x32a48);return;} }
case UINT32_C(0x32a24): { /* jbe 0x32a88 */ tick(s,UINT32_C(0x32a24),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32a88);return;} }
case UINT32_C(0x32a26): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x32a26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x32a28): { /* jb 0x3374b */ tick(s,UINT32_C(0x32a28),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32a2e): { /* jbe 0x32a99 */ tick(s,UINT32_C(0x32a2e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32a99);return;} }
case UINT32_C(0x32a30): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x32a30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x32a32): { /* je 0x33752 */ tick(s,UINT32_C(0x32a32),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x32a38): { /* mov eax, ebx */ tick(s,UINT32_C(0x32a38),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32a3a): { /* call 0x323b0 */ tick(s,UINT32_C(0x32a3a),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32a3f),32);s->ip=target;return; }
case UINT32_C(0x32a3f): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a3f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a41): { /* pop ebp */ tick(s,UINT32_C(0x32a41),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a42): { /* pop edi */ tick(s,UINT32_C(0x32a42),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a43): { /* pop esi */ tick(s,UINT32_C(0x32a43),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a44): { /* pop edx */ tick(s,UINT32_C(0x32a44),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a45): { /* pop ecx */ tick(s,UINT32_C(0x32a45),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a46): { /* pop ebx */ tick(s,UINT32_C(0x32a46),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a47): { /* ret  */ tick(s,UINT32_C(0x32a47),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a48): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x32a48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x32a4a): { /* jb 0x3374b */ tick(s,UINT32_C(0x32a4a),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32a50): { /* jbe 0x32a66 */ tick(s,UINT32_C(0x32a50),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32a66);return;} }
case UINT32_C(0x32a52): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x32a52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x32a54): { /* je 0x32a77 */ tick(s,UINT32_C(0x32a54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32a77);return;} }
case UINT32_C(0x32a56): { /* mov eax, ebx */ tick(s,UINT32_C(0x32a56),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32a58): { /* call 0x323b0 */ tick(s,UINT32_C(0x32a58),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32a5d),32);s->ip=target;return; }
case UINT32_C(0x32a5d): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a5d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a5f): { /* pop ebp */ tick(s,UINT32_C(0x32a5f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a60): { /* pop edi */ tick(s,UINT32_C(0x32a60),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a61): { /* pop esi */ tick(s,UINT32_C(0x32a61),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a62): { /* pop edx */ tick(s,UINT32_C(0x32a62),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a63): { /* pop ecx */ tick(s,UINT32_C(0x32a63),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a64): { /* pop ebx */ tick(s,UINT32_C(0x32a64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a65): { /* ret  */ tick(s,UINT32_C(0x32a65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a66): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32a66),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32a69): { /* mov byte ptr [0x6a56c], al */ tick(s,UINT32_C(0x32a69),5); wr(s,(sb(s,3)+(UINT32_C(0x6a56c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32a6e): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a6e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a70): { /* pop ebp */ tick(s,UINT32_C(0x32a70),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a71): { /* pop edi */ tick(s,UINT32_C(0x32a71),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a72): { /* pop esi */ tick(s,UINT32_C(0x32a72),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a73): { /* pop edx */ tick(s,UINT32_C(0x32a73),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a74): { /* pop ecx */ tick(s,UINT32_C(0x32a74),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a75): { /* pop ebx */ tick(s,UINT32_C(0x32a75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a76): { /* ret  */ tick(s,UINT32_C(0x32a76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a77): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32a77),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32a7a): { /* mov byte ptr [0x6a54c], al */ tick(s,UINT32_C(0x32a7a),5); wr(s,(sb(s,3)+(UINT32_C(0x6a54c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32a7f): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a7f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a81): { /* pop ebp */ tick(s,UINT32_C(0x32a81),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a82): { /* pop edi */ tick(s,UINT32_C(0x32a82),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a83): { /* pop esi */ tick(s,UINT32_C(0x32a83),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a84): { /* pop edx */ tick(s,UINT32_C(0x32a84),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a85): { /* pop ecx */ tick(s,UINT32_C(0x32a85),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a86): { /* pop ebx */ tick(s,UINT32_C(0x32a86),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a87): { /* ret  */ tick(s,UINT32_C(0x32a87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a88): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32a88),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32a8b): { /* mov byte ptr [0x6a58c], al */ tick(s,UINT32_C(0x32a8b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a58c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32a90): { /* mov esp, ebp */ tick(s,UINT32_C(0x32a90),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32a92): { /* pop ebp */ tick(s,UINT32_C(0x32a92),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32a93): { /* pop edi */ tick(s,UINT32_C(0x32a93),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32a94): { /* pop esi */ tick(s,UINT32_C(0x32a94),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32a95): { /* pop edx */ tick(s,UINT32_C(0x32a95),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32a96): { /* pop ecx */ tick(s,UINT32_C(0x32a96),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32a97): { /* pop ebx */ tick(s,UINT32_C(0x32a97),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32a98): { /* ret  */ tick(s,UINT32_C(0x32a98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32a99): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32a99),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32a9c): { /* mov byte ptr [0x6a54e], al */ tick(s,UINT32_C(0x32a9c),5); wr(s,(sb(s,3)+(UINT32_C(0x6a54e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32aa1): { /* mov esp, ebp */ tick(s,UINT32_C(0x32aa1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32aa3): { /* pop ebp */ tick(s,UINT32_C(0x32aa3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32aa4): { /* pop edi */ tick(s,UINT32_C(0x32aa4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32aa5): { /* pop esi */ tick(s,UINT32_C(0x32aa5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32aa6): { /* pop edx */ tick(s,UINT32_C(0x32aa6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32aa7): { /* pop ecx */ tick(s,UINT32_C(0x32aa7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32aa8): { /* pop ebx */ tick(s,UINT32_C(0x32aa8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32aa9): { /* ret  */ tick(s,UINT32_C(0x32aa9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32aaa): { /* mov eax, edx */ tick(s,UINT32_C(0x32aaa),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32aac): { /* call 0x53f03 */ tick(s,UINT32_C(0x32aac),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x32ab1),32);s->ip=target;return; }
case UINT32_C(0x32ab1): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x32ab1),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x32ab4): { /* jle 0x32abb */ tick(s,UINT32_C(0x32ab4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x32abb);return;} }
case UINT32_C(0x32ab6): { /* mov eax, 0x28 */ tick(s,UINT32_C(0x32ab6),5); s->r[0]=(UINT32_C(0x28)); }
case UINT32_C(0x32abb): { /* cmp eax, 4 */ tick(s,UINT32_C(0x32abb),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x32abe): { /* jge 0x32ac5 */ tick(s,UINT32_C(0x32abe),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x32ac5);return;} }
case UINT32_C(0x32ac0): { /* mov eax, 4 */ tick(s,UINT32_C(0x32ac0),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x32ac5): { /* mov dword ptr [0x6a558], eax */ tick(s,UINT32_C(0x32ac5),5); wr(s,(sb(s,3)+(UINT32_C(0x6a558))),s->r[0],32); }
case UINT32_C(0x32aca): { /* mov esp, ebp */ tick(s,UINT32_C(0x32aca),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32acc): { /* pop ebp */ tick(s,UINT32_C(0x32acc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32acd): { /* pop edi */ tick(s,UINT32_C(0x32acd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32ace): { /* pop esi */ tick(s,UINT32_C(0x32ace),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32acf): { /* pop edx */ tick(s,UINT32_C(0x32acf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32ad0): { /* pop ecx */ tick(s,UINT32_C(0x32ad0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32ad1): { /* pop ebx */ tick(s,UINT32_C(0x32ad1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32ad2): { /* ret  */ tick(s,UINT32_C(0x32ad2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ad3): { /* mov eax, edx */ tick(s,UINT32_C(0x32ad3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32ad5): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x32ad5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ad7): { /* inc edx */ tick(s,UINT32_C(0x32ad7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32ad8): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x32ad8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x32ada): { /* jb 0x32b8a */ tick(s,UINT32_C(0x32ada),6); if((s->flags&CF)){s->ip=UINT32_C(0x32b8a);return;} }
case UINT32_C(0x32ae0): { /* jbe 0x32cbe */ tick(s,UINT32_C(0x32ae0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32cbe);return;} }
case UINT32_C(0x32ae6): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x32ae6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x32ae8): { /* jb 0x32b40 */ tick(s,UINT32_C(0x32ae8),2); if((s->flags&CF)){s->ip=UINT32_C(0x32b40);return;} }
case UINT32_C(0x32aea): { /* jbe 0x32d36 */ tick(s,UINT32_C(0x32aea),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32d36);return;} }
case UINT32_C(0x32af0): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x32af0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x32af2): { /* jb 0x32b20 */ tick(s,UINT32_C(0x32af2),2); if((s->flags&CF)){s->ip=UINT32_C(0x32b20);return;} }
case UINT32_C(0x32af4): { /* jbe 0x32d69 */ tick(s,UINT32_C(0x32af4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32d69);return;} }
case UINT32_C(0x32afa): { /* cmp al, 0x79 */ tick(s,UINT32_C(0x32afa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x79),v=alu(s,2,a,b,8); }
case UINT32_C(0x32afc): { /* jb 0x32d7d */ tick(s,UINT32_C(0x32afc),6); if((s->flags&CF)){s->ip=UINT32_C(0x32d7d);return;} }
case UINT32_C(0x32b02): { /* jbe 0x32d8e */ tick(s,UINT32_C(0x32b02),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32d8e);return;} }
case UINT32_C(0x32b08): { /* cmp al, 0x7a */ tick(s,UINT32_C(0x32b08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b0a): { /* je 0x33752 */ tick(s,UINT32_C(0x32b0a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33752);return;} }
case UINT32_C(0x32b10): { /* mov eax, ebx */ tick(s,UINT32_C(0x32b10),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32b12): { /* call 0x323b0 */ tick(s,UINT32_C(0x32b12),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32b17),32);s->ip=target;return; }
case UINT32_C(0x32b17): { /* mov esp, ebp */ tick(s,UINT32_C(0x32b17),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32b19): { /* pop ebp */ tick(s,UINT32_C(0x32b19),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32b1a): { /* pop edi */ tick(s,UINT32_C(0x32b1a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32b1b): { /* pop esi */ tick(s,UINT32_C(0x32b1b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32b1c): { /* pop edx */ tick(s,UINT32_C(0x32b1c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32b1d): { /* pop ecx */ tick(s,UINT32_C(0x32b1d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32b1e): { /* pop ebx */ tick(s,UINT32_C(0x32b1e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32b1f): { /* ret  */ tick(s,UINT32_C(0x32b1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32b20): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x32b20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b22): { /* jbe 0x32d47 */ tick(s,UINT32_C(0x32b22),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32d47);return;} }
case UINT32_C(0x32b28): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x32b28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b2a): { /* je 0x32d58 */ tick(s,UINT32_C(0x32b2a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32d58);return;} }
case UINT32_C(0x32b30): { /* mov eax, ebx */ tick(s,UINT32_C(0x32b30),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32b32): { /* call 0x323b0 */ tick(s,UINT32_C(0x32b32),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32b37),32);s->ip=target;return; }
case UINT32_C(0x32b37): { /* mov esp, ebp */ tick(s,UINT32_C(0x32b37),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32b39): { /* pop ebp */ tick(s,UINT32_C(0x32b39),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32b3a): { /* pop edi */ tick(s,UINT32_C(0x32b3a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32b3b): { /* pop esi */ tick(s,UINT32_C(0x32b3b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32b3c): { /* pop edx */ tick(s,UINT32_C(0x32b3c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32b3d): { /* pop ecx */ tick(s,UINT32_C(0x32b3d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32b3e): { /* pop ebx */ tick(s,UINT32_C(0x32b3e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32b3f): { /* ret  */ tick(s,UINT32_C(0x32b3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32b40): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x32b40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b42): { /* jb 0x32b6a */ tick(s,UINT32_C(0x32b42),2); if((s->flags&CF)){s->ip=UINT32_C(0x32b6a);return;} }
case UINT32_C(0x32b44): { /* jbe 0x32ce3 */ tick(s,UINT32_C(0x32b44),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32ce3);return;} }
case UINT32_C(0x32b4a): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x32b4a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b4c): { /* jbe 0x32cf4 */ tick(s,UINT32_C(0x32b4c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32cf4);return;} }
case UINT32_C(0x32b52): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x32b52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b54): { /* je 0x32d0a */ tick(s,UINT32_C(0x32b54),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32d0a);return;} }
case UINT32_C(0x32b5a): { /* mov eax, ebx */ tick(s,UINT32_C(0x32b5a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32b5c): { /* call 0x323b0 */ tick(s,UINT32_C(0x32b5c),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32b61),32);s->ip=target;return; }
case UINT32_C(0x32b61): { /* mov esp, ebp */ tick(s,UINT32_C(0x32b61),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32b63): { /* pop ebp */ tick(s,UINT32_C(0x32b63),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32b64): { /* pop edi */ tick(s,UINT32_C(0x32b64),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32b65): { /* pop esi */ tick(s,UINT32_C(0x32b65),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32b66): { /* pop edx */ tick(s,UINT32_C(0x32b66),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32b67): { /* pop ecx */ tick(s,UINT32_C(0x32b67),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32b68): { /* pop ebx */ tick(s,UINT32_C(0x32b68),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32b69): { /* ret  */ tick(s,UINT32_C(0x32b69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32b6a): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x32b6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b6c): { /* jbe 0x32ccf */ tick(s,UINT32_C(0x32b6c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32ccf);return;} }
case UINT32_C(0x32b72): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x32b72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b74): { /* je 0x3354b */ tick(s,UINT32_C(0x32b74),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3354b);return;} }
case UINT32_C(0x32b7a): { /* mov eax, ebx */ tick(s,UINT32_C(0x32b7a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32b7c): { /* call 0x323b0 */ tick(s,UINT32_C(0x32b7c),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32b81),32);s->ip=target;return; }
case UINT32_C(0x32b81): { /* mov esp, ebp */ tick(s,UINT32_C(0x32b81),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32b83): { /* pop ebp */ tick(s,UINT32_C(0x32b83),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32b84): { /* pop edi */ tick(s,UINT32_C(0x32b84),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32b85): { /* pop esi */ tick(s,UINT32_C(0x32b85),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32b86): { /* pop edx */ tick(s,UINT32_C(0x32b86),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32b87): { /* pop ecx */ tick(s,UINT32_C(0x32b87),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32b88): { /* pop ebx */ tick(s,UINT32_C(0x32b88),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32b89): { /* ret  */ tick(s,UINT32_C(0x32b89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32b8a): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x32b8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b8c): { /* jb 0x32bcb */ tick(s,UINT32_C(0x32b8c),2); if((s->flags&CF)){s->ip=UINT32_C(0x32bcb);return;} }
case UINT32_C(0x32b8e): { /* jbe 0x32c55 */ tick(s,UINT32_C(0x32b8e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32c55);return;} }
case UINT32_C(0x32b94): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x32b94),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x32b96): { /* jb 0x32bbe */ tick(s,UINT32_C(0x32b96),2); if((s->flags&CF)){s->ip=UINT32_C(0x32bbe);return;} }
case UINT32_C(0x32b98): { /* jbe 0x32c8c */ tick(s,UINT32_C(0x32b98),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32c8c);return;} }
case UINT32_C(0x32b9e): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x32b9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x32ba0): { /* jbe 0x32c9d */ tick(s,UINT32_C(0x32ba0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32c9d);return;} }
case UINT32_C(0x32ba6): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x32ba6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x32ba8): { /* je 0x32cae */ tick(s,UINT32_C(0x32ba8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32cae);return;} }
case UINT32_C(0x32bae): { /* mov eax, ebx */ tick(s,UINT32_C(0x32bae),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32bb0): { /* call 0x323b0 */ tick(s,UINT32_C(0x32bb0),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32bb5),32);s->ip=target;return; }
case UINT32_C(0x32bb5): { /* mov esp, ebp */ tick(s,UINT32_C(0x32bb5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32bb7): { /* pop ebp */ tick(s,UINT32_C(0x32bb7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32bb8): { /* pop edi */ tick(s,UINT32_C(0x32bb8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32bb9): { /* pop esi */ tick(s,UINT32_C(0x32bb9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32bba): { /* pop edx */ tick(s,UINT32_C(0x32bba),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32bbb): { /* pop ecx */ tick(s,UINT32_C(0x32bbb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32bbc): { /* pop ebx */ tick(s,UINT32_C(0x32bbc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32bbd): { /* ret  */ tick(s,UINT32_C(0x32bbd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32bbe): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x32bbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x32bc0): { /* jbe 0x32c66 */ tick(s,UINT32_C(0x32bc0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32c66);return;} }
case UINT32_C(0x32bc6): { /* jmp 0x32c7b */ tick(s,UINT32_C(0x32bc6),5); s->ip=UINT32_C(0x32c7b);return; }
case UINT32_C(0x32bcb): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x32bcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x32bcd): { /* jb 0x32bef */ tick(s,UINT32_C(0x32bcd),2); if((s->flags&CF)){s->ip=UINT32_C(0x32bef);return;} }
case UINT32_C(0x32bcf): { /* jbe 0x32c22 */ tick(s,UINT32_C(0x32bcf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32c22);return;} }
case UINT32_C(0x32bd1): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x32bd1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x32bd3): { /* jb 0x3374b */ tick(s,UINT32_C(0x32bd3),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32bd9): { /* jbe 0x32c33 */ tick(s,UINT32_C(0x32bd9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32c33);return;} }
case UINT32_C(0x32bdb): { /* cmp al, 0x54 */ tick(s,UINT32_C(0x32bdb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x32bdd): { /* je 0x32c44 */ tick(s,UINT32_C(0x32bdd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32c44);return;} }
case UINT32_C(0x32bdf): { /* mov eax, ebx */ tick(s,UINT32_C(0x32bdf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32be1): { /* call 0x323b0 */ tick(s,UINT32_C(0x32be1),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32be6),32);s->ip=target;return; }
case UINT32_C(0x32be6): { /* mov esp, ebp */ tick(s,UINT32_C(0x32be6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32be8): { /* pop ebp */ tick(s,UINT32_C(0x32be8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32be9): { /* pop edi */ tick(s,UINT32_C(0x32be9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32bea): { /* pop esi */ tick(s,UINT32_C(0x32bea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32beb): { /* pop edx */ tick(s,UINT32_C(0x32beb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32bec): { /* pop ecx */ tick(s,UINT32_C(0x32bec),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32bed): { /* pop ebx */ tick(s,UINT32_C(0x32bed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32bee): { /* ret  */ tick(s,UINT32_C(0x32bee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32bef): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x32bef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x32bf1): { /* jb 0x3374b */ tick(s,UINT32_C(0x32bf1),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32bf7): { /* jbe 0x334d6 */ tick(s,UINT32_C(0x32bf7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x334d6);return;} }
case UINT32_C(0x32bfd): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x32bfd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x32bff): { /* je 0x32c11 */ tick(s,UINT32_C(0x32bff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32c11);return;} }
case UINT32_C(0x32c01): { /* mov eax, ebx */ tick(s,UINT32_C(0x32c01),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32c03): { /* call 0x323b0 */ tick(s,UINT32_C(0x32c03),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32c08),32);s->ip=target;return; }
case UINT32_C(0x32c08): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c08),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c0a): { /* pop ebp */ tick(s,UINT32_C(0x32c0a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c0b): { /* pop edi */ tick(s,UINT32_C(0x32c0b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c0c): { /* pop esi */ tick(s,UINT32_C(0x32c0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c0d): { /* pop edx */ tick(s,UINT32_C(0x32c0d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c0e): { /* pop ecx */ tick(s,UINT32_C(0x32c0e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c0f): { /* pop ebx */ tick(s,UINT32_C(0x32c0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c10): { /* ret  */ tick(s,UINT32_C(0x32c10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c11): { /* xor dl, dl */ tick(s,UINT32_C(0x32c11),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c13): { /* mov byte ptr [0x6a5c3], dl */ tick(s,UINT32_C(0x32c13),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5c3))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c19): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c19),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c1b): { /* pop ebp */ tick(s,UINT32_C(0x32c1b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c1c): { /* pop edi */ tick(s,UINT32_C(0x32c1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c1d): { /* pop esi */ tick(s,UINT32_C(0x32c1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c1e): { /* pop edx */ tick(s,UINT32_C(0x32c1e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c1f): { /* pop ecx */ tick(s,UINT32_C(0x32c1f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c20): { /* pop ebx */ tick(s,UINT32_C(0x32c20),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c21): { /* ret  */ tick(s,UINT32_C(0x32c21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c22): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c22),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c25): { /* mov byte ptr [0x6a56f], al */ tick(s,UINT32_C(0x32c25),5); wr(s,(sb(s,3)+(UINT32_C(0x6a56f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c2a): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c2a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c2c): { /* pop ebp */ tick(s,UINT32_C(0x32c2c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c2d): { /* pop edi */ tick(s,UINT32_C(0x32c2d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c2e): { /* pop esi */ tick(s,UINT32_C(0x32c2e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c2f): { /* pop edx */ tick(s,UINT32_C(0x32c2f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c30): { /* pop ecx */ tick(s,UINT32_C(0x32c30),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c31): { /* pop ebx */ tick(s,UINT32_C(0x32c31),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c32): { /* ret  */ tick(s,UINT32_C(0x32c32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c33): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c33),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c36): { /* mov byte ptr [0x6a5b5], al */ tick(s,UINT32_C(0x32c36),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5b5))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c3b): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c3b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c3d): { /* pop ebp */ tick(s,UINT32_C(0x32c3d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c3e): { /* pop edi */ tick(s,UINT32_C(0x32c3e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c3f): { /* pop esi */ tick(s,UINT32_C(0x32c3f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c40): { /* pop edx */ tick(s,UINT32_C(0x32c40),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c41): { /* pop ecx */ tick(s,UINT32_C(0x32c41),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c42): { /* pop ebx */ tick(s,UINT32_C(0x32c42),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c43): { /* ret  */ tick(s,UINT32_C(0x32c43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c44): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c47): { /* mov byte ptr [0x6a598], al */ tick(s,UINT32_C(0x32c47),5); wr(s,(sb(s,3)+(UINT32_C(0x6a598))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c4c): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c4c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c4e): { /* pop ebp */ tick(s,UINT32_C(0x32c4e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c4f): { /* pop edi */ tick(s,UINT32_C(0x32c4f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c50): { /* pop esi */ tick(s,UINT32_C(0x32c50),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c51): { /* pop edx */ tick(s,UINT32_C(0x32c51),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c52): { /* pop ecx */ tick(s,UINT32_C(0x32c52),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c53): { /* pop ebx */ tick(s,UINT32_C(0x32c53),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c54): { /* ret  */ tick(s,UINT32_C(0x32c54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c55): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c55),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c58): { /* mov byte ptr [0x6a52c], al */ tick(s,UINT32_C(0x32c58),5); wr(s,(sb(s,3)+(UINT32_C(0x6a52c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c5d): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c5d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c5f): { /* pop ebp */ tick(s,UINT32_C(0x32c5f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c60): { /* pop edi */ tick(s,UINT32_C(0x32c60),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c61): { /* pop esi */ tick(s,UINT32_C(0x32c61),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c62): { /* pop edx */ tick(s,UINT32_C(0x32c62),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c63): { /* pop ecx */ tick(s,UINT32_C(0x32c63),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c64): { /* pop ebx */ tick(s,UINT32_C(0x32c64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c65): { /* ret  */ tick(s,UINT32_C(0x32c65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c66): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x32c66),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32c6a): { /* sete al */ tick(s,UINT32_C(0x32c6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c6d): { /* mov byte ptr [0x6a59a], al */ tick(s,UINT32_C(0x32c6d),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c72): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c72),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c74): { /* pop ebp */ tick(s,UINT32_C(0x32c74),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c75): { /* pop edi */ tick(s,UINT32_C(0x32c75),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c76): { /* pop esi */ tick(s,UINT32_C(0x32c76),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c77): { /* pop edx */ tick(s,UINT32_C(0x32c77),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c78): { /* pop ecx */ tick(s,UINT32_C(0x32c78),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c79): { /* pop ebx */ tick(s,UINT32_C(0x32c79),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c7a): { /* ret  */ tick(s,UINT32_C(0x32c7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c7b): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c7e): { /* mov byte ptr [0x6a5c8], al */ tick(s,UINT32_C(0x32c7e),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c8))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c83): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c83),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c85): { /* pop ebp */ tick(s,UINT32_C(0x32c85),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c86): { /* pop edi */ tick(s,UINT32_C(0x32c86),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c87): { /* pop esi */ tick(s,UINT32_C(0x32c87),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c88): { /* pop edx */ tick(s,UINT32_C(0x32c88),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c89): { /* pop ecx */ tick(s,UINT32_C(0x32c89),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c8a): { /* pop ebx */ tick(s,UINT32_C(0x32c8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c8b): { /* ret  */ tick(s,UINT32_C(0x32c8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c8c): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32c8f): { /* mov byte ptr [0x6a529], al */ tick(s,UINT32_C(0x32c8f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a529))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32c94): { /* mov esp, ebp */ tick(s,UINT32_C(0x32c94),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32c96): { /* pop ebp */ tick(s,UINT32_C(0x32c96),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32c97): { /* pop edi */ tick(s,UINT32_C(0x32c97),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32c98): { /* pop esi */ tick(s,UINT32_C(0x32c98),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c99): { /* pop edx */ tick(s,UINT32_C(0x32c99),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32c9a): { /* pop ecx */ tick(s,UINT32_C(0x32c9a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32c9b): { /* pop ebx */ tick(s,UINT32_C(0x32c9b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c9c): { /* ret  */ tick(s,UINT32_C(0x32c9c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c9d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32c9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ca0): { /* mov byte ptr [0x6a551], al */ tick(s,UINT32_C(0x32ca0),5); wr(s,(sb(s,3)+(UINT32_C(0x6a551))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32ca5): { /* mov esp, ebp */ tick(s,UINT32_C(0x32ca5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32ca7): { /* pop ebp */ tick(s,UINT32_C(0x32ca7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32ca8): { /* pop edi */ tick(s,UINT32_C(0x32ca8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32ca9): { /* pop esi */ tick(s,UINT32_C(0x32ca9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32caa): { /* pop edx */ tick(s,UINT32_C(0x32caa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32cab): { /* pop ecx */ tick(s,UINT32_C(0x32cab),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32cac): { /* pop ebx */ tick(s,UINT32_C(0x32cac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32cad): { /* ret  */ tick(s,UINT32_C(0x32cad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32cae): { /* mov eax, edx */ tick(s,UINT32_C(0x32cae),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32cb0): { /* call 0x199bc */ tick(s,UINT32_C(0x32cb0),5); uint32_t target=UINT32_C(0x199bc);push(s,UINT32_C(0x32cb5),32);s->ip=target;return; }
case UINT32_C(0x32cb5): { /* mov esp, ebp */ tick(s,UINT32_C(0x32cb5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32cb7): { /* pop ebp */ tick(s,UINT32_C(0x32cb7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32cb8): { /* pop edi */ tick(s,UINT32_C(0x32cb8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32cb9): { /* pop esi */ tick(s,UINT32_C(0x32cb9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32cba): { /* pop edx */ tick(s,UINT32_C(0x32cba),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32cbb): { /* pop ecx */ tick(s,UINT32_C(0x32cbb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32cbc): { /* pop ebx */ tick(s,UINT32_C(0x32cbc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32cbd): { /* ret  */ tick(s,UINT32_C(0x32cbd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32cbe): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32cbe),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32cc1): { /* mov byte ptr [0x6a59f], al */ tick(s,UINT32_C(0x32cc1),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32cc6): { /* mov esp, ebp */ tick(s,UINT32_C(0x32cc6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32cc8): { /* pop ebp */ tick(s,UINT32_C(0x32cc8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32cc9): { /* pop edi */ tick(s,UINT32_C(0x32cc9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32cca): { /* pop esi */ tick(s,UINT32_C(0x32cca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32ccb): { /* pop edx */ tick(s,UINT32_C(0x32ccb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32ccc): { /* pop ecx */ tick(s,UINT32_C(0x32ccc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32ccd): { /* pop ebx */ tick(s,UINT32_C(0x32ccd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32cce): { /* ret  */ tick(s,UINT32_C(0x32cce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ccf): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x32ccf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x32cd2): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x32cd2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x32cd5): { /* mov dword ptr [0x6a5a4], eax */ tick(s,UINT32_C(0x32cd5),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5a4))),s->r[0],32); }
case UINT32_C(0x32cda): { /* mov esp, ebp */ tick(s,UINT32_C(0x32cda),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32cdc): { /* pop ebp */ tick(s,UINT32_C(0x32cdc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32cdd): { /* pop edi */ tick(s,UINT32_C(0x32cdd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32cde): { /* pop esi */ tick(s,UINT32_C(0x32cde),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32cdf): { /* pop edx */ tick(s,UINT32_C(0x32cdf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32ce0): { /* pop ecx */ tick(s,UINT32_C(0x32ce0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32ce1): { /* pop ebx */ tick(s,UINT32_C(0x32ce1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32ce2): { /* ret  */ tick(s,UINT32_C(0x32ce2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ce3): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32ce3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ce6): { /* mov byte ptr [0x6a587], al */ tick(s,UINT32_C(0x32ce6),5); wr(s,(sb(s,3)+(UINT32_C(0x6a587))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32ceb): { /* mov esp, ebp */ tick(s,UINT32_C(0x32ceb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32ced): { /* pop ebp */ tick(s,UINT32_C(0x32ced),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32cee): { /* pop edi */ tick(s,UINT32_C(0x32cee),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32cef): { /* pop esi */ tick(s,UINT32_C(0x32cef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32cf0): { /* pop edx */ tick(s,UINT32_C(0x32cf0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32cf1): { /* pop ecx */ tick(s,UINT32_C(0x32cf1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32cf2): { /* pop ebx */ tick(s,UINT32_C(0x32cf2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32cf3): { /* ret  */ tick(s,UINT32_C(0x32cf3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32cf4): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32cf4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32cf7): { /* mov byte ptr [0x6a58d], al */ tick(s,UINT32_C(0x32cf7),5); wr(s,(sb(s,3)+(UINT32_C(0x6a58d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32cfc): { /* mov byte ptr [0x6a56d], al */ tick(s,UINT32_C(0x32cfc),5); wr(s,(sb(s,3)+(UINT32_C(0x6a56d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d01): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d01),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d03): { /* pop ebp */ tick(s,UINT32_C(0x32d03),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d04): { /* pop edi */ tick(s,UINT32_C(0x32d04),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d05): { /* pop esi */ tick(s,UINT32_C(0x32d05),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d06): { /* pop edx */ tick(s,UINT32_C(0x32d06),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d07): { /* pop ecx */ tick(s,UINT32_C(0x32d07),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d08): { /* pop ebx */ tick(s,UINT32_C(0x32d08),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d09): { /* ret  */ tick(s,UINT32_C(0x32d09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d0a): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d0a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32d0d): { /* mov byte ptr [0x6a54f], al */ tick(s,UINT32_C(0x32d0d),5); wr(s,(sb(s,3)+(UINT32_C(0x6a54f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d12): { /* test al, al */ tick(s,UINT32_C(0x32d12),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32d14): { /* je 0x32d26 */ tick(s,UINT32_C(0x32d14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32d26);return;} }
case UINT32_C(0x32d16): { /* mov byte ptr [0x6a582], 0x2b */ tick(s,UINT32_C(0x32d16),7); wr(s,(sb(s,3)+(UINT32_C(0x6a582))),UINT32_C(0x2b),8); }
case UINT32_C(0x32d1d): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d1d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d1f): { /* pop ebp */ tick(s,UINT32_C(0x32d1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d20): { /* pop edi */ tick(s,UINT32_C(0x32d20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d21): { /* pop esi */ tick(s,UINT32_C(0x32d21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d22): { /* pop edx */ tick(s,UINT32_C(0x32d22),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d23): { /* pop ecx */ tick(s,UINT32_C(0x32d23),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d24): { /* pop ebx */ tick(s,UINT32_C(0x32d24),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d25): { /* ret  */ tick(s,UINT32_C(0x32d25),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d26): { /* mov byte ptr [0x6a582], 0x43 */ tick(s,UINT32_C(0x32d26),7); wr(s,(sb(s,3)+(UINT32_C(0x6a582))),UINT32_C(0x43),8); }
case UINT32_C(0x32d2d): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d2d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d2f): { /* pop ebp */ tick(s,UINT32_C(0x32d2f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d30): { /* pop edi */ tick(s,UINT32_C(0x32d30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d31): { /* pop esi */ tick(s,UINT32_C(0x32d31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d32): { /* pop edx */ tick(s,UINT32_C(0x32d32),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d33): { /* pop ecx */ tick(s,UINT32_C(0x32d33),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d34): { /* pop ebx */ tick(s,UINT32_C(0x32d34),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d35): { /* ret  */ tick(s,UINT32_C(0x32d35),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d36): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d36),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32d39): { /* mov byte ptr [0x6a573], al */ tick(s,UINT32_C(0x32d39),5); wr(s,(sb(s,3)+(UINT32_C(0x6a573))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d3e): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d3e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d40): { /* pop ebp */ tick(s,UINT32_C(0x32d40),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d41): { /* pop edi */ tick(s,UINT32_C(0x32d41),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d42): { /* pop esi */ tick(s,UINT32_C(0x32d42),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d43): { /* pop edx */ tick(s,UINT32_C(0x32d43),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d44): { /* pop ecx */ tick(s,UINT32_C(0x32d44),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d45): { /* pop ebx */ tick(s,UINT32_C(0x32d45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d46): { /* ret  */ tick(s,UINT32_C(0x32d46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d47): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d47),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32d4a): { /* mov byte ptr [0x6a5cb], al */ tick(s,UINT32_C(0x32d4a),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5cb))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d4f): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d4f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d51): { /* pop ebp */ tick(s,UINT32_C(0x32d51),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d52): { /* pop edi */ tick(s,UINT32_C(0x32d52),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d53): { /* pop esi */ tick(s,UINT32_C(0x32d53),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d54): { /* pop edx */ tick(s,UINT32_C(0x32d54),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d55): { /* pop ecx */ tick(s,UINT32_C(0x32d55),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d56): { /* pop ebx */ tick(s,UINT32_C(0x32d56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d57): { /* ret  */ tick(s,UINT32_C(0x32d57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d58): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d58),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32d5b): { /* mov byte ptr [0x6a522], al */ tick(s,UINT32_C(0x32d5b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a522))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d60): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d60),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d62): { /* pop ebp */ tick(s,UINT32_C(0x32d62),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d63): { /* pop edi */ tick(s,UINT32_C(0x32d63),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d64): { /* pop esi */ tick(s,UINT32_C(0x32d64),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d65): { /* pop edx */ tick(s,UINT32_C(0x32d65),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d66): { /* pop ecx */ tick(s,UINT32_C(0x32d66),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d67): { /* pop ebx */ tick(s,UINT32_C(0x32d67),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d68): { /* ret  */ tick(s,UINT32_C(0x32d68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d69): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x32d69),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x32d6c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x32d6c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x32d6f): { /* mov dword ptr [0x6a568], eax */ tick(s,UINT32_C(0x32d6f),5); wr(s,(sb(s,3)+(UINT32_C(0x6a568))),s->r[0],32); }
case UINT32_C(0x32d74): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d74),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d76): { /* pop ebp */ tick(s,UINT32_C(0x32d76),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d77): { /* pop edi */ tick(s,UINT32_C(0x32d77),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d78): { /* pop esi */ tick(s,UINT32_C(0x32d78),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d79): { /* pop edx */ tick(s,UINT32_C(0x32d79),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d7a): { /* pop ecx */ tick(s,UINT32_C(0x32d7a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d7b): { /* pop ebx */ tick(s,UINT32_C(0x32d7b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d7c): { /* ret  */ tick(s,UINT32_C(0x32d7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d7d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32d80): { /* mov byte ptr [0x6a5c7], al */ tick(s,UINT32_C(0x32d80),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c7))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d85): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d85),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d87): { /* pop ebp */ tick(s,UINT32_C(0x32d87),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d88): { /* pop edi */ tick(s,UINT32_C(0x32d88),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d89): { /* pop esi */ tick(s,UINT32_C(0x32d89),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d8a): { /* pop edx */ tick(s,UINT32_C(0x32d8a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d8b): { /* pop ecx */ tick(s,UINT32_C(0x32d8b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d8c): { /* pop ebx */ tick(s,UINT32_C(0x32d8c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d8d): { /* ret  */ tick(s,UINT32_C(0x32d8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d8e): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32d91): { /* mov byte ptr [0x6a55c], al */ tick(s,UINT32_C(0x32d91),5); wr(s,(sb(s,3)+(UINT32_C(0x6a55c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32d96): { /* mov esp, ebp */ tick(s,UINT32_C(0x32d96),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32d98): { /* pop ebp */ tick(s,UINT32_C(0x32d98),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32d99): { /* pop edi */ tick(s,UINT32_C(0x32d99),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32d9a): { /* pop esi */ tick(s,UINT32_C(0x32d9a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32d9b): { /* pop edx */ tick(s,UINT32_C(0x32d9b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32d9c): { /* pop ecx */ tick(s,UINT32_C(0x32d9c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32d9d): { /* pop ebx */ tick(s,UINT32_C(0x32d9d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32d9e): { /* ret  */ tick(s,UINT32_C(0x32d9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32d9f): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32d9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32da2): { /* mov byte ptr [0x6a584], al */ tick(s,UINT32_C(0x32da2),5); wr(s,(sb(s,3)+(UINT32_C(0x6a584))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32da7): { /* mov esp, ebp */ tick(s,UINT32_C(0x32da7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32da9): { /* pop ebp */ tick(s,UINT32_C(0x32da9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32daa): { /* pop edi */ tick(s,UINT32_C(0x32daa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32dab): { /* pop esi */ tick(s,UINT32_C(0x32dab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32dac): { /* pop edx */ tick(s,UINT32_C(0x32dac),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32dad): { /* pop ecx */ tick(s,UINT32_C(0x32dad),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32dae): { /* pop ebx */ tick(s,UINT32_C(0x32dae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32daf): { /* ret  */ tick(s,UINT32_C(0x32daf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32db0): { /* mov eax, edx */ tick(s,UINT32_C(0x32db0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32db2): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x32db2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32db4): { /* inc edx */ tick(s,UINT32_C(0x32db4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32db5): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x32db5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x32db7): { /* jb 0x32de1 */ tick(s,UINT32_C(0x32db7),2); if((s->flags&CF)){s->ip=UINT32_C(0x32de1);return;} }
case UINT32_C(0x32db9): { /* jbe 0x32e29 */ tick(s,UINT32_C(0x32db9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32e29);return;} }
case UINT32_C(0x32dbb): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x32dbb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x32dbd): { /* jb 0x3374b */ tick(s,UINT32_C(0x32dbd),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32dc3): { /* jbe 0x32ea1 */ tick(s,UINT32_C(0x32dc3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32ea1);return;} }
case UINT32_C(0x32dc9): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x32dc9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x32dcb): { /* je 0x32eb2 */ tick(s,UINT32_C(0x32dcb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32eb2);return;} }
case UINT32_C(0x32dd1): { /* mov eax, ebx */ tick(s,UINT32_C(0x32dd1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32dd3): { /* call 0x323b0 */ tick(s,UINT32_C(0x32dd3),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32dd8),32);s->ip=target;return; }
case UINT32_C(0x32dd8): { /* mov esp, ebp */ tick(s,UINT32_C(0x32dd8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32dda): { /* pop ebp */ tick(s,UINT32_C(0x32dda),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32ddb): { /* pop edi */ tick(s,UINT32_C(0x32ddb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32ddc): { /* pop esi */ tick(s,UINT32_C(0x32ddc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32ddd): { /* pop edx */ tick(s,UINT32_C(0x32ddd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32dde): { /* pop ecx */ tick(s,UINT32_C(0x32dde),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32ddf): { /* pop ebx */ tick(s,UINT32_C(0x32ddf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32de0): { /* ret  */ tick(s,UINT32_C(0x32de0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32de1): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x32de1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x32de3): { /* jne 0x3374b */ tick(s,UINT32_C(0x32de3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32de9): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x32de9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32deb): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x32deb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x32ded): { /* jb 0x3374b */ tick(s,UINT32_C(0x32ded),6); if((s->flags&CF)){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32df3): { /* jbe 0x32e09 */ tick(s,UINT32_C(0x32df3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32e09);return;} }
case UINT32_C(0x32df5): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x32df5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x32df7): { /* je 0x32e19 */ tick(s,UINT32_C(0x32df7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32e19);return;} }
case UINT32_C(0x32df9): { /* mov eax, ebx */ tick(s,UINT32_C(0x32df9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32dfb): { /* call 0x323b0 */ tick(s,UINT32_C(0x32dfb),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32e00),32);s->ip=target;return; }
case UINT32_C(0x32e00): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e00),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e02): { /* pop ebp */ tick(s,UINT32_C(0x32e02),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e03): { /* pop edi */ tick(s,UINT32_C(0x32e03),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e04): { /* pop esi */ tick(s,UINT32_C(0x32e04),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e05): { /* pop edx */ tick(s,UINT32_C(0x32e05),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e06): { /* pop ecx */ tick(s,UINT32_C(0x32e06),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e07): { /* pop ebx */ tick(s,UINT32_C(0x32e07),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e08): { /* ret  */ tick(s,UINT32_C(0x32e08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e09): { /* xor al, al */ tick(s,UINT32_C(0x32e09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32e0b): { /* mov byte ptr [0x6a53d], al */ tick(s,UINT32_C(0x32e0b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a53d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32e10): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e10),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e12): { /* pop ebp */ tick(s,UINT32_C(0x32e12),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e13): { /* pop edi */ tick(s,UINT32_C(0x32e13),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e14): { /* pop esi */ tick(s,UINT32_C(0x32e14),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e15): { /* pop edx */ tick(s,UINT32_C(0x32e15),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e16): { /* pop ecx */ tick(s,UINT32_C(0x32e16),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e17): { /* pop ebx */ tick(s,UINT32_C(0x32e17),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e18): { /* ret  */ tick(s,UINT32_C(0x32e18),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e19): { /* mov byte ptr [0x6a53d], 1 */ tick(s,UINT32_C(0x32e19),7); wr(s,(sb(s,3)+(UINT32_C(0x6a53d))),UINT32_C(0x1),8); }
case UINT32_C(0x32e20): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e20),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e22): { /* pop ebp */ tick(s,UINT32_C(0x32e22),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e23): { /* pop edi */ tick(s,UINT32_C(0x32e23),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e24): { /* pop esi */ tick(s,UINT32_C(0x32e24),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e25): { /* pop edx */ tick(s,UINT32_C(0x32e25),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e26): { /* pop ecx */ tick(s,UINT32_C(0x32e26),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e27): { /* pop ebx */ tick(s,UINT32_C(0x32e27),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e28): { /* ret  */ tick(s,UINT32_C(0x32e28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e29): { /* mov eax, edx */ tick(s,UINT32_C(0x32e29),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32e2b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x32e2b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32e2d): { /* inc edx */ tick(s,UINT32_C(0x32e2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32e2e): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x32e2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x32e30): { /* jb 0x32e48 */ tick(s,UINT32_C(0x32e30),2); if((s->flags&CF)){s->ip=UINT32_C(0x32e48);return;} }
case UINT32_C(0x32e32): { /* jbe 0x32e5c */ tick(s,UINT32_C(0x32e32),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32e5c);return;} }
case UINT32_C(0x32e34): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x32e34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x32e36): { /* je 0x32e6d */ tick(s,UINT32_C(0x32e36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32e6d);return;} }
case UINT32_C(0x32e38): { /* mov eax, ebx */ tick(s,UINT32_C(0x32e38),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32e3a): { /* call 0x323b0 */ tick(s,UINT32_C(0x32e3a),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32e3f),32);s->ip=target;return; }
case UINT32_C(0x32e3f): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e3f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e41): { /* pop ebp */ tick(s,UINT32_C(0x32e41),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e42): { /* pop edi */ tick(s,UINT32_C(0x32e42),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e43): { /* pop esi */ tick(s,UINT32_C(0x32e43),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e44): { /* pop edx */ tick(s,UINT32_C(0x32e44),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e45): { /* pop ecx */ tick(s,UINT32_C(0x32e45),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e46): { /* pop ebx */ tick(s,UINT32_C(0x32e46),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e47): { /* ret  */ tick(s,UINT32_C(0x32e47),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e48): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x32e48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x32e4a): { /* je 0x32e7d */ tick(s,UINT32_C(0x32e4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32e7d);return;} }
case UINT32_C(0x32e4c): { /* mov eax, ebx */ tick(s,UINT32_C(0x32e4c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32e4e): { /* call 0x323b0 */ tick(s,UINT32_C(0x32e4e),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32e53),32);s->ip=target;return; }
case UINT32_C(0x32e53): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e53),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e55): { /* pop ebp */ tick(s,UINT32_C(0x32e55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e56): { /* pop edi */ tick(s,UINT32_C(0x32e56),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e57): { /* pop esi */ tick(s,UINT32_C(0x32e57),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e58): { /* pop edx */ tick(s,UINT32_C(0x32e58),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e59): { /* pop ecx */ tick(s,UINT32_C(0x32e59),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e5a): { /* pop ebx */ tick(s,UINT32_C(0x32e5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e5b): { /* ret  */ tick(s,UINT32_C(0x32e5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e5c): { /* xor dl, dl */ tick(s,UINT32_C(0x32e5c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32e5e): { /* mov byte ptr [0x6a545], dl */ tick(s,UINT32_C(0x32e5e),6); wr(s,(sb(s,3)+(UINT32_C(0x6a545))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32e64): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e64),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e66): { /* pop ebp */ tick(s,UINT32_C(0x32e66),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e67): { /* pop edi */ tick(s,UINT32_C(0x32e67),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e68): { /* pop esi */ tick(s,UINT32_C(0x32e68),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e69): { /* pop edx */ tick(s,UINT32_C(0x32e69),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e6a): { /* pop ecx */ tick(s,UINT32_C(0x32e6a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e6b): { /* pop ebx */ tick(s,UINT32_C(0x32e6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e6c): { /* ret  */ tick(s,UINT32_C(0x32e6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e6d): { /* mov byte ptr [0x6a545], 1 */ tick(s,UINT32_C(0x32e6d),7); wr(s,(sb(s,3)+(UINT32_C(0x6a545))),UINT32_C(0x1),8); }
case UINT32_C(0x32e74): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e74),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e76): { /* pop ebp */ tick(s,UINT32_C(0x32e76),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e77): { /* pop edi */ tick(s,UINT32_C(0x32e77),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e78): { /* pop esi */ tick(s,UINT32_C(0x32e78),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e79): { /* pop edx */ tick(s,UINT32_C(0x32e79),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e7a): { /* pop ecx */ tick(s,UINT32_C(0x32e7a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e7b): { /* pop ebx */ tick(s,UINT32_C(0x32e7b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32e7c): { /* ret  */ tick(s,UINT32_C(0x32e7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32e7d): { /* mov eax, edx */ tick(s,UINT32_C(0x32e7d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32e7f): { /* call 0x53f03 */ tick(s,UINT32_C(0x32e7f),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x32e84),32);s->ip=target;return; }
case UINT32_C(0x32e84): { /* mov edx, dword ptr [0x698b8] */ tick(s,UINT32_C(0x32e84),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x698b8))),32)); }
case UINT32_C(0x32e8a): { /* inc al */ tick(s,UINT32_C(0x32e8a),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32e8c): { /* dec edx */ tick(s,UINT32_C(0x32e8c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32e8d): { /* mov byte ptr [0x6a544], al */ tick(s,UINT32_C(0x32e8d),5); wr(s,(sb(s,3)+(UINT32_C(0x6a544))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32e92): { /* mov dword ptr [0x698b8], edx */ tick(s,UINT32_C(0x32e92),6); wr(s,(sb(s,3)+(UINT32_C(0x698b8))),s->r[2],32); }
case UINT32_C(0x32e98): { /* mov esp, ebp */ tick(s,UINT32_C(0x32e98),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32e9a): { /* pop ebp */ tick(s,UINT32_C(0x32e9a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32e9b): { /* pop edi */ tick(s,UINT32_C(0x32e9b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32e9c): { /* pop esi */ tick(s,UINT32_C(0x32e9c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32e9d): { /* pop edx */ tick(s,UINT32_C(0x32e9d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32e9e): { /* pop ecx */ tick(s,UINT32_C(0x32e9e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32e9f): { /* pop ebx */ tick(s,UINT32_C(0x32e9f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32ea0): { /* ret  */ tick(s,UINT32_C(0x32ea0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ea1): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x32ea1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ea4): { /* mov byte ptr [0x6a585], al */ tick(s,UINT32_C(0x32ea4),5); wr(s,(sb(s,3)+(UINT32_C(0x6a585))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32ea9): { /* mov esp, ebp */ tick(s,UINT32_C(0x32ea9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32eab): { /* pop ebp */ tick(s,UINT32_C(0x32eab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32eac): { /* pop edi */ tick(s,UINT32_C(0x32eac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32ead): { /* pop esi */ tick(s,UINT32_C(0x32ead),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32eae): { /* pop edx */ tick(s,UINT32_C(0x32eae),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32eaf): { /* pop ecx */ tick(s,UINT32_C(0x32eaf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32eb0): { /* pop ebx */ tick(s,UINT32_C(0x32eb0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32eb1): { /* ret  */ tick(s,UINT32_C(0x32eb1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32eb2): { /* mov eax, edx */ tick(s,UINT32_C(0x32eb2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32eb4): { /* call 0x53f03 */ tick(s,UINT32_C(0x32eb4),5); uint32_t target=UINT32_C(0x53f03);push(s,UINT32_C(0x32eb9),32);s->ip=target;return; }
case UINT32_C(0x32eb9): { /* mov ebx, dword ptr [0x698b8] */ tick(s,UINT32_C(0x32eb9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x698b8))),32)); }
case UINT32_C(0x32ebf): { /* inc al */ tick(s,UINT32_C(0x32ebf),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ec1): { /* dec ebx */ tick(s,UINT32_C(0x32ec1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32ec2): { /* mov byte ptr [0x6a5c6], al */ tick(s,UINT32_C(0x32ec2),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c6))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32ec7): { /* mov dword ptr [0x698b8], ebx */ tick(s,UINT32_C(0x32ec7),6); wr(s,(sb(s,3)+(UINT32_C(0x698b8))),s->r[3],32); }
case UINT32_C(0x32ecd): { /* mov esp, ebp */ tick(s,UINT32_C(0x32ecd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32ecf): { /* pop ebp */ tick(s,UINT32_C(0x32ecf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32ed0): { /* pop edi */ tick(s,UINT32_C(0x32ed0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32ed1): { /* pop esi */ tick(s,UINT32_C(0x32ed1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32ed2): { /* pop edx */ tick(s,UINT32_C(0x32ed2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32ed3): { /* pop ecx */ tick(s,UINT32_C(0x32ed3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32ed4): { /* pop ebx */ tick(s,UINT32_C(0x32ed4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32ed5): { /* ret  */ tick(s,UINT32_C(0x32ed5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ed6): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x32ed6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ed8): { /* inc edx */ tick(s,UINT32_C(0x32ed8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32ed9): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x32ed9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32edc): { /* mov eax, ecx */ tick(s,UINT32_C(0x32edc),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x32ede): { /* mov esi, edx */ tick(s,UINT32_C(0x32ede),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x32ee0): { /* call 0x17e5c */ tick(s,UINT32_C(0x32ee0),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x32ee5),32);s->ip=target;return; }
case UINT32_C(0x32ee5): { /* mov edi, eax */ tick(s,UINT32_C(0x32ee5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x32ee7): { /* push edi */ tick(s,UINT32_C(0x32ee7),1); push(s,s->r[7],32); }
case UINT32_C(0x32ee8): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x32ee8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32eea): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x32eea),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32eec): { /* cmp al, 0 */ tick(s,UINT32_C(0x32eec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32eee): { /* je 0x32f04 */ tick(s,UINT32_C(0x32eee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32f04);return;} }
case UINT32_C(0x32ef4): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x32ef4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ef7): { /* add esi, 2 */ tick(s,UINT32_C(0x32ef7),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x32efa): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x32efa),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32efd): { /* add edi, 2 */ tick(s,UINT32_C(0x32efd),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x32f00): { /* cmp al, 0 */ tick(s,UINT32_C(0x32f00),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f02): { /* jne 0x32ee8 */ tick(s,UINT32_C(0x32f02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32ee8);return;} }
case UINT32_C(0x32f04): { /* pop edi */ tick(s,UINT32_C(0x32f04),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f05): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x32f05),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32f08): { /* mov edx, edi */ tick(s,UINT32_C(0x32f08),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x32f0a): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x32f0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f0c): { /* jb 0x32f4e */ tick(s,UINT32_C(0x32f0c),2); if((s->flags&CF)){s->ip=UINT32_C(0x32f4e);return;} }
case UINT32_C(0x32f0e): { /* jbe 0x32fd6 */ tick(s,UINT32_C(0x32f0e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32fd6);return;} }
case UINT32_C(0x32f14): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x32f14),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f16): { /* jb 0x32f3a */ tick(s,UINT32_C(0x32f16),2); if((s->flags&CF)){s->ip=UINT32_C(0x32f3a);return;} }
case UINT32_C(0x32f18): { /* jbe 0x32fc7 */ tick(s,UINT32_C(0x32f18),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32fc7);return;} }
case UINT32_C(0x32f1e): { /* cmp al, 0x54 */ tick(s,UINT32_C(0x32f1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f20): { /* jbe 0x32f8b */ tick(s,UINT32_C(0x32f20),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f8b);return;} }
case UINT32_C(0x32f22): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x32f22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f24): { /* je 0x32fa9 */ tick(s,UINT32_C(0x32f24),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32fa9);return;} }
case UINT32_C(0x32f2a): { /* mov eax, ebx */ tick(s,UINT32_C(0x32f2a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32f2c): { /* call 0x323b0 */ tick(s,UINT32_C(0x32f2c),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32f31),32);s->ip=target;return; }
case UINT32_C(0x32f31): { /* mov esp, ebp */ tick(s,UINT32_C(0x32f31),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32f33): { /* pop ebp */ tick(s,UINT32_C(0x32f33),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32f34): { /* pop edi */ tick(s,UINT32_C(0x32f34),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f35): { /* pop esi */ tick(s,UINT32_C(0x32f35),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32f36): { /* pop edx */ tick(s,UINT32_C(0x32f36),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32f37): { /* pop ecx */ tick(s,UINT32_C(0x32f37),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32f38): { /* pop ebx */ tick(s,UINT32_C(0x32f38),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f39): { /* ret  */ tick(s,UINT32_C(0x32f39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f3a): { /* cmp al, 0x4d */ tick(s,UINT32_C(0x32f3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f3c): { /* je 0x32f7c */ tick(s,UINT32_C(0x32f3c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32f7c);return;} }
case UINT32_C(0x32f3e): { /* mov eax, ebx */ tick(s,UINT32_C(0x32f3e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32f40): { /* call 0x323b0 */ tick(s,UINT32_C(0x32f40),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32f45),32);s->ip=target;return; }
case UINT32_C(0x32f45): { /* mov esp, ebp */ tick(s,UINT32_C(0x32f45),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32f47): { /* pop ebp */ tick(s,UINT32_C(0x32f47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32f48): { /* pop edi */ tick(s,UINT32_C(0x32f48),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f49): { /* pop esi */ tick(s,UINT32_C(0x32f49),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32f4a): { /* pop edx */ tick(s,UINT32_C(0x32f4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32f4b): { /* pop ecx */ tick(s,UINT32_C(0x32f4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32f4c): { /* pop ebx */ tick(s,UINT32_C(0x32f4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f4d): { /* ret  */ tick(s,UINT32_C(0x32f4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f4e): { /* cmp al, 0x44 */ tick(s,UINT32_C(0x32f4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f50): { /* jb 0x32f68 */ tick(s,UINT32_C(0x32f50),2); if((s->flags&CF)){s->ip=UINT32_C(0x32f68);return;} }
case UINT32_C(0x32f52): { /* jbe 0x32fa9 */ tick(s,UINT32_C(0x32f52),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32fa9);return;} }
case UINT32_C(0x32f54): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x32f54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f56): { /* je 0x32f9a */ tick(s,UINT32_C(0x32f56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32f9a);return;} }
case UINT32_C(0x32f58): { /* mov eax, ebx */ tick(s,UINT32_C(0x32f58),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32f5a): { /* call 0x323b0 */ tick(s,UINT32_C(0x32f5a),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32f5f),32);s->ip=target;return; }
case UINT32_C(0x32f5f): { /* mov esp, ebp */ tick(s,UINT32_C(0x32f5f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32f61): { /* pop ebp */ tick(s,UINT32_C(0x32f61),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32f62): { /* pop edi */ tick(s,UINT32_C(0x32f62),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f63): { /* pop esi */ tick(s,UINT32_C(0x32f63),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32f64): { /* pop edx */ tick(s,UINT32_C(0x32f64),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32f65): { /* pop ecx */ tick(s,UINT32_C(0x32f65),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32f66): { /* pop ebx */ tick(s,UINT32_C(0x32f66),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f67): { /* ret  */ tick(s,UINT32_C(0x32f67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f68): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x32f68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f6a): { /* je 0x32fb8 */ tick(s,UINT32_C(0x32f6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32fb8);return;} }
case UINT32_C(0x32f6c): { /* mov eax, ebx */ tick(s,UINT32_C(0x32f6c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x32f6e): { /* call 0x323b0 */ tick(s,UINT32_C(0x32f6e),5); uint32_t target=UINT32_C(0x323b0);push(s,UINT32_C(0x32f73),32);s->ip=target;return; }
case UINT32_C(0x32f73): { /* mov esp, ebp */ tick(s,UINT32_C(0x32f73),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32f75): { /* pop ebp */ tick(s,UINT32_C(0x32f75),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32f76): { /* pop edi */ tick(s,UINT32_C(0x32f76),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f77): { /* pop esi */ tick(s,UINT32_C(0x32f77),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32f78): { /* pop edx */ tick(s,UINT32_C(0x32f78),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32f79): { /* pop ecx */ tick(s,UINT32_C(0x32f79),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32f7a): { /* pop ebx */ tick(s,UINT32_C(0x32f7a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f7b): { /* ret  */ tick(s,UINT32_C(0x32f7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f7c): { /* mov dword ptr [0x6c120], edx */ tick(s,UINT32_C(0x32f7c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c120))),s->r[2],32); }
case UINT32_C(0x32f82): { /* mov esp, ebp */ tick(s,UINT32_C(0x32f82),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32f84): { /* pop ebp */ tick(s,UINT32_C(0x32f84),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32f85): { /* pop edi */ tick(s,UINT32_C(0x32f85),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f86): { /* pop esi */ tick(s,UINT32_C(0x32f86),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32f87): { /* pop edx */ tick(s,UINT32_C(0x32f87),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32f88): { /* pop ecx */ tick(s,UINT32_C(0x32f88),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32f89): { /* pop ebx */ tick(s,UINT32_C(0x32f89),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f8a): { /* ret  */ tick(s,UINT32_C(0x32f8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f8b): { /* mov dword ptr [0x698e0], edx */ tick(s,UINT32_C(0x32f8b),6); wr(s,(sb(s,3)+(UINT32_C(0x698e0))),s->r[2],32); }
case UINT32_C(0x32f91): { /* mov esp, ebp */ tick(s,UINT32_C(0x32f91),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32f93): { /* pop ebp */ tick(s,UINT32_C(0x32f93),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32f94): { /* pop edi */ tick(s,UINT32_C(0x32f94),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32f95): { /* pop esi */ tick(s,UINT32_C(0x32f95),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32f96): { /* pop edx */ tick(s,UINT32_C(0x32f96),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32f97): { /* pop ecx */ tick(s,UINT32_C(0x32f97),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32f98): { /* pop ebx */ tick(s,UINT32_C(0x32f98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f99): { /* ret  */ tick(s,UINT32_C(0x32f99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f9a): { /* mov dword ptr [0x698e4], edx */ tick(s,UINT32_C(0x32f9a),6); wr(s,(sb(s,3)+(UINT32_C(0x698e4))),s->r[2],32); }
case UINT32_C(0x32fa0): { /* mov esp, ebp */ tick(s,UINT32_C(0x32fa0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32fa2): { /* pop ebp */ tick(s,UINT32_C(0x32fa2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32fa3): { /* pop edi */ tick(s,UINT32_C(0x32fa3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32fa4): { /* pop esi */ tick(s,UINT32_C(0x32fa4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32fa5): { /* pop edx */ tick(s,UINT32_C(0x32fa5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32fa6): { /* pop ecx */ tick(s,UINT32_C(0x32fa6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32fa7): { /* pop ebx */ tick(s,UINT32_C(0x32fa7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32fa8): { /* ret  */ tick(s,UINT32_C(0x32fa8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32fa9): { /* mov dword ptr [0x698ec], edx */ tick(s,UINT32_C(0x32fa9),6); wr(s,(sb(s,3)+(UINT32_C(0x698ec))),s->r[2],32); }
case UINT32_C(0x32faf): { /* mov esp, ebp */ tick(s,UINT32_C(0x32faf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32fb1): { /* pop ebp */ tick(s,UINT32_C(0x32fb1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32fb2): { /* pop edi */ tick(s,UINT32_C(0x32fb2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32fb3): { /* pop esi */ tick(s,UINT32_C(0x32fb3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32fb4): { /* pop edx */ tick(s,UINT32_C(0x32fb4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32fb5): { /* pop ecx */ tick(s,UINT32_C(0x32fb5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32fb6): { /* pop ebx */ tick(s,UINT32_C(0x32fb6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32fb7): { /* ret  */ tick(s,UINT32_C(0x32fb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32fb8): { /* mov dword ptr [0x698f0], edx */ tick(s,UINT32_C(0x32fb8),6); wr(s,(sb(s,3)+(UINT32_C(0x698f0))),s->r[2],32); }
case UINT32_C(0x32fbe): { /* mov esp, ebp */ tick(s,UINT32_C(0x32fbe),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32fc0): { /* pop ebp */ tick(s,UINT32_C(0x32fc0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32fc1): { /* pop edi */ tick(s,UINT32_C(0x32fc1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32fc2): { /* pop esi */ tick(s,UINT32_C(0x32fc2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32fc3): { /* pop edx */ tick(s,UINT32_C(0x32fc3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32fc4): { /* pop ecx */ tick(s,UINT32_C(0x32fc4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32fc5): { /* pop ebx */ tick(s,UINT32_C(0x32fc5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32fc6): { /* ret  */ tick(s,UINT32_C(0x32fc6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32fc7): { /* mov dword ptr [0x698f4], edx */ tick(s,UINT32_C(0x32fc7),6); wr(s,(sb(s,3)+(UINT32_C(0x698f4))),s->r[2],32); }
case UINT32_C(0x32fcd): { /* mov esp, ebp */ tick(s,UINT32_C(0x32fcd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32fcf): { /* pop ebp */ tick(s,UINT32_C(0x32fcf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32fd0): { /* pop edi */ tick(s,UINT32_C(0x32fd0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32fd1): { /* pop esi */ tick(s,UINT32_C(0x32fd1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32fd2): { /* pop edx */ tick(s,UINT32_C(0x32fd2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32fd3): { /* pop ecx */ tick(s,UINT32_C(0x32fd3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32fd4): { /* pop ebx */ tick(s,UINT32_C(0x32fd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32fd5): { /* ret  */ tick(s,UINT32_C(0x32fd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32fd6): { /* mov dword ptr [0x698f8], edx */ tick(s,UINT32_C(0x32fd6),6); wr(s,(sb(s,3)+(UINT32_C(0x698f8))),s->r[2],32); }
case UINT32_C(0x32fdc): { /* mov dword ptr [0x698fc], edx */ tick(s,UINT32_C(0x32fdc),6); wr(s,(sb(s,3)+(UINT32_C(0x698fc))),s->r[2],32); }
case UINT32_C(0x32fe2): { /* mov esp, ebp */ tick(s,UINT32_C(0x32fe2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x32fe4): { /* pop ebp */ tick(s,UINT32_C(0x32fe4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32fe5): { /* pop edi */ tick(s,UINT32_C(0x32fe5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32fe6): { /* pop esi */ tick(s,UINT32_C(0x32fe6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32fe7): { /* pop edx */ tick(s,UINT32_C(0x32fe7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x32fe8): { /* pop ecx */ tick(s,UINT32_C(0x32fe8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x32fe9): { /* pop ebx */ tick(s,UINT32_C(0x32fe9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32fea): { /* ret  */ tick(s,UINT32_C(0x32fea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32feb): { /* mov eax, edx */ tick(s,UINT32_C(0x32feb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x32fed): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x32fed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32fef): { /* sub al, 0x23 */ tick(s,UINT32_C(0x32fef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32ff1): { /* inc edx */ tick(s,UINT32_C(0x32ff1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x32ff2): { /* cmp al, 0x57 */ tick(s,UINT32_C(0x32ff2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x32ff4): { /* ja 0x3374b */ tick(s,UINT32_C(0x32ff4),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3374b);return;} }
case UINT32_C(0x32ffa): { /* and eax, 0xff */ tick(s,UINT32_C(0x32ffa),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32fff): { /* jmp dword ptr cs:[eax*4 + 0x323d4] */ tick(s,UINT32_C(0x32fff),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x323d4) + (s->r[0] * 4u))),32);return; }
default: fail(s,"untranslated instruction address"); }}
