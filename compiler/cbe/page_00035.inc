static void page_35(CPU *s) { switch(s->ip) {
case UINT32_C(0x35002): { /* jne 0x3505b */ tick(s,UINT32_C(0x35002),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3505b);return;} }
case UINT32_C(0x35004): { /* mov eax, esi */ tick(s,UINT32_C(0x35004),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35006): { /* call 0x34420 */ tick(s,UINT32_C(0x35006),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x3500b),32);s->ip=target;return; }
case UINT32_C(0x3500b): { /* mov edx, eax */ tick(s,UINT32_C(0x3500b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3500d): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x3500d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35010): { /* mov edi, eax */ tick(s,UINT32_C(0x35010),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x35012): { /* cmp cl, 0xf */ tick(s,UINT32_C(0x35012),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x35015): { /* ja 0x3505b */ tick(s,UINT32_C(0x35015),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3505b);return;} }
case UINT32_C(0x35017): { /* mov eax, esi */ tick(s,UINT32_C(0x35017),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35019): { /* call 0x343e0 */ tick(s,UINT32_C(0x35019),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x3501e),32);s->ip=target;return; }
case UINT32_C(0x3501e): { /* cmp eax, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x3501e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35021): { /* jne 0x3505b */ tick(s,UINT32_C(0x35021),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3505b);return;} }
case UINT32_C(0x35023): { /* mov al, byte ptr [edx + 9] */ tick(s,UINT32_C(0x35023),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35026): { /* xor al, 1 */ tick(s,UINT32_C(0x35026),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35028): { /* mov byte ptr [esi + 9], al */ tick(s,UINT32_C(0x35028),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3502b): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x3502b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3502e): { /* mov byte ptr [esi + 0xa], al */ tick(s,UINT32_C(0x3502e),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35031): { /* mov al, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x35031),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35034): { /* mov byte ptr [esi + 0xb], al */ tick(s,UINT32_C(0x35034),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35037): { /* mov eax, edx */ tick(s,UINT32_C(0x35037),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35039): { /* call 0x346bc */ tick(s,UINT32_C(0x35039),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x3503e),32);s->ip=target;return; }
case UINT32_C(0x3503e): { /* mov cx, word ptr [0x6c1a2] */ tick(s,UINT32_C(0x3503e),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1a2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35045): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x35045),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x35048): { /* inc ecx */ tick(s,UINT32_C(0x35048),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x35049): { /* add eax, 4 */ tick(s,UINT32_C(0x35049),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3504c): { /* mov word ptr [0x6c1a2], cx */ tick(s,UINT32_C(0x3504c),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1a2))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35053): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x35053),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35056): { /* jmp 0x3536b */ tick(s,UINT32_C(0x35056),5); s->ip=UINT32_C(0x3536b);return; }
case UINT32_C(0x3505b): { /* cmp byte ptr [0x6c139], 0 */ tick(s,UINT32_C(0x3505b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c139))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35062): { /* jne 0x3507b */ tick(s,UINT32_C(0x35062),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3507b);return;} }
case UINT32_C(0x35064): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x35064),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x35066): { /* call 0x34c00 */ tick(s,UINT32_C(0x35066),5); uint32_t target=UINT32_C(0x34c00);push(s,UINT32_C(0x3506b),32);s->ip=target;return; }
case UINT32_C(0x3506b): { /* test eax, eax */ tick(s,UINT32_C(0x3506b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3506d): { /* je 0x3507b */ tick(s,UINT32_C(0x3506d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3507b);return;} }
case UINT32_C(0x3506f): { /* inc word ptr [0x6c1a4] */ tick(s,UINT32_C(0x3506f),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1a4))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1a4))),v,16); }
case UINT32_C(0x35076): { /* add dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x35076),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x35079): { /* jmp 0x34ffb */ tick(s,UINT32_C(0x35079),2); s->ip=UINT32_C(0x34ffb);return; }
case UINT32_C(0x3507b): { /* cmp byte ptr [0x6c13a], 0 */ tick(s,UINT32_C(0x3507b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c13a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35082): { /* jne 0x350f0 */ tick(s,UINT32_C(0x35082),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x350f0);return;} }
case UINT32_C(0x35088): { /* mov eax, esi */ tick(s,UINT32_C(0x35088),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3508a): { /* call 0x343e0 */ tick(s,UINT32_C(0x3508a),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x3508f),32);s->ip=target;return; }
case UINT32_C(0x3508f): { /* mov edi, eax */ tick(s,UINT32_C(0x3508f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x35091): { /* mov ah, byte ptr [edi + 9] */ tick(s,UINT32_C(0x35091),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35094): { /* cmp ah, 0xdd */ tick(s,UINT32_C(0x35094),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x35097): { /* je 0x350c1 */ tick(s,UINT32_C(0x35097),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x35099): { /* cmp ah, 0xcb */ tick(s,UINT32_C(0x35099),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3509c): { /* je 0x350c1 */ tick(s,UINT32_C(0x3509c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x3509e): { /* cmp ah, 0xcc */ tick(s,UINT32_C(0x3509e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x350a1): { /* je 0x350c1 */ tick(s,UINT32_C(0x350a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x350a3): { /* cmp ah, 0xdf */ tick(s,UINT32_C(0x350a3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x350a6): { /* je 0x350c1 */ tick(s,UINT32_C(0x350a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x350a8): { /* cmp ah, 0xe0 */ tick(s,UINT32_C(0x350a8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350ab): { /* je 0x350c1 */ tick(s,UINT32_C(0x350ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x350ad): { /* cmp ah, 0xe1 */ tick(s,UINT32_C(0x350ad),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x350b0): { /* je 0x350c1 */ tick(s,UINT32_C(0x350b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x350b2): { /* cmp ah, 0xe2 */ tick(s,UINT32_C(0x350b2),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x350b5): { /* je 0x350c1 */ tick(s,UINT32_C(0x350b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x350b7): { /* cmp ah, 0xe3 */ tick(s,UINT32_C(0x350b7),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x350ba): { /* je 0x350c1 */ tick(s,UINT32_C(0x350ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350c1);return;} }
case UINT32_C(0x350bc): { /* cmp ah, 0xe9 */ tick(s,UINT32_C(0x350bc),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x350bf): { /* jne 0x350c5 */ tick(s,UINT32_C(0x350bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x350c5);return;} }
case UINT32_C(0x350c1): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x350c1),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x350c3): { /* jmp 0x35091 */ tick(s,UINT32_C(0x350c3),2); s->ip=UINT32_C(0x35091);return; }
case UINT32_C(0x350c5): { /* cmp edi, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x350c5),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x350c8): { /* jne 0x350f0 */ tick(s,UINT32_C(0x350c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x350f0);return;} }
case UINT32_C(0x350ca): { /* mov eax, esi */ tick(s,UINT32_C(0x350ca),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x350cc): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x350cc),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x350cf): { /* call 0x346bc */ tick(s,UINT32_C(0x350cf),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x350d4),32);s->ip=target;return; }
case UINT32_C(0x350d4): { /* mov bx, word ptr [0x6c1a6] */ tick(s,UINT32_C(0x350d4),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1a6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x350db): { /* mov esi, eax */ tick(s,UINT32_C(0x350db),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x350dd): { /* add ecx, 4 */ tick(s,UINT32_C(0x350dd),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x350e0): { /* inc ebx */ tick(s,UINT32_C(0x350e0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x350e1): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x350e1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x350e4): { /* mov word ptr [0x6c1a6], bx */ tick(s,UINT32_C(0x350e4),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1a6))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x350eb): { /* jmp 0x3536b */ tick(s,UINT32_C(0x350eb),5); s->ip=UINT32_C(0x3536b);return; }
case UINT32_C(0x350f0): { /* cmp byte ptr [0x6c13b], 0 */ tick(s,UINT32_C(0x350f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c13b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x350f7): { /* jne 0x3536b */ tick(s,UINT32_C(0x350f7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x350fd): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x350fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x35100): { /* mov ebx, edi */ tick(s,UINT32_C(0x35100),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x35102): { /* call 0x343e0 */ tick(s,UINT32_C(0x35102),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35107),32);s->ip=target;return; }
case UINT32_C(0x35107): { /* mov edx, eax */ tick(s,UINT32_C(0x35107),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x35109): { /* mov edi, eax */ tick(s,UINT32_C(0x35109),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3510b): { /* xor eax, eax */ tick(s,UINT32_C(0x3510b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3510d): { /* mov cl, byte ptr [edx + 9] */ tick(s,UINT32_C(0x3510d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35110): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x35110),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35113): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x35113),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35116): { /* cmp cl, 0x4a */ tick(s,UINT32_C(0x35116),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x35119): { /* jne 0x35125 */ tick(s,UINT32_C(0x35119),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35125);return;} }
case UINT32_C(0x3511b): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x3511b),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x3511e): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x3511e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35120): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x35120),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35123): { /* jmp 0x35142 */ tick(s,UINT32_C(0x35123),2); s->ip=UINT32_C(0x35142);return; }
case UINT32_C(0x35125): { /* cmp cl, 0x34 */ tick(s,UINT32_C(0x35125),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x35128): { /* jne 0x35142 */ tick(s,UINT32_C(0x35128),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35142);return;} }
case UINT32_C(0x3512a): { /* mov al, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x3512a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3512d): { /* and al, 0xf */ tick(s,UINT32_C(0x3512d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3512f): { /* cmp al, 7 */ tick(s,UINT32_C(0x3512f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x35131): { /* jne 0x35142 */ tick(s,UINT32_C(0x35131),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35142);return;} }
case UINT32_C(0x35133): { /* lea eax, [edx + 0x14] */ tick(s,UINT32_C(0x35133),3); s->r[0]=((UINT32_C(0x14) + s->r[2])); }
case UINT32_C(0x35136): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x35136),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35139): { /* mov eax, edx */ tick(s,UINT32_C(0x35139),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3513b): { /* call 0x343e0 */ tick(s,UINT32_C(0x3513b),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35140),32);s->ip=target;return; }
case UINT32_C(0x35140): { /* mov edi, eax */ tick(s,UINT32_C(0x35140),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x35142): { /* mov eax, edi */ tick(s,UINT32_C(0x35142),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x35144): { /* call 0x343e0 */ tick(s,UINT32_C(0x35144),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35149),32);s->ip=target;return; }
case UINT32_C(0x35149): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x35149),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3514c): { /* mov al, byte ptr [edi + 9] */ tick(s,UINT32_C(0x3514c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3514f): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x3514f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x35151): { /* je 0x3515b */ tick(s,UINT32_C(0x35151),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3515b);return;} }
case UINT32_C(0x35153): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x35153),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x35155): { /* jne 0x3536b */ tick(s,UINT32_C(0x35155),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x3515b): { /* mov al, byte ptr [edi + 0xb] */ tick(s,UINT32_C(0x3515b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3515e): { /* xor edx, edx */ tick(s,UINT32_C(0x3515e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35160): { /* and al, 0xf */ tick(s,UINT32_C(0x35160),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35162): { /* mov dl, al */ tick(s,UINT32_C(0x35162),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35164): { /* cmp edx, 7 */ tick(s,UINT32_C(0x35164),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x35167): { /* je 0x35186 */ tick(s,UINT32_C(0x35167),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35186);return;} }
case UINT32_C(0x35169): { /* cmp edx, 0xb */ tick(s,UINT32_C(0x35169),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x3516c): { /* je 0x35186 */ tick(s,UINT32_C(0x3516c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35186);return;} }
case UINT32_C(0x3516e): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3516e),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x35171): { /* je 0x35186 */ tick(s,UINT32_C(0x35171),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35186);return;} }
case UINT32_C(0x35173): { /* cmp edx, 5 */ tick(s,UINT32_C(0x35173),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x35176): { /* jne 0x3536b */ tick(s,UINT32_C(0x35176),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x3517c): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x3517c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x35180): { /* je 0x3536b */ tick(s,UINT32_C(0x35180),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x35186): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x35186),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x35189): { /* cmp byte ptr [eax + 9], 0xf */ tick(s,UINT32_C(0x35189),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3518d): { /* ja 0x3536b */ tick(s,UINT32_C(0x3518d),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x35193): { /* cmp ebx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x35193),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35196): { /* jne 0x3536b */ tick(s,UINT32_C(0x35196),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x3519c): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3519c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3519f): { /* cmp byte ptr [eax + 9], 0xea */ tick(s,UINT32_C(0x3519f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xea),v=alu(s,2,a,b,8); }
case UINT32_C(0x351a3): { /* jne 0x351ae */ tick(s,UINT32_C(0x351a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x351ae);return;} }
case UINT32_C(0x351a5): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x351a5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x351a8): { /* cmp byte ptr [eax + 9], 0xea */ tick(s,UINT32_C(0x351a8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xea),v=alu(s,2,a,b,8); }
case UINT32_C(0x351ac): { /* jne 0x351a5 */ tick(s,UINT32_C(0x351ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x351a5);return;} }
case UINT32_C(0x351ae): { /* mov bh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x351ae),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x351b1): { /* cmp bh, 0xdd */ tick(s,UINT32_C(0x351b1),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x351b4): { /* je 0x351de */ tick(s,UINT32_C(0x351b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351b6): { /* cmp bh, 0xcb */ tick(s,UINT32_C(0x351b6),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x351b9): { /* je 0x351de */ tick(s,UINT32_C(0x351b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351bb): { /* cmp bh, 0xcc */ tick(s,UINT32_C(0x351bb),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x351be): { /* je 0x351de */ tick(s,UINT32_C(0x351be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351c0): { /* cmp bh, 0xdf */ tick(s,UINT32_C(0x351c0),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x351c3): { /* je 0x351de */ tick(s,UINT32_C(0x351c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351c5): { /* cmp bh, 0xe0 */ tick(s,UINT32_C(0x351c5),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x351c8): { /* je 0x351de */ tick(s,UINT32_C(0x351c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351ca): { /* cmp bh, 0xe1 */ tick(s,UINT32_C(0x351ca),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x351cd): { /* je 0x351de */ tick(s,UINT32_C(0x351cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351cf): { /* cmp bh, 0xe2 */ tick(s,UINT32_C(0x351cf),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x351d2): { /* je 0x351de */ tick(s,UINT32_C(0x351d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351d4): { /* cmp bh, 0xe3 */ tick(s,UINT32_C(0x351d4),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x351d7): { /* je 0x351de */ tick(s,UINT32_C(0x351d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x351de);return;} }
case UINT32_C(0x351d9): { /* cmp bh, 0xe9 */ tick(s,UINT32_C(0x351d9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x351dc): { /* jne 0x351e3 */ tick(s,UINT32_C(0x351dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x351e3);return;} }
case UINT32_C(0x351de): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x351de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x351e1): { /* jmp 0x351ae */ tick(s,UINT32_C(0x351e1),2); s->ip=UINT32_C(0x351ae);return; }
case UINT32_C(0x351e3): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x351e3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x351e6): { /* mov bl, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x351e6),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x351e9): { /* and ebx, 0xff */ tick(s,UINT32_C(0x351e9),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x351ef): { /* mov ebx, dword ptr [ebx + 0x6a5f1] */ tick(s,UINT32_C(0x351ef),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5f1) + s->r[3])),32)); }
case UINT32_C(0x351f5): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x351f5),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x351f8): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x351f8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x351fb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x351fb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x351fd): { /* mov bx, word ptr [edi + 0xe] */ tick(s,UINT32_C(0x351fd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35201): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x35201),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x35204): { /* cmp edx, 5 */ tick(s,UINT32_C(0x35204),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x35207): { /* jne 0x3523f */ tick(s,UINT32_C(0x35207),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3523f);return;} }
case UINT32_C(0x35209): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x35209),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3520d): { /* je 0x3523f */ tick(s,UINT32_C(0x3520d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3523f);return;} }
case UINT32_C(0x3520f): { /* mov ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3520f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x35212): { /* mov bx, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x35212),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35216): { /* and ebx, 0xffff */ tick(s,UINT32_C(0x35216),6); uint32_t a=s->r[3],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3521c): { /* mov dword ptr [ebp - 0x20], ebx */ tick(s,UINT32_C(0x3521c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3521f): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3521f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x35222): { /* cmp ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x35222),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35225): { /* jne 0x3523f */ tick(s,UINT32_C(0x35225),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3523f);return;} }
case UINT32_C(0x35227): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x35227),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3522a): { /* mov ebx, dword ptr [ebx + 0x6a6e5] */ tick(s,UINT32_C(0x3522a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a6e5) + s->r[3])),32)); }
case UINT32_C(0x35230): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x35230),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x35233): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x35233),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x35236): { /* xor ebx, ebx */ tick(s,UINT32_C(0x35236),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x35238): { /* mov bx, word ptr [edi + 0x10] */ tick(s,UINT32_C(0x35238),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3523c): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x3523c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3523f): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x3523f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x35243): { /* je 0x3524f */ tick(s,UINT32_C(0x35243),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3524f);return;} }
case UINT32_C(0x35245): { /* cmp edx, 7 */ tick(s,UINT32_C(0x35245),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x35248): { /* je 0x3524f */ tick(s,UINT32_C(0x35248),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3524f);return;} }
case UINT32_C(0x3524a): { /* cmp edx, 0xb */ tick(s,UINT32_C(0x3524a),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x3524d): { /* jne 0x35269 */ tick(s,UINT32_C(0x3524d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35269);return;} }
case UINT32_C(0x3524f): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3524f),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x35252): { /* jne 0x35259 */ tick(s,UINT32_C(0x35252),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35259);return;} }
case UINT32_C(0x35254): { /* lea ecx, [ebp - 0x24] */ tick(s,UINT32_C(0x35254),3); s->r[1]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x35257): { /* jmp 0x35266 */ tick(s,UINT32_C(0x35257),2); s->ip=UINT32_C(0x35266);return; }
case UINT32_C(0x35259): { /* cmp edx, 7 */ tick(s,UINT32_C(0x35259),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3525c): { /* jne 0x35263 */ tick(s,UINT32_C(0x3525c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35263);return;} }
case UINT32_C(0x3525e): { /* lea ecx, [edi + 0x14] */ tick(s,UINT32_C(0x3525e),3); s->r[1]=((UINT32_C(0x14) + s->r[7])); }
case UINT32_C(0x35261): { /* jmp 0x35266 */ tick(s,UINT32_C(0x35261),2); s->ip=UINT32_C(0x35266);return; }
case UINT32_C(0x35263): { /* lea ecx, [edi + 0x1c] */ tick(s,UINT32_C(0x35263),3); s->r[1]=((UINT32_C(0x1c) + s->r[7])); }
case UINT32_C(0x35266): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x35266),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x35269): { /* cmp dword ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x35269),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3526d): { /* jne 0x352e6 */ tick(s,UINT32_C(0x3526d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352e6);return;} }
case UINT32_C(0x35273): { /* mov cl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x35273),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35276): { /* cmp cl, 0x4a */ tick(s,UINT32_C(0x35276),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x35279): { /* je 0x35284 */ tick(s,UINT32_C(0x35279),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35284);return;} }
case UINT32_C(0x3527b): { /* cmp cl, 0x34 */ tick(s,UINT32_C(0x3527b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x3527e): { /* jne 0x352e6 */ tick(s,UINT32_C(0x3527e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352e6);return;} }
case UINT32_C(0x35284): { /* mov bl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x35284),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35287): { /* and bl, 0xf */ tick(s,UINT32_C(0x35287),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3528a): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3528a),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x35290): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x35290),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x35293): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x35293),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x35296): { /* je 0x352a7 */ tick(s,UINT32_C(0x35296),2); if((s->flags&ZF)){s->ip=UINT32_C(0x352a7);return;} }
case UINT32_C(0x35298): { /* cmp ebx, 0xb */ tick(s,UINT32_C(0x35298),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x3529b): { /* je 0x352a7 */ tick(s,UINT32_C(0x3529b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x352a7);return;} }
case UINT32_C(0x3529d): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x3529d),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x352a0): { /* je 0x352a7 */ tick(s,UINT32_C(0x352a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x352a7);return;} }
case UINT32_C(0x352a2): { /* cmp ebx, 5 */ tick(s,UINT32_C(0x352a2),3); uint32_t a=s->r[3],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x352a5): { /* jne 0x352e6 */ tick(s,UINT32_C(0x352a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352e6);return;} }
case UINT32_C(0x352a7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x352a7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x352a9): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x352a9),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x352ac): { /* mov bx, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x352ac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x352b0): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x352b0),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x352b2): { /* jne 0x352e6 */ tick(s,UINT32_C(0x352b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352e6);return;} }
case UINT32_C(0x352b4): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x352b4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x352b7): { /* cmp ebx, 5 */ tick(s,UINT32_C(0x352b7),3); uint32_t a=s->r[3],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x352ba): { /* jne 0x352ca */ tick(s,UINT32_C(0x352ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352ca);return;} }
case UINT32_C(0x352bc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x352bc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x352be): { /* mov bx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x352be),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x352c2): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x352c2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x352c5): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x352c5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x352c8): { /* jmp 0x35269 */ tick(s,UINT32_C(0x352c8),2); s->ip=UINT32_C(0x35269);return; }
case UINT32_C(0x352ca): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x352ca),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x352cd): { /* jne 0x352d4 */ tick(s,UINT32_C(0x352cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352d4);return;} }
case UINT32_C(0x352cf): { /* lea ebx, [ebp - 0x24] */ tick(s,UINT32_C(0x352cf),3); s->r[3]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x352d2): { /* jmp 0x352e1 */ tick(s,UINT32_C(0x352d2),2); s->ip=UINT32_C(0x352e1);return; }
case UINT32_C(0x352d4): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x352d4),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x352d7): { /* jne 0x352de */ tick(s,UINT32_C(0x352d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x352de);return;} }
case UINT32_C(0x352d9): { /* lea ebx, [eax + 0x14] */ tick(s,UINT32_C(0x352d9),3); s->r[3]=((UINT32_C(0x14) + s->r[0])); }
case UINT32_C(0x352dc): { /* jmp 0x352e1 */ tick(s,UINT32_C(0x352dc),2); s->ip=UINT32_C(0x352e1);return; }
case UINT32_C(0x352de): { /* lea ebx, [eax + 0x1c] */ tick(s,UINT32_C(0x352de),3); s->r[3]=((UINT32_C(0x1c) + s->r[0])); }
case UINT32_C(0x352e1): { /* mov dword ptr [ebp - 0x18], ebx */ tick(s,UINT32_C(0x352e1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x352e4): { /* jmp 0x35269 */ tick(s,UINT32_C(0x352e4),2); s->ip=UINT32_C(0x35269);return; }
case UINT32_C(0x352e6): { /* cmp dword ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x352e6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x352ea): { /* je 0x3536b */ tick(s,UINT32_C(0x352ea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x352f0): { /* cmp edx, 0xb */ tick(s,UINT32_C(0x352f0),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x352f3): { /* jne 0x3530a */ tick(s,UINT32_C(0x352f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3530a);return;} }
case UINT32_C(0x352f5): { /* cmp edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x352f5),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x352f8): { /* jne 0x3530a */ tick(s,UINT32_C(0x352f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3530a);return;} }
case UINT32_C(0x352fa): { /* mov ebx, dword ptr [edi + 0x14] */ tick(s,UINT32_C(0x352fa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),32)); }
case UINT32_C(0x352fd): { /* cmp ebx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x352fd),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35300): { /* jne 0x3530a */ tick(s,UINT32_C(0x35300),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3530a);return;} }
case UINT32_C(0x35302): { /* mov ebx, dword ptr [edi + 0x18] */ tick(s,UINT32_C(0x35302),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[7])),32)); }
case UINT32_C(0x35305): { /* cmp ebx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x35305),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35308): { /* je 0x35315 */ tick(s,UINT32_C(0x35308),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35315);return;} }
case UINT32_C(0x3530a): { /* cmp edx, 0xb */ tick(s,UINT32_C(0x3530a),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x3530d): { /* je 0x3536b */ tick(s,UINT32_C(0x3530d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x3530f): { /* cmp dword ptr [ebp - 8], 0xb */ tick(s,UINT32_C(0x3530f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x35313): { /* je 0x3536b */ tick(s,UINT32_C(0x35313),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3536b);return;} }
case UINT32_C(0x35315): { /* push 4 */ tick(s,UINT32_C(0x35315),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x35317): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x35317),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3531a): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3531a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x3531d): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x3531d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x35320): { /* mov edx, 4 */ tick(s,UINT32_C(0x35320),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x35325): { /* push 4 */ tick(s,UINT32_C(0x35325),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x35327): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x35327),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x35329): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x35329),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3532b): { /* call 0x3c310 */ tick(s,UINT32_C(0x3532b),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x35330),32);s->ip=target;return; }
case UINT32_C(0x35330): { /* call 0x1833c */ tick(s,UINT32_C(0x35330),5); uint32_t target=UINT32_C(0x1833c);push(s,UINT32_C(0x35335),32);s->ip=target;return; }
case UINT32_C(0x35335): { /* test al, al */ tick(s,UINT32_C(0x35335),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x35337): { /* je 0x3534d */ tick(s,UINT32_C(0x35337),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3534d);return;} }
case UINT32_C(0x35339): { /* mov eax, esi */ tick(s,UINT32_C(0x35339),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3533b): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3533b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3533e): { /* call 0x346bc */ tick(s,UINT32_C(0x3533e),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x35343),32);s->ip=target;return; }
case UINT32_C(0x35343): { /* add edx, 4 */ tick(s,UINT32_C(0x35343),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35346): { /* mov esi, eax */ tick(s,UINT32_C(0x35346),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x35348): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x35348),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3534b): { /* jmp 0x3536b */ tick(s,UINT32_C(0x3534b),2); s->ip=UINT32_C(0x3536b);return; }
case UINT32_C(0x3534d): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3534d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x35350): { /* call 0x34874 */ tick(s,UINT32_C(0x35350),5); uint32_t target=UINT32_C(0x34874);push(s,UINT32_C(0x35355),32);s->ip=target;return; }
case UINT32_C(0x35355): { /* mov edx, eax */ tick(s,UINT32_C(0x35355),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x35357): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x35357),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x3535a): { /* call 0x34740 */ tick(s,UINT32_C(0x3535a),5); uint32_t target=UINT32_C(0x34740);push(s,UINT32_C(0x3535f),32);s->ip=target;return; }
case UINT32_C(0x3535f): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x3535f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x35362): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x35362),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x35365): { /* mov dword ptr [esi + 0x18], edx */ tick(s,UINT32_C(0x35365),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),s->r[2],32); }
case UINT32_C(0x35368): { /* inc dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x35368),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),v,32); }
case UINT32_C(0x3536b): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x3536b),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3536d): { /* test esi, esi */ tick(s,UINT32_C(0x3536d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3536f): { /* jne 0x34faa */ tick(s,UINT32_C(0x3536f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34faa);return;} }
case UINT32_C(0x35375): { /* mov cx, word ptr [0x6c19c] */ tick(s,UINT32_C(0x35375),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c19c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3537c): { /* inc ecx */ tick(s,UINT32_C(0x3537c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3537d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3537d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x35380): { /* mov word ptr [0x6c19c], cx */ tick(s,UINT32_C(0x35380),7); wr(s,(sb(s,3)+(UINT32_C(0x6c19c))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35387): { /* mov esp, ebp */ tick(s,UINT32_C(0x35387),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x35389): { /* pop ebp */ tick(s,UINT32_C(0x35389),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3538a): { /* pop edi */ tick(s,UINT32_C(0x3538a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3538b): { /* pop esi */ tick(s,UINT32_C(0x3538b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3538c): { /* pop edx */ tick(s,UINT32_C(0x3538c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3538d): { /* pop ecx */ tick(s,UINT32_C(0x3538d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3538e): { /* pop ebx */ tick(s,UINT32_C(0x3538e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3538f): { /* ret  */ tick(s,UINT32_C(0x3538f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35390): { /* push ebx */ tick(s,UINT32_C(0x35390),1); push(s,s->r[3],32); }
case UINT32_C(0x35391): { /* push ecx */ tick(s,UINT32_C(0x35391),1); push(s,s->r[1],32); }
case UINT32_C(0x35392): { /* push edx */ tick(s,UINT32_C(0x35392),1); push(s,s->r[2],32); }
case UINT32_C(0x35393): { /* push esi */ tick(s,UINT32_C(0x35393),1); push(s,s->r[6],32); }
case UINT32_C(0x35394): { /* push edi */ tick(s,UINT32_C(0x35394),1); push(s,s->r[7],32); }
case UINT32_C(0x35395): { /* push ebp */ tick(s,UINT32_C(0x35395),1); push(s,s->r[5],32); }
case UINT32_C(0x35396): { /* mov ebp, esp */ tick(s,UINT32_C(0x35396),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x35398): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x35398),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3539b): { /* mov edx, dword ptr [0x6c1d8] */ tick(s,UINT32_C(0x3539b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32)); }
case UINT32_C(0x353a1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x353a1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x353a3): { /* test edx, edx */ tick(s,UINT32_C(0x353a3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x353a5): { /* jne 0x353ae */ tick(s,UINT32_C(0x353a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x353ae);return;} }
case UINT32_C(0x353a7): { /* xor esi, esi */ tick(s,UINT32_C(0x353a7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x353a9): { /* jmp 0x35803 */ tick(s,UINT32_C(0x353a9),5); s->ip=UINT32_C(0x35803);return; }
case UINT32_C(0x353ae): { /* mov ebx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x353ae),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x353b4): { /* jmp 0x35655 */ tick(s,UINT32_C(0x353b4),5); s->ip=UINT32_C(0x35655);return; }
case UINT32_C(0x353b9): { /* mov ah, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x353b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x353bc): { /* cmp ah, 0x13 */ tick(s,UINT32_C(0x353bc),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x353bf): { /* ja 0x35653 */ tick(s,UINT32_C(0x353bf),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35653);return;} }
case UINT32_C(0x353c5): { /* cmp byte ptr [0x6c13c], 0 */ tick(s,UINT32_C(0x353c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c13c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x353cc): { /* jne 0x35437 */ tick(s,UINT32_C(0x353cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35437);return;} }
case UINT32_C(0x353ce): { /* cmp ah, 0xf */ tick(s,UINT32_C(0x353ce),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x353d1): { /* ja 0x35437 */ tick(s,UINT32_C(0x353d1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35437);return;} }
case UINT32_C(0x353d3): { /* mov eax, ebx */ tick(s,UINT32_C(0x353d3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x353d5): { /* call 0x34b5c */ tick(s,UINT32_C(0x353d5),5); uint32_t target=UINT32_C(0x34b5c);push(s,UINT32_C(0x353da),32);s->ip=target;return; }
case UINT32_C(0x353da): { /* mov esi, eax */ tick(s,UINT32_C(0x353da),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x353dc): { /* test eax, eax */ tick(s,UINT32_C(0x353dc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x353de): { /* je 0x35437 */ tick(s,UINT32_C(0x353de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35437);return;} }
case UINT32_C(0x353e0): { /* mov eax, esi */ tick(s,UINT32_C(0x353e0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x353e2): { /* call 0x343e0 */ tick(s,UINT32_C(0x353e2),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x353e7),32);s->ip=target;return; }
case UINT32_C(0x353e7): { /* mov edx, eax */ tick(s,UINT32_C(0x353e7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x353e9): { /* mov esi, eax */ tick(s,UINT32_C(0x353e9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x353eb): { /* mov eax, ebx */ tick(s,UINT32_C(0x353eb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x353ed): { /* call 0x343e0 */ tick(s,UINT32_C(0x353ed),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x353f2),32);s->ip=target;return; }
case UINT32_C(0x353f2): { /* mov edi, eax */ tick(s,UINT32_C(0x353f2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x353f4): { /* cmp byte ptr [edx + 9], 0x34 */ tick(s,UINT32_C(0x353f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x353f8): { /* cmp byte ptr [esi + 9], 0x21 */ tick(s,UINT32_C(0x353f8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x353fc): { /* cmp byte ptr [esi + 9], 0x35 */ tick(s,UINT32_C(0x353fc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x35400): { /* jne 0x35437 */ tick(s,UINT32_C(0x35400),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35437);return;} }
case UINT32_C(0x35402): { /* mov eax, edi */ tick(s,UINT32_C(0x35402),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x35404): { /* mov edx, esi */ tick(s,UINT32_C(0x35404),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x35406): { /* call 0x34aac */ tick(s,UINT32_C(0x35406),5); uint32_t target=UINT32_C(0x34aac);push(s,UINT32_C(0x3540b),32);s->ip=target;return; }
case UINT32_C(0x3540b): { /* test eax, eax */ tick(s,UINT32_C(0x3540b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3540d): { /* jne 0x35437 */ tick(s,UINT32_C(0x3540d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35437);return;} }
case UINT32_C(0x3540f): { /* mov dx, word ptr [0x6c1aa] */ tick(s,UINT32_C(0x3540f),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1aa))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35416): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x35416),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35419): { /* inc edx */ tick(s,UINT32_C(0x35419),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3541a): { /* add ecx, eax */ tick(s,UINT32_C(0x3541a),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3541c): { /* mov eax, esi */ tick(s,UINT32_C(0x3541c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3541e): { /* mov word ptr [0x6c1aa], dx */ tick(s,UINT32_C(0x3541e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1aa))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35425): { /* call 0x346bc */ tick(s,UINT32_C(0x35425),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x3542a),32);s->ip=target;return; }
case UINT32_C(0x3542a): { /* mov esi, eax */ tick(s,UINT32_C(0x3542a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3542c): { /* mov edx, edi */ tick(s,UINT32_C(0x3542c),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3542e): { /* mov eax, ebx */ tick(s,UINT32_C(0x3542e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x35430): { /* call 0x34694 */ tick(s,UINT32_C(0x35430),5); uint32_t target=UINT32_C(0x34694);push(s,UINT32_C(0x35435),32);s->ip=target;return; }
case UINT32_C(0x35435): { /* jmp 0x353e0 */ tick(s,UINT32_C(0x35435),2); s->ip=UINT32_C(0x353e0);return; }
case UINT32_C(0x35437): { /* cmp byte ptr [0x6c156], 0 */ tick(s,UINT32_C(0x35437),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c156))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3543e): { /* jne 0x355be */ tick(s,UINT32_C(0x3543e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35444): { /* cmp byte ptr [ebx + 9], 0xf */ tick(s,UINT32_C(0x35444),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x35448): { /* ja 0x355be */ tick(s,UINT32_C(0x35448),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x3544e): { /* cmp byte ptr [ebx + 0xb], 0 */ tick(s,UINT32_C(0x3544e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35452): { /* jne 0x355be */ tick(s,UINT32_C(0x35452),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35458): { /* mov eax, ebx */ tick(s,UINT32_C(0x35458),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3545a): { /* call 0x34b5c */ tick(s,UINT32_C(0x3545a),5); uint32_t target=UINT32_C(0x34b5c);push(s,UINT32_C(0x3545f),32);s->ip=target;return; }
case UINT32_C(0x3545f): { /* mov edx, eax */ tick(s,UINT32_C(0x3545f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x35461): { /* test eax, eax */ tick(s,UINT32_C(0x35461),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35463): { /* je 0x355be */ tick(s,UINT32_C(0x35463),6); if((s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35469): { /* mov eax, ebx */ tick(s,UINT32_C(0x35469),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3546b): { /* call 0x343e0 */ tick(s,UINT32_C(0x3546b),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35470),32);s->ip=target;return; }
case UINT32_C(0x35470): { /* mov esi, eax */ tick(s,UINT32_C(0x35470),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x35472): { /* mov eax, edx */ tick(s,UINT32_C(0x35472),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35474): { /* call 0x343e0 */ tick(s,UINT32_C(0x35474),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35479),32);s->ip=target;return; }
case UINT32_C(0x35479): { /* mov edi, eax */ tick(s,UINT32_C(0x35479),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3547b): { /* mov eax, edx */ tick(s,UINT32_C(0x3547b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3547d): { /* call 0x34420 */ tick(s,UINT32_C(0x3547d),5); uint32_t target=UINT32_C(0x34420);push(s,UINT32_C(0x35482),32);s->ip=target;return; }
case UINT32_C(0x35482): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x35482),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35485): { /* mov eax, edi */ tick(s,UINT32_C(0x35485),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x35487): { /* mov al, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x35487),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3548a): { /* and al, 0xf */ tick(s,UINT32_C(0x3548a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3548c): { /* and eax, 0xff */ tick(s,UINT32_C(0x3548c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35491): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x35491),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x35494): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x35494),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x35497): { /* jne 0x354a0 */ tick(s,UINT32_C(0x35497),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x354a0);return;} }
case UINT32_C(0x35499): { /* mov eax, esi */ tick(s,UINT32_C(0x35499),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3549b): { /* mov eax, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x3549b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x3549e): { /* jmp 0x354a5 */ tick(s,UINT32_C(0x3549e),2); s->ip=UINT32_C(0x354a5);return; }
case UINT32_C(0x354a0): { /* mov eax, esi */ tick(s,UINT32_C(0x354a0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x354a2): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x354a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x354a5): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x354a5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x354a8): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x354a8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x354ab): { /* cmp edx, 0xb */ tick(s,UINT32_C(0x354ab),3); uint32_t a=s->r[2],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x354ae): { /* jne 0x354b5 */ tick(s,UINT32_C(0x354ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x354b5);return;} }
case UINT32_C(0x354b0): { /* lea eax, [edi + 0x1c] */ tick(s,UINT32_C(0x354b0),3); s->r[0]=((UINT32_C(0x1c) + s->r[7])); }
case UINT32_C(0x354b3): { /* jmp 0x354b8 */ tick(s,UINT32_C(0x354b3),2); s->ip=UINT32_C(0x354b8);return; }
case UINT32_C(0x354b5): { /* lea eax, [edi + 0x14] */ tick(s,UINT32_C(0x354b5),3); s->r[0]=((UINT32_C(0x14) + s->r[7])); }
case UINT32_C(0x354b8): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x354b8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x354bb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x354bb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x354bd): { /* mov dl, byte ptr [esi + 8] */ tick(s,UINT32_C(0x354bd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x354c0): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x354c0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x354c3): { /* cmp dl, 1 */ tick(s,UINT32_C(0x354c3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x354c6): { /* setne al */ tick(s,UINT32_C(0x354c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x354c9): { /* and eax, 0xff */ tick(s,UINT32_C(0x354c9),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x354ce): { /* je 0x355be */ tick(s,UINT32_C(0x354ce),6); if((s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x354d4): { /* cmp byte ptr [0x6a59a], 0 */ tick(s,UINT32_C(0x354d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x354db): { /* jne 0x355be */ tick(s,UINT32_C(0x354db),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x354e1): { /* cmp byte ptr [esi + 9], 0x34 */ tick(s,UINT32_C(0x354e1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x354e5): { /* jne 0x355be */ tick(s,UINT32_C(0x354e5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x354eb): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x354eb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x354ee): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x354ee),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x354f1): { /* je 0x35514 */ tick(s,UINT32_C(0x354f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35514);return;} }
case UINT32_C(0x354f3): { /* cmp eax, 7 */ tick(s,UINT32_C(0x354f3),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x354f6): { /* jne 0x355be */ tick(s,UINT32_C(0x354f6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x354fc): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x354fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35500): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x35500),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x35504): { /* ja 0x355be */ tick(s,UINT32_C(0x35504),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x3550a): { /* cmp ax, 9 */ tick(s,UINT32_C(0x3550a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3550e): { /* jb 0x355be */ tick(s,UINT32_C(0x3550e),6); if((s->flags&CF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35514): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x35514),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x35517): { /* test eax, eax */ tick(s,UINT32_C(0x35517),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35519): { /* je 0x35524 */ tick(s,UINT32_C(0x35519),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35524);return;} }
case UINT32_C(0x3551b): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3551b),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3551e): { /* jne 0x355be */ tick(s,UINT32_C(0x3551e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35524): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x35524),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x35527): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x35527),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3552a): { /* cmp eax, edx */ tick(s,UINT32_C(0x3552a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x3552c): { /* je 0x355be */ tick(s,UINT32_C(0x3552c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35532): { /* test edx, edx */ tick(s,UINT32_C(0x35532),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x35534): { /* je 0x3553f */ tick(s,UINT32_C(0x35534),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3553f);return;} }
case UINT32_C(0x35536): { /* cmp edx, 1 */ tick(s,UINT32_C(0x35536),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x35539): { /* jne 0x355be */ tick(s,UINT32_C(0x35539),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x3553f): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3553f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x35542): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x35542),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x35545): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x35545),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x35547): { /* mov eax, esi */ tick(s,UINT32_C(0x35547),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35549): { /* mov edx, edi */ tick(s,UINT32_C(0x35549),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3554b): { /* call 0x34aac */ tick(s,UINT32_C(0x3554b),5); uint32_t target=UINT32_C(0x34aac);push(s,UINT32_C(0x35550),32);s->ip=target;return; }
case UINT32_C(0x35550): { /* test eax, eax */ tick(s,UINT32_C(0x35550),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35552): { /* jne 0x3556e */ tick(s,UINT32_C(0x35552),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3556e);return;} }
case UINT32_C(0x35554): { /* mov eax, esi */ tick(s,UINT32_C(0x35554),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35556): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x35556),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x35559): { /* call 0x343e0 */ tick(s,UINT32_C(0x35559),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x3555e),32);s->ip=target;return; }
case UINT32_C(0x3555e): { /* cmp eax, edx */ tick(s,UINT32_C(0x3555e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x35560): { /* jne 0x3556e */ tick(s,UINT32_C(0x35560),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3556e);return;} }
case UINT32_C(0x35562): { /* mov eax, edi */ tick(s,UINT32_C(0x35562),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x35564): { /* call 0x343e0 */ tick(s,UINT32_C(0x35564),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35569),32);s->ip=target;return; }
case UINT32_C(0x35569): { /* cmp eax, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x35569),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3556c): { /* je 0x35578 */ tick(s,UINT32_C(0x3556c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35578);return;} }
case UINT32_C(0x3556e): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3556e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x35571): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x35571),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x35574): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x35574),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x35576): { /* jmp 0x355be */ tick(s,UINT32_C(0x35576),2); s->ip=UINT32_C(0x355be);return; }
case UINT32_C(0x35578): { /* xor eax, eax */ tick(s,UINT32_C(0x35578),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3557a): { /* mov al, byte ptr [edi + 0xa] */ tick(s,UINT32_C(0x3557a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3557d): { /* add ecx, eax */ tick(s,UINT32_C(0x3557d),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3557f): { /* mov eax, edi */ tick(s,UINT32_C(0x3557f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x35581): { /* call 0x346bc */ tick(s,UINT32_C(0x35581),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x35586),32);s->ip=target;return; }
case UINT32_C(0x35586): { /* xor eax, eax */ tick(s,UINT32_C(0x35586),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35588): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x35588),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3558b): { /* add ecx, eax */ tick(s,UINT32_C(0x3558b),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3558d): { /* mov eax, edx */ tick(s,UINT32_C(0x3558d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3558f): { /* call 0x346bc */ tick(s,UINT32_C(0x3558f),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x35594),32);s->ip=target;return; }
case UINT32_C(0x35594): { /* xor edx, edx */ tick(s,UINT32_C(0x35594),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35596): { /* xor eax, eax */ tick(s,UINT32_C(0x35596),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35598): { /* mov dl, byte ptr [ebx + 0xa] */ tick(s,UINT32_C(0x35598),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3559b): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x3559b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3559e): { /* add eax, edx */ tick(s,UINT32_C(0x3559e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x355a0): { /* mov edx, esi */ tick(s,UINT32_C(0x355a0),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x355a2): { /* add ecx, eax */ tick(s,UINT32_C(0x355a2),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x355a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x355a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x355a6): { /* call 0x34cb4 */ tick(s,UINT32_C(0x355a6),5); uint32_t target=UINT32_C(0x34cb4);push(s,UINT32_C(0x355ab),32);s->ip=target;return; }
case UINT32_C(0x355ab): { /* mov edx, eax */ tick(s,UINT32_C(0x355ab),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x355ad): { /* mov ebx, eax */ tick(s,UINT32_C(0x355ad),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x355af): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x355af),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x355b1): { /* movzx esi, byte ptr [eax + 0xa] */ tick(s,UINT32_C(0x355b1),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),8)); }
case UINT32_C(0x355b5): { /* xor eax, eax */ tick(s,UINT32_C(0x355b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x355b7): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x355b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x355ba): { /* add eax, esi */ tick(s,UINT32_C(0x355ba),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x355bc): { /* sub ecx, eax */ tick(s,UINT32_C(0x355bc),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x355be): { /* cmp byte ptr [ebx + 9], 0x13 */ tick(s,UINT32_C(0x355be),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x355c2): { /* jne 0x35653 */ tick(s,UINT32_C(0x355c2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35653);return;} }
case UINT32_C(0x355c8): { /* cmp byte ptr [0x6c13d], 0 */ tick(s,UINT32_C(0x355c8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c13d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x355cf): { /* jne 0x355f0 */ tick(s,UINT32_C(0x355cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355f0);return;} }
case UINT32_C(0x355d1): { /* mov eax, ebx */ tick(s,UINT32_C(0x355d1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x355d3): { /* mov edx, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x355d3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x355d6): { /* call 0x35e44 */ tick(s,UINT32_C(0x355d6),5); uint32_t target=UINT32_C(0x35e44);push(s,UINT32_C(0x355db),32);s->ip=target;return; }
case UINT32_C(0x355db): { /* test eax, eax */ tick(s,UINT32_C(0x355db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x355dd): { /* je 0x355f0 */ tick(s,UINT32_C(0x355dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x355f0);return;} }
case UINT32_C(0x355df): { /* mov si, word ptr [0x6c1ac] */ tick(s,UINT32_C(0x355df),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1ac))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x355e6): { /* inc esi */ tick(s,UINT32_C(0x355e6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x355e7): { /* add ecx, eax */ tick(s,UINT32_C(0x355e7),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x355e9): { /* mov word ptr [0x6c1ac], si */ tick(s,UINT32_C(0x355e9),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1ac))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x355f0): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x355f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x355f7): { /* jne 0x35653 */ tick(s,UINT32_C(0x355f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35653);return;} }
case UINT32_C(0x355f9): { /* cmp byte ptr [0x6a5b4], 0 */ tick(s,UINT32_C(0x355f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35600): { /* je 0x35653 */ tick(s,UINT32_C(0x35600),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35653);return;} }
case UINT32_C(0x35602): { /* mov eax, ebx */ tick(s,UINT32_C(0x35602),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x35604): { /* call 0x343e0 */ tick(s,UINT32_C(0x35604),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35609),32);s->ip=target;return; }
case UINT32_C(0x35609): { /* mov esi, eax */ tick(s,UINT32_C(0x35609),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3560b): { /* cmp byte ptr [0x6c13e], 0 */ tick(s,UINT32_C(0x3560b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c13e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35612): { /* jne 0x35653 */ tick(s,UINT32_C(0x35612),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35653);return;} }
case UINT32_C(0x35614): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x35614),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x35617): { /* cmp dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x35617),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3561b): { /* jle 0x35653 */ tick(s,UINT32_C(0x3561b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x35653);return;} }
case UINT32_C(0x3561d): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x3561d),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3561f): { /* test esi, esi */ tick(s,UINT32_C(0x3561f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x35621): { /* je 0x3564f */ tick(s,UINT32_C(0x35621),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3564f);return;} }
case UINT32_C(0x35623): { /* cmp byte ptr [esi + 9], 0x13 */ tick(s,UINT32_C(0x35623),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35627): { /* jne 0x3561d */ tick(s,UINT32_C(0x35627),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3561d);return;} }
case UINT32_C(0x35629): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x35629),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x3562c): { /* cmp eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x3562c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3562f): { /* jne 0x3561d */ tick(s,UINT32_C(0x3562f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3561d);return;} }
case UINT32_C(0x35631): { /* mov eax, esi */ tick(s,UINT32_C(0x35631),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35633): { /* mov edx, ebx */ tick(s,UINT32_C(0x35633),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x35635): { /* call 0x35e44 */ tick(s,UINT32_C(0x35635),5); uint32_t target=UINT32_C(0x35e44);push(s,UINT32_C(0x3563a),32);s->ip=target;return; }
case UINT32_C(0x3563a): { /* test eax, eax */ tick(s,UINT32_C(0x3563a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3563c): { /* je 0x3561d */ tick(s,UINT32_C(0x3563c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3561d);return;} }
case UINT32_C(0x3563e): { /* mov di, word ptr [0x6c1b0] */ tick(s,UINT32_C(0x3563e),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1b0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35645): { /* inc edi */ tick(s,UINT32_C(0x35645),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x35646): { /* add ecx, eax */ tick(s,UINT32_C(0x35646),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35648): { /* mov word ptr [0x6c1b0], di */ tick(s,UINT32_C(0x35648),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1b0))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3564f): { /* test esi, esi */ tick(s,UINT32_C(0x3564f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x35651): { /* jne 0x3560b */ tick(s,UINT32_C(0x35651),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3560b);return;} }
case UINT32_C(0x35653): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x35653),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35655): { /* test ebx, ebx */ tick(s,UINT32_C(0x35655),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x35657): { /* jne 0x353b9 */ tick(s,UINT32_C(0x35657),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x353b9);return;} }
case UINT32_C(0x3565d): { /* cmp byte ptr [0x699ac], 0 */ tick(s,UINT32_C(0x3565d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699ac))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35664): { /* jne 0x357f2 */ tick(s,UINT32_C(0x35664),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357f2);return;} }
case UINT32_C(0x3566a): { /* cmp byte ptr [0x6c13f], 0 */ tick(s,UINT32_C(0x3566a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c13f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35671): { /* jne 0x357f2 */ tick(s,UINT32_C(0x35671),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357f2);return;} }
case UINT32_C(0x35677): { /* cmp word ptr [0x6c1a8], 0 */ tick(s,UINT32_C(0x35677),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1a8))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3567f): { /* jne 0x357f2 */ tick(s,UINT32_C(0x3567f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357f2);return;} }
case UINT32_C(0x35685): { /* mov ebx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35685),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x3568b): { /* jmp 0x357ea */ tick(s,UINT32_C(0x3568b),5); s->ip=UINT32_C(0x357ea);return; }
case UINT32_C(0x35690): { /* cmp byte ptr [ebx + 9], 0x13 */ tick(s,UINT32_C(0x35690),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35694): { /* jne 0x357e8 */ tick(s,UINT32_C(0x35694),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x3569a): { /* mov eax, ebx */ tick(s,UINT32_C(0x3569a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3569c): { /* call 0x343e0 */ tick(s,UINT32_C(0x3569c),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x356a1),32);s->ip=target;return; }
case UINT32_C(0x356a1): { /* mov esi, eax */ tick(s,UINT32_C(0x356a1),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x356a3): { /* mov edx, eax */ tick(s,UINT32_C(0x356a3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x356a5): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x356a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x356a9): { /* jne 0x357e8 */ tick(s,UINT32_C(0x356a9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x356af): { /* cmp dword ptr [esi + 0x18], 4 */ tick(s,UINT32_C(0x356af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x356b3): { /* jge 0x357e8 */ tick(s,UINT32_C(0x356b3),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x356b9): { /* xor eax, eax */ tick(s,UINT32_C(0x356b9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x356bb): { /* jmp 0x35706 */ tick(s,UINT32_C(0x356bb),2); s->ip=UINT32_C(0x35706);return; }
case UINT32_C(0x356bd): { /* cmp byte ptr [edx + 9], 0xdd */ tick(s,UINT32_C(0x356bd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x356c1): { /* je 0x35706 */ tick(s,UINT32_C(0x356c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356c3): { /* cmp byte ptr [edx + 9], 0xcb */ tick(s,UINT32_C(0x356c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x356c7): { /* je 0x35706 */ tick(s,UINT32_C(0x356c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356c9): { /* cmp byte ptr [edx + 9], 0xcc */ tick(s,UINT32_C(0x356c9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x356cd): { /* je 0x35706 */ tick(s,UINT32_C(0x356cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356cf): { /* cmp byte ptr [edx + 9], 0xdf */ tick(s,UINT32_C(0x356cf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x356d3): { /* je 0x35706 */ tick(s,UINT32_C(0x356d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356d5): { /* cmp byte ptr [edx + 9], 0xe0 */ tick(s,UINT32_C(0x356d5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x356d9): { /* je 0x35706 */ tick(s,UINT32_C(0x356d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356db): { /* cmp byte ptr [edx + 9], 0xe1 */ tick(s,UINT32_C(0x356db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x356df): { /* je 0x35706 */ tick(s,UINT32_C(0x356df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356e1): { /* cmp byte ptr [edx + 9], 0xe2 */ tick(s,UINT32_C(0x356e1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x356e5): { /* je 0x35706 */ tick(s,UINT32_C(0x356e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356e7): { /* cmp byte ptr [edx + 9], 0xe3 */ tick(s,UINT32_C(0x356e7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x356eb): { /* je 0x35706 */ tick(s,UINT32_C(0x356eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356ed): { /* cmp byte ptr [edx + 9], 0xe9 */ tick(s,UINT32_C(0x356ed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x356f1): { /* je 0x35706 */ tick(s,UINT32_C(0x356f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356f3): { /* cmp byte ptr [edx + 9], 0xcc */ tick(s,UINT32_C(0x356f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x356f7): { /* je 0x35706 */ tick(s,UINT32_C(0x356f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356f9): { /* cmp byte ptr [edx + 9], 0xc8 */ tick(s,UINT32_C(0x356f9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x356fd): { /* jae 0x3570c */ tick(s,UINT32_C(0x356fd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3570c);return;} }
case UINT32_C(0x356ff): { /* cmp byte ptr [edx + 9], 0x14 */ tick(s,UINT32_C(0x356ff),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x35703): { /* jbe 0x3570c */ tick(s,UINT32_C(0x35703),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3570c);return;} }
case UINT32_C(0x35705): { /* inc eax */ tick(s,UINT32_C(0x35705),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x35706): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x35706),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35708): { /* test edx, edx */ tick(s,UINT32_C(0x35708),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3570a): { /* jne 0x356bd */ tick(s,UINT32_C(0x3570a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x356bd);return;} }
case UINT32_C(0x3570c): { /* test eax, eax */ tick(s,UINT32_C(0x3570c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3570e): { /* je 0x357e8 */ tick(s,UINT32_C(0x3570e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x35714): { /* cmp eax, 5 */ tick(s,UINT32_C(0x35714),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x35717): { /* jg 0x357e8 */ tick(s,UINT32_C(0x35717),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x3571d): { /* test edx, edx */ tick(s,UINT32_C(0x3571d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3571f): { /* je 0x357e8 */ tick(s,UINT32_C(0x3571f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x35725): { /* cmp byte ptr [edx + 9], 0x13 */ tick(s,UINT32_C(0x35725),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35729): { /* jne 0x357e8 */ tick(s,UINT32_C(0x35729),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x3572f): { /* cmp edx, ebx */ tick(s,UINT32_C(0x3572f),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x35731): { /* je 0x357e8 */ tick(s,UINT32_C(0x35731),6); if((s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x35737): { /* cmp dword ptr [edx + 0x10], 0x4e20 */ tick(s,UINT32_C(0x35737),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32),b=UINT32_C(0x4e20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3573e): { /* jge 0x357e8 */ tick(s,UINT32_C(0x3573e),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x35744): { /* mov eax, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x35744),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x35747): { /* cmp eax, dword ptr [edx] */ tick(s,UINT32_C(0x35747),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35749): { /* je 0x357e8 */ tick(s,UINT32_C(0x35749),6); if((s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x3574f): { /* cmp eax, esi */ tick(s,UINT32_C(0x3574f),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x35751): { /* jne 0x35769 */ tick(s,UINT32_C(0x35751),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35769);return;} }
case UINT32_C(0x35753): { /* cmp dword ptr [esi + 0x18], 1 */ tick(s,UINT32_C(0x35753),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x35757): { /* jne 0x357e8 */ tick(s,UINT32_C(0x35757),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x3575d): { /* mov eax, edx */ tick(s,UINT32_C(0x3575d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3575f): { /* call 0x346bc */ tick(s,UINT32_C(0x3575f),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x35764),32);s->ip=target;return; }
case UINT32_C(0x35764): { /* jmp 0x357e8 */ tick(s,UINT32_C(0x35764),5); s->ip=UINT32_C(0x357e8);return; }
case UINT32_C(0x35769): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x35769),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3576c): { /* cmp byte ptr [eax + 9], 0x13 */ tick(s,UINT32_C(0x3576c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35770): { /* je 0x3577e */ tick(s,UINT32_C(0x35770),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3577e);return;} }
case UINT32_C(0x35772): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x35772),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35776): { /* je 0x3577e */ tick(s,UINT32_C(0x35776),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3577e);return;} }
case UINT32_C(0x35778): { /* cmp byte ptr [eax + 9], 0xdc */ tick(s,UINT32_C(0x35778),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3577c): { /* jne 0x35769 */ tick(s,UINT32_C(0x3577c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35769);return;} }
case UINT32_C(0x3577e): { /* cmp byte ptr [eax + 9], 0x13 */ tick(s,UINT32_C(0x3577e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35782): { /* je 0x3578a */ tick(s,UINT32_C(0x35782),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3578a);return;} }
case UINT32_C(0x35784): { /* cmp byte ptr [eax + 9], 0xdc */ tick(s,UINT32_C(0x35784),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35788): { /* jne 0x357e8 */ tick(s,UINT32_C(0x35788),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x3578a): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x3578a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x3578d): { /* cmp eax, dword ptr [edx] */ tick(s,UINT32_C(0x3578d),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3578f): { /* je 0x35797 */ tick(s,UINT32_C(0x3578f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35797);return;} }
case UINT32_C(0x35791): { /* cmp dword ptr [esi + 0x18], 1 */ tick(s,UINT32_C(0x35791),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x35795): { /* jne 0x357e8 */ tick(s,UINT32_C(0x35795),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357e8);return;} }
case UINT32_C(0x35797): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x35797),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35799): { /* call 0x34c00 */ tick(s,UINT32_C(0x35799),5); uint32_t target=UINT32_C(0x34c00);push(s,UINT32_C(0x3579e),32);s->ip=target;return; }
case UINT32_C(0x3579e): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3579e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x357a1): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x357a1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x357a3): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x357a3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x357a5): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x357a5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x357a8): { /* mov dword ptr [esi + 4], edx */ tick(s,UINT32_C(0x357a8),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[2],32); }
case UINT32_C(0x357ab): { /* mov edi, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x357ab),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x357ae): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x357ae),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x357b0): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x357b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x357b3): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x357b3),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x357b6): { /* cmp byte ptr [eax + 9], 0xe7 */ tick(s,UINT32_C(0x357b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x357ba): { /* jne 0x357be */ tick(s,UINT32_C(0x357ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357be);return;} }
case UINT32_C(0x357bc): { /* mov edi, eax */ tick(s,UINT32_C(0x357bc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x357be): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x357be),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x357c1): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x357c1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x357c3): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x357c3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x357c6): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x357c6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x357c9): { /* mov dword ptr [esi], edi */ tick(s,UINT32_C(0x357c9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[7],32); }
case UINT32_C(0x357cb): { /* mov dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x357cb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[6],32); }
case UINT32_C(0x357ce): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x357ce),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x357d0): { /* cmp edx, edi */ tick(s,UINT32_C(0x357d0),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x357d2): { /* je 0x357e5 */ tick(s,UINT32_C(0x357d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x357e5);return;} }
case UINT32_C(0x357d4): { /* cmp byte ptr [edx + 9], 0xdd */ tick(s,UINT32_C(0x357d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x357d8): { /* jne 0x357ce */ tick(s,UINT32_C(0x357d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x357ce);return;} }
case UINT32_C(0x357da): { /* mov eax, edx */ tick(s,UINT32_C(0x357da),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x357dc): { /* call 0x346bc */ tick(s,UINT32_C(0x357dc),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x357e1),32);s->ip=target;return; }
case UINT32_C(0x357e1): { /* mov edx, eax */ tick(s,UINT32_C(0x357e1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x357e3): { /* jmp 0x357ce */ tick(s,UINT32_C(0x357e3),2); s->ip=UINT32_C(0x357ce);return; }
case UINT32_C(0x357e5): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x357e5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x357e8): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x357e8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x357ea): { /* test ebx, ebx */ tick(s,UINT32_C(0x357ea),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x357ec): { /* jne 0x35690 */ tick(s,UINT32_C(0x357ec),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35690);return;} }
case UINT32_C(0x357f2): { /* mov dx, word ptr [0x6c1a8] */ tick(s,UINT32_C(0x357f2),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1a8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x357f9): { /* inc edx */ tick(s,UINT32_C(0x357f9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x357fa): { /* mov esi, ecx */ tick(s,UINT32_C(0x357fa),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x357fc): { /* mov word ptr [0x6c1a8], dx */ tick(s,UINT32_C(0x357fc),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1a8))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35803): { /* mov eax, esi */ tick(s,UINT32_C(0x35803),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35805): { /* mov esp, ebp */ tick(s,UINT32_C(0x35805),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x35807): { /* pop ebp */ tick(s,UINT32_C(0x35807),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35808): { /* pop edi */ tick(s,UINT32_C(0x35808),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35809): { /* pop esi */ tick(s,UINT32_C(0x35809),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3580a): { /* pop edx */ tick(s,UINT32_C(0x3580a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3580b): { /* pop ecx */ tick(s,UINT32_C(0x3580b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3580c): { /* pop ebx */ tick(s,UINT32_C(0x3580c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3580d): { /* ret  */ tick(s,UINT32_C(0x3580d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35810): { /* push ebx */ tick(s,UINT32_C(0x35810),1); push(s,s->r[3],32); }
case UINT32_C(0x35811): { /* push ecx */ tick(s,UINT32_C(0x35811),1); push(s,s->r[1],32); }
case UINT32_C(0x35812): { /* push edx */ tick(s,UINT32_C(0x35812),1); push(s,s->r[2],32); }
case UINT32_C(0x35813): { /* push esi */ tick(s,UINT32_C(0x35813),1); push(s,s->r[6],32); }
case UINT32_C(0x35814): { /* push edi */ tick(s,UINT32_C(0x35814),1); push(s,s->r[7],32); }
case UINT32_C(0x35815): { /* push ebp */ tick(s,UINT32_C(0x35815),1); push(s,s->r[5],32); }
case UINT32_C(0x35816): { /* mov ebp, esp */ tick(s,UINT32_C(0x35816),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x35818): { /* sub esp, 4 */ tick(s,UINT32_C(0x35818),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3581b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3581b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3581d): { /* mov ebx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x3581d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35823): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x35823),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x35826): { /* jmp 0x359c2 */ tick(s,UINT32_C(0x35826),5); s->ip=UINT32_C(0x359c2);return; }
case UINT32_C(0x3582b): { /* cmp byte ptr [0x6c14b], 0 */ tick(s,UINT32_C(0x3582b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35832): { /* jne 0x35881 */ tick(s,UINT32_C(0x35832),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35881);return;} }
case UINT32_C(0x35834): { /* cmp byte ptr [ebx + 9], 0xd4 */ tick(s,UINT32_C(0x35834),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x35838): { /* jne 0x35881 */ tick(s,UINT32_C(0x35838),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35881);return;} }
case UINT32_C(0x3583a): { /* mov eax, ebx */ tick(s,UINT32_C(0x3583a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3583c): { /* xor edx, edx */ tick(s,UINT32_C(0x3583c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3583e): { /* call 0x34b88 */ tick(s,UINT32_C(0x3583e),5); uint32_t target=UINT32_C(0x34b88);push(s,UINT32_C(0x35843),32);s->ip=target;return; }
case UINT32_C(0x35843): { /* test eax, eax */ tick(s,UINT32_C(0x35843),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35845): { /* je 0x3584e */ tick(s,UINT32_C(0x35845),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3584e);return;} }
case UINT32_C(0x35847): { /* inc word ptr [0x6c1ca] */ tick(s,UINT32_C(0x35847),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1ca))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1ca))),v,16); }
case UINT32_C(0x3584e): { /* cmp byte ptr [0x6c14c], 0 */ tick(s,UINT32_C(0x3584e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35855): { /* jne 0x359c0 */ tick(s,UINT32_C(0x35855),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x359c0);return;} }
case UINT32_C(0x3585b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3585b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3585d): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x3585d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35860): { /* cmp dl, 0xc8 */ tick(s,UINT32_C(0x35860),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35863): { /* jb 0x35873 */ tick(s,UINT32_C(0x35863),2); if((s->flags&CF)){s->ip=UINT32_C(0x35873);return;} }
case UINT32_C(0x35865): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x35865),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x35868): { /* je 0x35873 */ tick(s,UINT32_C(0x35868),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35873);return;} }
case UINT32_C(0x3586a): { /* cmp dl, 0xdf */ tick(s,UINT32_C(0x3586a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3586d): { /* jne 0x359c0 */ tick(s,UINT32_C(0x3586d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x359c0);return;} }
case UINT32_C(0x35873): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x35873),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35875): { /* call 0x34c00 */ tick(s,UINT32_C(0x35875),5); uint32_t target=UINT32_C(0x34c00);push(s,UINT32_C(0x3587a),32);s->ip=target;return; }
case UINT32_C(0x3587a): { /* add ecx, eax */ tick(s,UINT32_C(0x3587a),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3587c): { /* jmp 0x359c0 */ tick(s,UINT32_C(0x3587c),5); s->ip=UINT32_C(0x359c0);return; }
case UINT32_C(0x35881): { /* mov dh, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x35881),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35884): { /* cmp dh, 0x13 */ tick(s,UINT32_C(0x35884),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35887): { /* ja 0x359c0 */ tick(s,UINT32_C(0x35887),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x359c0);return;} }
case UINT32_C(0x3588d): { /* cmp byte ptr [0x6c14d], 0 */ tick(s,UINT32_C(0x3588d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35894): { /* jne 0x35958 */ tick(s,UINT32_C(0x35894),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x3589a): { /* cmp dh, 0x13 */ tick(s,UINT32_C(0x3589a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x3589d): { /* jne 0x35958 */ tick(s,UINT32_C(0x3589d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358a3): { /* cmp byte ptr [0x6a5a8], 0 */ tick(s,UINT32_C(0x358a3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x358aa): { /* jne 0x35958 */ tick(s,UINT32_C(0x358aa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358b0): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x358b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x358b3): { /* call 0x343e0 */ tick(s,UINT32_C(0x358b3),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x358b8),32);s->ip=target;return; }
case UINT32_C(0x358b8): { /* test eax, eax */ tick(s,UINT32_C(0x358b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x358ba): { /* je 0x35958 */ tick(s,UINT32_C(0x358ba),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358c0): { /* cmp byte ptr [eax + 9], 0xe7 */ tick(s,UINT32_C(0x358c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x358c4): { /* jne 0x35958 */ tick(s,UINT32_C(0x358c4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358ca): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x358ca),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x358cc): { /* cmp byte ptr [esi + 9], 0x1d */ tick(s,UINT32_C(0x358cc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x358d0): { /* je 0x35911 */ tick(s,UINT32_C(0x358d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35911);return;} }
case UINT32_C(0x358d2): { /* cmp byte ptr [0x6c157], 0 */ tick(s,UINT32_C(0x358d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c157))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x358d9): { /* jne 0x35958 */ tick(s,UINT32_C(0x358d9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358df): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x358df),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x358e6): { /* jne 0x35958 */ tick(s,UINT32_C(0x358e6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358ec): { /* mov eax, esi */ tick(s,UINT32_C(0x358ec),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x358ee): { /* call 0x343e0 */ tick(s,UINT32_C(0x358ee),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x358f3),32);s->ip=target;return; }
case UINT32_C(0x358f3): { /* cmp byte ptr [eax + 9], 0x1d */ tick(s,UINT32_C(0x358f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x358f7): { /* jne 0x35958 */ tick(s,UINT32_C(0x358f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x358f9): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x358f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x358fc): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x358fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x358fe): { /* je 0x35911 */ tick(s,UINT32_C(0x358fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35911);return;} }
case UINT32_C(0x35900): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x35900),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x35902): { /* je 0x35911 */ tick(s,UINT32_C(0x35902),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35911);return;} }
case UINT32_C(0x35904): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x35904),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x35906): { /* jne 0x35958 */ tick(s,UINT32_C(0x35906),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x35908): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x35908),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3590b): { /* and al, 0xf */ tick(s,UINT32_C(0x3590b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3590d): { /* cmp al, 6 */ tick(s,UINT32_C(0x3590d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3590f): { /* jne 0x35958 */ tick(s,UINT32_C(0x3590f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35958);return;} }
case UINT32_C(0x35911): { /* mov dh, byte ptr [esi + 9] */ tick(s,UINT32_C(0x35911),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35914): { /* movzx edi, byte ptr [ebx + 0xa] */ tick(s,UINT32_C(0x35914),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),8)); }
case UINT32_C(0x35918): { /* cmp dh, 0x1d */ tick(s,UINT32_C(0x35918),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3591b): { /* je 0x3592d */ tick(s,UINT32_C(0x3591b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3592d);return;} }
case UINT32_C(0x3591d): { /* mov eax, ebx */ tick(s,UINT32_C(0x3591d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3591f): { /* mov edx, esi */ tick(s,UINT32_C(0x3591f),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x35921): { /* call 0x348e8 */ tick(s,UINT32_C(0x35921),5); uint32_t target=UINT32_C(0x348e8);push(s,UINT32_C(0x35926),32);s->ip=target;return; }
case UINT32_C(0x35926): { /* xor eax, eax */ tick(s,UINT32_C(0x35926),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35928): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x35928),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3592b): { /* sub edi, eax */ tick(s,UINT32_C(0x3592b),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3592d): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x3592d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x35930): { /* call 0x34740 */ tick(s,UINT32_C(0x35930),5); uint32_t target=UINT32_C(0x34740);push(s,UINT32_C(0x35935),32);s->ip=target;return; }
case UINT32_C(0x35935): { /* mov byte ptr [ebx + 9], 0x1d */ tick(s,UINT32_C(0x35935),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),UINT32_C(0x1d),8); }
case UINT32_C(0x35939): { /* dec edi */ tick(s,UINT32_C(0x35939),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3593a): { /* mov byte ptr [ebx + 0xa], 2 */ tick(s,UINT32_C(0x3593a),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x3593e): { /* mov si, word ptr [0x6c1c8] */ tick(s,UINT32_C(0x3593e),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1c8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35945): { /* mov byte ptr [ebx + 0xb], 0 */ tick(s,UINT32_C(0x35945),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x35949): { /* inc esi */ tick(s,UINT32_C(0x35949),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3594a): { /* add ecx, edi */ tick(s,UINT32_C(0x3594a),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3594c): { /* mov word ptr [0x6c1c8], si */ tick(s,UINT32_C(0x3594c),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1c8))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35953): { /* jmp 0x359c0 */ tick(s,UINT32_C(0x35953),5); s->ip=UINT32_C(0x359c0);return; }
case UINT32_C(0x35958): { /* cmp byte ptr [0x6c14c], 0 */ tick(s,UINT32_C(0x35958),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3595f): { /* jne 0x3598a */ tick(s,UINT32_C(0x3595f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3598a);return;} }
case UINT32_C(0x35961): { /* mov ah, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x35961),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35964): { /* cmp ah, 0x13 */ tick(s,UINT32_C(0x35964),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35967): { /* je 0x3596e */ tick(s,UINT32_C(0x35967),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3596e);return;} }
case UINT32_C(0x35969): { /* cmp ah, 0x1d */ tick(s,UINT32_C(0x35969),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3596c): { /* jne 0x3598a */ tick(s,UINT32_C(0x3596c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3598a);return;} }
case UINT32_C(0x3596e): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3596e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35970): { /* call 0x34c00 */ tick(s,UINT32_C(0x35970),5); uint32_t target=UINT32_C(0x34c00);push(s,UINT32_C(0x35975),32);s->ip=target;return; }
case UINT32_C(0x35975): { /* test eax, eax */ tick(s,UINT32_C(0x35975),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35977): { /* je 0x3598a */ tick(s,UINT32_C(0x35977),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3598a);return;} }
case UINT32_C(0x35979): { /* mov di, word ptr [0x6c1cc] */ tick(s,UINT32_C(0x35979),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1cc))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35980): { /* inc edi */ tick(s,UINT32_C(0x35980),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x35981): { /* add ecx, eax */ tick(s,UINT32_C(0x35981),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35983): { /* mov word ptr [0x6c1cc], di */ tick(s,UINT32_C(0x35983),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1cc))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3598a): { /* cmp byte ptr [0x6c14e], 0 */ tick(s,UINT32_C(0x3598a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35991): { /* jne 0x359c0 */ tick(s,UINT32_C(0x35991),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x359c0);return;} }
case UINT32_C(0x35993): { /* cmp byte ptr [ebx + 9], 0x13 */ tick(s,UINT32_C(0x35993),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35997): { /* ja 0x359c0 */ tick(s,UINT32_C(0x35997),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x359c0);return;} }
case UINT32_C(0x35999): { /* mov eax, ebx */ tick(s,UINT32_C(0x35999),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3599b): { /* call 0x343e0 */ tick(s,UINT32_C(0x3599b),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x359a0),32);s->ip=target;return; }
case UINT32_C(0x359a0): { /* mov edx, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x359a0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x359a3): { /* cmp eax, edx */ tick(s,UINT32_C(0x359a3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x359a5): { /* jne 0x359c0 */ tick(s,UINT32_C(0x359a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x359c0);return;} }
case UINT32_C(0x359a7): { /* xor eax, edx */ tick(s,UINT32_C(0x359a7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x359a9): { /* mov al, byte ptr [ebx + 0xa] */ tick(s,UINT32_C(0x359a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x359ac): { /* add ecx, eax */ tick(s,UINT32_C(0x359ac),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x359ae): { /* mov eax, ebx */ tick(s,UINT32_C(0x359ae),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x359b0): { /* call 0x346bc */ tick(s,UINT32_C(0x359b0),5); uint32_t target=UINT32_C(0x346bc);push(s,UINT32_C(0x359b5),32);s->ip=target;return; }
case UINT32_C(0x359b5): { /* mov ebx, eax */ tick(s,UINT32_C(0x359b5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x359b7): { /* inc word ptr [0x6c1ce] */ tick(s,UINT32_C(0x359b7),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1ce))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1ce))),v,16); }
case UINT32_C(0x359be): { /* jmp 0x3598a */ tick(s,UINT32_C(0x359be),2); s->ip=UINT32_C(0x3598a);return; }
case UINT32_C(0x359c0): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x359c0),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x359c2): { /* test ebx, ebx */ tick(s,UINT32_C(0x359c2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x359c4): { /* jne 0x3582b */ tick(s,UINT32_C(0x359c4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3582b);return;} }
case UINT32_C(0x359ca): { /* cmp ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x359ca),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x359cd): { /* jg 0x3581d */ tick(s,UINT32_C(0x359cd),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3581d);return;} }
case UINT32_C(0x359d3): { /* cmp dword ptr [0x6c1d8], 0 */ tick(s,UINT32_C(0x359d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c1d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x359da): { /* je 0x35b52 */ tick(s,UINT32_C(0x359da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35b52);return;} }
case UINT32_C(0x359e0): { /* cmp byte ptr [0x6c154], 0 */ tick(s,UINT32_C(0x359e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c154))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x359e7): { /* jne 0x35b52 */ tick(s,UINT32_C(0x359e7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b52);return;} }
case UINT32_C(0x359ed): { /* mov edx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x359ed),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x359f3): { /* mov eax, edx */ tick(s,UINT32_C(0x359f3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x359f5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x359f5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x359f7): { /* call 0x34eb8 */ tick(s,UINT32_C(0x359f7),5); uint32_t target=UINT32_C(0x34eb8);push(s,UINT32_C(0x359fc),32);s->ip=target;return; }
case UINT32_C(0x359fc): { /* jmp 0x35b33 */ tick(s,UINT32_C(0x359fc),5); s->ip=UINT32_C(0x35b33);return; }
case UINT32_C(0x35a01): { /* cmp byte ptr [edx + 9], 0xf */ tick(s,UINT32_C(0x35a01),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x35a05): { /* ja 0x35aef */ tick(s,UINT32_C(0x35a05),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35aef);return;} }
case UINT32_C(0x35a0b): { /* mov eax, edx */ tick(s,UINT32_C(0x35a0b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35a0d): { /* call 0x34f00 */ tick(s,UINT32_C(0x35a0d),5); uint32_t target=UINT32_C(0x34f00);push(s,UINT32_C(0x35a12),32);s->ip=target;return; }
case UINT32_C(0x35a12): { /* test eax, eax */ tick(s,UINT32_C(0x35a12),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35a14): { /* jne 0x35aef */ tick(s,UINT32_C(0x35a14),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35aef);return;} }
case UINT32_C(0x35a1a): { /* cmp byte ptr [0x699a4], 0 */ tick(s,UINT32_C(0x35a1a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35a21): { /* je 0x35aac */ tick(s,UINT32_C(0x35a21),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35aac);return;} }
case UINT32_C(0x35a27): { /* cmp byte ptr [0x699a3], 0 */ tick(s,UINT32_C(0x35a27),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35a2e): { /* je 0x35aac */ tick(s,UINT32_C(0x35a2e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35aac);return;} }
case UINT32_C(0x35a34): { /* mov eax, edx */ tick(s,UINT32_C(0x35a34),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35a36): { /* call 0x34f44 */ tick(s,UINT32_C(0x35a36),5); uint32_t target=UINT32_C(0x34f44);push(s,UINT32_C(0x35a3b),32);s->ip=target;return; }
case UINT32_C(0x35a3b): { /* test eax, eax */ tick(s,UINT32_C(0x35a3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35a3d): { /* jne 0x35aac */ tick(s,UINT32_C(0x35a3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35aac);return;} }
case UINT32_C(0x35a3f): { /* mov eax, edx */ tick(s,UINT32_C(0x35a3f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35a41): { /* call 0x34874 */ tick(s,UINT32_C(0x35a41),5); uint32_t target=UINT32_C(0x34874);push(s,UINT32_C(0x35a46),32);s->ip=target;return; }
case UINT32_C(0x35a46): { /* mov byte ptr [eax + 9], 0x14 */ tick(s,UINT32_C(0x35a46),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x14),8); }
case UINT32_C(0x35a4a): { /* mov byte ptr [eax + 0xa], 6 */ tick(s,UINT32_C(0x35a4a),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x6),8); }
case UINT32_C(0x35a4e): { /* mov esi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x35a4e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x35a51): { /* mov dword ptr [eax + 0x10], esi */ tick(s,UINT32_C(0x35a51),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[6],32); }
case UINT32_C(0x35a54): { /* mov esi, dword ptr [edx + 0x18] */ tick(s,UINT32_C(0x35a54),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),32)); }
case UINT32_C(0x35a57): { /* mov byte ptr [eax + 0xb], 6 */ tick(s,UINT32_C(0x35a57),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x6),8); }
case UINT32_C(0x35a5b): { /* mov dword ptr [eax + 0x18], esi */ tick(s,UINT32_C(0x35a5b),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[6],32); }
case UINT32_C(0x35a5e): { /* xor byte ptr [edx + 9], 1 */ tick(s,UINT32_C(0x35a5e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),v,8); }
case UINT32_C(0x35a62): { /* call 0x343e0 */ tick(s,UINT32_C(0x35a62),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35a67),32);s->ip=target;return; }
case UINT32_C(0x35a67): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x35a67),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35a6b): { /* je 0x35a74 */ tick(s,UINT32_C(0x35a6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35a74);return;} }
case UINT32_C(0x35a6d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x35a6d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35a6f): { /* call 0x34874 */ tick(s,UINT32_C(0x35a6f),5); uint32_t target=UINT32_C(0x34874);push(s,UINT32_C(0x35a74),32);s->ip=target;return; }
case UINT32_C(0x35a74): { /* mov esi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x35a74),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x35a77): { /* mov dword ptr [edx + 0x10], esi */ tick(s,UINT32_C(0x35a77),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[6],32); }
case UINT32_C(0x35a7a): { /* add ebx, 8 */ tick(s,UINT32_C(0x35a7a),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x35a7d): { /* mov dword ptr [edx + 0x18], eax */ tick(s,UINT32_C(0x35a7d),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[0],32); }
case UINT32_C(0x35a80): { /* mov si, word ptr [0x6c1d0] */ tick(s,UINT32_C(0x35a80),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1d0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35a87): { /* mov edi, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x35a87),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x35a8a): { /* inc esi */ tick(s,UINT32_C(0x35a8a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x35a8b): { /* inc edi */ tick(s,UINT32_C(0x35a8b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x35a8c): { /* mov word ptr [0x6c1d0], si */ tick(s,UINT32_C(0x35a8c),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1d0))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35a93): { /* mov dword ptr [eax + 0x18], edi */ tick(s,UINT32_C(0x35a93),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),s->r[7],32); }
case UINT32_C(0x35a96): { /* mov ah, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x35a96),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35a9c): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x35a9c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35a9e): { /* test ah, ah */ tick(s,UINT32_C(0x35a9e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x35aa0): { /* je 0x35aac */ tick(s,UINT32_C(0x35aa0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35aac);return;} }
case UINT32_C(0x35aa2): { /* push 0x16 */ tick(s,UINT32_C(0x35aa2),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x35aa4): { /* call 0x1ab84 */ tick(s,UINT32_C(0x35aa4),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x35aa9),32);s->ip=target;return; }
case UINT32_C(0x35aa9): { /* add esp, 4 */ tick(s,UINT32_C(0x35aa9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35aac): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x35aac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35aaf): { /* cmp al, 2 */ tick(s,UINT32_C(0x35aaf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ab1): { /* jne 0x35b31 */ tick(s,UINT32_C(0x35ab1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35ab7): { /* mov di, word ptr [0x6c1d0] */ tick(s,UINT32_C(0x35ab7),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1d0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35abe): { /* mov ah, byte ptr [0x6bb18] */ tick(s,UINT32_C(0x35abe),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb18))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35ac4): { /* add ebx, 2 */ tick(s,UINT32_C(0x35ac4),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x35ac7): { /* inc edi */ tick(s,UINT32_C(0x35ac7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x35ac8): { /* mov byte ptr [edx + 0xa], 4 */ tick(s,UINT32_C(0x35ac8),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),UINT32_C(0x4),8); }
case UINT32_C(0x35acc): { /* mov word ptr [0x6c1d0], di */ tick(s,UINT32_C(0x35acc),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1d0))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35ad3): { /* cmp ah, al */ tick(s,UINT32_C(0x35ad3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ad5): { /* jl 0x35b31 */ tick(s,UINT32_C(0x35ad5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35ad7): { /* mov eax, edx */ tick(s,UINT32_C(0x35ad7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35ad9): { /* call 0x34f44 */ tick(s,UINT32_C(0x35ad9),5); uint32_t target=UINT32_C(0x34f44);push(s,UINT32_C(0x35ade),32);s->ip=target;return; }
case UINT32_C(0x35ade): { /* test eax, eax */ tick(s,UINT32_C(0x35ade),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35ae0): { /* jne 0x35b31 */ tick(s,UINT32_C(0x35ae0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35ae2): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x35ae2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35ae5): { /* add al, 2 */ tick(s,UINT32_C(0x35ae5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35ae7): { /* add ebx, 2 */ tick(s,UINT32_C(0x35ae7),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x35aea): { /* mov byte ptr [edx + 0xa], al */ tick(s,UINT32_C(0x35aea),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35aed): { /* jmp 0x35b31 */ tick(s,UINT32_C(0x35aed),2); s->ip=UINT32_C(0x35b31);return; }
case UINT32_C(0x35aef): { /* cmp byte ptr [0x699a4], 0 */ tick(s,UINT32_C(0x35aef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35af6): { /* je 0x35b31 */ tick(s,UINT32_C(0x35af6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35af8): { /* cmp byte ptr [0x699a3], 0 */ tick(s,UINT32_C(0x35af8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35aff): { /* je 0x35b31 */ tick(s,UINT32_C(0x35aff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35b01): { /* cmp byte ptr [edx + 9], 0x13 */ tick(s,UINT32_C(0x35b01),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35b05): { /* ja 0x35b31 */ tick(s,UINT32_C(0x35b05),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35b07): { /* mov eax, edx */ tick(s,UINT32_C(0x35b07),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35b09): { /* call 0x34f44 */ tick(s,UINT32_C(0x35b09),5); uint32_t target=UINT32_C(0x34f44);push(s,UINT32_C(0x35b0e),32);s->ip=target;return; }
case UINT32_C(0x35b0e): { /* test eax, eax */ tick(s,UINT32_C(0x35b0e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35b10): { /* jne 0x35b31 */ tick(s,UINT32_C(0x35b10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35b12): { /* mov byte ptr [edx + 9], 0x14 */ tick(s,UINT32_C(0x35b12),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),UINT32_C(0x14),8); }
case UINT32_C(0x35b16): { /* mov byte ptr [edx + 0xb], 6 */ tick(s,UINT32_C(0x35b16),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),UINT32_C(0x6),8); }
case UINT32_C(0x35b1a): { /* mov al, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x35b1a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35b1f): { /* mov byte ptr [edx + 0xa], 6 */ tick(s,UINT32_C(0x35b1f),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),UINT32_C(0x6),8); }
case UINT32_C(0x35b23): { /* test al, al */ tick(s,UINT32_C(0x35b23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x35b25): { /* je 0x35b31 */ tick(s,UINT32_C(0x35b25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35b31);return;} }
case UINT32_C(0x35b27): { /* push 0x16 */ tick(s,UINT32_C(0x35b27),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x35b29): { /* call 0x1ab84 */ tick(s,UINT32_C(0x35b29),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x35b2e),32);s->ip=target;return; }
case UINT32_C(0x35b2e): { /* add esp, 4 */ tick(s,UINT32_C(0x35b2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35b31): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x35b31),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35b33): { /* test edx, edx */ tick(s,UINT32_C(0x35b33),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x35b35): { /* jne 0x35a01 */ tick(s,UINT32_C(0x35b35),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35a01);return;} }
case UINT32_C(0x35b3b): { /* mov ax, word ptr [0x6c1c4] */ tick(s,UINT32_C(0x35b3b),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1c4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35b41): { /* inc eax */ tick(s,UINT32_C(0x35b41),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x35b42): { /* sub ecx, ebx */ tick(s,UINT32_C(0x35b42),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35b44): { /* mov word ptr [0x6c1c4], ax */ tick(s,UINT32_C(0x35b44),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1c4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35b4a): { /* test ebx, ebx */ tick(s,UINT32_C(0x35b4a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x35b4c): { /* jne 0x359d3 */ tick(s,UINT32_C(0x35b4c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x359d3);return;} }
case UINT32_C(0x35b52): { /* mov ebx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35b52),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35b58): { /* jmp 0x35ba4 */ tick(s,UINT32_C(0x35b58),2); s->ip=UINT32_C(0x35ba4);return; }
case UINT32_C(0x35b5a): { /* cmp byte ptr [0x6c14b], 0 */ tick(s,UINT32_C(0x35b5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35b61): { /* jne 0x35ba8 */ tick(s,UINT32_C(0x35b61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ba8);return;} }
case UINT32_C(0x35b63): { /* cmp byte ptr [ebx + 9], 0x13 */ tick(s,UINT32_C(0x35b63),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35b67): { /* ja 0x35ba2 */ tick(s,UINT32_C(0x35b67),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35ba2);return;} }
case UINT32_C(0x35b69): { /* mov edx, 1 */ tick(s,UINT32_C(0x35b69),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x35b6e): { /* mov eax, ebx */ tick(s,UINT32_C(0x35b6e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x35b70): { /* call 0x34b88 */ tick(s,UINT32_C(0x35b70),5); uint32_t target=UINT32_C(0x34b88);push(s,UINT32_C(0x35b75),32);s->ip=target;return; }
case UINT32_C(0x35b75): { /* test eax, eax */ tick(s,UINT32_C(0x35b75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35b77): { /* je 0x35b80 */ tick(s,UINT32_C(0x35b77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35b80);return;} }
case UINT32_C(0x35b79): { /* inc word ptr [0x6c1ca] */ tick(s,UINT32_C(0x35b79),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c1ca))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c1ca))),v,16); }
case UINT32_C(0x35b80): { /* cmp byte ptr [ebx + 9], 0x13 */ tick(s,UINT32_C(0x35b80),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35b84): { /* jne 0x35ba2 */ tick(s,UINT32_C(0x35b84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ba2);return;} }
case UINT32_C(0x35b86): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x35b86),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35b88): { /* call 0x34c00 */ tick(s,UINT32_C(0x35b88),5); uint32_t target=UINT32_C(0x34c00);push(s,UINT32_C(0x35b8d),32);s->ip=target;return; }
case UINT32_C(0x35b8d): { /* test eax, eax */ tick(s,UINT32_C(0x35b8d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35b8f): { /* je 0x35ba2 */ tick(s,UINT32_C(0x35b8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35ba2);return;} }
case UINT32_C(0x35b91): { /* mov si, word ptr [0x6c1cc] */ tick(s,UINT32_C(0x35b91),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1cc))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35b98): { /* inc esi */ tick(s,UINT32_C(0x35b98),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x35b99): { /* add ecx, eax */ tick(s,UINT32_C(0x35b99),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35b9b): { /* mov word ptr [0x6c1cc], si */ tick(s,UINT32_C(0x35b9b),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1cc))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35ba2): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x35ba2),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35ba4): { /* test ebx, ebx */ tick(s,UINT32_C(0x35ba4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x35ba6): { /* jne 0x35b5a */ tick(s,UINT32_C(0x35ba6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b5a);return;} }
case UINT32_C(0x35ba8): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35ba8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35bad): { /* call 0x34eb8 */ tick(s,UINT32_C(0x35bad),5); uint32_t target=UINT32_C(0x34eb8);push(s,UINT32_C(0x35bb2),32);s->ip=target;return; }
case UINT32_C(0x35bb2): { /* mov eax, ecx */ tick(s,UINT32_C(0x35bb2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x35bb4): { /* mov esp, ebp */ tick(s,UINT32_C(0x35bb4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x35bb6): { /* pop ebp */ tick(s,UINT32_C(0x35bb6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35bb7): { /* pop edi */ tick(s,UINT32_C(0x35bb7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35bb8): { /* pop esi */ tick(s,UINT32_C(0x35bb8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35bb9): { /* pop edx */ tick(s,UINT32_C(0x35bb9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x35bba): { /* pop ecx */ tick(s,UINT32_C(0x35bba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x35bbb): { /* pop ebx */ tick(s,UINT32_C(0x35bbb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35bbc): { /* ret  */ tick(s,UINT32_C(0x35bbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35bc0): { /* push ebx */ tick(s,UINT32_C(0x35bc0),1); push(s,s->r[3],32); }
case UINT32_C(0x35bc1): { /* push ecx */ tick(s,UINT32_C(0x35bc1),1); push(s,s->r[1],32); }
case UINT32_C(0x35bc2): { /* push edx */ tick(s,UINT32_C(0x35bc2),1); push(s,s->r[2],32); }
case UINT32_C(0x35bc3): { /* push esi */ tick(s,UINT32_C(0x35bc3),1); push(s,s->r[6],32); }
case UINT32_C(0x35bc4): { /* push edi */ tick(s,UINT32_C(0x35bc4),1); push(s,s->r[7],32); }
case UINT32_C(0x35bc5): { /* push ebp */ tick(s,UINT32_C(0x35bc5),1); push(s,s->r[5],32); }
case UINT32_C(0x35bc6): { /* mov ebp, esp */ tick(s,UINT32_C(0x35bc6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x35bc8): { /* mov edx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35bc8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35bce): { /* xor ecx, ecx */ tick(s,UINT32_C(0x35bce),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35bd0): { /* jmp 0x35c49 */ tick(s,UINT32_C(0x35bd0),5); s->ip=UINT32_C(0x35c49);return; }
case UINT32_C(0x35bd5): { /* cmp byte ptr [edx + 9], 0xcb */ tick(s,UINT32_C(0x35bd5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x35bd9): { /* jne 0x35c13 */ tick(s,UINT32_C(0x35bd9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c13);return;} }
case UINT32_C(0x35bdb): { /* cmp byte ptr [0x6c155], 0 */ tick(s,UINT32_C(0x35bdb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c155))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35be2): { /* jne 0x35c13 */ tick(s,UINT32_C(0x35be2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c13);return;} }
case UINT32_C(0x35be4): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x35be4),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35be6): { /* xor esi, esi */ tick(s,UINT32_C(0x35be6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x35be8): { /* jmp 0x35c07 */ tick(s,UINT32_C(0x35be8),2); s->ip=UINT32_C(0x35c07);return; }
case UINT32_C(0x35bea): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x35bea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x35bed): { /* cmp byte ptr [eax + 9], 0xd4 */ tick(s,UINT32_C(0x35bed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x35bf1): { /* jne 0x35c00 */ tick(s,UINT32_C(0x35bf1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c00);return;} }
case UINT32_C(0x35bf3): { /* mov edi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x35bf3),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x35bf6): { /* cmp edi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x35bf6),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35bf9): { /* je 0x35c00 */ tick(s,UINT32_C(0x35bf9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c00);return;} }
case UINT32_C(0x35bfb): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x35bfb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x35bfe): { /* jmp 0x35bed */ tick(s,UINT32_C(0x35bfe),2); s->ip=UINT32_C(0x35bed);return; }
case UINT32_C(0x35c00): { /* cmp byte ptr [eax + 9], 0xd4 */ tick(s,UINT32_C(0x35c00),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x35c04): { /* je 0x35c07 */ tick(s,UINT32_C(0x35c04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c07);return;} }
case UINT32_C(0x35c06): { /* inc esi */ tick(s,UINT32_C(0x35c06),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x35c07): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x35c07),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35c09): { /* cmp byte ptr [ebx + 9], 0xd4 */ tick(s,UINT32_C(0x35c09),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x35c0d): { /* je 0x35bea */ tick(s,UINT32_C(0x35c0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35bea);return;} }
case UINT32_C(0x35c0f): { /* mov word ptr [edx + 0xe], si */ tick(s,UINT32_C(0x35c0f),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35c13): { /* cmp byte ptr [edx + 9], 0x13 */ tick(s,UINT32_C(0x35c13),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35c17): { /* jne 0x35c47 */ tick(s,UINT32_C(0x35c17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c47);return;} }
case UINT32_C(0x35c19): { /* cmp byte ptr [0x6c14f], 0 */ tick(s,UINT32_C(0x35c19),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c14f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35c20): { /* jne 0x35c47 */ tick(s,UINT32_C(0x35c20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c47);return;} }
case UINT32_C(0x35c22): { /* mov eax, edx */ tick(s,UINT32_C(0x35c22),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x35c24): { /* call 0x34f00 */ tick(s,UINT32_C(0x35c24),5); uint32_t target=UINT32_C(0x34f00);push(s,UINT32_C(0x35c29),32);s->ip=target;return; }
case UINT32_C(0x35c29): { /* test eax, eax */ tick(s,UINT32_C(0x35c29),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35c2b): { /* je 0x35c47 */ tick(s,UINT32_C(0x35c2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c47);return;} }
case UINT32_C(0x35c2d): { /* mov bx, word ptr [0x6c1d6] */ tick(s,UINT32_C(0x35c2d),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1d6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35c34): { /* add ecx, 2 */ tick(s,UINT32_C(0x35c34),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35c37): { /* mov byte ptr [edx + 9], 0x12 */ tick(s,UINT32_C(0x35c37),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),UINT32_C(0x12),8); }
case UINT32_C(0x35c3b): { /* inc ebx */ tick(s,UINT32_C(0x35c3b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x35c3c): { /* mov byte ptr [edx + 0xa], 2 */ tick(s,UINT32_C(0x35c3c),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),UINT32_C(0x2),8); }
case UINT32_C(0x35c40): { /* mov word ptr [0x6c1d6], bx */ tick(s,UINT32_C(0x35c40),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1d6))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35c47): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x35c47),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x35c49): { /* test edx, edx */ tick(s,UINT32_C(0x35c49),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x35c4b): { /* jne 0x35bd5 */ tick(s,UINT32_C(0x35c4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35bd5);return;} }
case UINT32_C(0x35c4d): { /* test ecx, ecx */ tick(s,UINT32_C(0x35c4d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x35c4f): { /* je 0x35c5b */ tick(s,UINT32_C(0x35c4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c5b);return;} }
case UINT32_C(0x35c51): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35c51),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35c56): { /* call 0x34eb8 */ tick(s,UINT32_C(0x35c56),5); uint32_t target=UINT32_C(0x34eb8);push(s,UINT32_C(0x35c5b),32);s->ip=target;return; }
case UINT32_C(0x35c5b): { /* mov si, word ptr [0x6c1d2] */ tick(s,UINT32_C(0x35c5b),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c1d2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35c62): { /* inc esi */ tick(s,UINT32_C(0x35c62),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x35c63): { /* mov eax, ecx */ tick(s,UINT32_C(0x35c63),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x35c65): { /* mov word ptr [0x6c1d2], si */ tick(s,UINT32_C(0x35c65),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1d2))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35c6c): { /* pop ebp */ tick(s,UINT32_C(0x35c6c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35c6d): { /* pop edi */ tick(s,UINT32_C(0x35c6d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35c6e): { /* pop esi */ tick(s,UINT32_C(0x35c6e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35c6f): { /* pop edx */ tick(s,UINT32_C(0x35c6f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x35c70): { /* pop ecx */ tick(s,UINT32_C(0x35c70),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x35c71): { /* pop ebx */ tick(s,UINT32_C(0x35c71),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35c72): { /* ret  */ tick(s,UINT32_C(0x35c72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35c74): { /* push ebx */ tick(s,UINT32_C(0x35c74),1); push(s,s->r[3],32); }
case UINT32_C(0x35c75): { /* push ecx */ tick(s,UINT32_C(0x35c75),1); push(s,s->r[1],32); }
case UINT32_C(0x35c76): { /* push edx */ tick(s,UINT32_C(0x35c76),1); push(s,s->r[2],32); }
case UINT32_C(0x35c77): { /* push esi */ tick(s,UINT32_C(0x35c77),1); push(s,s->r[6],32); }
case UINT32_C(0x35c78): { /* push edi */ tick(s,UINT32_C(0x35c78),1); push(s,s->r[7],32); }
case UINT32_C(0x35c79): { /* push ebp */ tick(s,UINT32_C(0x35c79),1); push(s,s->r[5],32); }
case UINT32_C(0x35c7a): { /* mov ebp, esp */ tick(s,UINT32_C(0x35c7a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x35c7c): { /* mov edi, dword ptr [0x697f4] */ tick(s,UINT32_C(0x35c7c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x697f4))),32)); }
case UINT32_C(0x35c82): { /* mov ecx, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35c82),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35c88): { /* xor esi, esi */ tick(s,UINT32_C(0x35c88),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x35c8a): { /* jmp 0x35df6 */ tick(s,UINT32_C(0x35c8a),5); s->ip=UINT32_C(0x35df6);return; }
case UINT32_C(0x35c8f): { /* cmp byte ptr [0x6c151], 0 */ tick(s,UINT32_C(0x35c8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c151))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35c96): { /* jne 0x35d2c */ tick(s,UINT32_C(0x35c96),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35d2c);return;} }
case UINT32_C(0x35c9c): { /* cmp byte ptr [ecx + 9], 0x29 */ tick(s,UINT32_C(0x35c9c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ca0): { /* jne 0x35d2c */ tick(s,UINT32_C(0x35ca0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35d2c);return;} }
case UINT32_C(0x35ca6): { /* mov al, byte ptr [ecx + 0xc] */ tick(s,UINT32_C(0x35ca6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35ca9): { /* and al, 0xf */ tick(s,UINT32_C(0x35ca9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35cab): { /* cmp al, 3 */ tick(s,UINT32_C(0x35cab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x35cad): { /* jne 0x35d2c */ tick(s,UINT32_C(0x35cad),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35d2c);return;} }
case UINT32_C(0x35cb3): { /* mov dh, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x35cb3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35cb6): { /* cmp dh, 0x87 */ tick(s,UINT32_C(0x35cb6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x87),v=alu(s,2,a,b,8); }
case UINT32_C(0x35cb9): { /* je 0x35cd3 */ tick(s,UINT32_C(0x35cb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35cd3);return;} }
case UINT32_C(0x35cbb): { /* cmp dh, 7 */ tick(s,UINT32_C(0x35cbb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x35cbe): { /* jne 0x35d2c */ tick(s,UINT32_C(0x35cbe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35d2c);return;} }
case UINT32_C(0x35cc0): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x35cc0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x35cc3): { /* cmp edx, 0x7fff */ tick(s,UINT32_C(0x35cc3),6); uint32_t a=s->r[2],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x35cc9): { /* jg 0x35d2c */ tick(s,UINT32_C(0x35cc9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x35d2c);return;} }
case UINT32_C(0x35ccb): { /* cmp edx, 0xffff8000 */ tick(s,UINT32_C(0x35ccb),6); uint32_t a=s->r[2],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x35cd1): { /* jl 0x35d2c */ tick(s,UINT32_C(0x35cd1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x35d2c);return;} }
case UINT32_C(0x35cd3): { /* mov eax, ecx */ tick(s,UINT32_C(0x35cd3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x35cd5): { /* mov ebx, 6 */ tick(s,UINT32_C(0x35cd5),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x35cda): { /* call 0x25d1c */ tick(s,UINT32_C(0x35cda),5); uint32_t target=UINT32_C(0x25d1c);push(s,UINT32_C(0x35cdf),32);s->ip=target;return; }
case UINT32_C(0x35cdf): { /* xor edx, edx */ tick(s,UINT32_C(0x35cdf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35ce1): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x35ce1),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x35ce6): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x35ce6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35cea): { /* call 0x25b04 */ tick(s,UINT32_C(0x35cea),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x35cef),32);s->ip=target;return; }
case UINT32_C(0x35cef): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x35cef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x35cf4): { /* mov dx, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x35cf4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35cf8): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x35cf8),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35cfc): { /* mov edx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x35cfc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x35cff): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x35cff),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x35d06): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x35d06),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x35d0a): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x35d0a),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x35d0d): { /* xor eax, eax */ tick(s,UINT32_C(0x35d0d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d0f): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x35d0f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35d12): { /* sub eax, 4 */ tick(s,UINT32_C(0x35d12),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d15): { /* add esi, eax */ tick(s,UINT32_C(0x35d15),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x35d17): { /* mov eax, ecx */ tick(s,UINT32_C(0x35d17),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x35d19): { /* call 0x25d38 */ tick(s,UINT32_C(0x35d19),5); uint32_t target=UINT32_C(0x25d38);push(s,UINT32_C(0x35d1e),32);s->ip=target;return; }
case UINT32_C(0x35d1e): { /* mov eax, ecx */ tick(s,UINT32_C(0x35d1e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x35d20): { /* call 0x25cfc */ tick(s,UINT32_C(0x35d20),5); uint32_t target=UINT32_C(0x25cfc);push(s,UINT32_C(0x35d25),32);s->ip=target;return; }
case UINT32_C(0x35d25): { /* mov ecx, eax */ tick(s,UINT32_C(0x35d25),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x35d27): { /* jmp 0x35ddb */ tick(s,UINT32_C(0x35d27),5); s->ip=UINT32_C(0x35ddb);return; }
case UINT32_C(0x35d2c): { /* cmp byte ptr [0x6c152], 0 */ tick(s,UINT32_C(0x35d2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c152))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35d33): { /* jne 0x35ddb */ tick(s,UINT32_C(0x35d33),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d39): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x35d39),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35d40): { /* je 0x35d4b */ tick(s,UINT32_C(0x35d40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35d4b);return;} }
case UINT32_C(0x35d42): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x35d42),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35d49): { /* jne 0x35d52 */ tick(s,UINT32_C(0x35d49),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35d52);return;} }
case UINT32_C(0x35d4b): { /* mov eax, 1 */ tick(s,UINT32_C(0x35d4b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x35d50): { /* jmp 0x35d54 */ tick(s,UINT32_C(0x35d50),2); s->ip=UINT32_C(0x35d54);return; }
case UINT32_C(0x35d52): { /* xor eax, eax */ tick(s,UINT32_C(0x35d52),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d54): { /* test eax, eax */ tick(s,UINT32_C(0x35d54),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35d56): { /* je 0x35ddb */ tick(s,UINT32_C(0x35d56),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d5c): { /* cmp byte ptr [ecx + 9], 0x33 */ tick(s,UINT32_C(0x35d5c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x35d60): { /* jne 0x35ddb */ tick(s,UINT32_C(0x35d60),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d66): { /* mov ax, word ptr [ecx + 0xe] */ tick(s,UINT32_C(0x35d66),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35d6a): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x35d6a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35d6d): { /* xor al, al */ tick(s,UINT32_C(0x35d6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35d6f): { /* cmp ax, 0xb000 */ tick(s,UINT32_C(0x35d6f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb000),v=alu(s,2,a,b,16); }
case UINT32_C(0x35d73): { /* jne 0x35ddb */ tick(s,UINT32_C(0x35d73),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d79): { /* mov eax, dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x35d79),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32)); }
case UINT32_C(0x35d7c): { /* cmp dword ptr [eax + 0xc], -1 */ tick(s,UINT32_C(0x35d7c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x35d80): { /* je 0x35ddb */ tick(s,UINT32_C(0x35d80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d82): { /* lea edx, [edi + 2] */ tick(s,UINT32_C(0x35d82),3); s->r[2]=((UINT32_C(0x2) + s->r[7])); }
case UINT32_C(0x35d85): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x35d85),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x35d88): { /* sub eax, edx */ tick(s,UINT32_C(0x35d88),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d8a): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x35d8a),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x35d8f): { /* jl 0x35ddb */ tick(s,UINT32_C(0x35d8f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d91): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x35d91),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x35d96): { /* jg 0x35ddb */ tick(s,UINT32_C(0x35d96),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35d98): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x35d98),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35d9f): { /* je 0x35db7 */ tick(s,UINT32_C(0x35d9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35db7);return;} }
case UINT32_C(0x35da1): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x35da1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35da8): { /* jne 0x35db7 */ tick(s,UINT32_C(0x35da8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35db7);return;} }
case UINT32_C(0x35daa): { /* mov al, byte ptr [0x6a5a9] */ tick(s,UINT32_C(0x35daa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35daf): { /* cmp al, byte ptr [0x6a5aa] */ tick(s,UINT32_C(0x35daf),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35db5): { /* jle 0x35ddb */ tick(s,UINT32_C(0x35db5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35db7): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x35db7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35dbe): { /* jne 0x35ddb */ tick(s,UINT32_C(0x35dbe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35dc0): { /* mov al, byte ptr [ecx + 0xb] */ tick(s,UINT32_C(0x35dc0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35dc3): { /* and al, 0xf */ tick(s,UINT32_C(0x35dc3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35dc5): { /* cmp al, 4 */ tick(s,UINT32_C(0x35dc5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x35dc7): { /* jne 0x35ddb */ tick(s,UINT32_C(0x35dc7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35ddb);return;} }
case UINT32_C(0x35dc9): { /* or byte ptr [ecx + 0xb], 0x80 */ tick(s,UINT32_C(0x35dc9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[1])),v,8); }
case UINT32_C(0x35dcd): { /* xor eax, eax */ tick(s,UINT32_C(0x35dcd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35dcf): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x35dcf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35dd2): { /* sub eax, 4 */ tick(s,UINT32_C(0x35dd2),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35dd5): { /* mov byte ptr [ecx + 0xa], 4 */ tick(s,UINT32_C(0x35dd5),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),UINT32_C(0x4),8); }
case UINT32_C(0x35dd9): { /* add esi, eax */ tick(s,UINT32_C(0x35dd9),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x35ddb): { /* mov dl, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x35ddb),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35dde): { /* cmp dl, 0xc8 */ tick(s,UINT32_C(0x35dde),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35de1): { /* jb 0x35ded */ tick(s,UINT32_C(0x35de1),2); if((s->flags&CF)){s->ip=UINT32_C(0x35ded);return;} }
case UINT32_C(0x35de3): { /* cmp dl, 0xd9 */ tick(s,UINT32_C(0x35de3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd9),v=alu(s,2,a,b,8); }
case UINT32_C(0x35de6): { /* ja 0x35df4 */ tick(s,UINT32_C(0x35de6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35df4);return;} }
case UINT32_C(0x35de8): { /* cmp dl, 0xd2 */ tick(s,UINT32_C(0x35de8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd2),v=alu(s,2,a,b,8); }
case UINT32_C(0x35deb): { /* jb 0x35df4 */ tick(s,UINT32_C(0x35deb),2); if((s->flags&CF)){s->ip=UINT32_C(0x35df4);return;} }
case UINT32_C(0x35ded): { /* xor eax, eax */ tick(s,UINT32_C(0x35ded),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35def): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x35def),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35df2): { /* add edi, eax */ tick(s,UINT32_C(0x35df2),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x35df4): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x35df4),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x35df6): { /* test ecx, ecx */ tick(s,UINT32_C(0x35df6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x35df8): { /* jne 0x35c8f */ tick(s,UINT32_C(0x35df8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c8f);return;} }
case UINT32_C(0x35dfe): { /* cmp byte ptr [0x6c153], 0 */ tick(s,UINT32_C(0x35dfe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c153))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e05): { /* jne 0x35e3a */ tick(s,UINT32_C(0x35e05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e3a);return;} }
case UINT32_C(0x35e07): { /* cmp byte ptr [0x6a5c0], 0 */ tick(s,UINT32_C(0x35e07),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e0e): { /* je 0x35e3a */ tick(s,UINT32_C(0x35e0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e3a);return;} }
case UINT32_C(0x35e10): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x35e10),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e17): { /* jne 0x35e22 */ tick(s,UINT32_C(0x35e17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e22);return;} }
case UINT32_C(0x35e19): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x35e19),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e20): { /* je 0x35e3a */ tick(s,UINT32_C(0x35e20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e3a);return;} }
case UINT32_C(0x35e22): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35e22),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35e27): { /* xor edx, edx */ tick(s,UINT32_C(0x35e27),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35e29): { /* call 0x4149c */ tick(s,UINT32_C(0x35e29),5); uint32_t target=UINT32_C(0x4149c);push(s,UINT32_C(0x35e2e),32);s->ip=target;return; }
case UINT32_C(0x35e2e): { /* mov eax, dword ptr [0x6ba18] */ tick(s,UINT32_C(0x35e2e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba18))),32)); }
case UINT32_C(0x35e33): { /* xor edx, edx */ tick(s,UINT32_C(0x35e33),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35e35): { /* call 0x423a4 */ tick(s,UINT32_C(0x35e35),5); uint32_t target=UINT32_C(0x423a4);push(s,UINT32_C(0x35e3a),32);s->ip=target;return; }
case UINT32_C(0x35e3a): { /* mov eax, esi */ tick(s,UINT32_C(0x35e3a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x35e3c): { /* pop ebp */ tick(s,UINT32_C(0x35e3c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35e3d): { /* pop edi */ tick(s,UINT32_C(0x35e3d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35e3e): { /* pop esi */ tick(s,UINT32_C(0x35e3e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35e3f): { /* pop edx */ tick(s,UINT32_C(0x35e3f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x35e40): { /* pop ecx */ tick(s,UINT32_C(0x35e40),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x35e41): { /* pop ebx */ tick(s,UINT32_C(0x35e41),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35e42): { /* ret  */ tick(s,UINT32_C(0x35e42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35e44): { /* push ebx */ tick(s,UINT32_C(0x35e44),1); push(s,s->r[3],32); }
case UINT32_C(0x35e45): { /* push ecx */ tick(s,UINT32_C(0x35e45),1); push(s,s->r[1],32); }
case UINT32_C(0x35e46): { /* push esi */ tick(s,UINT32_C(0x35e46),1); push(s,s->r[6],32); }
case UINT32_C(0x35e47): { /* push edi */ tick(s,UINT32_C(0x35e47),1); push(s,s->r[7],32); }
case UINT32_C(0x35e48): { /* push ebp */ tick(s,UINT32_C(0x35e48),1); push(s,s->r[5],32); }
case UINT32_C(0x35e49): { /* mov ebp, esp */ tick(s,UINT32_C(0x35e49),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x35e4b): { /* mov ecx, eax */ tick(s,UINT32_C(0x35e4b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x35e4d): { /* mov ebx, edx */ tick(s,UINT32_C(0x35e4d),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x35e4f): { /* mov esi, eax */ tick(s,UINT32_C(0x35e4f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x35e51): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x35e51),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e58): { /* je 0x35e61 */ tick(s,UINT32_C(0x35e58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35e5a): { /* xor eax, eax */ tick(s,UINT32_C(0x35e5a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35e5c): { /* jmp 0x35fa9 */ tick(s,UINT32_C(0x35e5c),5); s->ip=UINT32_C(0x35fa9);return; }
case UINT32_C(0x35e61): { /* xor edi, edi */ tick(s,UINT32_C(0x35e61),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x35e63): { /* jmp 0x35f07 */ tick(s,UINT32_C(0x35e63),5); s->ip=UINT32_C(0x35f07);return; }
case UINT32_C(0x35e68): { /* mov dl, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x35e68),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35e6b): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x35e6b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e6e): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e70): { /* cmp dl, 0xcb */ tick(s,UINT32_C(0x35e70),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e73): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e75): { /* cmp dl, 0xcc */ tick(s,UINT32_C(0x35e75),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e78): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e7a): { /* cmp dl, 0xdf */ tick(s,UINT32_C(0x35e7a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e7d): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e7f): { /* cmp dl, 0xe0 */ tick(s,UINT32_C(0x35e7f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e82): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e84): { /* cmp dl, 0xe1 */ tick(s,UINT32_C(0x35e84),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e87): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e89): { /* cmp dl, 0xe2 */ tick(s,UINT32_C(0x35e89),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e8c): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e8e): { /* cmp dl, 0xe3 */ tick(s,UINT32_C(0x35e8e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e91): { /* je 0x35e98 */ tick(s,UINT32_C(0x35e91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35e98);return;} }
case UINT32_C(0x35e93): { /* cmp dl, 0xe9 */ tick(s,UINT32_C(0x35e93),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e96): { /* jne 0x35eaa */ tick(s,UINT32_C(0x35e96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35eaa);return;} }
case UINT32_C(0x35e98): { /* mov dh, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x35e98),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35e9b): { /* cmp dh, 0xdc */ tick(s,UINT32_C(0x35e9b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35e9e): { /* je 0x35eaa */ tick(s,UINT32_C(0x35e9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35eaa);return;} }
case UINT32_C(0x35ea0): { /* cmp dh, 0xcc */ tick(s,UINT32_C(0x35ea0),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ea3): { /* je 0x35eaa */ tick(s,UINT32_C(0x35ea3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35eaa);return;} }
case UINT32_C(0x35ea5): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x35ea5),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x35ea8): { /* jmp 0x35e68 */ tick(s,UINT32_C(0x35ea8),2); s->ip=UINT32_C(0x35e68);return; }
case UINT32_C(0x35eaa): { /* mov ah, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x35eaa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35ead): { /* cmp ah, 0xdd */ tick(s,UINT32_C(0x35ead),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x35eb0): { /* je 0x35edf */ tick(s,UINT32_C(0x35eb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35eb2): { /* cmp ah, 0xcb */ tick(s,UINT32_C(0x35eb2),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x35eb5): { /* je 0x35edf */ tick(s,UINT32_C(0x35eb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35eb7): { /* cmp ah, 0xcc */ tick(s,UINT32_C(0x35eb7),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35eba): { /* je 0x35edf */ tick(s,UINT32_C(0x35eba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35ebc): { /* cmp ah, 0xdf */ tick(s,UINT32_C(0x35ebc),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ebf): { /* je 0x35edf */ tick(s,UINT32_C(0x35ebf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35ec1): { /* cmp ah, 0xe0 */ tick(s,UINT32_C(0x35ec1),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ec4): { /* je 0x35edf */ tick(s,UINT32_C(0x35ec4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35ec6): { /* cmp ah, 0xe1 */ tick(s,UINT32_C(0x35ec6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ec9): { /* je 0x35edf */ tick(s,UINT32_C(0x35ec9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35ecb): { /* cmp ah, 0xe2 */ tick(s,UINT32_C(0x35ecb),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ece): { /* je 0x35edf */ tick(s,UINT32_C(0x35ece),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35ed0): { /* cmp ah, 0xe3 */ tick(s,UINT32_C(0x35ed0),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ed3): { /* je 0x35edf */ tick(s,UINT32_C(0x35ed3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35ed5): { /* cmp ah, 0xe9 */ tick(s,UINT32_C(0x35ed5),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ed8): { /* je 0x35edf */ tick(s,UINT32_C(0x35ed8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35edf);return;} }
case UINT32_C(0x35eda): { /* cmp ah, 0xc8 */ tick(s,UINT32_C(0x35eda),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35edd): { /* jne 0x35eea */ tick(s,UINT32_C(0x35edd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35eea);return;} }
case UINT32_C(0x35edf): { /* cmp byte ptr [ebx + 9], 0xcc */ tick(s,UINT32_C(0x35edf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ee3): { /* je 0x35eea */ tick(s,UINT32_C(0x35ee3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35eea);return;} }
case UINT32_C(0x35ee5): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x35ee5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x35ee8): { /* jmp 0x35eaa */ tick(s,UINT32_C(0x35ee8),2); s->ip=UINT32_C(0x35eaa);return; }
case UINT32_C(0x35eea): { /* mov al, byte ptr [ecx + 9] */ tick(s,UINT32_C(0x35eea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35eed): { /* cmp al, 0xc8 */ tick(s,UINT32_C(0x35eed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35eef): { /* jb 0x35ef5 */ tick(s,UINT32_C(0x35eef),2); if((s->flags&CF)){s->ip=UINT32_C(0x35ef5);return;} }
case UINT32_C(0x35ef1): { /* cmp al, 0xcc */ tick(s,UINT32_C(0x35ef1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ef3): { /* jne 0x35f15 */ tick(s,UINT32_C(0x35ef3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35f15);return;} }
case UINT32_C(0x35ef5): { /* mov eax, ecx */ tick(s,UINT32_C(0x35ef5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x35ef7): { /* mov edx, ebx */ tick(s,UINT32_C(0x35ef7),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x35ef9): { /* call 0x34aac */ tick(s,UINT32_C(0x35ef9),5); uint32_t target=UINT32_C(0x34aac);push(s,UINT32_C(0x35efe),32);s->ip=target;return; }
case UINT32_C(0x35efe): { /* test eax, eax */ tick(s,UINT32_C(0x35efe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35f00): { /* jne 0x35f15 */ tick(s,UINT32_C(0x35f00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35f15);return;} }
case UINT32_C(0x35f02): { /* mov al, byte ptr [ecx + 0xa] */ tick(s,UINT32_C(0x35f02),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35f05): { /* add edi, eax */ tick(s,UINT32_C(0x35f05),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x35f07): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x35f07),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x35f0a): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x35f0a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x35f0d): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x35f0d),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x35f0f): { /* jne 0x35e68 */ tick(s,UINT32_C(0x35f0f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e68);return;} }
case UINT32_C(0x35f15): { /* test edi, edi */ tick(s,UINT32_C(0x35f15),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x35f17): { /* je 0x35fa7 */ tick(s,UINT32_C(0x35f17),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35fa7);return;} }
case UINT32_C(0x35f1d): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x35f1d),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35f1f): { /* mov dl, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x35f1f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35f22): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x35f22),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f25): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f27): { /* cmp dl, 0xcb */ tick(s,UINT32_C(0x35f27),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f2a): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f2c): { /* cmp dl, 0xcc */ tick(s,UINT32_C(0x35f2c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f2f): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f31): { /* cmp dl, 0xdf */ tick(s,UINT32_C(0x35f31),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f34): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f36): { /* cmp dl, 0xe0 */ tick(s,UINT32_C(0x35f36),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f39): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f3b): { /* cmp dl, 0xe1 */ tick(s,UINT32_C(0x35f3b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f3e): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f40): { /* cmp dl, 0xe2 */ tick(s,UINT32_C(0x35f40),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f43): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f43),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f45): { /* cmp dl, 0xe3 */ tick(s,UINT32_C(0x35f45),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f48): { /* je 0x35f4f */ tick(s,UINT32_C(0x35f48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f4f);return;} }
case UINT32_C(0x35f4a): { /* cmp dl, 0xe9 */ tick(s,UINT32_C(0x35f4a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f4d): { /* jne 0x35f55 */ tick(s,UINT32_C(0x35f4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35f55);return;} }
case UINT32_C(0x35f4f): { /* cmp byte ptr [ebx + 9], 0xcc */ tick(s,UINT32_C(0x35f4f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f53): { /* jne 0x35f1d */ tick(s,UINT32_C(0x35f53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35f1d);return;} }
case UINT32_C(0x35f55): { /* cmp byte ptr [0x69990], 0 */ tick(s,UINT32_C(0x35f55),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69990))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f5c): { /* je 0x35f6b */ tick(s,UINT32_C(0x35f5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f6b);return;} }
case UINT32_C(0x35f5e): { /* mov eax, ebx */ tick(s,UINT32_C(0x35f5e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x35f60): { /* mov edx, esi */ tick(s,UINT32_C(0x35f60),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x35f62): { /* call 0x34aac */ tick(s,UINT32_C(0x35f62),5); uint32_t target=UINT32_C(0x34aac);push(s,UINT32_C(0x35f67),32);s->ip=target;return; }
case UINT32_C(0x35f67): { /* test eax, eax */ tick(s,UINT32_C(0x35f67),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35f69): { /* jne 0x35f74 */ tick(s,UINT32_C(0x35f69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35f74);return;} }
case UINT32_C(0x35f6b): { /* cmp byte ptr [0x69990], 0 */ tick(s,UINT32_C(0x35f6b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69990))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f72): { /* jne 0x35fa7 */ tick(s,UINT32_C(0x35f72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fa7);return;} }
case UINT32_C(0x35f74): { /* cmp byte ptr [ebx + 9], 0xc8 */ tick(s,UINT32_C(0x35f74),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35f78): { /* je 0x35f84 */ tick(s,UINT32_C(0x35f78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35f84);return;} }
case UINT32_C(0x35f7a): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x35f7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x35f7d): { /* call 0x34874 */ tick(s,UINT32_C(0x35f7d),5); uint32_t target=UINT32_C(0x34874);push(s,UINT32_C(0x35f82),32);s->ip=target;return; }
case UINT32_C(0x35f82): { /* mov ebx, eax */ tick(s,UINT32_C(0x35f82),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x35f84): { /* mov byte ptr [esi + 9], 0xc8 */ tick(s,UINT32_C(0x35f84),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),UINT32_C(0xc8),8); }
case UINT32_C(0x35f88): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x35f88),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x35f8a): { /* call 0x34c00 */ tick(s,UINT32_C(0x35f8a),5); uint32_t target=UINT32_C(0x34c00);push(s,UINT32_C(0x35f8f),32);s->ip=target;return; }
case UINT32_C(0x35f8f): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x35f8f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x35f92): { /* mov byte ptr [esi + 9], 0x13 */ tick(s,UINT32_C(0x35f92),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),UINT32_C(0x13),8); }
case UINT32_C(0x35f96): { /* call 0x34740 */ tick(s,UINT32_C(0x35f96),5); uint32_t target=UINT32_C(0x34740);push(s,UINT32_C(0x35f9b),32);s->ip=target;return; }
case UINT32_C(0x35f9b): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x35f9b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x35f9e): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x35f9e),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x35fa1): { /* mov dword ptr [esi + 0x18], ebx */ tick(s,UINT32_C(0x35fa1),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),s->r[3],32); }
case UINT32_C(0x35fa4): { /* inc dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x35fa4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x35fa7): { /* mov eax, edi */ tick(s,UINT32_C(0x35fa7),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x35fa9): { /* pop ebp */ tick(s,UINT32_C(0x35fa9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35faa): { /* pop edi */ tick(s,UINT32_C(0x35faa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35fab): { /* pop esi */ tick(s,UINT32_C(0x35fab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35fac): { /* pop ecx */ tick(s,UINT32_C(0x35fac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x35fad): { /* pop ebx */ tick(s,UINT32_C(0x35fad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35fae): { /* ret  */ tick(s,UINT32_C(0x35fae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35fb0): { /* push ebx */ tick(s,UINT32_C(0x35fb0),1); push(s,s->r[3],32); }
case UINT32_C(0x35fb1): { /* push ecx */ tick(s,UINT32_C(0x35fb1),1); push(s,s->r[1],32); }
case UINT32_C(0x35fb2): { /* push esi */ tick(s,UINT32_C(0x35fb2),1); push(s,s->r[6],32); }
case UINT32_C(0x35fb3): { /* push edi */ tick(s,UINT32_C(0x35fb3),1); push(s,s->r[7],32); }
case UINT32_C(0x35fb4): { /* push ebp */ tick(s,UINT32_C(0x35fb4),1); push(s,s->r[5],32); }
case UINT32_C(0x35fb5): { /* mov ebp, esp */ tick(s,UINT32_C(0x35fb5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x35fb7): { /* sub esp, 0xfc */ tick(s,UINT32_C(0x35fb7),6); uint32_t a=s->r[4],b=UINT32_C(0xfc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35fbd): { /* mov ebx, eax */ tick(s,UINT32_C(0x35fbd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x35fbf): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x35fbf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x35fc2): { /* mov edi, eax */ tick(s,UINT32_C(0x35fc2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x35fc4): { /* call 0x343e0 */ tick(s,UINT32_C(0x35fc4),5); uint32_t target=UINT32_C(0x343e0);push(s,UINT32_C(0x35fc9),32);s->ip=target;return; }
case UINT32_C(0x35fc9): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x35fc9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35fcd): { /* je 0x35fc4 */ tick(s,UINT32_C(0x35fcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35fc4);return;} }
case UINT32_C(0x35fcf): { /* xor edx, edx */ tick(s,UINT32_C(0x35fcf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35fd1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x35fd1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x35fd3): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x35fd3),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x35fd5): { /* test ebx, ebx */ tick(s,UINT32_C(0x35fd5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x35fd7): { /* je 0x360df */ tick(s,UINT32_C(0x35fd7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x360df);return;} }
case UINT32_C(0x35fdd): { /* mov al, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x35fdd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35fe0): { /* cmp al, 0xc8 */ tick(s,UINT32_C(0x35fe0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x35fe2): { /* jbe 0x35ffd */ tick(s,UINT32_C(0x35fe2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35ffd);return;} }
case UINT32_C(0x35fe4): { /* cmp al, 0xe7 */ tick(s,UINT32_C(0x35fe4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x35fe6): { /* je 0x360df */ tick(s,UINT32_C(0x35fe6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x360df);return;} }
case UINT32_C(0x35fec): { /* cmp al, 0xca */ tick(s,UINT32_C(0x35fec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xca),v=alu(s,2,a,b,8); }
case UINT32_C(0x35fee): { /* je 0x361ce */ tick(s,UINT32_C(0x35fee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x361ce);return;} }
case UINT32_C(0x35ff4): { /* cmp al, 0xc9 */ tick(s,UINT32_C(0x35ff4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc9),v=alu(s,2,a,b,8); }
case UINT32_C(0x35ff6): { /* jne 0x35fd3 */ tick(s,UINT32_C(0x35ff6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fd3);return;} }
case UINT32_C(0x35ff8): { /* jmp 0x361ce */ tick(s,UINT32_C(0x35ff8),5); s->ip=UINT32_C(0x361ce);return; }
case UINT32_C(0x35ffd): { /* cmp al, 0x13 */ tick(s,UINT32_C(0x35ffd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x35fff): { /* ja 0x36043 */ tick(s,UINT32_C(0x35fff),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x36043);return;} }
s->ip=UINT32_C(0x36001);return;
default: fail(s,"untranslated instruction address"); }}
