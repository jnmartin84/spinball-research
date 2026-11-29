static void page_28(CPU *s) { switch(s->ip) {
case UINT32_C(0x28000): { /* shl edx, 2 */ tick(s,UINT32_C(0x28000),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28003): { /* add edx, ecx */ tick(s,UINT32_C(0x28003),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28005): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28005),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28008): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x28008),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x2800b): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x2800b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x2800e): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2800e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x28011): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x28011),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x28013): { /* mov byte ptr [ecx + esi], 0x82 */ tick(s,UINT32_C(0x28013),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),UINT32_C(0x82),8); }
case UINT32_C(0x28017): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28017),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2801a): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2801a),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2801d): { /* jb 0x28024 */ tick(s,UINT32_C(0x2801d),2); if((s->flags&CF)){s->ip=UINT32_C(0x28024);return;} }
case UINT32_C(0x2801f): { /* call 0x32154 */ tick(s,UINT32_C(0x2801f),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28024),32);s->ip=target;return; }
case UINT32_C(0x28024): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x28024),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2802b): { /* jne 0x2808f */ tick(s,UINT32_C(0x2802b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2808f);return;} }
case UINT32_C(0x2802d): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2802d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28033): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x28033),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28037): { /* jne 0x28044 */ tick(s,UINT32_C(0x28037),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28044);return;} }
case UINT32_C(0x28039): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28039),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x2803c): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2803c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2803f): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2803f),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x28042): { /* ja 0x2805a */ tick(s,UINT32_C(0x28042),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2805a);return;} }
case UINT32_C(0x28044): { /* movsx eax, bl */ tick(s,UINT32_C(0x28044),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x28047): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28047),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2804d): { /* sar eax, 8 */ tick(s,UINT32_C(0x2804d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x28050): { /* call 0x53b02 */ tick(s,UINT32_C(0x28050),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28055),32);s->ip=target;return; }
case UINT32_C(0x28055): { /* jmp 0x280d5 */ tick(s,UINT32_C(0x28055),5); s->ip=UINT32_C(0x280d5);return; }
case UINT32_C(0x2805a): { /* movsx eax, bl */ tick(s,UINT32_C(0x2805a),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2805d): { /* sar eax, 8 */ tick(s,UINT32_C(0x2805d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x28060): { /* mov cl, al */ tick(s,UINT32_C(0x28060),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28062): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28062),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28064): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x28064),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28066): { /* mov al, cl */ tick(s,UINT32_C(0x28066),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28068): { /* cmp al, 0xa */ tick(s,UINT32_C(0x28068),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2806a): { /* jne 0x28078 */ tick(s,UINT32_C(0x2806a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28078);return;} }
case UINT32_C(0x2806c): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2806c),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28071): { /* call 0x53b02 */ tick(s,UINT32_C(0x28071),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28076),32);s->ip=target;return; }
case UINT32_C(0x28076): { /* jmp 0x280d5 */ tick(s,UINT32_C(0x28076),2); s->ip=UINT32_C(0x280d5);return; }
case UINT32_C(0x28078): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28078),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2807b): { /* or cl, 0x10 */ tick(s,UINT32_C(0x2807b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2807e): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2807e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28081): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x28081),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28084): { /* inc eax */ tick(s,UINT32_C(0x28084),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28085): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x28085),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28087): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x28087),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2808a): { /* inc ecx */ tick(s,UINT32_C(0x2808a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2808b): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x2808b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x2808d): { /* jmp 0x280d5 */ tick(s,UINT32_C(0x2808d),2); s->ip=UINT32_C(0x280d5);return; }
case UINT32_C(0x2808f): { /* movsx eax, bl */ tick(s,UINT32_C(0x2808f),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x28092): { /* sar eax, 8 */ tick(s,UINT32_C(0x28092),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x28095): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x28095),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28098): { /* xor eax, eax */ tick(s,UINT32_C(0x28098),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2809a): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2809a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2809f): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2809f),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x280a6): { /* add edx, eax */ tick(s,UINT32_C(0x280a6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x280a8): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x280a8),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x280ae): { /* shl edx, 2 */ tick(s,UINT32_C(0x280ae),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x280b1): { /* add edx, ecx */ tick(s,UINT32_C(0x280b1),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x280b3): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x280b3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x280b6): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x280b6),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x280b9): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x280b9),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x280bc): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x280bc),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x280bf): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x280bf),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x280c1): { /* add esi, ecx */ tick(s,UINT32_C(0x280c1),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x280c3): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x280c3),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x280c6): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x280c6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x280c8): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x280c8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x280cb): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x280cb),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x280ce): { /* jb 0x280d5 */ tick(s,UINT32_C(0x280ce),2); if((s->flags&CF)){s->ip=UINT32_C(0x280d5);return;} }
case UINT32_C(0x280d0): { /* call 0x32154 */ tick(s,UINT32_C(0x280d0),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x280d5),32);s->ip=target;return; }
case UINT32_C(0x280d5): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x280d5),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x280db): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x280db),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x280de): { /* jne 0x28112 */ tick(s,UINT32_C(0x280de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28112);return;} }
case UINT32_C(0x280e0): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x280e0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x280e6): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x280e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x280ea): { /* jne 0x280fb */ tick(s,UINT32_C(0x280ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x280fb);return;} }
case UINT32_C(0x280ec): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x280ec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x280ef): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x280ef),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x280f2): { /* cmp eax, 1 */ tick(s,UINT32_C(0x280f2),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x280f5): { /* ja 0x27f2d */ tick(s,UINT32_C(0x280f5),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x27f2d);return;} }
case UINT32_C(0x280fb): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x280fb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28101): { /* movsx eax, bl */ tick(s,UINT32_C(0x28101),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x28104): { /* call 0x53b02 */ tick(s,UINT32_C(0x28104),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28109),32);s->ip=target;return; }
case UINT32_C(0x28109): { /* mov esp, ebp */ tick(s,UINT32_C(0x28109),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2810b): { /* pop ebp */ tick(s,UINT32_C(0x2810b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2810c): { /* pop edi */ tick(s,UINT32_C(0x2810c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2810d): { /* pop esi */ tick(s,UINT32_C(0x2810d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2810e): { /* pop edx */ tick(s,UINT32_C(0x2810e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2810f): { /* pop ecx */ tick(s,UINT32_C(0x2810f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28110): { /* pop ebx */ tick(s,UINT32_C(0x28110),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28111): { /* ret  */ tick(s,UINT32_C(0x28111),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28112): { /* xor eax, eax */ tick(s,UINT32_C(0x28112),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28114): { /* mov al, ch */ tick(s,UINT32_C(0x28114),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28116): { /* jmp 0x2822c */ tick(s,UINT32_C(0x28116),5); s->ip=UINT32_C(0x2822c);return; }
case UINT32_C(0x2811b): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2811b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28121): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x28121),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28124): { /* jne 0x2817d */ tick(s,UINT32_C(0x28124),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2817d);return;} }
case UINT32_C(0x28126): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28126),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2812c): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2812c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28130): { /* jne 0x2813d */ tick(s,UINT32_C(0x28130),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2813d);return;} }
case UINT32_C(0x28132): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28132),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28135): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28135),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28138): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28138),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2813b): { /* ja 0x2814f */ tick(s,UINT32_C(0x2813b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2814f);return;} }
case UINT32_C(0x2813d): { /* mov eax, 0xffffff81 */ tick(s,UINT32_C(0x2813d),5); s->r[0]=(UINT32_C(0xffffff81)); }
case UINT32_C(0x28142): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28142),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28148): { /* call 0x53b02 */ tick(s,UINT32_C(0x28148),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2814d),32);s->ip=target;return; }
case UINT32_C(0x2814d): { /* jmp 0x281b4 */ tick(s,UINT32_C(0x2814d),2); s->ip=UINT32_C(0x281b4);return; }
case UINT32_C(0x2814f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2814f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28151): { /* mov byte ptr [eax], 0x81 */ tick(s,UINT32_C(0x28151),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x81),8); }
case UINT32_C(0x28154): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x28154),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28156): { /* cmp al, 0xa */ tick(s,UINT32_C(0x28156),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28158): { /* jne 0x28166 */ tick(s,UINT32_C(0x28158),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28166);return;} }
case UINT32_C(0x2815a): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2815a),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2815f): { /* call 0x53b02 */ tick(s,UINT32_C(0x2815f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28164),32);s->ip=target;return; }
case UINT32_C(0x28164): { /* jmp 0x281b4 */ tick(s,UINT32_C(0x28164),2); s->ip=UINT32_C(0x281b4);return; }
case UINT32_C(0x28166): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28166),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28169): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28169),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2816c): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2816c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2816e): { /* or ch, 0x10 */ tick(s,UINT32_C(0x2816e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28171): { /* inc edi */ tick(s,UINT32_C(0x28171),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x28172): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x28172),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28175): { /* inc eax */ tick(s,UINT32_C(0x28175),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28176): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x28176),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x28179): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x28179),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2817b): { /* jmp 0x281b4 */ tick(s,UINT32_C(0x2817b),2); s->ip=UINT32_C(0x281b4);return; }
case UINT32_C(0x2817d): { /* xor eax, eax */ tick(s,UINT32_C(0x2817d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2817f): { /* mov al, dl */ tick(s,UINT32_C(0x2817f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28181): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28181),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28188): { /* add edx, eax */ tick(s,UINT32_C(0x28188),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2818a): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2818a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28190): { /* shl edx, 2 */ tick(s,UINT32_C(0x28190),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28193): { /* add edx, ecx */ tick(s,UINT32_C(0x28193),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28195): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28195),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28198): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x28198),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x2819b): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x2819b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x2819e): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2819e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x281a1): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x281a1),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x281a3): { /* mov byte ptr [ecx + esi], 0x81 */ tick(s,UINT32_C(0x281a3),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),UINT32_C(0x81),8); }
case UINT32_C(0x281a7): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x281a7),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x281aa): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x281aa),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x281ad): { /* jb 0x281b4 */ tick(s,UINT32_C(0x281ad),2); if((s->flags&CF)){s->ip=UINT32_C(0x281b4);return;} }
case UINT32_C(0x281af): { /* call 0x32154 */ tick(s,UINT32_C(0x281af),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x281b4),32);s->ip=target;return; }
case UINT32_C(0x281b4): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x281b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x281bb): { /* jne 0x28225 */ tick(s,UINT32_C(0x281bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28225);return;} }
case UINT32_C(0x281bd): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x281bd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x281c3): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x281c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x281c7): { /* jne 0x281d4 */ tick(s,UINT32_C(0x281c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x281d4);return;} }
case UINT32_C(0x281c9): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x281c9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x281cc): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x281cc),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x281cf): { /* cmp eax, 1 */ tick(s,UINT32_C(0x281cf),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x281d2): { /* ja 0x281eb */ tick(s,UINT32_C(0x281d2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x281eb);return;} }
case UINT32_C(0x281d4): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x281d4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x281da): { /* movsx eax, bl */ tick(s,UINT32_C(0x281da),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x281dd): { /* call 0x53b02 */ tick(s,UINT32_C(0x281dd),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x281e2),32);s->ip=target;return; }
case UINT32_C(0x281e2): { /* mov esp, ebp */ tick(s,UINT32_C(0x281e2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x281e4): { /* pop ebp */ tick(s,UINT32_C(0x281e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x281e5): { /* pop edi */ tick(s,UINT32_C(0x281e5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x281e6): { /* pop esi */ tick(s,UINT32_C(0x281e6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x281e7): { /* pop edx */ tick(s,UINT32_C(0x281e7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x281e8): { /* pop ecx */ tick(s,UINT32_C(0x281e8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x281e9): { /* pop ebx */ tick(s,UINT32_C(0x281e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x281ea): { /* ret  */ tick(s,UINT32_C(0x281ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x281eb): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x281eb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x281ed): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x281ed),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x281ef): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x281ef),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x281f2): { /* jne 0x28207 */ tick(s,UINT32_C(0x281f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28207);return;} }
case UINT32_C(0x281f4): { /* mov eax, 0xa */ tick(s,UINT32_C(0x281f4),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x281f9): { /* call 0x53b02 */ tick(s,UINT32_C(0x281f9),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x281fe),32);s->ip=target;return; }
case UINT32_C(0x281fe): { /* mov esp, ebp */ tick(s,UINT32_C(0x281fe),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28200): { /* pop ebp */ tick(s,UINT32_C(0x28200),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28201): { /* pop edi */ tick(s,UINT32_C(0x28201),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28202): { /* pop esi */ tick(s,UINT32_C(0x28202),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28203): { /* pop edx */ tick(s,UINT32_C(0x28203),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28204): { /* pop ecx */ tick(s,UINT32_C(0x28204),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28205): { /* pop ebx */ tick(s,UINT32_C(0x28205),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28206): { /* ret  */ tick(s,UINT32_C(0x28206),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28207): { /* mov bl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28207),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2820a): { /* or bl, 0x10 */ tick(s,UINT32_C(0x2820a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2820d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2820d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28210): { /* mov byte ptr [edx + 0xd], bl */ tick(s,UINT32_C(0x28210),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28213): { /* inc eax */ tick(s,UINT32_C(0x28213),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28214): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x28214),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28216): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x28216),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28219): { /* inc ebx */ tick(s,UINT32_C(0x28219),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2821a): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x2821a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x2821c): { /* mov esp, ebp */ tick(s,UINT32_C(0x2821c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2821e): { /* pop ebp */ tick(s,UINT32_C(0x2821e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2821f): { /* pop edi */ tick(s,UINT32_C(0x2821f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28220): { /* pop esi */ tick(s,UINT32_C(0x28220),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28221): { /* pop edx */ tick(s,UINT32_C(0x28221),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28222): { /* pop ecx */ tick(s,UINT32_C(0x28222),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28223): { /* pop ebx */ tick(s,UINT32_C(0x28223),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28224): { /* ret  */ tick(s,UINT32_C(0x28224),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28225): { /* xor eax, eax */ tick(s,UINT32_C(0x28225),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28227): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28227),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2822c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2822c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28233): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x28233),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x28236): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28236),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2823c): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2823c),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2823f): { /* add edx, ecx */ tick(s,UINT32_C(0x2823f),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28241): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28241),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28244): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x28244),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x28247): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x28247),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x2824a): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x2824a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2824d): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x2824d),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x2824f): { /* mov byte ptr [ecx + esi], bl */ tick(s,UINT32_C(0x2824f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28252): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28252),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28255): { /* cmp ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28255),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28258): { /* jb 0x2825f */ tick(s,UINT32_C(0x28258),2); if((s->flags&CF)){s->ip=UINT32_C(0x2825f);return;} }
case UINT32_C(0x2825a): { /* call 0x32154 */ tick(s,UINT32_C(0x2825a),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2825f),32);s->ip=target;return; }
case UINT32_C(0x2825f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2825f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28261): { /* pop ebp */ tick(s,UINT32_C(0x28261),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28262): { /* pop edi */ tick(s,UINT32_C(0x28262),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28263): { /* pop esi */ tick(s,UINT32_C(0x28263),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28264): { /* pop edx */ tick(s,UINT32_C(0x28264),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28265): { /* pop ecx */ tick(s,UINT32_C(0x28265),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28266): { /* pop ebx */ tick(s,UINT32_C(0x28266),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28267): { /* ret  */ tick(s,UINT32_C(0x28267),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28268): { /* push ebx */ tick(s,UINT32_C(0x28268),1); push(s,s->r[3],32); }
case UINT32_C(0x28269): { /* push edx */ tick(s,UINT32_C(0x28269),1); push(s,s->r[2],32); }
case UINT32_C(0x2826a): { /* push ebp */ tick(s,UINT32_C(0x2826a),1); push(s,s->r[5],32); }
case UINT32_C(0x2826b): { /* mov ebp, esp */ tick(s,UINT32_C(0x2826b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2826d): { /* sub esp, 4 */ tick(s,UINT32_C(0x2826d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28270): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x28270),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28273): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x28273),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x28276): { /* call 0x54e05 */ tick(s,UINT32_C(0x28276),5); uint32_t target=UINT32_C(0x54e05);push(s,UINT32_C(0x2827b),32);s->ip=target;return; }
case UINT32_C(0x2827b): { /* mov ebx, eax */ tick(s,UINT32_C(0x2827b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2827d): { /* call 0x53c38 */ tick(s,UINT32_C(0x2827d),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x28282),32);s->ip=target;return; }
case UINT32_C(0x28282): { /* cmp eax, 0x19 */ tick(s,UINT32_C(0x28282),3); uint32_t a=s->r[0],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x28285): { /* je 0x28298 */ tick(s,UINT32_C(0x28285),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28298);return;} }
case UINT32_C(0x28287): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x28287),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x2828c): { /* mov edx, 0x145 */ tick(s,UINT32_C(0x2828c),5); s->r[2]=(UINT32_C(0x145)); }
case UINT32_C(0x28291): { /* call 0x1ab70 */ tick(s,UINT32_C(0x28291),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x28296),32);s->ip=target;return; }
case UINT32_C(0x28296): { /* test eax, eax */ tick(s,UINT32_C(0x28296),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x28298): { /* lea eax, [ebx + 0x14] */ tick(s,UINT32_C(0x28298),3); s->r[0]=((UINT32_C(0x14) + s->r[3])); }
case UINT32_C(0x2829b): { /* call 0x54e0c */ tick(s,UINT32_C(0x2829b),5); uint32_t target=UINT32_C(0x54e0c);push(s,UINT32_C(0x282a0),32);s->ip=target;return; }
case UINT32_C(0x282a0): { /* call 0x27bc0 */ tick(s,UINT32_C(0x282a0),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x282a5),32);s->ip=target;return; }
case UINT32_C(0x282a5): { /* lea eax, [ebx + 4] */ tick(s,UINT32_C(0x282a5),3); s->r[0]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x282a8): { /* call 0x27800 */ tick(s,UINT32_C(0x282a8),5); uint32_t target=UINT32_C(0x27800);push(s,UINT32_C(0x282ad),32);s->ip=target;return; }
case UINT32_C(0x282ad): { /* call 0x27bc0 */ tick(s,UINT32_C(0x282ad),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x282b2),32);s->ip=target;return; }
case UINT32_C(0x282b2): { /* lea eax, [ebx + 8] */ tick(s,UINT32_C(0x282b2),3); s->r[0]=((UINT32_C(0x8) + s->r[3])); }
case UINT32_C(0x282b5): { /* call 0x54e0c */ tick(s,UINT32_C(0x282b5),5); uint32_t target=UINT32_C(0x54e0c);push(s,UINT32_C(0x282ba),32);s->ip=target;return; }
case UINT32_C(0x282ba): { /* call 0x27bc0 */ tick(s,UINT32_C(0x282ba),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x282bf),32);s->ip=target;return; }
case UINT32_C(0x282bf): { /* lea eax, [ebx + 0xb] */ tick(s,UINT32_C(0x282bf),3); s->r[0]=((UINT32_C(0xb) + s->r[3])); }
case UINT32_C(0x282c2): { /* call 0x54e0c */ tick(s,UINT32_C(0x282c2),5); uint32_t target=UINT32_C(0x54e0c);push(s,UINT32_C(0x282c7),32);s->ip=target;return; }
case UINT32_C(0x282c7): { /* call 0x27bc0 */ tick(s,UINT32_C(0x282c7),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x282cc),32);s->ip=target;return; }
case UINT32_C(0x282cc): { /* lea eax, [ebx + 0xe] */ tick(s,UINT32_C(0x282cc),3); s->r[0]=((UINT32_C(0xe) + s->r[3])); }
case UINT32_C(0x282cf): { /* call 0x54e0c */ tick(s,UINT32_C(0x282cf),5); uint32_t target=UINT32_C(0x54e0c);push(s,UINT32_C(0x282d4),32);s->ip=target;return; }
case UINT32_C(0x282d4): { /* call 0x27bc0 */ tick(s,UINT32_C(0x282d4),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x282d9),32);s->ip=target;return; }
case UINT32_C(0x282d9): { /* lea eax, [ebx + 0x11] */ tick(s,UINT32_C(0x282d9),3); s->r[0]=((UINT32_C(0x11) + s->r[3])); }
case UINT32_C(0x282dc): { /* call 0x54e0c */ tick(s,UINT32_C(0x282dc),5); uint32_t target=UINT32_C(0x54e0c);push(s,UINT32_C(0x282e1),32);s->ip=target;return; }
case UINT32_C(0x282e1): { /* call 0x27bc0 */ tick(s,UINT32_C(0x282e1),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x282e6),32);s->ip=target;return; }
case UINT32_C(0x282e6): { /* mov esp, ebp */ tick(s,UINT32_C(0x282e6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x282e8): { /* pop ebp */ tick(s,UINT32_C(0x282e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x282e9): { /* pop edx */ tick(s,UINT32_C(0x282e9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x282ea): { /* pop ebx */ tick(s,UINT32_C(0x282ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x282eb): { /* ret  */ tick(s,UINT32_C(0x282eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x282ec): { /* push ebx */ tick(s,UINT32_C(0x282ec),1); push(s,s->r[3],32); }
case UINT32_C(0x282ed): { /* push ecx */ tick(s,UINT32_C(0x282ed),1); push(s,s->r[1],32); }
case UINT32_C(0x282ee): { /* push edx */ tick(s,UINT32_C(0x282ee),1); push(s,s->r[2],32); }
case UINT32_C(0x282ef): { /* push esi */ tick(s,UINT32_C(0x282ef),1); push(s,s->r[6],32); }
case UINT32_C(0x282f0): { /* push edi */ tick(s,UINT32_C(0x282f0),1); push(s,s->r[7],32); }
case UINT32_C(0x282f1): { /* push ebp */ tick(s,UINT32_C(0x282f1),1); push(s,s->r[5],32); }
case UINT32_C(0x282f2): { /* mov ebp, esp */ tick(s,UINT32_C(0x282f2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x282f4): { /* sub esp, 4 */ tick(s,UINT32_C(0x282f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x282f7): { /* mov ebx, eax */ tick(s,UINT32_C(0x282f7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x282f9): { /* test eax, eax */ tick(s,UINT32_C(0x282f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x282fb): { /* je 0x28302 */ tick(s,UINT32_C(0x282fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x28302);return;} }
case UINT32_C(0x282fd): { /* call 0x53c38 */ tick(s,UINT32_C(0x282fd),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x28302),32);s->ip=target;return; }
case UINT32_C(0x28302): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x28302),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28305): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x28305),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2830a): { /* jb 0x2831d */ tick(s,UINT32_C(0x2830a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2831d);return;} }
case UINT32_C(0x2830c): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x2830c),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x28311): { /* mov edx, 0x166 */ tick(s,UINT32_C(0x28311),5); s->r[2]=(UINT32_C(0x166)); }
case UINT32_C(0x28316): { /* call 0x1ab70 */ tick(s,UINT32_C(0x28316),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2831b),32);s->ip=target;return; }
case UINT32_C(0x2831b): { /* test eax, eax */ tick(s,UINT32_C(0x2831b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2831d): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2831d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28324): { /* jne 0x2837f */ tick(s,UINT32_C(0x28324),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2837f);return;} }
case UINT32_C(0x28326): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28326),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2832c): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2832c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28330): { /* jne 0x2833d */ tick(s,UINT32_C(0x28330),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2833d);return;} }
case UINT32_C(0x28332): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28332),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28335): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28335),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28338): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28338),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2833b): { /* ja 0x28350 */ tick(s,UINT32_C(0x2833b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28350);return;} }
case UINT32_C(0x2833d): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x2833d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x28340): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28340),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28346): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x28346),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x28349): { /* call 0x53b02 */ tick(s,UINT32_C(0x28349),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2834e),32);s->ip=target;return; }
case UINT32_C(0x2834e): { /* jmp 0x283bd */ tick(s,UINT32_C(0x2834e),2); s->ip=UINT32_C(0x283bd);return; }
case UINT32_C(0x28350): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28350),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28352): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x28352),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28355): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x28355),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28357): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x28357),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2835a): { /* jne 0x28368 */ tick(s,UINT32_C(0x2835a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28368);return;} }
case UINT32_C(0x2835c): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2835c),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28361): { /* call 0x53b02 */ tick(s,UINT32_C(0x28361),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28366),32);s->ip=target;return; }
case UINT32_C(0x28366): { /* jmp 0x283bd */ tick(s,UINT32_C(0x28366),2); s->ip=UINT32_C(0x283bd);return; }
case UINT32_C(0x28368): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28368),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2836b): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2836b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2836e): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x2836e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28370): { /* or ch, 0x10 */ tick(s,UINT32_C(0x28370),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28373): { /* inc esi */ tick(s,UINT32_C(0x28373),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28374): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x28374),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28377): { /* inc edi */ tick(s,UINT32_C(0x28377),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x28378): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x28378),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x2837b): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x2837b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2837d): { /* jmp 0x283bd */ tick(s,UINT32_C(0x2837d),2); s->ip=UINT32_C(0x283bd);return; }
case UINT32_C(0x2837f): { /* xor eax, eax */ tick(s,UINT32_C(0x2837f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28381): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28381),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28386): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28386),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2838d): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x2838d),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x28390): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28390),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28396): { /* shl ecx, 2 */ tick(s,UINT32_C(0x28396),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x28399): { /* add edx, ecx */ tick(s,UINT32_C(0x28399),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2839b): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2839b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2839e): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x2839e),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x283a1): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x283a1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x283a4): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x283a4),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x283a7): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x283a7),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x283a9): { /* add esi, ecx */ tick(s,UINT32_C(0x283a9),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x283ab): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x283ab),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x283ae): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x283ae),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x283b0): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x283b0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x283b3): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x283b3),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x283b6): { /* jb 0x283bd */ tick(s,UINT32_C(0x283b6),2); if((s->flags&CF)){s->ip=UINT32_C(0x283bd);return;} }
case UINT32_C(0x283b8): { /* call 0x32154 */ tick(s,UINT32_C(0x283b8),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x283bd),32);s->ip=target;return; }
case UINT32_C(0x283bd): { /* test ebx, ebx */ tick(s,UINT32_C(0x283bd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x283bf): { /* je 0x2847a */ tick(s,UINT32_C(0x283bf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2847a);return;} }
case UINT32_C(0x283c5): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x283c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x283c8): { /* jne 0x283d3 */ tick(s,UINT32_C(0x283c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x283d3);return;} }
case UINT32_C(0x283ca): { /* mov esp, ebp */ tick(s,UINT32_C(0x283ca),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x283cc): { /* pop ebp */ tick(s,UINT32_C(0x283cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x283cd): { /* pop edi */ tick(s,UINT32_C(0x283cd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x283ce): { /* pop esi */ tick(s,UINT32_C(0x283ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x283cf): { /* pop edx */ tick(s,UINT32_C(0x283cf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x283d0): { /* pop ecx */ tick(s,UINT32_C(0x283d0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x283d1): { /* pop ebx */ tick(s,UINT32_C(0x283d1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x283d2): { /* ret  */ tick(s,UINT32_C(0x283d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x283d3): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x283d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x283da): { /* jne 0x28434 */ tick(s,UINT32_C(0x283da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28434);return;} }
case UINT32_C(0x283dc): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x283dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x283e2): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x283e2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x283e6): { /* jne 0x283f3 */ tick(s,UINT32_C(0x283e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x283f3);return;} }
case UINT32_C(0x283e8): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x283e8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x283eb): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x283eb),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x283ee): { /* cmp eax, 1 */ tick(s,UINT32_C(0x283ee),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x283f1): { /* ja 0x28406 */ tick(s,UINT32_C(0x283f1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28406);return;} }
case UINT32_C(0x283f3): { /* mov eax, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x283f3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x283f6): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x283f6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x283fc): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x283fc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x283ff): { /* call 0x53b02 */ tick(s,UINT32_C(0x283ff),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28404),32);s->ip=target;return; }
case UINT32_C(0x28404): { /* jmp 0x28470 */ tick(s,UINT32_C(0x28404),2); s->ip=UINT32_C(0x28470);return; }
case UINT32_C(0x28406): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28406),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28408): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x28408),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2840a): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x2840a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2840c): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x2840c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2840f): { /* jne 0x2841d */ tick(s,UINT32_C(0x2840f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2841d);return;} }
case UINT32_C(0x28411): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28411),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28416): { /* call 0x53b02 */ tick(s,UINT32_C(0x28416),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2841b),32);s->ip=target;return; }
case UINT32_C(0x2841b): { /* jmp 0x28470 */ tick(s,UINT32_C(0x2841b),2); s->ip=UINT32_C(0x28470);return; }
case UINT32_C(0x2841d): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2841d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28420): { /* or cl, 0x10 */ tick(s,UINT32_C(0x28420),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28423): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28423),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28426): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x28426),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28429): { /* inc eax */ tick(s,UINT32_C(0x28429),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2842a): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x2842a),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2842c): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x2842c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2842f): { /* inc ecx */ tick(s,UINT32_C(0x2842f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28430): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x28430),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x28432): { /* jmp 0x28470 */ tick(s,UINT32_C(0x28432),2); s->ip=UINT32_C(0x28470);return; }
case UINT32_C(0x28434): { /* xor eax, eax */ tick(s,UINT32_C(0x28434),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28436): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28436),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2843b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2843b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28442): { /* add edx, eax */ tick(s,UINT32_C(0x28442),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28444): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28444),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2844a): { /* shl edx, 2 */ tick(s,UINT32_C(0x2844a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2844d): { /* add edx, ecx */ tick(s,UINT32_C(0x2844d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2844f): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2844f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28452): { /* lea esi, [ecx + 1] */ tick(s,UINT32_C(0x28452),3); s->r[6]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x28455): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x28455),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x28458): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x28458),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2845b): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x2845b),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x2845d): { /* add esi, ecx */ tick(s,UINT32_C(0x2845d),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2845f): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x2845f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28461): { /* mov byte ptr [esi], cl */ tick(s,UINT32_C(0x28461),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28463): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28463),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28466): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28466),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28469): { /* jb 0x28470 */ tick(s,UINT32_C(0x28469),2); if((s->flags&CF)){s->ip=UINT32_C(0x28470);return;} }
case UINT32_C(0x2846b): { /* call 0x32154 */ tick(s,UINT32_C(0x2846b),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28470),32);s->ip=target;return; }
case UINT32_C(0x28470): { /* inc ebx */ tick(s,UINT32_C(0x28470),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x28471): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x28471),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28474): { /* jne 0x283d3 */ tick(s,UINT32_C(0x28474),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x283d3);return;} }
case UINT32_C(0x2847a): { /* mov esp, ebp */ tick(s,UINT32_C(0x2847a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2847c): { /* pop ebp */ tick(s,UINT32_C(0x2847c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2847d): { /* pop edi */ tick(s,UINT32_C(0x2847d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2847e): { /* pop esi */ tick(s,UINT32_C(0x2847e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2847f): { /* pop edx */ tick(s,UINT32_C(0x2847f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28480): { /* pop ecx */ tick(s,UINT32_C(0x28480),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28481): { /* pop ebx */ tick(s,UINT32_C(0x28481),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28482): { /* ret  */ tick(s,UINT32_C(0x28482),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28484): { /* push ebx */ tick(s,UINT32_C(0x28484),1); push(s,s->r[3],32); }
case UINT32_C(0x28485): { /* push ecx */ tick(s,UINT32_C(0x28485),1); push(s,s->r[1],32); }
case UINT32_C(0x28486): { /* push esi */ tick(s,UINT32_C(0x28486),1); push(s,s->r[6],32); }
case UINT32_C(0x28487): { /* push edi */ tick(s,UINT32_C(0x28487),1); push(s,s->r[7],32); }
case UINT32_C(0x28488): { /* push ebp */ tick(s,UINT32_C(0x28488),1); push(s,s->r[5],32); }
case UINT32_C(0x28489): { /* mov ebp, esp */ tick(s,UINT32_C(0x28489),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2848b): { /* sub esp, 8 */ tick(s,UINT32_C(0x2848b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2848e): { /* mov esi, eax */ tick(s,UINT32_C(0x2848e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x28490): { /* mov ebx, edx */ tick(s,UINT32_C(0x28490),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x28492): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x28492),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x28498): { /* jae 0x28523 */ tick(s,UINT32_C(0x28498),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x28523);return;} }
case UINT32_C(0x2849e): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2849e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x284a5): { /* jne 0x28504 */ tick(s,UINT32_C(0x284a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28504);return;} }
case UINT32_C(0x284a7): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x284a7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x284ad): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x284ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x284b1): { /* jne 0x284be */ tick(s,UINT32_C(0x284b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x284be);return;} }
case UINT32_C(0x284b3): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x284b3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x284b6): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x284b6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x284b9): { /* cmp eax, 1 */ tick(s,UINT32_C(0x284b9),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x284bc): { /* ja 0x284d1 */ tick(s,UINT32_C(0x284bc),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x284d1);return;} }
case UINT32_C(0x284be): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x284be),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x284c4): { /* movsx eax, bl */ tick(s,UINT32_C(0x284c4),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x284c7): { /* call 0x53b02 */ tick(s,UINT32_C(0x284c7),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x284cc),32);s->ip=target;return; }
case UINT32_C(0x284cc): { /* jmp 0x288a0 */ tick(s,UINT32_C(0x284cc),5); s->ip=UINT32_C(0x288a0);return; }
case UINT32_C(0x284d1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x284d1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x284d3): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x284d3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x284d5): { /* mov al, bl */ tick(s,UINT32_C(0x284d5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x284d7): { /* cmp al, 0xa */ tick(s,UINT32_C(0x284d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x284d9): { /* jne 0x284ea */ tick(s,UINT32_C(0x284d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x284ea);return;} }
case UINT32_C(0x284db): { /* mov eax, 0xa */ tick(s,UINT32_C(0x284db),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x284e0): { /* call 0x53b02 */ tick(s,UINT32_C(0x284e0),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x284e5),32);s->ip=target;return; }
case UINT32_C(0x284e5): { /* jmp 0x288a0 */ tick(s,UINT32_C(0x284e5),5); s->ip=UINT32_C(0x288a0);return; }
case UINT32_C(0x284ea): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x284ea),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x284ed): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x284ed),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x284f0): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x284f0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x284f2): { /* or ch, 0x10 */ tick(s,UINT32_C(0x284f2),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x284f5): { /* inc edi */ tick(s,UINT32_C(0x284f5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x284f6): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x284f6),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x284f9): { /* inc eax */ tick(s,UINT32_C(0x284f9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x284fa): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x284fa),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x284fd): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x284fd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x284ff): { /* jmp 0x288a0 */ tick(s,UINT32_C(0x284ff),5); s->ip=UINT32_C(0x288a0);return; }
case UINT32_C(0x28504): { /* xor eax, eax */ tick(s,UINT32_C(0x28504),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28506): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28506),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2850b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x2850b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28512): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x28512),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x28515): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28515),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x2851b): { /* shl ecx, 2 */ tick(s,UINT32_C(0x2851b),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x2851e): { /* jmp 0x2887b */ tick(s,UINT32_C(0x2851e),5); s->ip=UINT32_C(0x2887b);return; }
case UINT32_C(0x28523): { /* cmp edx, 0x100 */ tick(s,UINT32_C(0x28523),6); uint32_t a=s->r[2],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x28529): { /* jae 0x2866d */ tick(s,UINT32_C(0x28529),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x2866d);return;} }
case UINT32_C(0x2852f): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2852f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28536): { /* jne 0x2858f */ tick(s,UINT32_C(0x28536),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2858f);return;} }
case UINT32_C(0x28538): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28538),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2853e): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2853e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28542): { /* jne 0x2854f */ tick(s,UINT32_C(0x28542),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2854f);return;} }
case UINT32_C(0x28544): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28544),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28547): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28547),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2854a): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2854a),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2854d): { /* ja 0x28561 */ tick(s,UINT32_C(0x2854d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28561);return;} }
case UINT32_C(0x2854f): { /* mov eax, 0xffffffde */ tick(s,UINT32_C(0x2854f),5); s->r[0]=(UINT32_C(0xffffffde)); }
case UINT32_C(0x28554): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28554),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2855a): { /* call 0x53b02 */ tick(s,UINT32_C(0x2855a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2855f),32);s->ip=target;return; }
case UINT32_C(0x2855f): { /* jmp 0x285ce */ tick(s,UINT32_C(0x2855f),2); s->ip=UINT32_C(0x285ce);return; }
case UINT32_C(0x28561): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28561),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28563): { /* mov byte ptr [eax], 0xde */ tick(s,UINT32_C(0x28563),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xde),8); }
case UINT32_C(0x28566): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x28566),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28568): { /* cmp al, 0xa */ tick(s,UINT32_C(0x28568),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2856a): { /* jne 0x28578 */ tick(s,UINT32_C(0x2856a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28578);return;} }
case UINT32_C(0x2856c): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2856c),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28571): { /* call 0x53b02 */ tick(s,UINT32_C(0x28571),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28576),32);s->ip=target;return; }
case UINT32_C(0x28576): { /* jmp 0x285ce */ tick(s,UINT32_C(0x28576),2); s->ip=UINT32_C(0x285ce);return; }
case UINT32_C(0x28578): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28578),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2857b): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2857b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2857e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2857e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28580): { /* or cl, 0x10 */ tick(s,UINT32_C(0x28580),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28583): { /* inc edi */ tick(s,UINT32_C(0x28583),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x28584): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x28584),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28587): { /* inc eax */ tick(s,UINT32_C(0x28587),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28588): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x28588),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2858b): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x2858b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2858d): { /* jmp 0x285ce */ tick(s,UINT32_C(0x2858d),2); s->ip=UINT32_C(0x285ce);return; }
case UINT32_C(0x2858f): { /* xor eax, eax */ tick(s,UINT32_C(0x2858f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28591): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28591),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28596): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28596),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2859d): { /* add edx, eax */ tick(s,UINT32_C(0x2859d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2859f): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x2859f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x285a5): { /* shl edx, 2 */ tick(s,UINT32_C(0x285a5),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x285a8): { /* add edx, ecx */ tick(s,UINT32_C(0x285a8),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x285aa): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x285aa),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x285ad): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x285ad),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x285b0): { /* inc ecx */ tick(s,UINT32_C(0x285b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x285b1): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x285b1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x285b4): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x285b4),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x285b7): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x285b7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x285ba): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x285ba),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x285bc): { /* add ecx, edi */ tick(s,UINT32_C(0x285bc),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x285be): { /* mov byte ptr [ecx], 0xde */ tick(s,UINT32_C(0x285be),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0xde),8); }
case UINT32_C(0x285c1): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x285c1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x285c4): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x285c4),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x285c7): { /* jb 0x285ce */ tick(s,UINT32_C(0x285c7),2); if((s->flags&CF)){s->ip=UINT32_C(0x285ce);return;} }
case UINT32_C(0x285c9): { /* call 0x32154 */ tick(s,UINT32_C(0x285c9),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x285ce),32);s->ip=target;return; }
case UINT32_C(0x285ce): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x285ce),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x285d4): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x285d4),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x285d7): { /* jne 0x28865 */ tick(s,UINT32_C(0x285d7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28865);return;} }
case UINT32_C(0x285dd): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x285dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x285e3): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x285e3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x285e7): { /* jne 0x285f4 */ tick(s,UINT32_C(0x285e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x285f4);return;} }
case UINT32_C(0x285e9): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x285e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x285ec): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x285ec),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x285ef): { /* cmp eax, 1 */ tick(s,UINT32_C(0x285ef),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x285f2): { /* ja 0x28611 */ tick(s,UINT32_C(0x285f2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28611);return;} }
case UINT32_C(0x285f4): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x285f4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x285fa): { /* movsx eax, bl */ tick(s,UINT32_C(0x285fa),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x285fd): { /* call 0x53b02 */ tick(s,UINT32_C(0x285fd),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28602),32);s->ip=target;return; }
case UINT32_C(0x28602): { /* test esi, esi */ tick(s,UINT32_C(0x28602),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28604): { /* je 0x2895f */ tick(s,UINT32_C(0x28604),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x2860a): { /* mov ecx, esi */ tick(s,UINT32_C(0x2860a),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2860c): { /* jmp 0x28957 */ tick(s,UINT32_C(0x2860c),5); s->ip=UINT32_C(0x28957);return; }
case UINT32_C(0x28611): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28611),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28613): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x28613),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28615): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x28615),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28618): { /* jne 0x2863e */ tick(s,UINT32_C(0x28618),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2863e);return;} }
case UINT32_C(0x2861a): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2861a),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2861f): { /* call 0x53b02 */ tick(s,UINT32_C(0x2861f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28624),32);s->ip=target;return; }
case UINT32_C(0x28624): { /* test esi, esi */ tick(s,UINT32_C(0x28624),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28626): { /* je 0x2895f */ tick(s,UINT32_C(0x28626),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x2862c): { /* mov ecx, esi */ tick(s,UINT32_C(0x2862c),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2862e): { /* test ebx, ebx */ tick(s,UINT32_C(0x2862e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x28630): { /* ja 0x288b6 */ tick(s,UINT32_C(0x28630),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x28636): { /* mov esp, ebp */ tick(s,UINT32_C(0x28636),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28638): { /* pop ebp */ tick(s,UINT32_C(0x28638),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28639): { /* pop edi */ tick(s,UINT32_C(0x28639),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2863a): { /* pop esi */ tick(s,UINT32_C(0x2863a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2863b): { /* pop ecx */ tick(s,UINT32_C(0x2863b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2863c): { /* pop ebx */ tick(s,UINT32_C(0x2863c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2863d): { /* ret  */ tick(s,UINT32_C(0x2863d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2863e): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2863e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28641): { /* or ah, 0x10 */ tick(s,UINT32_C(0x28641),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28644): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28644),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28647): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x28647),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2864a): { /* inc edi */ tick(s,UINT32_C(0x2864a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2864b): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2864b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2864d): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x2864d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x28650): { /* inc eax */ tick(s,UINT32_C(0x28650),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28651): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x28651),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28653): { /* test esi, esi */ tick(s,UINT32_C(0x28653),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28655): { /* je 0x2895f */ tick(s,UINT32_C(0x28655),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x2865b): { /* mov ecx, esi */ tick(s,UINT32_C(0x2865b),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2865d): { /* test ebx, ebx */ tick(s,UINT32_C(0x2865d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2865f): { /* ja 0x288b6 */ tick(s,UINT32_C(0x2865f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x28665): { /* mov esp, ebp */ tick(s,UINT32_C(0x28665),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28667): { /* pop ebp */ tick(s,UINT32_C(0x28667),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28668): { /* pop edi */ tick(s,UINT32_C(0x28668),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28669): { /* pop esi */ tick(s,UINT32_C(0x28669),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2866a): { /* pop ecx */ tick(s,UINT32_C(0x2866a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2866b): { /* pop ebx */ tick(s,UINT32_C(0x2866b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2866c): { /* ret  */ tick(s,UINT32_C(0x2866c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2866d): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2866d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28673): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x28673),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28676): { /* jne 0x286cf */ tick(s,UINT32_C(0x28676),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x286cf);return;} }
case UINT32_C(0x28678): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28678),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2867e): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2867e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28682): { /* jne 0x2868f */ tick(s,UINT32_C(0x28682),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2868f);return;} }
case UINT32_C(0x28684): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28684),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28687): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28687),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2868a): { /* cmp eax, 1 */ tick(s,UINT32_C(0x2868a),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2868d): { /* ja 0x286a1 */ tick(s,UINT32_C(0x2868d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x286a1);return;} }
case UINT32_C(0x2868f): { /* mov eax, 0xffffffdf */ tick(s,UINT32_C(0x2868f),5); s->r[0]=(UINT32_C(0xffffffdf)); }
case UINT32_C(0x28694): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28694),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2869a): { /* call 0x53b02 */ tick(s,UINT32_C(0x2869a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2869f),32);s->ip=target;return; }
case UINT32_C(0x2869f): { /* jmp 0x2870c */ tick(s,UINT32_C(0x2869f),2); s->ip=UINT32_C(0x2870c);return; }
case UINT32_C(0x286a1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x286a1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x286a3): { /* mov byte ptr [eax], 0xdf */ tick(s,UINT32_C(0x286a3),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xdf),8); }
case UINT32_C(0x286a6): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x286a6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x286a8): { /* cmp al, 0xa */ tick(s,UINT32_C(0x286a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x286aa): { /* jne 0x286b8 */ tick(s,UINT32_C(0x286aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x286b8);return;} }
case UINT32_C(0x286ac): { /* mov eax, 0xa */ tick(s,UINT32_C(0x286ac),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x286b1): { /* call 0x53b02 */ tick(s,UINT32_C(0x286b1),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x286b6),32);s->ip=target;return; }
case UINT32_C(0x286b6): { /* jmp 0x2870c */ tick(s,UINT32_C(0x286b6),2); s->ip=UINT32_C(0x2870c);return; }
case UINT32_C(0x286b8): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x286b8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x286bb): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x286bb),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x286be): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x286be),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x286c0): { /* or ch, 0x10 */ tick(s,UINT32_C(0x286c0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x286c3): { /* inc edi */ tick(s,UINT32_C(0x286c3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x286c4): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x286c4),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x286c7): { /* inc eax */ tick(s,UINT32_C(0x286c7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x286c8): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x286c8),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x286cb): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x286cb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x286cd): { /* jmp 0x2870c */ tick(s,UINT32_C(0x286cd),2); s->ip=UINT32_C(0x2870c);return; }
case UINT32_C(0x286cf): { /* xor eax, eax */ tick(s,UINT32_C(0x286cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x286d1): { /* mov al, dl */ tick(s,UINT32_C(0x286d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x286d3): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x286d3),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x286da): { /* lea ecx, [eax + edx] */ tick(s,UINT32_C(0x286da),3); s->r[1]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x286dd): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x286dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x286e3): { /* shl ecx, 2 */ tick(s,UINT32_C(0x286e3),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x286e6): { /* add edx, ecx */ tick(s,UINT32_C(0x286e6),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x286e8): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x286e8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x286eb): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x286eb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x286ee): { /* inc ecx */ tick(s,UINT32_C(0x286ee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x286ef): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x286ef),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x286f2): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x286f2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x286f5): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x286f5),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x286f8): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x286f8),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x286fa): { /* add ecx, edi */ tick(s,UINT32_C(0x286fa),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x286fc): { /* mov byte ptr [ecx], 0xdf */ tick(s,UINT32_C(0x286fc),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0xdf),8); }
case UINT32_C(0x286ff): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x286ff),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28702): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28702),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28705): { /* jb 0x2870c */ tick(s,UINT32_C(0x28705),2); if((s->flags&CF)){s->ip=UINT32_C(0x2870c);return;} }
case UINT32_C(0x28707): { /* call 0x32154 */ tick(s,UINT32_C(0x28707),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x2870c),32);s->ip=target;return; }
case UINT32_C(0x2870c): { /* cmp byte ptr [0x6c05c], 0x64 */ tick(s,UINT32_C(0x2870c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28713): { /* jne 0x28777 */ tick(s,UINT32_C(0x28713),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28777);return;} }
case UINT32_C(0x28715): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28715),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x2871b): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x2871b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2871f): { /* jne 0x2872c */ tick(s,UINT32_C(0x2871f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2872c);return;} }
case UINT32_C(0x28721): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28721),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28724): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28724),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28727): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28727),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2872a): { /* ja 0x28742 */ tick(s,UINT32_C(0x2872a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28742);return;} }
case UINT32_C(0x2872c): { /* movsx eax, bl */ tick(s,UINT32_C(0x2872c),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2872f): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2872f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28735): { /* sar eax, 8 */ tick(s,UINT32_C(0x28735),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x28738): { /* call 0x53b02 */ tick(s,UINT32_C(0x28738),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2873d),32);s->ip=target;return; }
case UINT32_C(0x2873d): { /* jmp 0x287bf */ tick(s,UINT32_C(0x2873d),5); s->ip=UINT32_C(0x287bf);return; }
case UINT32_C(0x28742): { /* movsx eax, bl */ tick(s,UINT32_C(0x28742),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x28745): { /* sar eax, 8 */ tick(s,UINT32_C(0x28745),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x28748): { /* mov cl, al */ tick(s,UINT32_C(0x28748),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2874a): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2874a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2874c): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x2874c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2874e): { /* mov al, cl */ tick(s,UINT32_C(0x2874e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28750): { /* cmp al, 0xa */ tick(s,UINT32_C(0x28750),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28752): { /* jne 0x28760 */ tick(s,UINT32_C(0x28752),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28760);return;} }
case UINT32_C(0x28754): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28754),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28759): { /* call 0x53b02 */ tick(s,UINT32_C(0x28759),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x2875e),32);s->ip=target;return; }
case UINT32_C(0x2875e): { /* jmp 0x287bf */ tick(s,UINT32_C(0x2875e),2); s->ip=UINT32_C(0x287bf);return; }
case UINT32_C(0x28760): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28760),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28763): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28763),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28766): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28766),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28768): { /* or cl, 0x10 */ tick(s,UINT32_C(0x28768),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2876b): { /* inc edi */ tick(s,UINT32_C(0x2876b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2876c): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x2876c),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2876f): { /* inc eax */ tick(s,UINT32_C(0x2876f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28770): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x28770),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x28773): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x28773),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28775): { /* jmp 0x287bf */ tick(s,UINT32_C(0x28775),2); s->ip=UINT32_C(0x287bf);return; }
case UINT32_C(0x28777): { /* movsx eax, bl */ tick(s,UINT32_C(0x28777),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2877a): { /* sar eax, 8 */ tick(s,UINT32_C(0x2877a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2877d): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2877d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28780): { /* xor eax, eax */ tick(s,UINT32_C(0x28780),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28782): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28782),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28787): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28787),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x2878e): { /* add edx, eax */ tick(s,UINT32_C(0x2878e),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28790): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28790),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28796): { /* shl edx, 2 */ tick(s,UINT32_C(0x28796),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28799): { /* add edx, ecx */ tick(s,UINT32_C(0x28799),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2879b): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2879b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2879e): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x2879e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x287a1): { /* inc ecx */ tick(s,UINT32_C(0x287a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x287a2): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x287a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x287a5): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x287a5),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x287a8): { /* mov edi, dword ptr [ecx] */ tick(s,UINT32_C(0x287a8),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x287aa): { /* add edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x287aa),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x287ad): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x287ad),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x287b0): { /* mov byte ptr [edi], cl */ tick(s,UINT32_C(0x287b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x287b2): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x287b2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x287b5): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x287b5),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x287b8): { /* jb 0x287bf */ tick(s,UINT32_C(0x287b8),2); if((s->flags&CF)){s->ip=UINT32_C(0x287bf);return;} }
case UINT32_C(0x287ba): { /* call 0x32154 */ tick(s,UINT32_C(0x287ba),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x287bf),32);s->ip=target;return; }
case UINT32_C(0x287bf): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x287bf),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x287c5): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x287c5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x287c8): { /* jne 0x28865 */ tick(s,UINT32_C(0x287c8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28865);return;} }
case UINT32_C(0x287ce): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x287ce),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x287d4): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x287d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x287d8): { /* jne 0x287e5 */ tick(s,UINT32_C(0x287d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x287e5);return;} }
case UINT32_C(0x287da): { /* mov ecx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x287da),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x287dd): { /* sub ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x287dd),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x287e0): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x287e0),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x287e3): { /* ja 0x2880d */ tick(s,UINT32_C(0x287e3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2880d);return;} }
case UINT32_C(0x287e5): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x287e5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x287eb): { /* movsx eax, bl */ tick(s,UINT32_C(0x287eb),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x287ee): { /* call 0x53b02 */ tick(s,UINT32_C(0x287ee),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x287f3),32);s->ip=target;return; }
case UINT32_C(0x287f3): { /* test esi, esi */ tick(s,UINT32_C(0x287f3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x287f5): { /* je 0x2895f */ tick(s,UINT32_C(0x287f5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x287fb): { /* mov ecx, esi */ tick(s,UINT32_C(0x287fb),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x287fd): { /* test ebx, ebx */ tick(s,UINT32_C(0x287fd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x287ff): { /* ja 0x288b6 */ tick(s,UINT32_C(0x287ff),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x28805): { /* mov esp, ebp */ tick(s,UINT32_C(0x28805),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28807): { /* pop ebp */ tick(s,UINT32_C(0x28807),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28808): { /* pop edi */ tick(s,UINT32_C(0x28808),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28809): { /* pop esi */ tick(s,UINT32_C(0x28809),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2880a): { /* pop ecx */ tick(s,UINT32_C(0x2880a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2880b): { /* pop ebx */ tick(s,UINT32_C(0x2880b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2880c): { /* ret  */ tick(s,UINT32_C(0x2880c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2880d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2880d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2880f): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x2880f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28811): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x28811),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28814): { /* jne 0x2883a */ tick(s,UINT32_C(0x28814),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2883a);return;} }
case UINT32_C(0x28816): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28816),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2881b): { /* call 0x53b02 */ tick(s,UINT32_C(0x2881b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28820),32);s->ip=target;return; }
case UINT32_C(0x28820): { /* test esi, esi */ tick(s,UINT32_C(0x28820),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28822): { /* je 0x2895f */ tick(s,UINT32_C(0x28822),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x28828): { /* mov ecx, esi */ tick(s,UINT32_C(0x28828),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2882a): { /* test ebx, ebx */ tick(s,UINT32_C(0x2882a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2882c): { /* ja 0x288b6 */ tick(s,UINT32_C(0x2882c),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x28832): { /* mov esp, ebp */ tick(s,UINT32_C(0x28832),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28834): { /* pop ebp */ tick(s,UINT32_C(0x28834),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28835): { /* pop edi */ tick(s,UINT32_C(0x28835),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28836): { /* pop esi */ tick(s,UINT32_C(0x28836),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28837): { /* pop ecx */ tick(s,UINT32_C(0x28837),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28838): { /* pop ebx */ tick(s,UINT32_C(0x28838),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28839): { /* ret  */ tick(s,UINT32_C(0x28839),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2883a): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x2883a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2883d): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2883d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28840): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x28840),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28842): { /* or ah, 0x10 */ tick(s,UINT32_C(0x28842),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28845): { /* inc ecx */ tick(s,UINT32_C(0x28845),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28846): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x28846),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28849): { /* inc edi */ tick(s,UINT32_C(0x28849),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2884a): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x2884a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x2884d): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x2884d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x2884f): { /* test esi, esi */ tick(s,UINT32_C(0x2884f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28851): { /* je 0x2895f */ tick(s,UINT32_C(0x28851),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x28857): { /* mov ecx, esi */ tick(s,UINT32_C(0x28857),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x28859): { /* test ebx, ebx */ tick(s,UINT32_C(0x28859),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2885b): { /* ja 0x288b6 */ tick(s,UINT32_C(0x2885b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x2885d): { /* mov esp, ebp */ tick(s,UINT32_C(0x2885d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2885f): { /* pop ebp */ tick(s,UINT32_C(0x2885f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28860): { /* pop edi */ tick(s,UINT32_C(0x28860),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28861): { /* pop esi */ tick(s,UINT32_C(0x28861),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28862): { /* pop ecx */ tick(s,UINT32_C(0x28862),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28863): { /* pop ebx */ tick(s,UINT32_C(0x28863),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28864): { /* ret  */ tick(s,UINT32_C(0x28864),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28865): { /* xor eax, eax */ tick(s,UINT32_C(0x28865),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28867): { /* mov al, ch */ tick(s,UINT32_C(0x28867),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28869): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28869),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28870): { /* add edx, eax */ tick(s,UINT32_C(0x28870),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28872): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28872),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28878): { /* shl edx, 2 */ tick(s,UINT32_C(0x28878),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2887b): { /* add edx, ecx */ tick(s,UINT32_C(0x2887b),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2887d): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2887d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28880): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x28880),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x28883): { /* inc ecx */ tick(s,UINT32_C(0x28883),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28884): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x28884),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x28887): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x28887),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2888a): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2888a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2888d): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x2888d),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x2888f): { /* add ecx, edi */ tick(s,UINT32_C(0x2888f),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x28891): { /* mov byte ptr [ecx], bl */ tick(s,UINT32_C(0x28891),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28893): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28893),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28896): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28896),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28899): { /* jb 0x288a0 */ tick(s,UINT32_C(0x28899),2); if((s->flags&CF)){s->ip=UINT32_C(0x288a0);return;} }
case UINT32_C(0x2889b): { /* call 0x32154 */ tick(s,UINT32_C(0x2889b),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x288a0),32);s->ip=target;return; }
case UINT32_C(0x288a0): { /* test esi, esi */ tick(s,UINT32_C(0x288a0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x288a2): { /* je 0x2895f */ tick(s,UINT32_C(0x288a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2895f);return;} }
case UINT32_C(0x288a8): { /* mov ecx, esi */ tick(s,UINT32_C(0x288a8),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x288aa): { /* test ebx, ebx */ tick(s,UINT32_C(0x288aa),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x288ac): { /* ja 0x288b6 */ tick(s,UINT32_C(0x288ac),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x288ae): { /* mov esp, ebp */ tick(s,UINT32_C(0x288ae),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x288b0): { /* pop ebp */ tick(s,UINT32_C(0x288b0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x288b1): { /* pop edi */ tick(s,UINT32_C(0x288b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x288b2): { /* pop esi */ tick(s,UINT32_C(0x288b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x288b3): { /* pop ecx */ tick(s,UINT32_C(0x288b3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x288b4): { /* pop ebx */ tick(s,UINT32_C(0x288b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x288b5): { /* ret  */ tick(s,UINT32_C(0x288b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x288b6): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x288b6),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x288bc): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x288bc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x288bf): { /* jne 0x28918 */ tick(s,UINT32_C(0x288bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28918);return;} }
case UINT32_C(0x288c1): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x288c1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x288c7): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x288c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x288cb): { /* jne 0x288d8 */ tick(s,UINT32_C(0x288cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x288d8);return;} }
case UINT32_C(0x288cd): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x288cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x288d0): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x288d0),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x288d3): { /* cmp eax, 1 */ tick(s,UINT32_C(0x288d3),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x288d6): { /* ja 0x288eb */ tick(s,UINT32_C(0x288d6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288eb);return;} }
case UINT32_C(0x288d8): { /* mov eax, dword ptr [ecx - 3] */ tick(s,UINT32_C(0x288d8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[1])),32)); }
case UINT32_C(0x288db): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x288db),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x288e1): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x288e1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x288e4): { /* call 0x53b02 */ tick(s,UINT32_C(0x288e4),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x288e9),32);s->ip=target;return; }
case UINT32_C(0x288e9): { /* jmp 0x28955 */ tick(s,UINT32_C(0x288e9),2); s->ip=UINT32_C(0x28955);return; }
case UINT32_C(0x288eb): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x288eb),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x288ed): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x288ed),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x288ef): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x288ef),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x288f1): { /* cmp al, 0xa */ tick(s,UINT32_C(0x288f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x288f3): { /* jne 0x28901 */ tick(s,UINT32_C(0x288f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28901);return;} }
case UINT32_C(0x288f5): { /* mov eax, 0xa */ tick(s,UINT32_C(0x288f5),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x288fa): { /* call 0x53b02 */ tick(s,UINT32_C(0x288fa),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x288ff),32);s->ip=target;return; }
case UINT32_C(0x288ff): { /* jmp 0x28955 */ tick(s,UINT32_C(0x288ff),2); s->ip=UINT32_C(0x28955);return; }
case UINT32_C(0x28901): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28901),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28904): { /* or ah, 0x10 */ tick(s,UINT32_C(0x28904),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28907): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28907),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2890a): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x2890a),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2890d): { /* inc edi */ tick(s,UINT32_C(0x2890d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2890e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x2890e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28910): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x28910),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x28913): { /* inc eax */ tick(s,UINT32_C(0x28913),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28914): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x28914),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28916): { /* jmp 0x28955 */ tick(s,UINT32_C(0x28916),2); s->ip=UINT32_C(0x28955);return; }
case UINT32_C(0x28918): { /* movzx esi, dl */ tick(s,UINT32_C(0x28918),3); s->r[6]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2891b): { /* lea edx, [esi*4] */ tick(s,UINT32_C(0x2891b),7); s->r[2]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x28922): { /* add edx, esi */ tick(s,UINT32_C(0x28922),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28924): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28924),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28929): { /* shl edx, 2 */ tick(s,UINT32_C(0x28929),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x2892c): { /* add edx, eax */ tick(s,UINT32_C(0x2892c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2892e): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2892e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28931): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x28931),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x28934): { /* inc eax */ tick(s,UINT32_C(0x28934),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28935): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x28935),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28938): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x28938),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x2893b): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2893b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2893e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x2893e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x28940): { /* add edi, eax */ tick(s,UINT32_C(0x28940),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x28942): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x28942),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28944): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x28944),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28946): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28946),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28949): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28949),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2894c): { /* jb 0x28955 */ tick(s,UINT32_C(0x2894c),2); if((s->flags&CF)){s->ip=UINT32_C(0x28955);return;} }
case UINT32_C(0x2894e): { /* mov eax, esi */ tick(s,UINT32_C(0x2894e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x28950): { /* call 0x32154 */ tick(s,UINT32_C(0x28950),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28955),32);s->ip=target;return; }
case UINT32_C(0x28955): { /* inc ecx */ tick(s,UINT32_C(0x28955),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28956): { /* dec ebx */ tick(s,UINT32_C(0x28956),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x28957): { /* test ebx, ebx */ tick(s,UINT32_C(0x28957),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x28959): { /* ja 0x288b6 */ tick(s,UINT32_C(0x28959),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x288b6);return;} }
case UINT32_C(0x2895f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2895f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28961): { /* pop ebp */ tick(s,UINT32_C(0x28961),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28962): { /* pop edi */ tick(s,UINT32_C(0x28962),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28963): { /* pop esi */ tick(s,UINT32_C(0x28963),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28964): { /* pop ecx */ tick(s,UINT32_C(0x28964),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28965): { /* pop ebx */ tick(s,UINT32_C(0x28965),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28966): { /* ret  */ tick(s,UINT32_C(0x28966),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28968): { /* push ebx */ tick(s,UINT32_C(0x28968),1); push(s,s->r[3],32); }
case UINT32_C(0x28969): { /* push ecx */ tick(s,UINT32_C(0x28969),1); push(s,s->r[1],32); }
case UINT32_C(0x2896a): { /* push edx */ tick(s,UINT32_C(0x2896a),1); push(s,s->r[2],32); }
case UINT32_C(0x2896b): { /* push esi */ tick(s,UINT32_C(0x2896b),1); push(s,s->r[6],32); }
case UINT32_C(0x2896c): { /* push edi */ tick(s,UINT32_C(0x2896c),1); push(s,s->r[7],32); }
case UINT32_C(0x2896d): { /* push ebp */ tick(s,UINT32_C(0x2896d),1); push(s,s->r[5],32); }
case UINT32_C(0x2896e): { /* mov ebp, esp */ tick(s,UINT32_C(0x2896e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x28970): { /* sub esp, 4 */ tick(s,UINT32_C(0x28970),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28973): { /* cmp dword ptr [0x69e1c], 0 */ tick(s,UINT32_C(0x28973),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2897a): { /* jbe 0x28a95 */ tick(s,UINT32_C(0x2897a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x28a95);return;} }
case UINT32_C(0x28980): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28980),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28985): { /* mov ah, 9 */ tick(s,UINT32_C(0x28985),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28987): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x28987),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2898a): { /* mov byte ptr [0x6c05c], ah */ tick(s,UINT32_C(0x2898a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28990): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28990),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28996): { /* mov eax, dword ptr [edx + 0xb8] */ tick(s,UINT32_C(0x28996),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xb8) + s->r[2])),32)); }
case UINT32_C(0x2899c): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2899c),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2899f): { /* mov dword ptr [edx + 0xb8], ebx */ tick(s,UINT32_C(0x2899f),6); wr(s,(sb(s,3)+(UINT32_C(0xb8) + s->r[2])),s->r[3],32); }
case UINT32_C(0x289a5): { /* mov ebx, dword ptr [edx + 0xc4] */ tick(s,UINT32_C(0x289a5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc4) + s->r[2])),32)); }
case UINT32_C(0x289ab): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x289ab),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x289ad): { /* mov byte ptr [ebx + eax], 0xe4 */ tick(s,UINT32_C(0x289ad),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0xe4),8); }
case UINT32_C(0x289b1): { /* mov eax, dword ptr [edx + 0xb8] */ tick(s,UINT32_C(0x289b1),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xb8) + s->r[2])),32)); }
case UINT32_C(0x289b7): { /* mov edi, dword ptr [edx + 0xbc] */ tick(s,UINT32_C(0x289b7),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xbc) + s->r[2])),32)); }
case UINT32_C(0x289bd): { /* add edx, 0xb4 */ tick(s,UINT32_C(0x289bd),6); uint32_t a=s->r[2],b=UINT32_C(0xb4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x289c3): { /* cmp eax, edi */ tick(s,UINT32_C(0x289c3),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x289c5): { /* jb 0x289d1 */ tick(s,UINT32_C(0x289c5),2); if((s->flags&CF)){s->ip=UINT32_C(0x289d1);return;} }
case UINT32_C(0x289c7): { /* mov eax, 9 */ tick(s,UINT32_C(0x289c7),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x289cc): { /* call 0x32154 */ tick(s,UINT32_C(0x289cc),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x289d1),32);s->ip=target;return; }
case UINT32_C(0x289d1): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x289d1),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x289d7): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x289d7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x289da): { /* jne 0x28a39 */ tick(s,UINT32_C(0x289da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28a39);return;} }
case UINT32_C(0x289dc): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x289dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x289e2): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x289e2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x289e6): { /* jne 0x289f3 */ tick(s,UINT32_C(0x289e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x289f3);return;} }
case UINT32_C(0x289e8): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x289e8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x289eb): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x289eb),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x289ee): { /* cmp eax, 1 */ tick(s,UINT32_C(0x289ee),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x289f1): { /* ja 0x28a08 */ tick(s,UINT32_C(0x289f1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28a08);return;} }
case UINT32_C(0x289f3): { /* mov eax, dword ptr [0x69e19] */ tick(s,UINT32_C(0x289f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e19))),32)); }
case UINT32_C(0x289f8): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x289f8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x289fe): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x289fe),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x28a01): { /* call 0x53b02 */ tick(s,UINT32_C(0x28a01),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28a06),32);s->ip=target;return; }
case UINT32_C(0x28a06): { /* jmp 0x28a76 */ tick(s,UINT32_C(0x28a06),2); s->ip=UINT32_C(0x28a76);return; }
case UINT32_C(0x28a08): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28a08),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28a0a): { /* mov bl, byte ptr [0x69e1c] */ tick(s,UINT32_C(0x28a0a),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a10): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x28a10),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28a12): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x28a12),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28a15): { /* jne 0x28a23 */ tick(s,UINT32_C(0x28a15),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28a23);return;} }
case UINT32_C(0x28a17): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28a17),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28a1c): { /* call 0x53b02 */ tick(s,UINT32_C(0x28a1c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28a21),32);s->ip=target;return; }
case UINT32_C(0x28a21): { /* jmp 0x28a76 */ tick(s,UINT32_C(0x28a21),2); s->ip=UINT32_C(0x28a76);return; }
case UINT32_C(0x28a23): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28a23),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a26): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28a26),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28a29): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x28a29),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28a2b): { /* or al, 0x10 */ tick(s,UINT32_C(0x28a2b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a2d): { /* inc ecx */ tick(s,UINT32_C(0x28a2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28a2e): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x28a2e),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28a31): { /* inc esi */ tick(s,UINT32_C(0x28a31),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28a32): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x28a32),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x28a35): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x28a35),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x28a37): { /* jmp 0x28a76 */ tick(s,UINT32_C(0x28a37),2); s->ip=UINT32_C(0x28a76);return; }
case UINT32_C(0x28a39): { /* xor eax, eax */ tick(s,UINT32_C(0x28a39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28a3b): { /* mov al, cl */ tick(s,UINT32_C(0x28a3b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a3d): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28a3d),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28a44): { /* add edx, eax */ tick(s,UINT32_C(0x28a44),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28a46): { /* mov ebx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28a46),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28a4c): { /* shl edx, 2 */ tick(s,UINT32_C(0x28a4c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28a4f): { /* add edx, ebx */ tick(s,UINT32_C(0x28a4f),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28a51): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28a51),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28a54): { /* lea ecx, [ebx + 1] */ tick(s,UINT32_C(0x28a54),3); s->r[1]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x28a57): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x28a57),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x28a5a): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x28a5a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x28a5d): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x28a5d),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x28a5f): { /* add ebx, ecx */ tick(s,UINT32_C(0x28a5f),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x28a61): { /* mov cl, byte ptr [0x69e1c] */ tick(s,UINT32_C(0x28a61),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a67): { /* mov byte ptr [ebx], cl */ tick(s,UINT32_C(0x28a67),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28a69): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28a69),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28a6c): { /* cmp ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28a6c),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28a6f): { /* jb 0x28a76 */ tick(s,UINT32_C(0x28a6f),2); if((s->flags&CF)){s->ip=UINT32_C(0x28a76);return;} }
case UINT32_C(0x28a71): { /* call 0x32154 */ tick(s,UINT32_C(0x28a71),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28a76),32);s->ip=target;return; }
case UINT32_C(0x28a76): { /* mov eax, 0x6bbd4 */ tick(s,UINT32_C(0x28a76),5); s->r[0]=(UINT32_C(0x6bbd4)); }
case UINT32_C(0x28a7b): { /* mov edx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x28a7b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x28a81): { /* call 0x276c0 */ tick(s,UINT32_C(0x28a81),5); uint32_t target=UINT32_C(0x276c0);push(s,UINT32_C(0x28a86),32);s->ip=target;return; }
case UINT32_C(0x28a86): { /* xor eax, eax */ tick(s,UINT32_C(0x28a86),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28a88): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x28a88),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x28a8d): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x28a8d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28a90): { /* mov byte ptr [0x6c05c], al */ tick(s,UINT32_C(0x28a90),5); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28a95): { /* mov esp, ebp */ tick(s,UINT32_C(0x28a95),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28a97): { /* pop ebp */ tick(s,UINT32_C(0x28a97),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28a98): { /* pop edi */ tick(s,UINT32_C(0x28a98),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28a99): { /* pop esi */ tick(s,UINT32_C(0x28a99),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28a9a): { /* pop edx */ tick(s,UINT32_C(0x28a9a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28a9b): { /* pop ecx */ tick(s,UINT32_C(0x28a9b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28a9c): { /* pop ebx */ tick(s,UINT32_C(0x28a9c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28a9d): { /* ret  */ tick(s,UINT32_C(0x28a9d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28aa0): { /* push ebx */ tick(s,UINT32_C(0x28aa0),1); push(s,s->r[3],32); }
case UINT32_C(0x28aa1): { /* push ecx */ tick(s,UINT32_C(0x28aa1),1); push(s,s->r[1],32); }
case UINT32_C(0x28aa2): { /* push esi */ tick(s,UINT32_C(0x28aa2),1); push(s,s->r[6],32); }
case UINT32_C(0x28aa3): { /* push edi */ tick(s,UINT32_C(0x28aa3),1); push(s,s->r[7],32); }
case UINT32_C(0x28aa4): { /* push ebp */ tick(s,UINT32_C(0x28aa4),1); push(s,s->r[5],32); }
case UINT32_C(0x28aa5): { /* mov ebp, esp */ tick(s,UINT32_C(0x28aa5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x28aa7): { /* sub esp, 4 */ tick(s,UINT32_C(0x28aa7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28aaa): { /* mov ecx, eax */ tick(s,UINT32_C(0x28aaa),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x28aac): { /* mov ebx, edx */ tick(s,UINT32_C(0x28aac),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x28aae): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x28aae),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x28ab4): { /* jb 0x28ac7 */ tick(s,UINT32_C(0x28ab4),2); if((s->flags&CF)){s->ip=UINT32_C(0x28ac7);return;} }
case UINT32_C(0x28ab6): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x28ab6),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x28abb): { /* mov edx, 0x1b6 */ tick(s,UINT32_C(0x28abb),5); s->r[2]=(UINT32_C(0x1b6)); }
case UINT32_C(0x28ac0): { /* call 0x1ab70 */ tick(s,UINT32_C(0x28ac0),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x28ac5),32);s->ip=target;return; }
case UINT32_C(0x28ac5): { /* test eax, eax */ tick(s,UINT32_C(0x28ac5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x28ac7): { /* call 0x28968 */ tick(s,UINT32_C(0x28ac7),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x28acc),32);s->ip=target;return; }
case UINT32_C(0x28acc): { /* mov byte ptr [0x6c05c], 9 */ tick(s,UINT32_C(0x28acc),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x9),8); }
case UINT32_C(0x28ad3): { /* mov edx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28ad3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28ad9): { /* mov eax, dword ptr [edx + 0xb8] */ tick(s,UINT32_C(0x28ad9),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xb8) + s->r[2])),32)); }
case UINT32_C(0x28adf): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x28adf),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x28ae2): { /* mov dword ptr [edx + 0xb8], esi */ tick(s,UINT32_C(0x28ae2),6); wr(s,(sb(s,3)+(UINT32_C(0xb8) + s->r[2])),s->r[6],32); }
case UINT32_C(0x28ae8): { /* mov esi, dword ptr [edx + 0xc4] */ tick(s,UINT32_C(0x28ae8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc4) + s->r[2])),32)); }
case UINT32_C(0x28aee): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x28aee),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x28af0): { /* mov byte ptr [esi + eax], 0xe4 */ tick(s,UINT32_C(0x28af0),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0xe4),8); }
case UINT32_C(0x28af4): { /* mov eax, dword ptr [edx + 0xb8] */ tick(s,UINT32_C(0x28af4),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xb8) + s->r[2])),32)); }
case UINT32_C(0x28afa): { /* mov esi, dword ptr [edx + 0xbc] */ tick(s,UINT32_C(0x28afa),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xbc) + s->r[2])),32)); }
case UINT32_C(0x28b00): { /* add edx, 0xb4 */ tick(s,UINT32_C(0x28b00),6); uint32_t a=s->r[2],b=UINT32_C(0xb4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28b06): { /* cmp eax, esi */ tick(s,UINT32_C(0x28b06),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x28b08): { /* jb 0x28b14 */ tick(s,UINT32_C(0x28b08),2); if((s->flags&CF)){s->ip=UINT32_C(0x28b14);return;} }
case UINT32_C(0x28b0a): { /* mov eax, 9 */ tick(s,UINT32_C(0x28b0a),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x28b0f): { /* call 0x32154 */ tick(s,UINT32_C(0x28b0f),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28b14),32);s->ip=target;return; }
case UINT32_C(0x28b14): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28b14),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28b1a): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x28b1a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28b1d): { /* jne 0x28b72 */ tick(s,UINT32_C(0x28b1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28b72);return;} }
case UINT32_C(0x28b1f): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28b1f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28b25): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x28b25),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28b29): { /* jne 0x28b36 */ tick(s,UINT32_C(0x28b29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28b36);return;} }
case UINT32_C(0x28b2b): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28b2b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28b2e): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28b2e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28b31): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28b31),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x28b34): { /* ja 0x28b46 */ tick(s,UINT32_C(0x28b34),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28b46);return;} }
case UINT32_C(0x28b36): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28b36),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28b3c): { /* movsx eax, bl */ tick(s,UINT32_C(0x28b3c),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x28b3f): { /* call 0x53b02 */ tick(s,UINT32_C(0x28b3f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28b44),32);s->ip=target;return; }
case UINT32_C(0x28b44): { /* jmp 0x28bad */ tick(s,UINT32_C(0x28b44),2); s->ip=UINT32_C(0x28bad);return; }
case UINT32_C(0x28b46): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x28b46),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28b48): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x28b48),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28b4a): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x28b4a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28b4d): { /* jne 0x28b5b */ tick(s,UINT32_C(0x28b4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28b5b);return;} }
case UINT32_C(0x28b4f): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28b4f),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28b54): { /* call 0x53b02 */ tick(s,UINT32_C(0x28b54),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28b59),32);s->ip=target;return; }
case UINT32_C(0x28b59): { /* jmp 0x28bad */ tick(s,UINT32_C(0x28b59),2); s->ip=UINT32_C(0x28bad);return; }
case UINT32_C(0x28b5b): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28b5b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28b5e): { /* or ah, 0x10 */ tick(s,UINT32_C(0x28b5e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28b61): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x28b61),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28b63): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x28b63),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28b66): { /* inc esi */ tick(s,UINT32_C(0x28b66),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28b67): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28b67),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28b6a): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x28b6a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x28b6c): { /* inc eax */ tick(s,UINT32_C(0x28b6c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28b6d): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x28b6d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28b70): { /* jmp 0x28bad */ tick(s,UINT32_C(0x28b70),2); s->ip=UINT32_C(0x28bad);return; }
case UINT32_C(0x28b72): { /* xor eax, eax */ tick(s,UINT32_C(0x28b72),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28b74): { /* mov al, dl */ tick(s,UINT32_C(0x28b74),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28b76): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28b76),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28b7d): { /* add edx, eax */ tick(s,UINT32_C(0x28b7d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28b7f): { /* mov esi, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28b7f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28b85): { /* shl edx, 2 */ tick(s,UINT32_C(0x28b85),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28b88): { /* add edx, esi */ tick(s,UINT32_C(0x28b88),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28b8a): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28b8a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28b8d): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x28b8d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x28b90): { /* inc esi */ tick(s,UINT32_C(0x28b90),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28b91): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x28b91),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x28b94): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x28b94),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x28b97): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x28b97),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x28b9a): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x28b9a),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x28b9c): { /* add esi, edi */ tick(s,UINT32_C(0x28b9c),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x28b9e): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x28b9e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28ba0): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28ba0),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28ba3): { /* cmp esi, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28ba3),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28ba6): { /* jb 0x28bad */ tick(s,UINT32_C(0x28ba6),2); if((s->flags&CF)){s->ip=UINT32_C(0x28bad);return;} }
case UINT32_C(0x28ba8): { /* call 0x32154 */ tick(s,UINT32_C(0x28ba8),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28bad),32);s->ip=target;return; }
case UINT32_C(0x28bad): { /* mov esi, ebx */ tick(s,UINT32_C(0x28bad),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x28baf): { /* mov ebx, ecx */ tick(s,UINT32_C(0x28baf),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x28bb1): { /* test esi, esi */ tick(s,UINT32_C(0x28bb1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28bb3): { /* jg 0x28bbd */ tick(s,UINT32_C(0x28bb3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x28bbd);return;} }
case UINT32_C(0x28bb5): { /* mov esp, ebp */ tick(s,UINT32_C(0x28bb5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28bb7): { /* pop ebp */ tick(s,UINT32_C(0x28bb7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28bb8): { /* pop edi */ tick(s,UINT32_C(0x28bb8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28bb9): { /* pop esi */ tick(s,UINT32_C(0x28bb9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28bba): { /* pop ecx */ tick(s,UINT32_C(0x28bba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28bbb): { /* pop ebx */ tick(s,UINT32_C(0x28bbb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28bbc): { /* ret  */ tick(s,UINT32_C(0x28bbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28bbd): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28bbd),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28bc3): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x28bc3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28bc6): { /* jne 0x28c20 */ tick(s,UINT32_C(0x28bc6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28c20);return;} }
case UINT32_C(0x28bc8): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28bc8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28bce): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x28bce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28bd2): { /* jne 0x28bdf */ tick(s,UINT32_C(0x28bd2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28bdf);return;} }
case UINT32_C(0x28bd4): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x28bd4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x28bd7): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28bd7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28bda): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28bda),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x28bdd): { /* ja 0x28bf2 */ tick(s,UINT32_C(0x28bdd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28bf2);return;} }
case UINT32_C(0x28bdf): { /* mov eax, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x28bdf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x28be2): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28be2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28be8): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x28be8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x28beb): { /* call 0x53b02 */ tick(s,UINT32_C(0x28beb),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28bf0),32);s->ip=target;return; }
case UINT32_C(0x28bf0): { /* jmp 0x28c5d */ tick(s,UINT32_C(0x28bf0),2); s->ip=UINT32_C(0x28c5d);return; }
case UINT32_C(0x28bf2): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28bf2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28bf4): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x28bf4),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28bf6): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x28bf6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28bf8): { /* cmp cl, 0xa */ tick(s,UINT32_C(0x28bf8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28bfb): { /* jne 0x28c09 */ tick(s,UINT32_C(0x28bfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28c09);return;} }
case UINT32_C(0x28bfd): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28bfd),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28c02): { /* call 0x53b02 */ tick(s,UINT32_C(0x28c02),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28c07),32);s->ip=target;return; }
case UINT32_C(0x28c07): { /* jmp 0x28c5d */ tick(s,UINT32_C(0x28c07),2); s->ip=UINT32_C(0x28c5d);return; }
case UINT32_C(0x28c09): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x28c09),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28c0c): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28c0c),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28c0f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x28c0f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x28c11): { /* or ch, 0x10 */ tick(s,UINT32_C(0x28c11),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28c14): { /* inc edi */ tick(s,UINT32_C(0x28c14),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x28c15): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x28c15),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28c18): { /* inc eax */ tick(s,UINT32_C(0x28c18),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x28c19): { /* mov dword ptr [edx + 4], edi */ tick(s,UINT32_C(0x28c19),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[7],32); }
case UINT32_C(0x28c1c): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x28c1c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x28c1e): { /* jmp 0x28c5d */ tick(s,UINT32_C(0x28c1e),2); s->ip=UINT32_C(0x28c5d);return; }
case UINT32_C(0x28c20): { /* xor eax, eax */ tick(s,UINT32_C(0x28c20),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28c22): { /* mov al, dl */ tick(s,UINT32_C(0x28c22),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28c24): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28c24),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28c2b): { /* add edx, eax */ tick(s,UINT32_C(0x28c2b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28c2d): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28c2d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28c33): { /* shl edx, 2 */ tick(s,UINT32_C(0x28c33),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28c36): { /* add edx, ecx */ tick(s,UINT32_C(0x28c36),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28c38): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28c38),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28c3b): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x28c3b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x28c3e): { /* inc ecx */ tick(s,UINT32_C(0x28c3e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28c3f): { /* mov dword ptr [edx + 4], ecx */ tick(s,UINT32_C(0x28c3f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[1],32); }
case UINT32_C(0x28c42): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x28c42),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x28c45): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x28c45),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x28c48): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x28c48),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x28c4a): { /* add edi, ecx */ tick(s,UINT32_C(0x28c4a),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x28c4c): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x28c4c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28c4e): { /* mov byte ptr [edi], cl */ tick(s,UINT32_C(0x28c4e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28c50): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28c50),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x28c53): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28c53),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28c56): { /* jb 0x28c5d */ tick(s,UINT32_C(0x28c56),2); if((s->flags&CF)){s->ip=UINT32_C(0x28c5d);return;} }
case UINT32_C(0x28c58): { /* call 0x32154 */ tick(s,UINT32_C(0x28c58),5); uint32_t target=UINT32_C(0x32154);push(s,UINT32_C(0x28c5d),32);s->ip=target;return; }
case UINT32_C(0x28c5d): { /* dec esi */ tick(s,UINT32_C(0x28c5d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28c5e): { /* inc ebx */ tick(s,UINT32_C(0x28c5e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x28c5f): { /* test esi, esi */ tick(s,UINT32_C(0x28c5f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x28c61): { /* jg 0x28bbd */ tick(s,UINT32_C(0x28c61),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x28bbd);return;} }
case UINT32_C(0x28c67): { /* mov esp, ebp */ tick(s,UINT32_C(0x28c67),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28c69): { /* pop ebp */ tick(s,UINT32_C(0x28c69),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28c6a): { /* pop edi */ tick(s,UINT32_C(0x28c6a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28c6b): { /* pop esi */ tick(s,UINT32_C(0x28c6b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28c6c): { /* pop ecx */ tick(s,UINT32_C(0x28c6c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28c6d): { /* pop ebx */ tick(s,UINT32_C(0x28c6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28c6e): { /* ret  */ tick(s,UINT32_C(0x28c6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28c70): { /* push ebx */ tick(s,UINT32_C(0x28c70),1); push(s,s->r[3],32); }
case UINT32_C(0x28c71): { /* push ecx */ tick(s,UINT32_C(0x28c71),1); push(s,s->r[1],32); }
case UINT32_C(0x28c72): { /* push edx */ tick(s,UINT32_C(0x28c72),1); push(s,s->r[2],32); }
case UINT32_C(0x28c73): { /* push esi */ tick(s,UINT32_C(0x28c73),1); push(s,s->r[6],32); }
case UINT32_C(0x28c74): { /* push edi */ tick(s,UINT32_C(0x28c74),1); push(s,s->r[7],32); }
case UINT32_C(0x28c75): { /* push ebp */ tick(s,UINT32_C(0x28c75),1); push(s,s->r[5],32); }
case UINT32_C(0x28c76): { /* mov ebp, esp */ tick(s,UINT32_C(0x28c76),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x28c78): { /* sub esp, 0x44 */ tick(s,UINT32_C(0x28c78),3); uint32_t a=s->r[4],b=UINT32_C(0x44),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x28c7b): { /* lea ebx, [ebp + 0x1c] */ tick(s,UINT32_C(0x28c7b),3); s->r[3]=((UINT32_C(0x1c) + s->r[5])); }
case UINT32_C(0x28c7e): { /* mov ah, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28c7e),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28c84): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x28c84),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x28c86): { /* add ebx, 4 */ tick(s,UINT32_C(0x28c86),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x28c89): { /* cmp ah, 9 */ tick(s,UINT32_C(0x28c89),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x28c8c): { /* jne 0x2a698 */ tick(s,UINT32_C(0x28c8c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a698);return;} }
case UINT32_C(0x28c92): { /* call 0x28968 */ tick(s,UINT32_C(0x28c92),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x28c97),32);s->ip=target;return; }
case UINT32_C(0x28c97): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28c97),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28c9a): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28c9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28c9c): { /* mov esp, ebp */ tick(s,UINT32_C(0x28c9c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28c9e): { /* pop ebp */ tick(s,UINT32_C(0x28c9e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28c9f): { /* pop edi */ tick(s,UINT32_C(0x28c9f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28ca0): { /* pop esi */ tick(s,UINT32_C(0x28ca0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28ca1): { /* pop edx */ tick(s,UINT32_C(0x28ca1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28ca2): { /* pop ecx */ tick(s,UINT32_C(0x28ca2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28ca3): { /* pop ebx */ tick(s,UINT32_C(0x28ca3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28ca4): { /* ret  */ tick(s,UINT32_C(0x28ca4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28ca5): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x28ca5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28ca7): { /* cmp cl, 0x25 */ tick(s,UINT32_C(0x28ca7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x28caa): { /* jne 0x2a60f */ tick(s,UINT32_C(0x28caa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a60f);return;} }
case UINT32_C(0x28cb0): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x28cb0),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28cb3): { /* inc esi */ tick(s,UINT32_C(0x28cb3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28cb4): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x28cb4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x28cb7): { /* jb 0x28d81 */ tick(s,UINT32_C(0x28cb7),6); if((s->flags&CF)){s->ip=UINT32_C(0x28d81);return;} }
case UINT32_C(0x28cbd): { /* jbe 0x29fff */ tick(s,UINT32_C(0x28cbd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29fff);return;} }
case UINT32_C(0x28cc3): { /* cmp dl, 0x61 */ tick(s,UINT32_C(0x28cc3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x28cc6): { /* jb 0x28d1d */ tick(s,UINT32_C(0x28cc6),2); if((s->flags&CF)){s->ip=UINT32_C(0x28d1d);return;} }
case UINT32_C(0x28cc8): { /* jbe 0x2a472 */ tick(s,UINT32_C(0x28cc8),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a472);return;} }
case UINT32_C(0x28cce): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x28cce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x28cd1): { /* jb 0x28d00 */ tick(s,UINT32_C(0x28cd1),2); if((s->flags&CF)){s->ip=UINT32_C(0x28d00);return;} }
case UINT32_C(0x28cd3): { /* jbe 0x2a5d5 */ tick(s,UINT32_C(0x28cd3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a5d5);return;} }
case UINT32_C(0x28cd9): { /* cmp dl, 0x7b */ tick(s,UINT32_C(0x28cd9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7b),v=alu(s,2,a,b,8); }
case UINT32_C(0x28cdc): { /* jb 0x28cf2 */ tick(s,UINT32_C(0x28cdc),2); if((s->flags&CF)){s->ip=UINT32_C(0x28cf2);return;} }
case UINT32_C(0x28cde): { /* jbe 0x29270 */ tick(s,UINT32_C(0x28cde),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29270);return;} }
case UINT32_C(0x28ce4): { /* cmp dl, 0x7d */ tick(s,UINT32_C(0x28ce4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7d),v=alu(s,2,a,b,8); }
case UINT32_C(0x28ce7): { /* je 0x2936a */ tick(s,UINT32_C(0x28ce7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2936a);return;} }
case UINT32_C(0x28ced): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28ced),5); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28cf2): { /* cmp dl, 0x74 */ tick(s,UINT32_C(0x28cf2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x28cf5): { /* je 0x2a5f2 */ tick(s,UINT32_C(0x28cf5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a5f2);return;} }
case UINT32_C(0x28cfb): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28cfb),5); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28d00): { /* cmp dl, 0x65 */ tick(s,UINT32_C(0x28d00),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d03): { /* jb 0x28d5d */ tick(s,UINT32_C(0x28d03),6); if((s->flags&CF)){s->ip=UINT32_C(0x28d5d);return;} }
case UINT32_C(0x28d09): { /* jbe 0x28d5d */ tick(s,UINT32_C(0x28d09),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x28d5d);return;} }
case UINT32_C(0x28d0f): { /* cmp dl, 0x6e */ tick(s,UINT32_C(0x28d0f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d12): { /* je 0x2a5b8 */ tick(s,UINT32_C(0x28d12),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a5b8);return;} }
case UINT32_C(0x28d18): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28d18),5); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28d1d): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x28d1d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d20): { /* jb 0x28d45 */ tick(s,UINT32_C(0x28d20),2); if((s->flags&CF)){s->ip=UINT32_C(0x28d45);return;} }
case UINT32_C(0x28d22): { /* jbe 0x2a39b */ tick(s,UINT32_C(0x28d22),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a39b);return;} }
case UINT32_C(0x28d28): { /* cmp dl, 0x5b */ tick(s,UINT32_C(0x28d28),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5b),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d2b): { /* jb 0x28d5d */ tick(s,UINT32_C(0x28d2b),6); if((s->flags&CF)){s->ip=UINT32_C(0x28d5d);return;} }
case UINT32_C(0x28d31): { /* jbe 0x29037 */ tick(s,UINT32_C(0x28d31),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29037);return;} }
case UINT32_C(0x28d37): { /* cmp dl, 0x5d */ tick(s,UINT32_C(0x28d37),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d3a): { /* je 0x29150 */ tick(s,UINT32_C(0x28d3a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29150);return;} }
case UINT32_C(0x28d40): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28d40),5); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28d45): { /* cmp dl, 0x52 */ tick(s,UINT32_C(0x28d45),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d48): { /* jb 0x28d5d */ tick(s,UINT32_C(0x28d48),6); if((s->flags&CF)){s->ip=UINT32_C(0x28d5d);return;} }
case UINT32_C(0x28d4e): { /* jbe 0x2a0bd */ tick(s,UINT32_C(0x28d4e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a0bd);return;} }
case UINT32_C(0x28d54): { /* cmp dl, 0x53 */ tick(s,UINT32_C(0x28d54),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d57): { /* je 0x2a1c3 */ tick(s,UINT32_C(0x28d57),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a1c3);return;} }
case UINT32_C(0x28d5d): { /* mov eax, 0x64378 */ tick(s,UINT32_C(0x28d5d),5); s->r[0]=(UINT32_C(0x64378)); }
case UINT32_C(0x28d62): { /* mov edx, 0x31b */ tick(s,UINT32_C(0x28d62),5); s->r[2]=(UINT32_C(0x31b)); }
case UINT32_C(0x28d67): { /* call 0x1ab70 */ tick(s,UINT32_C(0x28d67),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x28d6c),32);s->ip=target;return; }
case UINT32_C(0x28d6c): { /* test eax, eax */ tick(s,UINT32_C(0x28d6c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x28d6e): { /* inc esi */ tick(s,UINT32_C(0x28d6e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28d6f): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28d6f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d72): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28d72),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28d78): { /* mov esp, ebp */ tick(s,UINT32_C(0x28d78),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28d7a): { /* pop ebp */ tick(s,UINT32_C(0x28d7a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28d7b): { /* pop edi */ tick(s,UINT32_C(0x28d7b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28d7c): { /* pop esi */ tick(s,UINT32_C(0x28d7c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28d7d): { /* pop edx */ tick(s,UINT32_C(0x28d7d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28d7e): { /* pop ecx */ tick(s,UINT32_C(0x28d7e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28d7f): { /* pop ebx */ tick(s,UINT32_C(0x28d7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28d80): { /* ret  */ tick(s,UINT32_C(0x28d80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28d81): { /* cmp dl, 0x2f */ tick(s,UINT32_C(0x28d81),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d84): { /* jb 0x28dbf */ tick(s,UINT32_C(0x28d84),2); if((s->flags&CF)){s->ip=UINT32_C(0x28dbf);return;} }
case UINT32_C(0x28d86): { /* jbe 0x29652 */ tick(s,UINT32_C(0x28d86),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29652);return;} }
case UINT32_C(0x28d8c): { /* cmp dl, 0x33 */ tick(s,UINT32_C(0x28d8c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d8f): { /* jb 0x28dab */ tick(s,UINT32_C(0x28d8f),2); if((s->flags&CF)){s->ip=UINT32_C(0x28dab);return;} }
case UINT32_C(0x28d91): { /* jbe 0x29c09 */ tick(s,UINT32_C(0x28d91),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29c09);return;} }
case UINT32_C(0x28d97): { /* cmp dl, 0x34 */ tick(s,UINT32_C(0x28d97),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x28d9a): { /* jbe 0x29f09 */ tick(s,UINT32_C(0x28d9a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29f09);return;} }
case UINT32_C(0x28da0): { /* cmp dl, 0x41 */ tick(s,UINT32_C(0x28da0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x28da3): { /* je 0x29f26 */ tick(s,UINT32_C(0x28da3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29f26);return;} }
case UINT32_C(0x28da9): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28da9),2); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28dab): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x28dab),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x28dae): { /* jbe 0x2984e */ tick(s,UINT32_C(0x28dae),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2984e);return;} }
case UINT32_C(0x28db4): { /* cmp dl, 0x32 */ tick(s,UINT32_C(0x28db4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x28db7): { /* je 0x29973 */ tick(s,UINT32_C(0x28db7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29973);return;} }
case UINT32_C(0x28dbd): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28dbd),2); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28dbf): { /* cmp dl, 0x2a */ tick(s,UINT32_C(0x28dbf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x28dc2): { /* jb 0x28de1 */ tick(s,UINT32_C(0x28dc2),2); if((s->flags&CF)){s->ip=UINT32_C(0x28de1);return;} }
case UINT32_C(0x28dc4): { /* jbe 0x2974b */ tick(s,UINT32_C(0x28dc4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2974b);return;} }
case UINT32_C(0x28dca): { /* cmp dl, 0x2b */ tick(s,UINT32_C(0x28dca),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x28dcd): { /* jbe 0x29436 */ tick(s,UINT32_C(0x28dcd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29436);return;} }
case UINT32_C(0x28dd3): { /* cmp dl, 0x2d */ tick(s,UINT32_C(0x28dd3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x28dd6): { /* je 0x29559 */ tick(s,UINT32_C(0x28dd6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29559);return;} }
case UINT32_C(0x28ddc): { /* jmp 0x28d5d */ tick(s,UINT32_C(0x28ddc),5); s->ip=UINT32_C(0x28d5d);return; }
case UINT32_C(0x28de1): { /* cmp dl, 0x28 */ tick(s,UINT32_C(0x28de1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x28de4): { /* jb 0x28d5d */ tick(s,UINT32_C(0x28de4),6); if((s->flags&CF)){s->ip=UINT32_C(0x28d5d);return;} }
case UINT32_C(0x28dea): { /* ja 0x28f15 */ tick(s,UINT32_C(0x28dea),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28f15);return;} }
case UINT32_C(0x28df0): { /* mov dl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28df0),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28df6): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x28df6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28df9): { /* jne 0x28e8b */ tick(s,UINT32_C(0x28df9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28e8b);return;} }
case UINT32_C(0x28dff): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28dff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28e04): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x28e04),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28e08): { /* jne 0x28e17 */ tick(s,UINT32_C(0x28e08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28e17);return;} }
case UINT32_C(0x28e0a): { /* mov edx, eax */ tick(s,UINT32_C(0x28e0a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x28e0c): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x28e0c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x28e0f): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28e0f),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28e12): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28e12),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x28e15): { /* ja 0x28e3a */ tick(s,UINT32_C(0x28e15),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28e3a);return;} }
case UINT32_C(0x28e17): { /* mov eax, 0xffffffbe */ tick(s,UINT32_C(0x28e17),5); s->r[0]=(UINT32_C(0xffffffbe)); }
case UINT32_C(0x28e1c): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28e1c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28e22): { /* call 0x53b02 */ tick(s,UINT32_C(0x28e22),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28e27),32);s->ip=target;return; }
case UINT32_C(0x28e27): { /* inc esi */ tick(s,UINT32_C(0x28e27),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28e28): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28e28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e2b): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28e2b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28e31): { /* mov esp, ebp */ tick(s,UINT32_C(0x28e31),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28e33): { /* pop ebp */ tick(s,UINT32_C(0x28e33),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28e34): { /* pop edi */ tick(s,UINT32_C(0x28e34),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28e35): { /* pop esi */ tick(s,UINT32_C(0x28e35),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28e36): { /* pop edx */ tick(s,UINT32_C(0x28e36),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28e37): { /* pop ecx */ tick(s,UINT32_C(0x28e37),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28e38): { /* pop ebx */ tick(s,UINT32_C(0x28e38),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28e39): { /* ret  */ tick(s,UINT32_C(0x28e39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28e3a): { /* mov eax, edx */ tick(s,UINT32_C(0x28e3a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x28e3c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x28e3c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x28e3e): { /* mov byte ptr [eax], 0xbe */ tick(s,UINT32_C(0x28e3e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xbe),8); }
case UINT32_C(0x28e41): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x28e41),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28e43): { /* cmp al, 0xa */ tick(s,UINT32_C(0x28e43),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e45): { /* jne 0x28e64 */ tick(s,UINT32_C(0x28e45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28e64);return;} }
case UINT32_C(0x28e47): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28e47),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28e4c): { /* call 0x53b02 */ tick(s,UINT32_C(0x28e4c),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28e51),32);s->ip=target;return; }
case UINT32_C(0x28e51): { /* inc esi */ tick(s,UINT32_C(0x28e51),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28e52): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28e52),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e55): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28e55),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28e5b): { /* mov esp, ebp */ tick(s,UINT32_C(0x28e5b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28e5d): { /* pop ebp */ tick(s,UINT32_C(0x28e5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28e5e): { /* pop edi */ tick(s,UINT32_C(0x28e5e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28e5f): { /* pop esi */ tick(s,UINT32_C(0x28e5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28e60): { /* pop edx */ tick(s,UINT32_C(0x28e60),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28e61): { /* pop ecx */ tick(s,UINT32_C(0x28e61),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28e62): { /* pop ebx */ tick(s,UINT32_C(0x28e62),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28e63): { /* ret  */ tick(s,UINT32_C(0x28e63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28e64): { /* mov eax, edx */ tick(s,UINT32_C(0x28e64),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x28e66): { /* mov cl, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x28e66),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28e69): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x28e69),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x28e6c): { /* or cl, 0x10 */ tick(s,UINT32_C(0x28e6c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28e6f): { /* inc edi */ tick(s,UINT32_C(0x28e6f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x28e70): { /* mov byte ptr [eax + 0xd], cl */ tick(s,UINT32_C(0x28e70),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x28e73): { /* mov dword ptr [eax + 4], edi */ tick(s,UINT32_C(0x28e73),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[7],32); }
case UINT32_C(0x28e76): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x28e76),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x28e78): { /* inc esi */ tick(s,UINT32_C(0x28e78),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28e79): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28e79),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28e7c): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28e7c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28e82): { /* mov esp, ebp */ tick(s,UINT32_C(0x28e82),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28e84): { /* pop ebp */ tick(s,UINT32_C(0x28e84),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28e85): { /* pop edi */ tick(s,UINT32_C(0x28e85),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28e86): { /* pop esi */ tick(s,UINT32_C(0x28e86),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28e87): { /* pop edx */ tick(s,UINT32_C(0x28e87),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28e88): { /* pop ecx */ tick(s,UINT32_C(0x28e88),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28e89): { /* pop ebx */ tick(s,UINT32_C(0x28e89),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28e8a): { /* ret  */ tick(s,UINT32_C(0x28e8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28e8b): { /* xor eax, eax */ tick(s,UINT32_C(0x28e8b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28e8d): { /* mov al, dl */ tick(s,UINT32_C(0x28e8d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28e8f): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28e8f),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28e96): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28e96),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28e9c): { /* add edx, eax */ tick(s,UINT32_C(0x28e9c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28e9e): { /* xor eax, eax */ tick(s,UINT32_C(0x28e9e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28ea0): { /* shl edx, 2 */ tick(s,UINT32_C(0x28ea0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28ea3): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28ea3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28ea8): { /* add ecx, edx */ tick(s,UINT32_C(0x28ea8),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x28eaa): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28eaa),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28eb1): { /* add edx, eax */ tick(s,UINT32_C(0x28eb1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28eb3): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28eb3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28eb8): { /* mov edi, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x28eb8),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x28ebb): { /* inc dword ptr [ecx + 4] */ tick(s,UINT32_C(0x28ebb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),v,32); }
case UINT32_C(0x28ebe): { /* mov eax, dword ptr [eax + edx*4 + 0x10] */ tick(s,UINT32_C(0x28ebe),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x28ec2): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x28ec2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x28ec4): { /* mov byte ptr [edi + eax], 0xbe */ tick(s,UINT32_C(0x28ec4),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xbe),8); }
case UINT32_C(0x28ec8): { /* xor eax, eax */ tick(s,UINT32_C(0x28ec8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28eca): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28eca),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28ecf): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28ecf),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28ed6): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28ed6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28edc): { /* add edx, eax */ tick(s,UINT32_C(0x28edc),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28ede): { /* xor eax, eax */ tick(s,UINT32_C(0x28ede),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28ee0): { /* shl edx, 2 */ tick(s,UINT32_C(0x28ee0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28ee3): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28ee3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28ee8): { /* add ecx, edx */ tick(s,UINT32_C(0x28ee8),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x28eea): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28eea),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28ef1): { /* add edx, eax */ tick(s,UINT32_C(0x28ef1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28ef3): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28ef3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28ef8): { /* shl edx, 2 */ tick(s,UINT32_C(0x28ef8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28efb): { /* add edx, eax */ tick(s,UINT32_C(0x28efb),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28efd): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x28efd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x28f00): { /* cmp eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x28f00),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x28f03): { /* jb 0x2a697 */ tick(s,UINT32_C(0x28f03),6); if((s->flags&CF)){s->ip=UINT32_C(0x2a697);return;} }
case UINT32_C(0x28f09): { /* xor eax, eax */ tick(s,UINT32_C(0x28f09),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28f0b): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28f0b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28f10): { /* jmp 0x2a692 */ tick(s,UINT32_C(0x28f10),5); s->ip=UINT32_C(0x2a692);return; }
case UINT32_C(0x28f15): { /* mov ch, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28f15),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28f1b): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x28f1b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x28f1e): { /* jne 0x28fb2 */ tick(s,UINT32_C(0x28f1e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28fb2);return;} }
case UINT32_C(0x28f24): { /* mov eax, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28f24),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28f29): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x28f29),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x28f2d): { /* jne 0x28f3c */ tick(s,UINT32_C(0x28f2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28f3c);return;} }
case UINT32_C(0x28f2f): { /* mov edx, eax */ tick(s,UINT32_C(0x28f2f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x28f31): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x28f31),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x28f34): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x28f34),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28f37): { /* cmp eax, 1 */ tick(s,UINT32_C(0x28f37),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x28f3a): { /* ja 0x28f5f */ tick(s,UINT32_C(0x28f3a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x28f5f);return;} }
case UINT32_C(0x28f3c): { /* mov eax, 0xffffffbf */ tick(s,UINT32_C(0x28f3c),5); s->r[0]=(UINT32_C(0xffffffbf)); }
case UINT32_C(0x28f41): { /* mov edx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x28f41),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x28f47): { /* call 0x53b02 */ tick(s,UINT32_C(0x28f47),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28f4c),32);s->ip=target;return; }
case UINT32_C(0x28f4c): { /* inc esi */ tick(s,UINT32_C(0x28f4c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28f4d): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28f4d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28f50): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28f50),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28f56): { /* mov esp, ebp */ tick(s,UINT32_C(0x28f56),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28f58): { /* pop ebp */ tick(s,UINT32_C(0x28f58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28f59): { /* pop edi */ tick(s,UINT32_C(0x28f59),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28f5a): { /* pop esi */ tick(s,UINT32_C(0x28f5a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28f5b): { /* pop edx */ tick(s,UINT32_C(0x28f5b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28f5c): { /* pop ecx */ tick(s,UINT32_C(0x28f5c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28f5d): { /* pop ebx */ tick(s,UINT32_C(0x28f5d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28f5e): { /* ret  */ tick(s,UINT32_C(0x28f5e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28f5f): { /* mov eax, edx */ tick(s,UINT32_C(0x28f5f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x28f61): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x28f61),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x28f63): { /* mov byte ptr [eax], 0xbf */ tick(s,UINT32_C(0x28f63),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xbf),8); }
case UINT32_C(0x28f66): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x28f66),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28f68): { /* cmp al, 0xa */ tick(s,UINT32_C(0x28f68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28f6a): { /* jne 0x28f89 */ tick(s,UINT32_C(0x28f6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28f89);return;} }
case UINT32_C(0x28f6c): { /* mov eax, 0xa */ tick(s,UINT32_C(0x28f6c),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x28f71): { /* call 0x53b02 */ tick(s,UINT32_C(0x28f71),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x28f76),32);s->ip=target;return; }
case UINT32_C(0x28f76): { /* inc esi */ tick(s,UINT32_C(0x28f76),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28f77): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28f77),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28f7a): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28f7a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28f80): { /* mov esp, ebp */ tick(s,UINT32_C(0x28f80),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28f82): { /* pop ebp */ tick(s,UINT32_C(0x28f82),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28f83): { /* pop edi */ tick(s,UINT32_C(0x28f83),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28f84): { /* pop esi */ tick(s,UINT32_C(0x28f84),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28f85): { /* pop edx */ tick(s,UINT32_C(0x28f85),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28f86): { /* pop ecx */ tick(s,UINT32_C(0x28f86),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28f87): { /* pop ebx */ tick(s,UINT32_C(0x28f87),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28f88): { /* ret  */ tick(s,UINT32_C(0x28f88),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28f89): { /* mov eax, edx */ tick(s,UINT32_C(0x28f89),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x28f8b): { /* mov dh, byte ptr [eax + 0xd] */ tick(s,UINT32_C(0x28f8b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28f8e): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x28f8e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x28f91): { /* or dh, 0x10 */ tick(s,UINT32_C(0x28f91),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28f94): { /* inc ecx */ tick(s,UINT32_C(0x28f94),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x28f95): { /* mov byte ptr [eax + 0xd], dh */ tick(s,UINT32_C(0x28f95),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x28f98): { /* mov edx, eax */ tick(s,UINT32_C(0x28f98),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x28f9a): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x28f9a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x28f9d): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x28f9d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x28f9f): { /* inc esi */ tick(s,UINT32_C(0x28f9f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x28fa0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x28fa0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x28fa3): { /* jne 0x28ca5 */ tick(s,UINT32_C(0x28fa3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x28ca5);return;} }
case UINT32_C(0x28fa9): { /* mov esp, ebp */ tick(s,UINT32_C(0x28fa9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x28fab): { /* pop ebp */ tick(s,UINT32_C(0x28fab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x28fac): { /* pop edi */ tick(s,UINT32_C(0x28fac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x28fad): { /* pop esi */ tick(s,UINT32_C(0x28fad),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x28fae): { /* pop edx */ tick(s,UINT32_C(0x28fae),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x28faf): { /* pop ecx */ tick(s,UINT32_C(0x28faf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x28fb0): { /* pop ebx */ tick(s,UINT32_C(0x28fb0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x28fb1): { /* ret  */ tick(s,UINT32_C(0x28fb1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x28fb2): { /* xor eax, eax */ tick(s,UINT32_C(0x28fb2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28fb4): { /* mov al, ch */ tick(s,UINT32_C(0x28fb4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28fb6): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28fb6),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28fbd): { /* xor ecx, ecx */ tick(s,UINT32_C(0x28fbd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x28fbf): { /* add edx, eax */ tick(s,UINT32_C(0x28fbf),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28fc1): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28fc1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28fc6): { /* shl edx, 2 */ tick(s,UINT32_C(0x28fc6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x28fc9): { /* mov cl, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28fc9),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28fcf): { /* add eax, edx */ tick(s,UINT32_C(0x28fcf),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28fd1): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x28fd1),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x28fd8): { /* add edx, ecx */ tick(s,UINT32_C(0x28fd8),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x28fda): { /* mov ecx, dword ptr [0x6c114] */ tick(s,UINT32_C(0x28fda),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x28fe0): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x28fe0),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x28fe3): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x28fe3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x28fe6): { /* mov eax, dword ptr [ecx + edx*4 + 0x10] */ tick(s,UINT32_C(0x28fe6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x28fea): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x28fea),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x28fec): { /* mov byte ptr [edi + eax], 0xbf */ tick(s,UINT32_C(0x28fec),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0xbf),8); }
case UINT32_C(0x28ff0): { /* xor eax, eax */ tick(s,UINT32_C(0x28ff0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x28ff2): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x28ff2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28ff7): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x28ff7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x28ffe): { /* add edx, eax */ tick(s,UINT32_C(0x28ffe),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
s->ip=UINT32_C(0x29000);return;
default: fail(s,"untranslated instruction address"); }}
