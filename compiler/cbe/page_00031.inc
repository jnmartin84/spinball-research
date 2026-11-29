static void page_31(CPU *s) { switch(s->ip) {
case UINT32_C(0x31002): { /* jge 0x3108b */ tick(s,UINT32_C(0x31002),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3108b);return;} }
case UINT32_C(0x31008): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x31008),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100f): { /* je 0x31034 */ tick(s,UINT32_C(0x3100f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31034);return;} }
case UINT32_C(0x31011): { /* mov edx, dword ptr [0x6a5d1] */ tick(s,UINT32_C(0x31011),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5d1))),32)); }
case UINT32_C(0x31017): { /* xor bl, bl */ tick(s,UINT32_C(0x31017),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31019): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x31019),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x3101c): { /* mov byte ptr [0x6a5d4], bl */ tick(s,UINT32_C(0x3101c),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5d4))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31022): { /* call 0x187d4 */ tick(s,UINT32_C(0x31022),5); uint32_t target=UINT32_C(0x187d4);push(s,UINT32_C(0x31027),32);s->ip=target;return; }
case UINT32_C(0x31027): { /* mov eax, esi */ tick(s,UINT32_C(0x31027),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x31029): { /* mov byte ptr [0x6a5d4], dl */ tick(s,UINT32_C(0x31029),6); wr(s,(sb(s,3)+(UINT32_C(0x6a5d4))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3102f): { /* call 0x187d4 */ tick(s,UINT32_C(0x3102f),5); uint32_t target=UINT32_C(0x187d4);push(s,UINT32_C(0x31034),32);s->ip=target;return; }
case UINT32_C(0x31034): { /* mov edi, esi */ tick(s,UINT32_C(0x31034),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x31036): { /* sub ecx, ecx */ tick(s,UINT32_C(0x31036),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x31038): { /* dec ecx */ tick(s,UINT32_C(0x31038),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x31039): { /* xor eax, eax */ tick(s,UINT32_C(0x31039),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3103b): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3103b),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3103d): { /* not ecx */ tick(s,UINT32_C(0x3103d),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3103f): { /* dec ecx */ tick(s,UINT32_C(0x3103f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x31040): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x31040),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x31043): { /* call 0x17e5c */ tick(s,UINT32_C(0x31043),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x31048),32);s->ip=target;return; }
case UINT32_C(0x31048): { /* mov edi, eax */ tick(s,UINT32_C(0x31048),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3104a): { /* mov dword ptr [0x6a540], eax */ tick(s,UINT32_C(0x3104a),5); wr(s,(sb(s,3)+(UINT32_C(0x6a540))),s->r[0],32); }
case UINT32_C(0x3104f): { /* push edi */ tick(s,UINT32_C(0x3104f),1); push(s,s->r[7],32); }
case UINT32_C(0x31050): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x31050),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31052): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x31052),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31054): { /* cmp al, 0 */ tick(s,UINT32_C(0x31054),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31056): { /* je 0x3106c */ tick(s,UINT32_C(0x31056),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3106c);return;} }
case UINT32_C(0x3105c): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3105c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3105f): { /* add esi, 2 */ tick(s,UINT32_C(0x3105f),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x31062): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x31062),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31065): { /* add edi, 2 */ tick(s,UINT32_C(0x31065),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x31068): { /* cmp al, 0 */ tick(s,UINT32_C(0x31068),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3106a): { /* jne 0x31050 */ tick(s,UINT32_C(0x3106a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31050);return;} }
case UINT32_C(0x3106c): { /* pop edi */ tick(s,UINT32_C(0x3106c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3106d): { /* mov eax, dword ptr [0x6c108] */ tick(s,UINT32_C(0x3106d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c108))),32)); }
case UINT32_C(0x31072): { /* xor bh, bh */ tick(s,UINT32_C(0x31072),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31074): { /* add eax, 4 */ tick(s,UINT32_C(0x31074),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31077): { /* mov edx, dword ptr [0x6a540] */ tick(s,UINT32_C(0x31077),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x3107d): { /* mov byte ptr [0x6a276], bh */ tick(s,UINT32_C(0x3107d),6); wr(s,(sb(s,3)+(UINT32_C(0x6a276))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31083): { /* mov dword ptr [eax - 4], edx */ tick(s,UINT32_C(0x31083),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x31086): { /* mov dword ptr [0x6c108], eax */ tick(s,UINT32_C(0x31086),5); wr(s,(sb(s,3)+(UINT32_C(0x6c108))),s->r[0],32); }
case UINT32_C(0x3108b): { /* inc byte ptr [0x6a276] */ tick(s,UINT32_C(0x3108b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6a276))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a276))),v,8); }
case UINT32_C(0x31091): { /* pop ebp */ tick(s,UINT32_C(0x31091),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31092): { /* pop edi */ tick(s,UINT32_C(0x31092),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31093): { /* pop esi */ tick(s,UINT32_C(0x31093),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31094): { /* pop edx */ tick(s,UINT32_C(0x31094),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31095): { /* pop ecx */ tick(s,UINT32_C(0x31095),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31096): { /* pop ebx */ tick(s,UINT32_C(0x31096),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31097): { /* ret  */ tick(s,UINT32_C(0x31097),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31098): { /* mov al, byte ptr [0x6a276] */ tick(s,UINT32_C(0x31098),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a276))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3109d): { /* mov edx, dword ptr [0x6a540] */ tick(s,UINT32_C(0x3109d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x310a3): { /* mov byte ptr [0x6a274], al */ tick(s,UINT32_C(0x310a3),5); wr(s,(sb(s,3)+(UINT32_C(0x6a274))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310a8): { /* mov eax, dword ptr [0x6c108] */ tick(s,UINT32_C(0x310a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c108))),32)); }
case UINT32_C(0x310ad): { /* xor ch, ch */ tick(s,UINT32_C(0x310ad),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310af): { /* add eax, 4 */ tick(s,UINT32_C(0x310af),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x310b2): { /* mov edi, esi */ tick(s,UINT32_C(0x310b2),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x310b4): { /* mov byte ptr [0x6a276], ch */ tick(s,UINT32_C(0x310b4),6); wr(s,(sb(s,3)+(UINT32_C(0x6a276))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x310ba): { /* mov dword ptr [eax - 4], edx */ tick(s,UINT32_C(0x310ba),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x310bd): { /* mov dword ptr [0x6c108], eax */ tick(s,UINT32_C(0x310bd),5); wr(s,(sb(s,3)+(UINT32_C(0x6c108))),s->r[0],32); }
case UINT32_C(0x310c2): { /* sub ecx, ecx */ tick(s,UINT32_C(0x310c2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x310c4): { /* dec ecx */ tick(s,UINT32_C(0x310c4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x310c5): { /* xor eax, eax */ tick(s,UINT32_C(0x310c5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x310c7): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x310c7),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x310c9): { /* not ecx */ tick(s,UINT32_C(0x310c9),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x310cb): { /* dec ecx */ tick(s,UINT32_C(0x310cb),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x310cc): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x310cc),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x310cf): { /* call 0x17e5c */ tick(s,UINT32_C(0x310cf),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x310d4),32);s->ip=target;return; }
case UINT32_C(0x310d4): { /* mov edi, eax */ tick(s,UINT32_C(0x310d4),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x310d6): { /* mov dword ptr [0x6a540], eax */ tick(s,UINT32_C(0x310d6),5); wr(s,(sb(s,3)+(UINT32_C(0x6a540))),s->r[0],32); }
case UINT32_C(0x310db): { /* push edi */ tick(s,UINT32_C(0x310db),1); push(s,s->r[7],32); }
case UINT32_C(0x310dc): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x310dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310de): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x310de),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310e0): { /* cmp al, 0 */ tick(s,UINT32_C(0x310e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310e2): { /* je 0x310f8 */ tick(s,UINT32_C(0x310e2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x310f8);return;} }
case UINT32_C(0x310e8): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x310e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310eb): { /* add esi, 2 */ tick(s,UINT32_C(0x310eb),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x310ee): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x310ee),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310f1): { /* add edi, 2 */ tick(s,UINT32_C(0x310f1),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x310f4): { /* cmp al, 0 */ tick(s,UINT32_C(0x310f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310f6): { /* jne 0x310dc */ tick(s,UINT32_C(0x310f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x310dc);return;} }
case UINT32_C(0x310f8): { /* pop edi */ tick(s,UINT32_C(0x310f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x310f9): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x310f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31100): { /* jne 0x31114 */ tick(s,UINT32_C(0x31100),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31114);return;} }
case UINT32_C(0x31102): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x31102),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31109): { /* jne 0x31114 */ tick(s,UINT32_C(0x31109),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31114);return;} }
case UINT32_C(0x3110b): { /* cmp byte ptr [0x6a5d4], 0 */ tick(s,UINT32_C(0x3110b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31112): { /* je 0x31147 */ tick(s,UINT32_C(0x31112),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31147);return;} }
case UINT32_C(0x31114): { /* mov eax, 0xb9 */ tick(s,UINT32_C(0x31114),5); s->r[0]=(UINT32_C(0xb9)); }
case UINT32_C(0x31119): { /* xor edx, edx */ tick(s,UINT32_C(0x31119),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3111b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3111b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3111d): { /* call 0x182ac */ tick(s,UINT32_C(0x3111d),5); uint32_t target=UINT32_C(0x182ac);push(s,UINT32_C(0x31122),32);s->ip=target;return; }
case UINT32_C(0x31122): { /* mov edx, eax */ tick(s,UINT32_C(0x31122),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31124): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31124),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x31129): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x31129),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x3112e): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x3112e),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x31131): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x31131),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x31136): { /* call 0x18358 */ tick(s,UINT32_C(0x31136),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x3113b),32);s->ip=target;return; }
case UINT32_C(0x3113b): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x3113b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x31140): { /* pop ebp */ tick(s,UINT32_C(0x31140),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31141): { /* pop edi */ tick(s,UINT32_C(0x31141),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31142): { /* pop esi */ tick(s,UINT32_C(0x31142),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31143): { /* pop edx */ tick(s,UINT32_C(0x31143),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31144): { /* pop ecx */ tick(s,UINT32_C(0x31144),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31145): { /* pop ebx */ tick(s,UINT32_C(0x31145),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31146): { /* ret  */ tick(s,UINT32_C(0x31146),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31147): { /* inc byte ptr [0x6a275] */ tick(s,UINT32_C(0x31147),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6a275))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a275))),v,8); }
case UINT32_C(0x3114d): { /* pop ebp */ tick(s,UINT32_C(0x3114d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3114e): { /* pop edi */ tick(s,UINT32_C(0x3114e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3114f): { /* pop esi */ tick(s,UINT32_C(0x3114f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31150): { /* pop edx */ tick(s,UINT32_C(0x31150),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31151): { /* pop ecx */ tick(s,UINT32_C(0x31151),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31152): { /* pop ebx */ tick(s,UINT32_C(0x31152),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31153): { /* ret  */ tick(s,UINT32_C(0x31153),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31154): { /* push ecx */ tick(s,UINT32_C(0x31154),1); push(s,s->r[1],32); }
case UINT32_C(0x31155): { /* push esi */ tick(s,UINT32_C(0x31155),1); push(s,s->r[6],32); }
case UINT32_C(0x31156): { /* push edi */ tick(s,UINT32_C(0x31156),1); push(s,s->r[7],32); }
case UINT32_C(0x31157): { /* push ebp */ tick(s,UINT32_C(0x31157),1); push(s,s->r[5],32); }
case UINT32_C(0x31158): { /* mov ebp, esp */ tick(s,UINT32_C(0x31158),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3115a): { /* sub esp, 4 */ tick(s,UINT32_C(0x3115a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3115d): { /* mov edi, eax */ tick(s,UINT32_C(0x3115d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3115f): { /* mov esi, edx */ tick(s,UINT32_C(0x3115f),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x31161): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x31161),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x31164): { /* mov eax, edx */ tick(s,UINT32_C(0x31164),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x31166): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x31166),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x3116b),32);s->ip=target;return; }
case UINT32_C(0x3116b): { /* mov esi, eax */ tick(s,UINT32_C(0x3116b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3116d): { /* call 0x1af58 */ tick(s,UINT32_C(0x3116d),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x31172),32);s->ip=target;return; }
case UINT32_C(0x31172): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31172),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x31177): { /* call 0x1833c */ tick(s,UINT32_C(0x31177),5); uint32_t target=UINT32_C(0x1833c);push(s,UINT32_C(0x3117c),32);s->ip=target;return; }
case UINT32_C(0x3117c): { /* test al, al */ tick(s,UINT32_C(0x3117c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3117e): { /* jne 0x311a1 */ tick(s,UINT32_C(0x3117e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x311a1);return;} }
case UINT32_C(0x31180): { /* mov edx, 4 */ tick(s,UINT32_C(0x31180),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x31185): { /* mov ecx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31185),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3118b): { /* call 0x1af58 */ tick(s,UINT32_C(0x3118b),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x31190),32);s->ip=target;return; }
case UINT32_C(0x31190): { /* mov ebx, eax */ tick(s,UINT32_C(0x31190),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x31192): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x31192),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x31197): { /* call 0x18228 */ tick(s,UINT32_C(0x31197),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3119c),32);s->ip=target;return; }
case UINT32_C(0x3119c): { /* call 0x1afa8 */ tick(s,UINT32_C(0x3119c),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x311a1),32);s->ip=target;return; }
case UINT32_C(0x311a1): { /* mov eax, edi */ tick(s,UINT32_C(0x311a1),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x311a3): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x311a3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x311a6): { /* call 0x30258 */ tick(s,UINT32_C(0x311a6),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x311ab),32);s->ip=target;return; }
case UINT32_C(0x311ab): { /* mov ebx, esi */ tick(s,UINT32_C(0x311ab),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x311ad): { /* mov edx, eax */ tick(s,UINT32_C(0x311ad),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x311af): { /* mov eax, edi */ tick(s,UINT32_C(0x311af),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x311b1): { /* call 0x2ffd0 */ tick(s,UINT32_C(0x311b1),5); uint32_t target=UINT32_C(0x2ffd0);push(s,UINT32_C(0x311b6),32);s->ip=target;return; }
case UINT32_C(0x311b6): { /* mov esp, ebp */ tick(s,UINT32_C(0x311b6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x311b8): { /* pop ebp */ tick(s,UINT32_C(0x311b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x311b9): { /* pop edi */ tick(s,UINT32_C(0x311b9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x311ba): { /* pop esi */ tick(s,UINT32_C(0x311ba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x311bb): { /* pop ecx */ tick(s,UINT32_C(0x311bb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x311bc): { /* ret  */ tick(s,UINT32_C(0x311bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x311c0): { /* push ebx */ tick(s,UINT32_C(0x311c0),1); push(s,s->r[3],32); }
case UINT32_C(0x311c1): { /* push ebp */ tick(s,UINT32_C(0x311c1),1); push(s,s->r[5],32); }
case UINT32_C(0x311c2): { /* mov ebp, esp */ tick(s,UINT32_C(0x311c2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x311c4): { /* mov ebx, edx */ tick(s,UINT32_C(0x311c4),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x311c6): { /* cmp eax, 0xce */ tick(s,UINT32_C(0x311c6),5); uint32_t a=s->r[0],b=UINT32_C(0xce),v=alu(s,2,a,b,32); }
case UINT32_C(0x311cb): { /* jne 0x311d5 */ tick(s,UINT32_C(0x311cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x311d5);return;} }
case UINT32_C(0x311cd): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x311cd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x311d3): { /* jmp 0x311db */ tick(s,UINT32_C(0x311d3),2); s->ip=UINT32_C(0x311db);return; }
case UINT32_C(0x311d5): { /* mov edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x311d5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x311db): { /* shl ebx, 4 */ tick(s,UINT32_C(0x311db),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x311de): { /* call 0x30258 */ tick(s,UINT32_C(0x311de),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x311e3),32);s->ip=target;return; }
case UINT32_C(0x311e3): { /* add edx, ebx */ tick(s,UINT32_C(0x311e3),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x311e5): { /* mov dword ptr [0x6988c], eax */ tick(s,UINT32_C(0x311e5),5); wr(s,(sb(s,3)+(UINT32_C(0x6988c))),s->r[0],32); }
case UINT32_C(0x311ea): { /* mov eax, edx */ tick(s,UINT32_C(0x311ea),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x311ec): { /* mov dword ptr [0x69890], edx */ tick(s,UINT32_C(0x311ec),6); wr(s,(sb(s,3)+(UINT32_C(0x69890))),s->r[2],32); }
case UINT32_C(0x311f2): { /* call 0x142fc */ tick(s,UINT32_C(0x311f2),5); uint32_t target=UINT32_C(0x142fc);push(s,UINT32_C(0x311f7),32);s->ip=target;return; }
case UINT32_C(0x311f7): { /* mov dword ptr [0x69894], eax */ tick(s,UINT32_C(0x311f7),5); wr(s,(sb(s,3)+(UINT32_C(0x69894))),s->r[0],32); }
case UINT32_C(0x311fc): { /* test byte ptr [eax*4 + 0x69910], 1 */ tick(s,UINT32_C(0x311fc),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x31204): { /* je 0x3121c */ tick(s,UINT32_C(0x31204),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3121c);return;} }
case UINT32_C(0x31206): { /* mov eax, edx */ tick(s,UINT32_C(0x31206),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x31208): { /* call 0x17df8 */ tick(s,UINT32_C(0x31208),5); uint32_t target=UINT32_C(0x17df8);push(s,UINT32_C(0x3120d),32);s->ip=target;return; }
case UINT32_C(0x3120d): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3120d),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x31210): { /* je 0x3121c */ tick(s,UINT32_C(0x31210),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3121c);return;} }
case UINT32_C(0x31212): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x31212),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x31217): { /* call 0x136d8 */ tick(s,UINT32_C(0x31217),5); uint32_t target=UINT32_C(0x136d8);push(s,UINT32_C(0x3121c),32);s->ip=target;return; }
case UINT32_C(0x3121c): { /* pop ebp */ tick(s,UINT32_C(0x3121c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3121d): { /* pop ebx */ tick(s,UINT32_C(0x3121d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3121e): { /* ret  */ tick(s,UINT32_C(0x3121e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31220): { /* push ebx */ tick(s,UINT32_C(0x31220),1); push(s,s->r[3],32); }
case UINT32_C(0x31221): { /* push edx */ tick(s,UINT32_C(0x31221),1); push(s,s->r[2],32); }
case UINT32_C(0x31222): { /* push ebp */ tick(s,UINT32_C(0x31222),1); push(s,s->r[5],32); }
case UINT32_C(0x31223): { /* mov ebp, esp */ tick(s,UINT32_C(0x31223),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31225): { /* mov ebx, eax */ tick(s,UINT32_C(0x31225),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x31227): { /* mov eax, 0xa5 */ tick(s,UINT32_C(0x31227),5); s->r[0]=(UINT32_C(0xa5)); }
case UINT32_C(0x3122c): { /* xor edx, edx */ tick(s,UINT32_C(0x3122c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3122e): { /* call 0x181dc */ tick(s,UINT32_C(0x3122e),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x31233),32);s->ip=target;return; }
case UINT32_C(0x31233): { /* mov edx, eax */ tick(s,UINT32_C(0x31233),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31235): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31235),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3123a): { /* mov word ptr [eax + 4], bx */ tick(s,UINT32_C(0x3123a),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3123e): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3123e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x31243): { /* call 0x18358 */ tick(s,UINT32_C(0x31243),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x31248),32);s->ip=target;return; }
case UINT32_C(0x31248): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x31248),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x3124d): { /* pop ebp */ tick(s,UINT32_C(0x3124d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3124e): { /* pop edx */ tick(s,UINT32_C(0x3124e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3124f): { /* pop ebx */ tick(s,UINT32_C(0x3124f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31250): { /* ret  */ tick(s,UINT32_C(0x31250),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31254): { /* push ebx */ tick(s,UINT32_C(0x31254),1); push(s,s->r[3],32); }
case UINT32_C(0x31255): { /* push edx */ tick(s,UINT32_C(0x31255),1); push(s,s->r[2],32); }
case UINT32_C(0x31256): { /* push ebp */ tick(s,UINT32_C(0x31256),1); push(s,s->r[5],32); }
case UINT32_C(0x31257): { /* mov ebp, esp */ tick(s,UINT32_C(0x31257),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31259): { /* mov ebx, eax */ tick(s,UINT32_C(0x31259),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3125b): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3125b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x31260): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31260),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31266): { /* cmp edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31266),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31269): { /* jne 0x31278 */ tick(s,UINT32_C(0x31269),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31278);return;} }
case UINT32_C(0x3126b): { /* test edx, edx */ tick(s,UINT32_C(0x3126b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3126d): { /* je 0x31278 */ tick(s,UINT32_C(0x3126d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31278);return;} }
case UINT32_C(0x3126f): { /* cmp byte ptr [edx], 0xa5 */ tick(s,UINT32_C(0x3126f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x31272): { /* jne 0x31278 */ tick(s,UINT32_C(0x31272),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31278);return;} }
case UINT32_C(0x31274): { /* cmp byte ptr [edx + 1], 0 */ tick(s,UINT32_C(0x31274),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31278): { /* mov eax, 0xa4 */ tick(s,UINT32_C(0x31278),5); s->r[0]=(UINT32_C(0xa4)); }
case UINT32_C(0x3127d): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x3127d),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x31282): { /* call 0x181dc */ tick(s,UINT32_C(0x31282),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x31287),32);s->ip=target;return; }
case UINT32_C(0x31287): { /* mov edx, eax */ tick(s,UINT32_C(0x31287),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31289): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31289),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3128e): { /* mov word ptr [eax + 4], bx */ tick(s,UINT32_C(0x3128e),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31292): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x31292),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x31297): { /* call 0x18358 */ tick(s,UINT32_C(0x31297),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x3129c),32);s->ip=target;return; }
case UINT32_C(0x3129c): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x3129c),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x312a1): { /* pop ebp */ tick(s,UINT32_C(0x312a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x312a2): { /* pop edx */ tick(s,UINT32_C(0x312a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x312a3): { /* pop ebx */ tick(s,UINT32_C(0x312a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x312a4): { /* ret  */ tick(s,UINT32_C(0x312a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x312a8): { /* push esi */ tick(s,UINT32_C(0x312a8),1); push(s,s->r[6],32); }
case UINT32_C(0x312a9): { /* push edi */ tick(s,UINT32_C(0x312a9),1); push(s,s->r[7],32); }
case UINT32_C(0x312aa): { /* push ebp */ tick(s,UINT32_C(0x312aa),1); push(s,s->r[5],32); }
case UINT32_C(0x312ab): { /* mov ebp, esp */ tick(s,UINT32_C(0x312ab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x312ad): { /* sub esp, 4 */ tick(s,UINT32_C(0x312ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x312b0): { /* mov esi, eax */ tick(s,UINT32_C(0x312b0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x312b2): { /* mov eax, edx */ tick(s,UINT32_C(0x312b2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x312b4): { /* mov edx, ebx */ tick(s,UINT32_C(0x312b4),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x312b6): { /* call 0x2fd20 */ tick(s,UINT32_C(0x312b6),5); uint32_t target=UINT32_C(0x2fd20);push(s,UINT32_C(0x312bb),32);s->ip=target;return; }
case UINT32_C(0x312bb): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x312bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x312be): { /* mov edx, eax */ tick(s,UINT32_C(0x312be),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x312c0): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x312c0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x312c4): { /* je 0x312c8 */ tick(s,UINT32_C(0x312c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x312c8);return;} }
case UINT32_C(0x312c6): { /* or edx, ebx */ tick(s,UINT32_C(0x312c6),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x312c8): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x312c8),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x312cb): { /* push edi */ tick(s,UINT32_C(0x312cb),1); push(s,s->r[7],32); }
case UINT32_C(0x312cc): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x312cc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x312cf): { /* push eax */ tick(s,UINT32_C(0x312cf),1); push(s,s->r[0],32); }
case UINT32_C(0x312d0): { /* mov eax, esi */ tick(s,UINT32_C(0x312d0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x312d2): { /* call 0x31454 */ tick(s,UINT32_C(0x312d2),5); uint32_t target=UINT32_C(0x31454);push(s,UINT32_C(0x312d7),32);s->ip=target;return; }
case UINT32_C(0x312d7): { /* mov esp, ebp */ tick(s,UINT32_C(0x312d7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x312d9): { /* pop ebp */ tick(s,UINT32_C(0x312d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x312da): { /* pop edi */ tick(s,UINT32_C(0x312da),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x312db): { /* pop esi */ tick(s,UINT32_C(0x312db),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x312dc): { /* ret 8 */ tick(s,UINT32_C(0x312dc),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x312e0): { /* push edx */ tick(s,UINT32_C(0x312e0),1); push(s,s->r[2],32); }
case UINT32_C(0x312e1): { /* push ebp */ tick(s,UINT32_C(0x312e1),1); push(s,s->r[5],32); }
case UINT32_C(0x312e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x312e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x312e4): { /* cmp byte ptr [0x6a52e], 0 */ tick(s,UINT32_C(0x312e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a52e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x312eb): { /* jne 0x312fe */ tick(s,UINT32_C(0x312eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x312fe);return;} }
case UINT32_C(0x312ed): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x312ed),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x312f2): { /* mov edx, 0x67f */ tick(s,UINT32_C(0x312f2),5); s->r[2]=(UINT32_C(0x67f)); }
case UINT32_C(0x312f7): { /* call 0x1ab70 */ tick(s,UINT32_C(0x312f7),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x312fc),32);s->ip=target;return; }
case UINT32_C(0x312fc): { /* test eax, eax */ tick(s,UINT32_C(0x312fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x312fe): { /* pop ebp */ tick(s,UINT32_C(0x312fe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x312ff): { /* pop edx */ tick(s,UINT32_C(0x312ff),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31300): { /* ret  */ tick(s,UINT32_C(0x31300),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31304): { /* push ebp */ tick(s,UINT32_C(0x31304),1); push(s,s->r[5],32); }
case UINT32_C(0x31305): { /* mov ebp, esp */ tick(s,UINT32_C(0x31305),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31307): { /* pop ebp */ tick(s,UINT32_C(0x31307),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31308): { /* ret  */ tick(s,UINT32_C(0x31308),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3130c): { /* push edx */ tick(s,UINT32_C(0x3130c),1); push(s,s->r[2],32); }
case UINT32_C(0x3130d): { /* push ebp */ tick(s,UINT32_C(0x3130d),1); push(s,s->r[5],32); }
case UINT32_C(0x3130e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3130e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31310): { /* cmp byte ptr [0x6c10c], 0 */ tick(s,UINT32_C(0x31310),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c10c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31317): { /* je 0x31369 */ tick(s,UINT32_C(0x31317),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31369);return;} }
case UINT32_C(0x31319): { /* call 0x1af58 */ tick(s,UINT32_C(0x31319),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x3131e),32);s->ip=target;return; }
case UINT32_C(0x3131e): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3131e),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x31323): { /* call 0x1aef0 */ tick(s,UINT32_C(0x31323),5); uint32_t target=UINT32_C(0x1aef0);push(s,UINT32_C(0x31328),32);s->ip=target;return; }
case UINT32_C(0x31328): { /* test eax, eax */ tick(s,UINT32_C(0x31328),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3132a): { /* jne 0x3133d */ tick(s,UINT32_C(0x3132a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3133d);return;} }
case UINT32_C(0x3132c): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x3132c),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x31331): { /* mov edx, 0x6a4 */ tick(s,UINT32_C(0x31331),5); s->r[2]=(UINT32_C(0x6a4)); }
case UINT32_C(0x31336): { /* call 0x1ab70 */ tick(s,UINT32_C(0x31336),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3133b),32);s->ip=target;return; }
case UINT32_C(0x3133b): { /* test eax, eax */ tick(s,UINT32_C(0x3133b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3133d): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3133d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31343): { /* xor eax, eax */ tick(s,UINT32_C(0x31343),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31345): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x31345),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31347): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x31347),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3134e): { /* je 0x3135a */ tick(s,UINT32_C(0x3134e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3135a);return;} }
case UINT32_C(0x31350): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x31350),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x31353): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31353),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x31358): { /* jmp 0x3133d */ tick(s,UINT32_C(0x31358),2); s->ip=UINT32_C(0x3133d);return; }
case UINT32_C(0x3135a): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3135a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x3135f): { /* call 0x18358 */ tick(s,UINT32_C(0x3135f),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x31364),32);s->ip=target;return; }
case UINT32_C(0x31364): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x31364),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x31369): { /* pop ebp */ tick(s,UINT32_C(0x31369),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3136a): { /* pop edx */ tick(s,UINT32_C(0x3136a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3136b): { /* ret  */ tick(s,UINT32_C(0x3136b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3136c): { /* push edx */ tick(s,UINT32_C(0x3136c),1); push(s,s->r[2],32); }
case UINT32_C(0x3136d): { /* push ebp */ tick(s,UINT32_C(0x3136d),1); push(s,s->r[5],32); }
case UINT32_C(0x3136e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3136e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31370): { /* call 0x1af58 */ tick(s,UINT32_C(0x31370),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x31375),32);s->ip=target;return; }
case UINT32_C(0x31375): { /* call 0x37ccc */ tick(s,UINT32_C(0x31375),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3137a),32);s->ip=target;return; }
case UINT32_C(0x3137a): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3137a),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3137f): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x3137f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x31382): { /* je 0x31395 */ tick(s,UINT32_C(0x31382),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31395);return;} }
case UINT32_C(0x31384): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x31384),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x31389): { /* mov edx, 0x6b9 */ tick(s,UINT32_C(0x31389),5); s->r[2]=(UINT32_C(0x6b9)); }
case UINT32_C(0x3138e): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3138e),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x31393),32);s->ip=target;return; }
case UINT32_C(0x31393): { /* test eax, eax */ tick(s,UINT32_C(0x31393),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31395): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31395),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3139a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3139a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3139d): { /* call 0x13e14 */ tick(s,UINT32_C(0x3139d),5); uint32_t target=UINT32_C(0x13e14);push(s,UINT32_C(0x313a2),32);s->ip=target;return; }
case UINT32_C(0x313a2): { /* pop ebp */ tick(s,UINT32_C(0x313a2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x313a3): { /* pop edx */ tick(s,UINT32_C(0x313a3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x313a4): { /* ret  */ tick(s,UINT32_C(0x313a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x313a8): { /* push esi */ tick(s,UINT32_C(0x313a8),1); push(s,s->r[6],32); }
case UINT32_C(0x313a9): { /* push edi */ tick(s,UINT32_C(0x313a9),1); push(s,s->r[7],32); }
case UINT32_C(0x313aa): { /* push ebp */ tick(s,UINT32_C(0x313aa),1); push(s,s->r[5],32); }
case UINT32_C(0x313ab): { /* mov ebp, esp */ tick(s,UINT32_C(0x313ab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x313ad): { /* sub esp, 4 */ tick(s,UINT32_C(0x313ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x313b0): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x313b0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x313b3): { /* mov esi, edx */ tick(s,UINT32_C(0x313b3),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x313b5): { /* mov edi, ebx */ tick(s,UINT32_C(0x313b5),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x313b7): { /* call 0x30258 */ tick(s,UINT32_C(0x313b7),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x313bc),32);s->ip=target;return; }
case UINT32_C(0x313bc): { /* mov ebx, eax */ tick(s,UINT32_C(0x313bc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x313be): { /* mov eax, edx */ tick(s,UINT32_C(0x313be),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x313c0): { /* mov edx, edi */ tick(s,UINT32_C(0x313c0),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x313c2): { /* call 0x2fd20 */ tick(s,UINT32_C(0x313c2),5); uint32_t target=UINT32_C(0x2fd20);push(s,UINT32_C(0x313c7),32);s->ip=target;return; }
case UINT32_C(0x313c7): { /* mov edx, eax */ tick(s,UINT32_C(0x313c7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x313c9): { /* mov esi, eax */ tick(s,UINT32_C(0x313c9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x313cb): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x313cb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x313ce): { /* je 0x313da */ tick(s,UINT32_C(0x313ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x313da);return;} }
case UINT32_C(0x313d0): { /* mov dword ptr [0x69874], 1 */ tick(s,UINT32_C(0x313d0),10); wr(s,(sb(s,3)+(UINT32_C(0x69874))),UINT32_C(0x1),32); }
case UINT32_C(0x313da): { /* cmp byte ptr [0x69844], 0 */ tick(s,UINT32_C(0x313da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69844))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x313e1): { /* je 0x313ea */ tick(s,UINT32_C(0x313e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x313ea);return;} }
case UINT32_C(0x313e3): { /* mov eax, 5 */ tick(s,UINT32_C(0x313e3),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x313e8): { /* jmp 0x313ef */ tick(s,UINT32_C(0x313e8),2); s->ip=UINT32_C(0x313ef);return; }
case UINT32_C(0x313ea): { /* mov eax, 4 */ tick(s,UINT32_C(0x313ea),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x313ef): { /* mov edx, ecx */ tick(s,UINT32_C(0x313ef),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x313f1): { /* call 0x182e0 */ tick(s,UINT32_C(0x313f1),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x313f6),32);s->ip=target;return; }
case UINT32_C(0x313f6): { /* call 0x1afa8 */ tick(s,UINT32_C(0x313f6),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x313fb),32);s->ip=target;return; }
case UINT32_C(0x313fb): { /* cmp esi, 9 */ tick(s,UINT32_C(0x313fb),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x313fe): { /* je 0x31405 */ tick(s,UINT32_C(0x313fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31405);return;} }
case UINT32_C(0x31400): { /* cmp esi, 8 */ tick(s,UINT32_C(0x31400),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x31403): { /* jne 0x31408 */ tick(s,UINT32_C(0x31403),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31408);return;} }
case UINT32_C(0x31405): { /* add ebx, 0x62 */ tick(s,UINT32_C(0x31405),3); uint32_t a=s->r[3],b=UINT32_C(0x62),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31408): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x31408),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3140b): { /* mov edx, ebx */ tick(s,UINT32_C(0x3140b),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3140d): { /* mov ecx, edi */ tick(s,UINT32_C(0x3140d),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x3140f): { /* mov ebx, esi */ tick(s,UINT32_C(0x3140f),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x31411): { /* call 0x2ffd0 */ tick(s,UINT32_C(0x31411),5); uint32_t target=UINT32_C(0x2ffd0);push(s,UINT32_C(0x31416),32);s->ip=target;return; }
case UINT32_C(0x31416): { /* mov esp, ebp */ tick(s,UINT32_C(0x31416),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x31418): { /* pop ebp */ tick(s,UINT32_C(0x31418),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31419): { /* pop edi */ tick(s,UINT32_C(0x31419),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3141a): { /* pop esi */ tick(s,UINT32_C(0x3141a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3141b): { /* ret  */ tick(s,UINT32_C(0x3141b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3141c): { /* jmp 0x31432 */ tick(s,UINT32_C(0x3141c),2); s->ip=UINT32_C(0x31432);return; }
case UINT32_C(0x31432): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x31432),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31434): { /* jns 0x3144c */ tick(s,UINT32_C(0x31434),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x3144c);return;} }
case UINT32_C(0x31436): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x31436),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31438): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x31438),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x31439): { /* pop ss */ tick(s,UINT32_C(0x31439),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3143a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3143a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3143c): { /* jns 0x31454 */ tick(s,UINT32_C(0x3143c),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x31454);return;} }
case UINT32_C(0x3143e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3143e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31440): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x31440),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x31441): { /* pop ss */ tick(s,UINT32_C(0x31441),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x31442): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x31442),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31444): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x31444),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x31445): { /* pop ss */ tick(s,UINT32_C(0x31445),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x31446): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x31446),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31448): { /* xchg ebx, eax */ tick(s,UINT32_C(0x31448),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x31449): { /* pop ss */ tick(s,UINT32_C(0x31449),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x3144a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3144a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3144c): { /* jmp 0x31462 */ tick(s,UINT32_C(0x3144c),2); s->ip=UINT32_C(0x31462);return; }
case UINT32_C(0x31454): { /* push esi */ tick(s,UINT32_C(0x31454),1); push(s,s->r[6],32); }
case UINT32_C(0x31455): { /* push edi */ tick(s,UINT32_C(0x31455),1); push(s,s->r[7],32); }
case UINT32_C(0x31456): { /* push ebp */ tick(s,UINT32_C(0x31456),1); push(s,s->r[5],32); }
case UINT32_C(0x31457): { /* mov ebp, esp */ tick(s,UINT32_C(0x31457),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31459): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x31459),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3145c): { /* mov esi, eax */ tick(s,UINT32_C(0x3145c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3145e): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x3145e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x31461): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x31461),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
s->ip=UINT32_C(0x31464);return;
case UINT32_C(0x31462): { /* pop ebp */ tick(s,UINT32_C(0x31462),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31463): { /* clc  */ tick(s,UINT32_C(0x31463),1); s->flags&=~CF; }
case UINT32_C(0x31464): { /* call 0x30258 */ tick(s,UINT32_C(0x31464),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x31469),32);s->ip=target;return; }
case UINT32_C(0x31469): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x31469),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3146c): { /* cmp esi, 0xd3 */ tick(s,UINT32_C(0x3146c),6); uint32_t a=s->r[6],b=UINT32_C(0xd3),v=alu(s,2,a,b,32); }
case UINT32_C(0x31472): { /* je 0x3147c */ tick(s,UINT32_C(0x31472),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3147c);return;} }
case UINT32_C(0x31474): { /* cmp esi, 0xd4 */ tick(s,UINT32_C(0x31474),6); uint32_t a=s->r[6],b=UINT32_C(0xd4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3147a): { /* jne 0x31487 */ tick(s,UINT32_C(0x3147a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31487);return;} }
case UINT32_C(0x3147c): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3147c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x3147f): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x3147f),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x31484),32);s->ip=target;return; }
case UINT32_C(0x31484): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x31484),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x31487): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x31487),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3148a): { /* jl 0x31491 */ tick(s,UINT32_C(0x3148a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x31491);return;} }
case UINT32_C(0x3148c): { /* cmp ecx, 0xf */ tick(s,UINT32_C(0x3148c),3); uint32_t a=s->r[1],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3148f): { /* jb 0x314a2 */ tick(s,UINT32_C(0x3148f),2); if((s->flags&CF)){s->ip=UINT32_C(0x314a2);return;} }
case UINT32_C(0x31491): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x31491),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x31496): { /* mov edx, 0x70a */ tick(s,UINT32_C(0x31496),5); s->r[2]=(UINT32_C(0x70a)); }
case UINT32_C(0x3149b): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3149b),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x314a0),32);s->ip=target;return; }
case UINT32_C(0x314a0): { /* test eax, eax */ tick(s,UINT32_C(0x314a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x314a2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x314a2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x314a4): { /* xor edx, edx */ tick(s,UINT32_C(0x314a4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x314a6): { /* xor eax, eax */ tick(s,UINT32_C(0x314a6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x314a8): { /* mov dl, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x314a8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x314ab): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x314ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x314ae): { /* mov bl, byte ptr [ecx + 0x6a3a9] */ tick(s,UINT32_C(0x314ae),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3a9) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x314b4): { /* call 0x182ac */ tick(s,UINT32_C(0x314b4),5); uint32_t target=UINT32_C(0x182ac);push(s,UINT32_C(0x314b9),32);s->ip=target;return; }
case UINT32_C(0x314b9): { /* mov edx, eax */ tick(s,UINT32_C(0x314b9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x314bb): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x314bb),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x314c0): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x314c0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x314c3): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x314c3),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x314c6): { /* mov al, cl */ tick(s,UINT32_C(0x314c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x314c8): { /* dec al */ tick(s,UINT32_C(0x314c8),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x314ca): { /* cmp al, 0xd */ tick(s,UINT32_C(0x314ca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x314cc): { /* ja 0x317aa */ tick(s,UINT32_C(0x314cc),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x317aa);return;} }
case UINT32_C(0x314d2): { /* add edx, 2 */ tick(s,UINT32_C(0x314d2),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x314d5): { /* mov dword ptr [ebp - 0x20], edx */ tick(s,UINT32_C(0x314d5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x314d8): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x314d8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x314db): { /* and eax, 0xff */ tick(s,UINT32_C(0x314db),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x314e0): { /* shl edx, 4 */ tick(s,UINT32_C(0x314e0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x314e3): { /* jmp dword ptr cs:[eax*4 + 0x3141c] */ tick(s,UINT32_C(0x314e3),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3141c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x314eb): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x314eb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x314ee): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x314ee),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x314f5): { /* add eax, edx */ tick(s,UINT32_C(0x314f5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x314f7): { /* mov edx, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x314f7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x314fd): { /* add eax, eax */ tick(s,UINT32_C(0x314fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x314ff): { /* add edx, eax */ tick(s,UINT32_C(0x314ff),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x31501): { /* mov ah, byte ptr [edx + 5] */ tick(s,UINT32_C(0x31501),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31504): { /* or ah, 8 */ tick(s,UINT32_C(0x31504),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31507): { /* mov bl, byte ptr [edx + 4] */ tick(s,UINT32_C(0x31507),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3150a): { /* mov byte ptr [edx + 5], ah */ tick(s,UINT32_C(0x3150a),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3150d): { /* test bl, 0x18 */ tick(s,UINT32_C(0x3150d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,4,a,b,8); }
case UINT32_C(0x31510): { /* jne 0x31530 */ tick(s,UINT32_C(0x31510),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31530);return;} }
case UINT32_C(0x31512): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31512),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31517): { /* mov byte ptr [eax + 3], 0x1c */ tick(s,UINT32_C(0x31517),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x1c),8); }
case UINT32_C(0x3151b): { /* mov eax, dword ptr [edx + 6] */ tick(s,UINT32_C(0x3151b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x3151e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3151e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x31521): { /* neg eax */ tick(s,UINT32_C(0x31521),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x31523): { /* mov edi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x31523),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x31529): { /* shl eax, 4 */ tick(s,UINT32_C(0x31529),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3152c): { /* add edi, eax */ tick(s,UINT32_C(0x3152c),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3152e): { /* jmp 0x31532 */ tick(s,UINT32_C(0x3152e),2); s->ip=UINT32_C(0x31532);return; }
case UINT32_C(0x31530): { /* mov edi, edx */ tick(s,UINT32_C(0x31530),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x31532): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31532),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31538): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x31538),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3153b): { /* add ebx, 2 */ tick(s,UINT32_C(0x3153b),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3153e): { /* test al, 0x40 */ tick(s,UINT32_C(0x3153e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x31540): { /* sete byte ptr [ebp - 4] */ tick(s,UINT32_C(0x31540),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->flags&ZF))?1:0,8); }
case UINT32_C(0x31544): { /* xor eax, eax */ tick(s,UINT32_C(0x31544),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31546): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x31546),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31549): { /* inc eax */ tick(s,UINT32_C(0x31549),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3154a): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3154a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3154d): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x3154d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3154f): { /* mov al, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3154f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31552): { /* and ah, 0xf8 */ tick(s,UINT32_C(0x31552),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31555): { /* and al, 7 */ tick(s,UINT32_C(0x31555),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31557): { /* mov byte ptr [ebx], ah */ tick(s,UINT32_C(0x31557),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31559): { /* or ah, al */ tick(s,UINT32_C(0x31559),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3155b): { /* mov byte ptr [ebx], ah */ tick(s,UINT32_C(0x3155b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3155d): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3155d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31563): { /* mov ah, byte ptr [edx + 5] */ tick(s,UINT32_C(0x31563),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31566): { /* add ebx, 2 */ tick(s,UINT32_C(0x31566),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31569): { /* test ah, 1 */ tick(s,UINT32_C(0x31569),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3156c): { /* sete al */ tick(s,UINT32_C(0x3156c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3156f): { /* and eax, 0xff */ tick(s,UINT32_C(0x3156f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31574): { /* inc eax */ tick(s,UINT32_C(0x31574),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31575): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x31575),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31577): { /* and al, 7 */ tick(s,UINT32_C(0x31577),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31579): { /* and dl, 0xc7 */ tick(s,UINT32_C(0x31579),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3157c): { /* shl al, 3 */ tick(s,UINT32_C(0x3157c),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3157f): { /* mov dh, dl */ tick(s,UINT32_C(0x3157f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31581): { /* mov byte ptr [ebx], dl */ tick(s,UINT32_C(0x31581),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31583): { /* or dh, al */ tick(s,UINT32_C(0x31583),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31585): { /* mov byte ptr [ebx], dh */ tick(s,UINT32_C(0x31585),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31587): { /* jmp 0x317bb */ tick(s,UINT32_C(0x31587),5); s->ip=UINT32_C(0x317bb);return; }
case UINT32_C(0x3158c): { /* mov ebx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x3158c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x31592): { /* add ebx, edx */ tick(s,UINT32_C(0x31592),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31594): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x31594),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x31597): { /* mov al, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x31597),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3159a): { /* mov edi, ebx */ tick(s,UINT32_C(0x3159a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3159c): { /* or al, 8 */ tick(s,UINT32_C(0x3159c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3159e): { /* mov ah, byte ptr [ebx + 8] */ tick(s,UINT32_C(0x3159e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315a1): { /* mov byte ptr [ebx + 9], al */ tick(s,UINT32_C(0x315a1),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x315a4): { /* test ah, 0x40 */ tick(s,UINT32_C(0x315a4),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x315a7): { /* sete al */ tick(s,UINT32_C(0x315a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315aa): { /* and eax, 0xff */ tick(s,UINT32_C(0x315aa),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x315af): { /* inc eax */ tick(s,UINT32_C(0x315af),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x315b0): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x315b0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315b2): { /* and bl, 0xf8 */ tick(s,UINT32_C(0x315b2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315b5): { /* and al, 7 */ tick(s,UINT32_C(0x315b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315b7): { /* mov bh, bl */ tick(s,UINT32_C(0x315b7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315b9): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x315b9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x315bb): { /* or bh, al */ tick(s,UINT32_C(0x315bb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315bd): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x315bd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x315c2): { /* mov byte ptr [edx], bh */ tick(s,UINT32_C(0x315c2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x315c4): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x315c4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x315c7): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x315c7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x315ca): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x315ca),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x315d0): { /* shl eax, 4 */ tick(s,UINT32_C(0x315d0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x315d3): { /* add eax, edx */ tick(s,UINT32_C(0x315d3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x315d5): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x315d5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x315d8): { /* mov bl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x315d8),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315db): { /* add edx, 2 */ tick(s,UINT32_C(0x315db),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x315de): { /* test bl, 1 */ tick(s,UINT32_C(0x315de),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x315e1): { /* sete al */ tick(s,UINT32_C(0x315e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315e4): { /* and eax, 0xff */ tick(s,UINT32_C(0x315e4),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x315e9): { /* inc eax */ tick(s,UINT32_C(0x315e9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x315ea): { /* mov bh, byte ptr [edx] */ tick(s,UINT32_C(0x315ea),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315ec): { /* and al, 7 */ tick(s,UINT32_C(0x315ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315ee): { /* and bh, 0xc7 */ tick(s,UINT32_C(0x315ee),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc7),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315f1): { /* shl al, 3 */ tick(s,UINT32_C(0x315f1),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x315f4): { /* mov ah, bh */ tick(s,UINT32_C(0x315f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315f6): { /* mov byte ptr [edx], bh */ tick(s,UINT32_C(0x315f6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x315f8): { /* or ah, al */ tick(s,UINT32_C(0x315f8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x315fa): { /* mov byte ptr [edx], ah */ tick(s,UINT32_C(0x315fa),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x315fc): { /* jmp 0x317bb */ tick(s,UINT32_C(0x315fc),5); s->ip=UINT32_C(0x317bb);return; }
case UINT32_C(0x31601): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x31601),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x31607): { /* add ebx, edx */ tick(s,UINT32_C(0x31607),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31609): { /* mov dl, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x31609),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3160c): { /* mov edi, ebx */ tick(s,UINT32_C(0x3160c),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3160e): { /* or dl, 8 */ tick(s,UINT32_C(0x3160e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31611): { /* mov ah, byte ptr [ebx + 8] */ tick(s,UINT32_C(0x31611),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31614): { /* mov byte ptr [ebx + 9], dl */ tick(s,UINT32_C(0x31614),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31617): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x31617),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x3161a): { /* test ah, 0x40 */ tick(s,UINT32_C(0x3161a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3161d): { /* sete al */ tick(s,UINT32_C(0x3161d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31620): { /* and eax, 0xff */ tick(s,UINT32_C(0x31620),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31625): { /* inc eax */ tick(s,UINT32_C(0x31625),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31626): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x31626),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31628): { /* and bl, 0xf8 */ tick(s,UINT32_C(0x31628),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3162b): { /* and al, 7 */ tick(s,UINT32_C(0x3162b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3162d): { /* mov bh, bl */ tick(s,UINT32_C(0x3162d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3162f): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x3162f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31631): { /* or bh, al */ tick(s,UINT32_C(0x31631),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31633): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x31633),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x31636): { /* mov byte ptr [edx], bh */ tick(s,UINT32_C(0x31636),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31638): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x31638),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x3163e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3163e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31641): { /* add eax, ebx */ tick(s,UINT32_C(0x31641),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31643): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31643),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31649): { /* mov bl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x31649),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3164c): { /* add edx, 2 */ tick(s,UINT32_C(0x3164c),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3164f): { /* test bl, 1 */ tick(s,UINT32_C(0x3164f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x31652): { /* sete al */ tick(s,UINT32_C(0x31652),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31655): { /* and eax, 0xff */ tick(s,UINT32_C(0x31655),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3165a): { /* inc eax */ tick(s,UINT32_C(0x3165a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3165b): { /* mov bh, byte ptr [edx] */ tick(s,UINT32_C(0x3165b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3165d): { /* and al, 7 */ tick(s,UINT32_C(0x3165d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3165f): { /* and bh, 0xc7 */ tick(s,UINT32_C(0x3165f),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc7),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31662): { /* shl al, 3 */ tick(s,UINT32_C(0x31662),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31665): { /* mov ah, bh */ tick(s,UINT32_C(0x31665),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31667): { /* mov byte ptr [edx], bh */ tick(s,UINT32_C(0x31667),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31669): { /* or ah, al */ tick(s,UINT32_C(0x31669),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3166b): { /* mov byte ptr [edx], ah */ tick(s,UINT32_C(0x3166b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3166d): { /* jmp 0x317bb */ tick(s,UINT32_C(0x3166d),5); s->ip=UINT32_C(0x317bb);return; }
case UINT32_C(0x31672): { /* mov byte ptr [0x69854], 1 */ tick(s,UINT32_C(0x31672),7); wr(s,(sb(s,3)+(UINT32_C(0x69854))),UINT32_C(0x1),8); }
case UINT32_C(0x31679): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x31679),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x3167c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x3167c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x31683): { /* add edx, eax */ tick(s,UINT32_C(0x31683),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x31685): { /* mov eax, dword ptr [0x6c3f0] */ tick(s,UINT32_C(0x31685),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f0))),32)); }
case UINT32_C(0x3168a): { /* shl edx, 2 */ tick(s,UINT32_C(0x3168a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x3168d): { /* add edx, eax */ tick(s,UINT32_C(0x3168d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3168f): { /* mov bl, byte ptr [0x6ba41] */ tick(s,UINT32_C(0x3168f),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31695): { /* mov edi, edx */ tick(s,UINT32_C(0x31695),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x31697): { /* test bl, bl */ tick(s,UINT32_C(0x31697),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x31699): { /* je 0x3169f */ tick(s,UINT32_C(0x31699),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3169f);return;} }
case UINT32_C(0x3169b): { /* inc word ptr [edx + 0xe] */ tick(s,UINT32_C(0x3169b),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),v,16); }
case UINT32_C(0x3169f): { /* cmp esi, 2 */ tick(s,UINT32_C(0x3169f),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x316a2): { /* jne 0x316b1 */ tick(s,UINT32_C(0x316a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x316b1);return;} }
case UINT32_C(0x316a4): { /* cmp byte ptr [0x6c10d], 0 */ tick(s,UINT32_C(0x316a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c10d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x316ab): { /* je 0x3173b */ tick(s,UINT32_C(0x316ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3173b);return;} }
case UINT32_C(0x316b1): { /* mov al, byte ptr [edx + 0xf] */ tick(s,UINT32_C(0x316b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x316b4): { /* or al, 0x40 */ tick(s,UINT32_C(0x316b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x316b6): { /* mov ah, byte ptr [0x6c10d] */ tick(s,UINT32_C(0x316b6),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c10d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x316bc): { /* mov byte ptr [edx + 0xf], al */ tick(s,UINT32_C(0x316bc),3); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x316bf): { /* test ah, ah */ tick(s,UINT32_C(0x316bf),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x316c1): { /* je 0x316d3 */ tick(s,UINT32_C(0x316c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x316d3);return;} }
case UINT32_C(0x316c3): { /* mov bl, byte ptr [edx + 8] */ tick(s,UINT32_C(0x316c3),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x316c6): { /* test bl, 1 */ tick(s,UINT32_C(0x316c6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x316c9): { /* jne 0x316d3 */ tick(s,UINT32_C(0x316c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x316d3);return;} }
case UINT32_C(0x316cb): { /* mov bh, bl */ tick(s,UINT32_C(0x316cb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x316cd): { /* or bh, 0x40 */ tick(s,UINT32_C(0x316cd),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x316d0): { /* mov byte ptr [edx + 8], bh */ tick(s,UINT32_C(0x316d0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x316d3): { /* cmp esi, 6 */ tick(s,UINT32_C(0x316d3),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x316d6): { /* jne 0x3173b */ tick(s,UINT32_C(0x316d6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3173b);return;} }
case UINT32_C(0x316dc): { /* cmp byte ptr [edx + 3], 0xc */ tick(s,UINT32_C(0x316dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x316e0): { /* je 0x31735 */ tick(s,UINT32_C(0x316e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31735);return;} }
case UINT32_C(0x316e2): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x316e2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x316e7): { /* call 0x1840c */ tick(s,UINT32_C(0x316e7),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x316ec),32);s->ip=target;return; }
case UINT32_C(0x316ec): { /* cmp eax, 4 */ tick(s,UINT32_C(0x316ec),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x316ef): { /* jle 0x316f7 */ tick(s,UINT32_C(0x316ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x316f7);return;} }
case UINT32_C(0x316f1): { /* cmp dword ptr [ebp - 0x18], 9 */ tick(s,UINT32_C(0x316f1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x316f5): { /* jne 0x31735 */ tick(s,UINT32_C(0x316f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31735);return;} }
case UINT32_C(0x316f7): { /* cmp byte ptr [0x6999b], 0 */ tick(s,UINT32_C(0x316f7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6999b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x316fe): { /* je 0x3173b */ tick(s,UINT32_C(0x316fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3173b);return;} }
case UINT32_C(0x31700): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x31700),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x31703): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x31703),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x31706): { /* je 0x3170d */ tick(s,UINT32_C(0x31706),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3170d);return;} }
case UINT32_C(0x31708): { /* cmp ebx, 8 */ tick(s,UINT32_C(0x31708),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3170b): { /* jne 0x31713 */ tick(s,UINT32_C(0x3170b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31713);return;} }
case UINT32_C(0x3170d): { /* cmp byte ptr [edx + 3], 8 */ tick(s,UINT32_C(0x3170d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x31711): { /* jb 0x31735 */ tick(s,UINT32_C(0x31711),2); if((s->flags&CF)){s->ip=UINT32_C(0x31735);return;} }
case UINT32_C(0x31713): { /* cmp dword ptr [ebp - 0x18], 8 */ tick(s,UINT32_C(0x31713),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x31717): { /* jge 0x31726 */ tick(s,UINT32_C(0x31717),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31726);return;} }
case UINT32_C(0x31719): { /* mov bh, byte ptr [edx + 3] */ tick(s,UINT32_C(0x31719),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3171c): { /* cmp bh, 9 */ tick(s,UINT32_C(0x3171c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3171f): { /* je 0x31735 */ tick(s,UINT32_C(0x3171f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31735);return;} }
case UINT32_C(0x31721): { /* cmp bh, 8 */ tick(s,UINT32_C(0x31721),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x31724): { /* je 0x31735 */ tick(s,UINT32_C(0x31724),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31735);return;} }
case UINT32_C(0x31726): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31726),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3172b): { /* call 0x1840c */ tick(s,UINT32_C(0x3172b),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x31730),32);s->ip=target;return; }
case UINT32_C(0x31730): { /* cmp eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x31730),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31733): { /* je 0x3173b */ tick(s,UINT32_C(0x31733),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3173b);return;} }
case UINT32_C(0x31735): { /* mov word ptr [edx + 0xe], 0x8001 */ tick(s,UINT32_C(0x31735),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x8001),16); }
case UINT32_C(0x3173b): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3173b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31741): { /* mov ah, byte ptr [edx + 8] */ tick(s,UINT32_C(0x31741),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31744): { /* add ebx, 2 */ tick(s,UINT32_C(0x31744),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31747): { /* test ah, 0x40 */ tick(s,UINT32_C(0x31747),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3174a): { /* sete byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3174a),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->flags&ZF))?1:0,8); }
case UINT32_C(0x3174e): { /* xor eax, eax */ tick(s,UINT32_C(0x3174e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31750): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x31750),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31753): { /* inc eax */ tick(s,UINT32_C(0x31753),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31754): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x31754),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x31757): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x31757),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31759): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x31759),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3175c): { /* and ah, 0xf8 */ tick(s,UINT32_C(0x3175c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3175f): { /* and al, 7 */ tick(s,UINT32_C(0x3175f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31761): { /* mov byte ptr [ebx], ah */ tick(s,UINT32_C(0x31761),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31763): { /* or ah, al */ tick(s,UINT32_C(0x31763),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31765): { /* mov byte ptr [ebx], ah */ tick(s,UINT32_C(0x31765),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31767): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31767),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3176d): { /* mov ah, byte ptr [edx + 9] */ tick(s,UINT32_C(0x3176d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31770): { /* add ebx, 2 */ tick(s,UINT32_C(0x31770),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31773): { /* test ah, 1 */ tick(s,UINT32_C(0x31773),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x31776): { /* sete al */ tick(s,UINT32_C(0x31776),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31779): { /* and eax, 0xff */ tick(s,UINT32_C(0x31779),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3177e): { /* inc eax */ tick(s,UINT32_C(0x3177e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3177f): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x3177f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31781): { /* and al, 7 */ tick(s,UINT32_C(0x31781),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31783): { /* and dl, 0xc7 */ tick(s,UINT32_C(0x31783),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31786): { /* shl al, 3 */ tick(s,UINT32_C(0x31786),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31789): { /* mov dh, dl */ tick(s,UINT32_C(0x31789),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3178b): { /* mov byte ptr [ebx], dl */ tick(s,UINT32_C(0x3178b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3178d): { /* or dh, al */ tick(s,UINT32_C(0x3178d),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3178f): { /* mov byte ptr [ebx], dh */ tick(s,UINT32_C(0x3178f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31791): { /* jmp 0x317bb */ tick(s,UINT32_C(0x31791),2); s->ip=UINT32_C(0x317bb);return; }
case UINT32_C(0x31793): { /* mov edi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x31793),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x31799): { /* add edi, edx */ tick(s,UINT32_C(0x31799),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3179b): { /* jmp 0x317bb */ tick(s,UINT32_C(0x3179b),2); s->ip=UINT32_C(0x317bb);return; }
case UINT32_C(0x3179d): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3179d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x317a0): { /* mov eax, dword ptr [0x6bb24] */ tick(s,UINT32_C(0x317a0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb24))),32)); }
case UINT32_C(0x317a5): { /* mov edi, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x317a5),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x317a8): { /* jmp 0x317bb */ tick(s,UINT32_C(0x317a8),2); s->ip=UINT32_C(0x317bb);return; }
case UINT32_C(0x317aa): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x317aa),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x317af): { /* mov edx, 0x799 */ tick(s,UINT32_C(0x317af),5); s->r[2]=(UINT32_C(0x799)); }
case UINT32_C(0x317b4): { /* call 0x1ab70 */ tick(s,UINT32_C(0x317b4),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x317b9),32);s->ip=target;return; }
case UINT32_C(0x317b9): { /* test eax, eax */ tick(s,UINT32_C(0x317b9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x317bb): { /* cmp byte ptr [0x6c10d], 0 */ tick(s,UINT32_C(0x317bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c10d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x317c2): { /* je 0x317f7 */ tick(s,UINT32_C(0x317c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x317f7);return;} }
case UINT32_C(0x317c4): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x317c4),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x317c9): { /* call 0x17f98 */ tick(s,UINT32_C(0x317c9),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x317ce),32);s->ip=target;return; }
case UINT32_C(0x317ce): { /* mov edx, dword ptr [0x6c0fc] */ tick(s,UINT32_C(0x317ce),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0fc))),32)); }
case UINT32_C(0x317d4): { /* mov dword ptr [0x6c0fc], eax */ tick(s,UINT32_C(0x317d4),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0fc))),s->r[0],32); }
case UINT32_C(0x317d9): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x317d9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x317db): { /* mov edx, eax */ tick(s,UINT32_C(0x317db),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x317dd): { /* mov byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x317dd),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x317e1): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x317e1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x317e6): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x317e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x317e9): { /* mov byte ptr [edx + 5], al */ tick(s,UINT32_C(0x317e9),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x317ec): { /* mov dword ptr [edx + 8], edi */ tick(s,UINT32_C(0x317ec),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[7],32); }
case UINT32_C(0x317ef): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x317ef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x317f2): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x317f2),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x317f5): { /* jmp 0x31856 */ tick(s,UINT32_C(0x317f5),2); s->ip=UINT32_C(0x31856);return; }
case UINT32_C(0x317f7): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x317f7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x317fd): { /* mov dword ptr [ebx + 0xc], edi */ tick(s,UINT32_C(0x317fd),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[7],32); }
case UINT32_C(0x31800): { /* cmp dword ptr [ebp - 0x10], 0xb6 */ tick(s,UINT32_C(0x31800),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0xb6),v=alu(s,2,a,b,32); }
case UINT32_C(0x31807): { /* jne 0x31818 */ tick(s,UINT32_C(0x31807),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31818);return;} }
case UINT32_C(0x31809): { /* mov eax, ebx */ tick(s,UINT32_C(0x31809),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3180b): { /* call 0x13e14 */ tick(s,UINT32_C(0x3180b),5); uint32_t target=UINT32_C(0x13e14);push(s,UINT32_C(0x31810),32);s->ip=target;return; }
case UINT32_C(0x31810): { /* mov esp, ebp */ tick(s,UINT32_C(0x31810),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x31812): { /* pop ebp */ tick(s,UINT32_C(0x31812),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31813): { /* pop edi */ tick(s,UINT32_C(0x31813),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31814): { /* pop esi */ tick(s,UINT32_C(0x31814),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31815): { /* ret 8 */ tick(s,UINT32_C(0x31815),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x31818): { /* cmp ecx, 0xe */ tick(s,UINT32_C(0x31818),3); uint32_t a=s->r[1],b=UINT32_C(0xe),v=alu(s,2,a,b,32); }
case UINT32_C(0x3181b): { /* jne 0x31829 */ tick(s,UINT32_C(0x3181b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31829);return;} }
case UINT32_C(0x3181d): { /* mov eax, ebx */ tick(s,UINT32_C(0x3181d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3181f): { /* mov byte ptr [ebx], 7 */ tick(s,UINT32_C(0x3181f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x7),8); }
case UINT32_C(0x31822): { /* call 0x18390 */ tick(s,UINT32_C(0x31822),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x31827),32);s->ip=target;return; }
case UINT32_C(0x31827): { /* jmp 0x31847 */ tick(s,UINT32_C(0x31827),2); s->ip=UINT32_C(0x31847);return; }
case UINT32_C(0x31829): { /* cmp dword ptr [ebp - 0x18], 0xc */ tick(s,UINT32_C(0x31829),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3182d): { /* jne 0x3184c */ tick(s,UINT32_C(0x3182d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3184c);return;} }
case UINT32_C(0x3182f): { /* cmp esi, 6 */ tick(s,UINT32_C(0x3182f),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x31832): { /* jne 0x3184c */ tick(s,UINT32_C(0x31832),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3184c);return;} }
case UINT32_C(0x31834): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x31834),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x31837): { /* mov eax, 0x75 */ tick(s,UINT32_C(0x31837),5); s->r[0]=(UINT32_C(0x75)); }
case UINT32_C(0x3183c): { /* push edx */ tick(s,UINT32_C(0x3183c),1); push(s,s->r[2],32); }
case UINT32_C(0x3183d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3183d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3183f): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3183f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x31842): { /* call 0x18238 */ tick(s,UINT32_C(0x31842),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x31847),32);s->ip=target;return; }
case UINT32_C(0x31847): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31847),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3184c): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3184c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31851): { /* call 0x1afa8 */ tick(s,UINT32_C(0x31851),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x31856),32);s->ip=target;return; }
case UINT32_C(0x31856): { /* mov esp, ebp */ tick(s,UINT32_C(0x31856),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x31858): { /* pop ebp */ tick(s,UINT32_C(0x31858),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31859): { /* pop edi */ tick(s,UINT32_C(0x31859),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3185a): { /* pop esi */ tick(s,UINT32_C(0x3185a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3185b): { /* ret 8 */ tick(s,UINT32_C(0x3185b),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x31860): { /* push ebx */ tick(s,UINT32_C(0x31860),1); push(s,s->r[3],32); }
case UINT32_C(0x31861): { /* push ecx */ tick(s,UINT32_C(0x31861),1); push(s,s->r[1],32); }
case UINT32_C(0x31862): { /* push edx */ tick(s,UINT32_C(0x31862),1); push(s,s->r[2],32); }
case UINT32_C(0x31863): { /* push ebp */ tick(s,UINT32_C(0x31863),1); push(s,s->r[5],32); }
case UINT32_C(0x31864): { /* mov ebp, esp */ tick(s,UINT32_C(0x31864),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31866): { /* mov ecx, eax */ tick(s,UINT32_C(0x31866),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x31868): { /* inc dword ptr [0x6984c] */ tick(s,UINT32_C(0x31868),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6984c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6984c))),v,32); }
case UINT32_C(0x3186e): { /* call 0x1af58 */ tick(s,UINT32_C(0x3186e),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x31873),32);s->ip=target;return; }
case UINT32_C(0x31873): { /* mov edx, eax */ tick(s,UINT32_C(0x31873),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31875): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31875),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3187a): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x3187a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3187d): { /* jne 0x3188b */ tick(s,UINT32_C(0x3187d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3188b);return;} }
case UINT32_C(0x3187f): { /* mov eax, edx */ tick(s,UINT32_C(0x3187f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x31881): { /* call 0x18390 */ tick(s,UINT32_C(0x31881),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x31886),32);s->ip=target;return; }
case UINT32_C(0x31886): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x31886),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3188b): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3188b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31891): { /* xor edx, edx */ tick(s,UINT32_C(0x31891),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x31893): { /* mov eax, ecx */ tick(s,UINT32_C(0x31893),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x31895): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x31895),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31898): { /* xor ecx, ecx */ tick(s,UINT32_C(0x31898),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3189a): { /* call 0x30258 */ tick(s,UINT32_C(0x3189a),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x3189f),32);s->ip=target;return; }
case UINT32_C(0x3189f): { /* call 0x18228 */ tick(s,UINT32_C(0x3189f),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x318a4),32);s->ip=target;return; }
case UINT32_C(0x318a4): { /* call 0x1afa8 */ tick(s,UINT32_C(0x318a4),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x318a9),32);s->ip=target;return; }
case UINT32_C(0x318a9): { /* call 0x3130c */ tick(s,UINT32_C(0x318a9),5); uint32_t target=UINT32_C(0x3130c);push(s,UINT32_C(0x318ae),32);s->ip=target;return; }
case UINT32_C(0x318ae): { /* pop ebp */ tick(s,UINT32_C(0x318ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x318af): { /* pop edx */ tick(s,UINT32_C(0x318af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x318b0): { /* pop ecx */ tick(s,UINT32_C(0x318b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x318b1): { /* pop ebx */ tick(s,UINT32_C(0x318b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x318b2): { /* ret  */ tick(s,UINT32_C(0x318b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x318b4): { /* push ebx */ tick(s,UINT32_C(0x318b4),1); push(s,s->r[3],32); }
case UINT32_C(0x318b5): { /* push edx */ tick(s,UINT32_C(0x318b5),1); push(s,s->r[2],32); }
case UINT32_C(0x318b6): { /* push ebp */ tick(s,UINT32_C(0x318b6),1); push(s,s->r[5],32); }
case UINT32_C(0x318b7): { /* mov ebp, esp */ tick(s,UINT32_C(0x318b7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x318b9): { /* mov ebx, eax */ tick(s,UINT32_C(0x318b9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x318bb): { /* mov edx, ebx */ tick(s,UINT32_C(0x318bb),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x318bd): { /* xor eax, eax */ tick(s,UINT32_C(0x318bd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x318bf): { /* call 0x1a04c */ tick(s,UINT32_C(0x318bf),5); uint32_t target=UINT32_C(0x1a04c);push(s,UINT32_C(0x318c4),32);s->ip=target;return; }
case UINT32_C(0x318c4): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x318c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x318cb): { /* jne 0x318d6 */ tick(s,UINT32_C(0x318cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x318d6);return;} }
case UINT32_C(0x318cd): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x318cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x318d4): { /* je 0x318df */ tick(s,UINT32_C(0x318d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x318df);return;} }
case UINT32_C(0x318d6): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x318d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x318dd): { /* jne 0x31906 */ tick(s,UINT32_C(0x318dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31906);return;} }
case UINT32_C(0x318df): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x318df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x318e4): { /* cmp dword ptr [eax + 0xc], -1 */ tick(s,UINT32_C(0x318e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x318e8): { /* jne 0x318fa */ tick(s,UINT32_C(0x318e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x318fa);return;} }
case UINT32_C(0x318ea): { /* mov edx, dword ptr [0x69894] */ tick(s,UINT32_C(0x318ea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x318f0): { /* mov edx, dword ptr [edx*4 + 0x69910] */ tick(s,UINT32_C(0x318f0),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x318f7): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x318f7),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x318fa): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x318fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x318ff): { /* add dword ptr [eax*4 + 0x69910], ebx */ tick(s,UINT32_C(0x318ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x31906): { /* pop ebp */ tick(s,UINT32_C(0x31906),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31907): { /* pop edx */ tick(s,UINT32_C(0x31907),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31908): { /* pop ebx */ tick(s,UINT32_C(0x31908),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31909): { /* ret  */ tick(s,UINT32_C(0x31909),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3190c): { /* push ebx */ tick(s,UINT32_C(0x3190c),1); push(s,s->r[3],32); }
case UINT32_C(0x3190d): { /* push ecx */ tick(s,UINT32_C(0x3190d),1); push(s,s->r[1],32); }
case UINT32_C(0x3190e): { /* push ebp */ tick(s,UINT32_C(0x3190e),1); push(s,s->r[5],32); }
case UINT32_C(0x3190f): { /* mov ebp, esp */ tick(s,UINT32_C(0x3190f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31911): { /* mov ecx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x31911),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31917): { /* mov ebx, edx */ tick(s,UINT32_C(0x31917),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x31919): { /* mov dword ptr [0x697fc], edx */ tick(s,UINT32_C(0x31919),6); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[2],32); }
case UINT32_C(0x3191f): { /* mov dl, byte ptr [0x6a275] */ tick(s,UINT32_C(0x3191f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a275))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31925): { /* mov dword ptr [0x697f8], eax */ tick(s,UINT32_C(0x31925),5); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[0],32); }
case UINT32_C(0x3192a): { /* test dl, dl */ tick(s,UINT32_C(0x3192a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3192c): { /* jne 0x319d6 */ tick(s,UINT32_C(0x3192c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x319d6);return;} }
case UINT32_C(0x31932): { /* cmp byte ptr [0x6a58c], 0 */ tick(s,UINT32_C(0x31932),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a58c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31939): { /* jne 0x31947 */ tick(s,UINT32_C(0x31939),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31947);return;} }
case UINT32_C(0x3193b): { /* cmp eax, dword ptr [0x6c0f8] */ tick(s,UINT32_C(0x3193b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c0f8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31941): { /* je 0x319d6 */ tick(s,UINT32_C(0x31941),6); if((s->flags&ZF)){s->ip=UINT32_C(0x319d6);return;} }
case UINT32_C(0x31947): { /* mov eax, dword ptr [0x697f8] */ tick(s,UINT32_C(0x31947),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697f8))),32)); }
case UINT32_C(0x3194c): { /* mov dword ptr [0x6c0f8], eax */ tick(s,UINT32_C(0x3194c),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f8))),s->r[0],32); }
case UINT32_C(0x31951): { /* mov dword ptr [0x69800], eax */ tick(s,UINT32_C(0x31951),5); wr(s,(sb(s,3)+(UINT32_C(0x69800))),s->r[0],32); }
case UINT32_C(0x31956): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x31956),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x3195b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3195b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3195e): { /* cmp eax, ecx */ tick(s,UINT32_C(0x3195e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x31960): { /* jne 0x31987 */ tick(s,UINT32_C(0x31960),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31987);return;} }
case UINT32_C(0x31962): { /* test ecx, ecx */ tick(s,UINT32_C(0x31962),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x31964): { /* je 0x31987 */ tick(s,UINT32_C(0x31964),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31987);return;} }
case UINT32_C(0x31966): { /* cmp byte ptr [ecx], 0xb8 */ tick(s,UINT32_C(0x31966),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x31969): { /* jne 0x31987 */ tick(s,UINT32_C(0x31969),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31987);return;} }
case UINT32_C(0x3196b): { /* mov dx, word ptr [0x697f8] */ tick(s,UINT32_C(0x3196b),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697f8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31972): { /* mov word ptr [ecx + 4], dx */ tick(s,UINT32_C(0x31972),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31976): { /* cmp byte ptr [0x6a58c], 0 */ tick(s,UINT32_C(0x31976),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a58c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3197d): { /* jne 0x31981 */ tick(s,UINT32_C(0x3197d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31981);return;} }
case UINT32_C(0x3197f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3197f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31981): { /* mov word ptr [ecx + 6], bx */ tick(s,UINT32_C(0x31981),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31985): { /* jmp 0x319d6 */ tick(s,UINT32_C(0x31985),2); s->ip=UINT32_C(0x319d6);return; }
case UINT32_C(0x31987): { /* mov eax, 0xb8 */ tick(s,UINT32_C(0x31987),5); s->r[0]=(UINT32_C(0xb8)); }
case UINT32_C(0x3198c): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x3198c),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x31991): { /* mov dword ptr [0x6c104], ecx */ tick(s,UINT32_C(0x31991),6); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[1],32); }
case UINT32_C(0x31997): { /* call 0x181dc */ tick(s,UINT32_C(0x31997),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x3199c),32);s->ip=target;return; }
case UINT32_C(0x3199c): { /* mov edx, eax */ tick(s,UINT32_C(0x3199c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3199e): { /* mov ecx, eax */ tick(s,UINT32_C(0x3199e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x319a0): { /* mov ax, word ptr [0x697f8] */ tick(s,UINT32_C(0x319a0),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697f8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x319a6): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x319a6),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x319aa): { /* cmp byte ptr [0x6a58c], 0 */ tick(s,UINT32_C(0x319aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a58c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x319b1): { /* jne 0x319b5 */ tick(s,UINT32_C(0x319b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x319b5);return;} }
case UINT32_C(0x319b3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x319b3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x319b5): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x319b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x319ba): { /* mov edx, ecx */ tick(s,UINT32_C(0x319ba),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x319bc): { /* mov dword ptr [0x6c104], ecx */ tick(s,UINT32_C(0x319bc),6); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[1],32); }
case UINT32_C(0x319c2): { /* mov word ptr [ecx + 6], bx */ tick(s,UINT32_C(0x319c2),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x319c6): { /* call 0x18358 */ tick(s,UINT32_C(0x319c6),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x319cb),32);s->ip=target;return; }
case UINT32_C(0x319cb): { /* mov ecx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x319cb),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x319d1): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x319d1),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x319d6): { /* mov dword ptr [0x6c104], ecx */ tick(s,UINT32_C(0x319d6),6); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[1],32); }
case UINT32_C(0x319dc): { /* pop ebp */ tick(s,UINT32_C(0x319dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x319dd): { /* pop ecx */ tick(s,UINT32_C(0x319dd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x319de): { /* pop ebx */ tick(s,UINT32_C(0x319de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x319df): { /* ret  */ tick(s,UINT32_C(0x319df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x319e0): { /* push edx */ tick(s,UINT32_C(0x319e0),1); push(s,s->r[2],32); }
case UINT32_C(0x319e1): { /* push ebp */ tick(s,UINT32_C(0x319e1),1); push(s,s->r[5],32); }
case UINT32_C(0x319e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x319e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x319e4): { /* call 0x1af58 */ tick(s,UINT32_C(0x319e4),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x319e9),32);s->ip=target;return; }
case UINT32_C(0x319e9): { /* mov edx, eax */ tick(s,UINT32_C(0x319e9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x319eb): { /* call 0x1af58 */ tick(s,UINT32_C(0x319eb),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x319f0),32);s->ip=target;return; }
case UINT32_C(0x319f0): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x319f0),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x319f5): { /* mov eax, edx */ tick(s,UINT32_C(0x319f5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x319f7): { /* call 0x1afa8 */ tick(s,UINT32_C(0x319f7),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x319fc),32);s->ip=target;return; }
case UINT32_C(0x319fc): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x319fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x31a01): { /* call 0x1afa8 */ tick(s,UINT32_C(0x31a01),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x31a06),32);s->ip=target;return; }
case UINT32_C(0x31a06): { /* pop ebp */ tick(s,UINT32_C(0x31a06),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31a07): { /* pop edx */ tick(s,UINT32_C(0x31a07),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31a08): { /* ret  */ tick(s,UINT32_C(0x31a08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a0c): { /* push edx */ tick(s,UINT32_C(0x31a0c),1); push(s,s->r[2],32); }
case UINT32_C(0x31a0d): { /* push ebp */ tick(s,UINT32_C(0x31a0d),1); push(s,s->r[5],32); }
case UINT32_C(0x31a0e): { /* mov ebp, esp */ tick(s,UINT32_C(0x31a0e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31a10): { /* cmp byte ptr [0x6a52e], 0 */ tick(s,UINT32_C(0x31a10),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a52e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a17): { /* jne 0x31a2a */ tick(s,UINT32_C(0x31a17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31a2a);return;} }
case UINT32_C(0x31a19): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x31a19),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x31a1e): { /* mov edx, 0x85a */ tick(s,UINT32_C(0x31a1e),5); s->r[2]=(UINT32_C(0x85a)); }
case UINT32_C(0x31a23): { /* call 0x1ab70 */ tick(s,UINT32_C(0x31a23),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x31a28),32);s->ip=target;return; }
case UINT32_C(0x31a28): { /* test eax, eax */ tick(s,UINT32_C(0x31a28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31a2a): { /* pop ebp */ tick(s,UINT32_C(0x31a2a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31a2b): { /* pop edx */ tick(s,UINT32_C(0x31a2b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31a2c): { /* ret  */ tick(s,UINT32_C(0x31a2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a30): { /* push edx */ tick(s,UINT32_C(0x31a30),1); push(s,s->r[2],32); }
case UINT32_C(0x31a31): { /* push ebp */ tick(s,UINT32_C(0x31a31),1); push(s,s->r[5],32); }
case UINT32_C(0x31a32): { /* mov ebp, esp */ tick(s,UINT32_C(0x31a32),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31a34): { /* push eax */ tick(s,UINT32_C(0x31a34),1); push(s,s->r[0],32); }
case UINT32_C(0x31a35): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x31a35),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x31a3b): { /* push edx */ tick(s,UINT32_C(0x31a3b),1); push(s,s->r[2],32); }
case UINT32_C(0x31a3c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x31a3c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x31a41),32);s->ip=target;return; }
case UINT32_C(0x31a41): { /* add esp, 8 */ tick(s,UINT32_C(0x31a41),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31a44): { /* pop ebp */ tick(s,UINT32_C(0x31a44),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31a45): { /* pop edx */ tick(s,UINT32_C(0x31a45),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31a46): { /* ret  */ tick(s,UINT32_C(0x31a46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a48): { /* push ebx */ tick(s,UINT32_C(0x31a48),1); push(s,s->r[3],32); }
case UINT32_C(0x31a49): { /* push ecx */ tick(s,UINT32_C(0x31a49),1); push(s,s->r[1],32); }
case UINT32_C(0x31a4a): { /* push edx */ tick(s,UINT32_C(0x31a4a),1); push(s,s->r[2],32); }
case UINT32_C(0x31a4b): { /* push esi */ tick(s,UINT32_C(0x31a4b),1); push(s,s->r[6],32); }
case UINT32_C(0x31a4c): { /* push edi */ tick(s,UINT32_C(0x31a4c),1); push(s,s->r[7],32); }
case UINT32_C(0x31a4d): { /* push ebp */ tick(s,UINT32_C(0x31a4d),1); push(s,s->r[5],32); }
case UINT32_C(0x31a4e): { /* mov ebp, esp */ tick(s,UINT32_C(0x31a4e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31a50): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x31a50),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31a52): { /* cmp dl, 0x9c */ tick(s,UINT32_C(0x31a52),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9c),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a55): { /* jb 0x31b6d */ tick(s,UINT32_C(0x31a55),6); if((s->flags&CF)){s->ip=UINT32_C(0x31b6d);return;} }
case UINT32_C(0x31a5b): { /* jbe 0x31e79 */ tick(s,UINT32_C(0x31a5b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e79);return;} }
case UINT32_C(0x31a61): { /* cmp dl, 0xd3 */ tick(s,UINT32_C(0x31a61),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd3),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a64): { /* jb 0x31af3 */ tick(s,UINT32_C(0x31a64),6); if((s->flags&CF)){s->ip=UINT32_C(0x31af3);return;} }
case UINT32_C(0x31a6a): { /* cmp dl, 0xd4 */ tick(s,UINT32_C(0x31a6a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a6d): { /* jbe 0x31e5a */ tick(s,UINT32_C(0x31a6d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e5a);return;} }
case UINT32_C(0x31a73): { /* cmp dl, 0xe0 */ tick(s,UINT32_C(0x31a73),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a76): { /* jb 0x31aba */ tick(s,UINT32_C(0x31a76),2); if((s->flags&CF)){s->ip=UINT32_C(0x31aba);return;} }
case UINT32_C(0x31a78): { /* jbe 0x31cb4 */ tick(s,UINT32_C(0x31a78),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31cb4);return;} }
case UINT32_C(0x31a7e): { /* cmp dl, 0xf2 */ tick(s,UINT32_C(0x31a7e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf2),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a81): { /* jb 0x31aa6 */ tick(s,UINT32_C(0x31a81),2); if((s->flags&CF)){s->ip=UINT32_C(0x31aa6);return;} }
case UINT32_C(0x31a83): { /* jbe 0x31df7 */ tick(s,UINT32_C(0x31a83),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31df7);return;} }
case UINT32_C(0x31a89): { /* cmp dl, 0xf9 */ tick(s,UINT32_C(0x31a89),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf9),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a8c): { /* jb 0x31ee3 */ tick(s,UINT32_C(0x31a8c),6); if((s->flags&CF)){s->ip=UINT32_C(0x31ee3);return;} }
case UINT32_C(0x31a92): { /* jbe 0x31d86 */ tick(s,UINT32_C(0x31a92),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31d86);return;} }
case UINT32_C(0x31a98): { /* cmp dl, 0xff */ tick(s,UINT32_C(0x31a98),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a9b): { /* je 0x31d1d */ tick(s,UINT32_C(0x31a9b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31d1d);return;} }
case UINT32_C(0x31aa1): { /* jmp 0x31ee3 */ tick(s,UINT32_C(0x31aa1),5); s->ip=UINT32_C(0x31ee3);return; }
case UINT32_C(0x31aa6): { /* cmp dl, 0xf0 */ tick(s,UINT32_C(0x31aa6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31aa9): { /* jb 0x31ee3 */ tick(s,UINT32_C(0x31aa9),6); if((s->flags&CF)){s->ip=UINT32_C(0x31ee3);return;} }
case UINT32_C(0x31aaf): { /* jbe 0x31d35 */ tick(s,UINT32_C(0x31aaf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31d35);return;} }
case UINT32_C(0x31ab5): { /* jmp 0x31d29 */ tick(s,UINT32_C(0x31ab5),5); s->ip=UINT32_C(0x31d29);return; }
case UINT32_C(0x31aba): { /* cmp dl, 0xdd */ tick(s,UINT32_C(0x31aba),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x31abd): { /* jb 0x31ad3 */ tick(s,UINT32_C(0x31abd),2); if((s->flags&CF)){s->ip=UINT32_C(0x31ad3);return;} }
case UINT32_C(0x31abf): { /* jbe 0x31c9c */ tick(s,UINT32_C(0x31abf),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31c9c);return;} }
case UINT32_C(0x31ac5): { /* cmp dl, 0xde */ tick(s,UINT32_C(0x31ac5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xde),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ac8): { /* jbe 0x31c90 */ tick(s,UINT32_C(0x31ac8),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31c90);return;} }
case UINT32_C(0x31ace): { /* jmp 0x31ca8 */ tick(s,UINT32_C(0x31ace),5); s->ip=UINT32_C(0x31ca8);return; }
case UINT32_C(0x31ad3): { /* cmp dl, 0xd5 */ tick(s,UINT32_C(0x31ad3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd5),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ad6): { /* jbe 0x31db0 */ tick(s,UINT32_C(0x31ad6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31db0);return;} }
case UINT32_C(0x31adc): { /* cmp dl, 0xdc */ tick(s,UINT32_C(0x31adc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x31adf): { /* je 0x31dd9 */ tick(s,UINT32_C(0x31adf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31dd9);return;} }
case UINT32_C(0x31ae5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31ae5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31ae7): { /* call 0x31a0c */ tick(s,UINT32_C(0x31ae7),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31aec),32);s->ip=target;return; }
case UINT32_C(0x31aec): { /* pop ebp */ tick(s,UINT32_C(0x31aec),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31aed): { /* pop edi */ tick(s,UINT32_C(0x31aed),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31aee): { /* pop esi */ tick(s,UINT32_C(0x31aee),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31aef): { /* pop edx */ tick(s,UINT32_C(0x31aef),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31af0): { /* pop ecx */ tick(s,UINT32_C(0x31af0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31af1): { /* pop ebx */ tick(s,UINT32_C(0x31af1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31af2): { /* ret  */ tick(s,UINT32_C(0x31af2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31af3): { /* cmp dl, 0xcc */ tick(s,UINT32_C(0x31af3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x31af6): { /* jb 0x31b2b */ tick(s,UINT32_C(0x31af6),2); if((s->flags&CF)){s->ip=UINT32_C(0x31b2b);return;} }
case UINT32_C(0x31af8): { /* jbe 0x31e49 */ tick(s,UINT32_C(0x31af8),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e49);return;} }
case UINT32_C(0x31afe): { /* cmp dl, 0xcf */ tick(s,UINT32_C(0x31afe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcf),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b01): { /* jb 0x31b1d */ tick(s,UINT32_C(0x31b01),2); if((s->flags&CF)){s->ip=UINT32_C(0x31b1d);return;} }
case UINT32_C(0x31b03): { /* jbe 0x31e5a */ tick(s,UINT32_C(0x31b03),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e5a);return;} }
case UINT32_C(0x31b09): { /* cmp dl, 0xd1 */ tick(s,UINT32_C(0x31b09),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b0c): { /* jb 0x31ee3 */ tick(s,UINT32_C(0x31b0c),6); if((s->flags&CF)){s->ip=UINT32_C(0x31ee3);return;} }
case UINT32_C(0x31b12): { /* jbe 0x31dca */ tick(s,UINT32_C(0x31b12),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31dca);return;} }
case UINT32_C(0x31b18): { /* jmp 0x31cc0 */ tick(s,UINT32_C(0x31b18),5); s->ip=UINT32_C(0x31cc0);return; }
case UINT32_C(0x31b1d): { /* cmp dl, 0xcd */ tick(s,UINT32_C(0x31b1d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcd),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b20): { /* jbe 0x31cfc */ tick(s,UINT32_C(0x31b20),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31cfc);return;} }
case UINT32_C(0x31b26): { /* jmp 0x31e49 */ tick(s,UINT32_C(0x31b26),5); s->ip=UINT32_C(0x31e49);return; }
case UINT32_C(0x31b2b): { /* cmp dl, 0x9f */ tick(s,UINT32_C(0x31b2b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b2e): { /* jb 0x31b56 */ tick(s,UINT32_C(0x31b2e),2); if((s->flags&CF)){s->ip=UINT32_C(0x31b56);return;} }
case UINT32_C(0x31b30): { /* jbe 0x31da4 */ tick(s,UINT32_C(0x31b30),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31da4);return;} }
case UINT32_C(0x31b36): { /* cmp dl, 0xa0 */ tick(s,UINT32_C(0x31b36),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b39): { /* jbe 0x31deb */ tick(s,UINT32_C(0x31b39),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31deb);return;} }
case UINT32_C(0x31b3f): { /* cmp dl, 0xa1 */ tick(s,UINT32_C(0x31b3f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b42): { /* je 0x31d11 */ tick(s,UINT32_C(0x31b42),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31d11);return;} }
case UINT32_C(0x31b48): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31b48),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31b4a): { /* call 0x31a0c */ tick(s,UINT32_C(0x31b4a),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31b4f),32);s->ip=target;return; }
case UINT32_C(0x31b4f): { /* pop ebp */ tick(s,UINT32_C(0x31b4f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31b50): { /* pop edi */ tick(s,UINT32_C(0x31b50),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31b51): { /* pop esi */ tick(s,UINT32_C(0x31b51),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31b52): { /* pop edx */ tick(s,UINT32_C(0x31b52),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31b53): { /* pop ecx */ tick(s,UINT32_C(0x31b53),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31b54): { /* pop ebx */ tick(s,UINT32_C(0x31b54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31b55): { /* ret  */ tick(s,UINT32_C(0x31b55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b56): { /* cmp dl, 0x9d */ tick(s,UINT32_C(0x31b56),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9d),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b59): { /* jbe 0x31d95 */ tick(s,UINT32_C(0x31b59),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31d95);return;} }
case UINT32_C(0x31b5f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31b5f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31b61): { /* call 0x306f8 */ tick(s,UINT32_C(0x31b61),5); uint32_t target=UINT32_C(0x306f8);push(s,UINT32_C(0x31b66),32);s->ip=target;return; }
case UINT32_C(0x31b66): { /* pop ebp */ tick(s,UINT32_C(0x31b66),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31b67): { /* pop edi */ tick(s,UINT32_C(0x31b67),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31b68): { /* pop esi */ tick(s,UINT32_C(0x31b68),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31b69): { /* pop edx */ tick(s,UINT32_C(0x31b69),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31b6a): { /* pop ecx */ tick(s,UINT32_C(0x31b6a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31b6b): { /* pop ebx */ tick(s,UINT32_C(0x31b6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31b6c): { /* ret  */ tick(s,UINT32_C(0x31b6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b6d): { /* cmp dl, 0x36 */ tick(s,UINT32_C(0x31b6d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b70): { /* jb 0x31c17 */ tick(s,UINT32_C(0x31b70),6); if((s->flags&CF)){s->ip=UINT32_C(0x31c17);return;} }
case UINT32_C(0x31b76): { /* jbe 0x31ecf */ tick(s,UINT32_C(0x31b76),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ecf);return;} }
case UINT32_C(0x31b7c): { /* cmp dl, 0x83 */ tick(s,UINT32_C(0x31b7c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b7f): { /* jb 0x31bc3 */ tick(s,UINT32_C(0x31b7f),2); if((s->flags&CF)){s->ip=UINT32_C(0x31bc3);return;} }
case UINT32_C(0x31b81): { /* jbe 0x31d58 */ tick(s,UINT32_C(0x31b81),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31d58);return;} }
case UINT32_C(0x31b87): { /* cmp dl, 0x96 */ tick(s,UINT32_C(0x31b87),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x96),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b8a): { /* jb 0x31ba3 */ tick(s,UINT32_C(0x31b8a),2); if((s->flags&CF)){s->ip=UINT32_C(0x31ba3);return;} }
case UINT32_C(0x31b8c): { /* cmp dl, 0x97 */ tick(s,UINT32_C(0x31b8c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b8f): { /* jbe 0x31e87 */ tick(s,UINT32_C(0x31b8f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e87);return;} }
case UINT32_C(0x31b95): { /* cmp dl, 0x9a */ tick(s,UINT32_C(0x31b95),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,2,a,b,8); }
case UINT32_C(0x31b98): { /* jbe 0x31e79 */ tick(s,UINT32_C(0x31b98),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e79);return;} }
case UINT32_C(0x31b9e): { /* jmp 0x31dbc */ tick(s,UINT32_C(0x31b9e),5); s->ip=UINT32_C(0x31dbc);return; }
case UINT32_C(0x31ba3): { /* cmp dl, 0x85 */ tick(s,UINT32_C(0x31ba3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x85),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ba6): { /* jbe 0x31ea7 */ tick(s,UINT32_C(0x31ba6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ea7);return;} }
case UINT32_C(0x31bac): { /* cmp dl, 0x90 */ tick(s,UINT32_C(0x31bac),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x90),v=alu(s,2,a,b,8); }
case UINT32_C(0x31baf): { /* je 0x31e98 */ tick(s,UINT32_C(0x31baf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31e98);return;} }
case UINT32_C(0x31bb5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31bb5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31bb7): { /* call 0x31a0c */ tick(s,UINT32_C(0x31bb7),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31bbc),32);s->ip=target;return; }
case UINT32_C(0x31bbc): { /* pop ebp */ tick(s,UINT32_C(0x31bbc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31bbd): { /* pop edi */ tick(s,UINT32_C(0x31bbd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31bbe): { /* pop esi */ tick(s,UINT32_C(0x31bbe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31bbf): { /* pop edx */ tick(s,UINT32_C(0x31bbf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31bc0): { /* pop ecx */ tick(s,UINT32_C(0x31bc0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31bc1): { /* pop ebx */ tick(s,UINT32_C(0x31bc1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31bc2): { /* ret  */ tick(s,UINT32_C(0x31bc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31bc3): { /* cmp dl, 0x40 */ tick(s,UINT32_C(0x31bc3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x31bc6): { /* jb 0x31bf7 */ tick(s,UINT32_C(0x31bc6),2); if((s->flags&CF)){s->ip=UINT32_C(0x31bf7);return;} }
case UINT32_C(0x31bc8): { /* jbe 0x31ecf */ tick(s,UINT32_C(0x31bc8),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ecf);return;} }
case UINT32_C(0x31bce): { /* cmp dl, 0x46 */ tick(s,UINT32_C(0x31bce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x31bd1): { /* jb 0x31ee3 */ tick(s,UINT32_C(0x31bd1),6); if((s->flags&CF)){s->ip=UINT32_C(0x31ee3);return;} }
case UINT32_C(0x31bd7): { /* cmp dl, 0x47 */ tick(s,UINT32_C(0x31bd7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x31bda): { /* jbe 0x31e06 */ tick(s,UINT32_C(0x31bda),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e06);return;} }
case UINT32_C(0x31be0): { /* cmp dl, 0x82 */ tick(s,UINT32_C(0x31be0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,2,a,b,8); }
case UINT32_C(0x31be3): { /* je 0x31e98 */ tick(s,UINT32_C(0x31be3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31e98);return;} }
case UINT32_C(0x31be9): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31be9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31beb): { /* call 0x31a0c */ tick(s,UINT32_C(0x31beb),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31bf0),32);s->ip=target;return; }
case UINT32_C(0x31bf0): { /* pop ebp */ tick(s,UINT32_C(0x31bf0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31bf1): { /* pop edi */ tick(s,UINT32_C(0x31bf1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31bf2): { /* pop esi */ tick(s,UINT32_C(0x31bf2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31bf3): { /* pop edx */ tick(s,UINT32_C(0x31bf3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31bf4): { /* pop ecx */ tick(s,UINT32_C(0x31bf4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31bf5): { /* pop ebx */ tick(s,UINT32_C(0x31bf5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31bf6): { /* ret  */ tick(s,UINT32_C(0x31bf6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31bf7): { /* cmp dl, 0x37 */ tick(s,UINT32_C(0x31bf7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x31bfa): { /* jbe 0x31d44 */ tick(s,UINT32_C(0x31bfa),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31d44);return;} }
case UINT32_C(0x31c00): { /* cmp dl, 0x3c */ tick(s,UINT32_C(0x31c00),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c03): { /* jae 0x31e2e */ tick(s,UINT32_C(0x31c03),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x31e2e);return;} }
case UINT32_C(0x31c09): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31c09),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31c0b): { /* call 0x31a0c */ tick(s,UINT32_C(0x31c0b),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31c10),32);s->ip=target;return; }
case UINT32_C(0x31c10): { /* pop ebp */ tick(s,UINT32_C(0x31c10),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31c11): { /* pop edi */ tick(s,UINT32_C(0x31c11),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31c12): { /* pop esi */ tick(s,UINT32_C(0x31c12),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31c13): { /* pop edx */ tick(s,UINT32_C(0x31c13),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31c14): { /* pop ecx */ tick(s,UINT32_C(0x31c14),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31c15): { /* pop ebx */ tick(s,UINT32_C(0x31c15),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31c16): { /* ret  */ tick(s,UINT32_C(0x31c16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31c17): { /* cmp dl, 7 */ tick(s,UINT32_C(0x31c17),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c1a): { /* jb 0x31c67 */ tick(s,UINT32_C(0x31c1a),2); if((s->flags&CF)){s->ip=UINT32_C(0x31c67);return;} }
case UINT32_C(0x31c1c): { /* jbe 0x31e1a */ tick(s,UINT32_C(0x31c1c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e1a);return;} }
case UINT32_C(0x31c22): { /* cmp dl, 0x2f */ tick(s,UINT32_C(0x31c22),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c25): { /* jb 0x31c50 */ tick(s,UINT32_C(0x31c25),2); if((s->flags&CF)){s->ip=UINT32_C(0x31c50);return;} }
case UINT32_C(0x31c27): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x31c27),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c2a): { /* jbe 0x31ecf */ tick(s,UINT32_C(0x31c2a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ecf);return;} }
case UINT32_C(0x31c30): { /* cmp dl, 0x32 */ tick(s,UINT32_C(0x31c30),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c33): { /* jbe 0x31eb8 */ tick(s,UINT32_C(0x31c33),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31eb8);return;} }
case UINT32_C(0x31c39): { /* cmp dl, 0x33 */ tick(s,UINT32_C(0x31c39),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c3c): { /* je 0x31cea */ tick(s,UINT32_C(0x31c3c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31cea);return;} }
case UINT32_C(0x31c42): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31c42),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31c44): { /* call 0x31a0c */ tick(s,UINT32_C(0x31c44),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31c49),32);s->ip=target;return; }
case UINT32_C(0x31c49): { /* pop ebp */ tick(s,UINT32_C(0x31c49),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31c4a): { /* pop edi */ tick(s,UINT32_C(0x31c4a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31c4b): { /* pop esi */ tick(s,UINT32_C(0x31c4b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31c4c): { /* pop edx */ tick(s,UINT32_C(0x31c4c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31c4d): { /* pop ecx */ tick(s,UINT32_C(0x31c4d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31c4e): { /* pop ebx */ tick(s,UINT32_C(0x31c4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31c4f): { /* ret  */ tick(s,UINT32_C(0x31c4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31c50): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x31c50),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c53): { /* jb 0x31ee3 */ tick(s,UINT32_C(0x31c53),6); if((s->flags&CF)){s->ip=UINT32_C(0x31ee3);return;} }
case UINT32_C(0x31c59): { /* cmp dl, 0x2c */ tick(s,UINT32_C(0x31c59),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c5c): { /* jbe 0x31ecf */ tick(s,UINT32_C(0x31c5c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ecf);return;} }
case UINT32_C(0x31c62): { /* jmp 0x31eb8 */ tick(s,UINT32_C(0x31c62),5); s->ip=UINT32_C(0x31eb8);return; }
case UINT32_C(0x31c67): { /* cmp dl, 3 */ tick(s,UINT32_C(0x31c67),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c6a): { /* jb 0x31c80 */ tick(s,UINT32_C(0x31c6a),2); if((s->flags&CF)){s->ip=UINT32_C(0x31c80);return;} }
case UINT32_C(0x31c6c): { /* jbe 0x31e1a */ tick(s,UINT32_C(0x31c6c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31e1a);return;} }
case UINT32_C(0x31c72): { /* cmp dl, 5 */ tick(s,UINT32_C(0x31c72),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c75): { /* jbe 0x31ecf */ tick(s,UINT32_C(0x31c75),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ecf);return;} }
case UINT32_C(0x31c7b): { /* jmp 0x31d67 */ tick(s,UINT32_C(0x31c7b),5); s->ip=UINT32_C(0x31d67);return; }
case UINT32_C(0x31c80): { /* cmp dl, 1 */ tick(s,UINT32_C(0x31c80),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c83): { /* jb 0x31ee3 */ tick(s,UINT32_C(0x31c83),6); if((s->flags&CF)){s->ip=UINT32_C(0x31ee3);return;} }
case UINT32_C(0x31c89): { /* jbe 0x31cd5 */ tick(s,UINT32_C(0x31c89),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31cd5);return;} }
case UINT32_C(0x31c8b): { /* jmp 0x31e5a */ tick(s,UINT32_C(0x31c8b),5); s->ip=UINT32_C(0x31e5a);return; }
case UINT32_C(0x31c90): { /* call 0x303ac */ tick(s,UINT32_C(0x31c90),5); uint32_t target=UINT32_C(0x303ac);push(s,UINT32_C(0x31c95),32);s->ip=target;return; }
case UINT32_C(0x31c95): { /* pop ebp */ tick(s,UINT32_C(0x31c95),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31c96): { /* pop edi */ tick(s,UINT32_C(0x31c96),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31c97): { /* pop esi */ tick(s,UINT32_C(0x31c97),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31c98): { /* pop edx */ tick(s,UINT32_C(0x31c98),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31c99): { /* pop ecx */ tick(s,UINT32_C(0x31c99),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31c9a): { /* pop ebx */ tick(s,UINT32_C(0x31c9a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31c9b): { /* ret  */ tick(s,UINT32_C(0x31c9b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31c9c): { /* call 0x30478 */ tick(s,UINT32_C(0x31c9c),5); uint32_t target=UINT32_C(0x30478);push(s,UINT32_C(0x31ca1),32);s->ip=target;return; }
case UINT32_C(0x31ca1): { /* pop ebp */ tick(s,UINT32_C(0x31ca1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31ca2): { /* pop edi */ tick(s,UINT32_C(0x31ca2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31ca3): { /* pop esi */ tick(s,UINT32_C(0x31ca3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31ca4): { /* pop edx */ tick(s,UINT32_C(0x31ca4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31ca5): { /* pop ecx */ tick(s,UINT32_C(0x31ca5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31ca6): { /* pop ebx */ tick(s,UINT32_C(0x31ca6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ca7): { /* ret  */ tick(s,UINT32_C(0x31ca7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ca8): { /* call 0x30534 */ tick(s,UINT32_C(0x31ca8),5); uint32_t target=UINT32_C(0x30534);push(s,UINT32_C(0x31cad),32);s->ip=target;return; }
case UINT32_C(0x31cad): { /* pop ebp */ tick(s,UINT32_C(0x31cad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31cae): { /* pop edi */ tick(s,UINT32_C(0x31cae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31caf): { /* pop esi */ tick(s,UINT32_C(0x31caf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31cb0): { /* pop edx */ tick(s,UINT32_C(0x31cb0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31cb1): { /* pop ecx */ tick(s,UINT32_C(0x31cb1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31cb2): { /* pop ebx */ tick(s,UINT32_C(0x31cb2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31cb3): { /* ret  */ tick(s,UINT32_C(0x31cb3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cb4): { /* call 0x30588 */ tick(s,UINT32_C(0x31cb4),5); uint32_t target=UINT32_C(0x30588);push(s,UINT32_C(0x31cb9),32);s->ip=target;return; }
case UINT32_C(0x31cb9): { /* pop ebp */ tick(s,UINT32_C(0x31cb9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31cba): { /* pop edi */ tick(s,UINT32_C(0x31cba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31cbb): { /* pop esi */ tick(s,UINT32_C(0x31cbb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31cbc): { /* pop edx */ tick(s,UINT32_C(0x31cbc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31cbd): { /* pop ecx */ tick(s,UINT32_C(0x31cbd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31cbe): { /* pop ebx */ tick(s,UINT32_C(0x31cbe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31cbf): { /* ret  */ tick(s,UINT32_C(0x31cbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cc0): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31cc0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31cc3): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31cc3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31cc6): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31cc6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31cc9): { /* call 0x30620 */ tick(s,UINT32_C(0x31cc9),5); uint32_t target=UINT32_C(0x30620);push(s,UINT32_C(0x31cce),32);s->ip=target;return; }
case UINT32_C(0x31cce): { /* pop ebp */ tick(s,UINT32_C(0x31cce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31ccf): { /* pop edi */ tick(s,UINT32_C(0x31ccf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31cd0): { /* pop esi */ tick(s,UINT32_C(0x31cd0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31cd1): { /* pop edx */ tick(s,UINT32_C(0x31cd1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31cd2): { /* pop ecx */ tick(s,UINT32_C(0x31cd2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31cd3): { /* pop ebx */ tick(s,UINT32_C(0x31cd3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31cd4): { /* ret  */ tick(s,UINT32_C(0x31cd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cd5): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31cd5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31cd8): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31cd8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31cdb): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31cdb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31cde): { /* call 0x307a4 */ tick(s,UINT32_C(0x31cde),5); uint32_t target=UINT32_C(0x307a4);push(s,UINT32_C(0x31ce3),32);s->ip=target;return; }
case UINT32_C(0x31ce3): { /* pop ebp */ tick(s,UINT32_C(0x31ce3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31ce4): { /* pop edi */ tick(s,UINT32_C(0x31ce4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31ce5): { /* pop esi */ tick(s,UINT32_C(0x31ce5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31ce6): { /* pop edx */ tick(s,UINT32_C(0x31ce6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31ce7): { /* pop ecx */ tick(s,UINT32_C(0x31ce7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31ce8): { /* pop ebx */ tick(s,UINT32_C(0x31ce8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ce9): { /* ret  */ tick(s,UINT32_C(0x31ce9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cea): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31cea),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31ced): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31ced),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31cf0): { /* call 0x30a30 */ tick(s,UINT32_C(0x31cf0),5); uint32_t target=UINT32_C(0x30a30);push(s,UINT32_C(0x31cf5),32);s->ip=target;return; }
case UINT32_C(0x31cf5): { /* pop ebp */ tick(s,UINT32_C(0x31cf5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31cf6): { /* pop edi */ tick(s,UINT32_C(0x31cf6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31cf7): { /* pop esi */ tick(s,UINT32_C(0x31cf7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31cf8): { /* pop edx */ tick(s,UINT32_C(0x31cf8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31cf9): { /* pop ecx */ tick(s,UINT32_C(0x31cf9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31cfa): { /* pop ebx */ tick(s,UINT32_C(0x31cfa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31cfb): { /* ret  */ tick(s,UINT32_C(0x31cfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cfc): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31cfc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31cff): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31cff),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31d02): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d02),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d05): { /* call 0x30ccc */ tick(s,UINT32_C(0x31d05),5); uint32_t target=UINT32_C(0x30ccc);push(s,UINT32_C(0x31d0a),32);s->ip=target;return; }
case UINT32_C(0x31d0a): { /* pop ebp */ tick(s,UINT32_C(0x31d0a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d0b): { /* pop edi */ tick(s,UINT32_C(0x31d0b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d0c): { /* pop esi */ tick(s,UINT32_C(0x31d0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d0d): { /* pop edx */ tick(s,UINT32_C(0x31d0d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d0e): { /* pop ecx */ tick(s,UINT32_C(0x31d0e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d0f): { /* pop ebx */ tick(s,UINT32_C(0x31d0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d10): { /* ret  */ tick(s,UINT32_C(0x31d10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d11): { /* call 0x30de8 */ tick(s,UINT32_C(0x31d11),5); uint32_t target=UINT32_C(0x30de8);push(s,UINT32_C(0x31d16),32);s->ip=target;return; }
case UINT32_C(0x31d16): { /* pop ebp */ tick(s,UINT32_C(0x31d16),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d17): { /* pop edi */ tick(s,UINT32_C(0x31d17),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d18): { /* pop esi */ tick(s,UINT32_C(0x31d18),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d19): { /* pop edx */ tick(s,UINT32_C(0x31d19),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d1a): { /* pop ecx */ tick(s,UINT32_C(0x31d1a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d1b): { /* pop ebx */ tick(s,UINT32_C(0x31d1b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d1c): { /* ret  */ tick(s,UINT32_C(0x31d1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d1d): { /* call 0x30dfc */ tick(s,UINT32_C(0x31d1d),5); uint32_t target=UINT32_C(0x30dfc);push(s,UINT32_C(0x31d22),32);s->ip=target;return; }
case UINT32_C(0x31d22): { /* pop ebp */ tick(s,UINT32_C(0x31d22),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d23): { /* pop edi */ tick(s,UINT32_C(0x31d23),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d24): { /* pop esi */ tick(s,UINT32_C(0x31d24),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d25): { /* pop edx */ tick(s,UINT32_C(0x31d25),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d26): { /* pop ecx */ tick(s,UINT32_C(0x31d26),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d27): { /* pop ebx */ tick(s,UINT32_C(0x31d27),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d28): { /* ret  */ tick(s,UINT32_C(0x31d28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d29): { /* call 0x30e04 */ tick(s,UINT32_C(0x31d29),5); uint32_t target=UINT32_C(0x30e04);push(s,UINT32_C(0x31d2e),32);s->ip=target;return; }
case UINT32_C(0x31d2e): { /* pop ebp */ tick(s,UINT32_C(0x31d2e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d2f): { /* pop edi */ tick(s,UINT32_C(0x31d2f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d30): { /* pop esi */ tick(s,UINT32_C(0x31d30),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d31): { /* pop edx */ tick(s,UINT32_C(0x31d31),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d32): { /* pop ecx */ tick(s,UINT32_C(0x31d32),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d33): { /* pop ebx */ tick(s,UINT32_C(0x31d33),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d34): { /* ret  */ tick(s,UINT32_C(0x31d34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d35): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d35),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d38): { /* call 0x30fb8 */ tick(s,UINT32_C(0x31d38),5); uint32_t target=UINT32_C(0x30fb8);push(s,UINT32_C(0x31d3d),32);s->ip=target;return; }
case UINT32_C(0x31d3d): { /* pop ebp */ tick(s,UINT32_C(0x31d3d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d3e): { /* pop edi */ tick(s,UINT32_C(0x31d3e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d3f): { /* pop esi */ tick(s,UINT32_C(0x31d3f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d40): { /* pop edx */ tick(s,UINT32_C(0x31d40),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d41): { /* pop ecx */ tick(s,UINT32_C(0x31d41),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d42): { /* pop ebx */ tick(s,UINT32_C(0x31d42),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d43): { /* ret  */ tick(s,UINT32_C(0x31d43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d44): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31d44),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31d47): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d47),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d4a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31d4a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31d4c): { /* call 0x31154 */ tick(s,UINT32_C(0x31d4c),5); uint32_t target=UINT32_C(0x31154);push(s,UINT32_C(0x31d51),32);s->ip=target;return; }
case UINT32_C(0x31d51): { /* pop ebp */ tick(s,UINT32_C(0x31d51),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d52): { /* pop edi */ tick(s,UINT32_C(0x31d52),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d53): { /* pop esi */ tick(s,UINT32_C(0x31d53),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d54): { /* pop edx */ tick(s,UINT32_C(0x31d54),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d55): { /* pop ecx */ tick(s,UINT32_C(0x31d55),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d56): { /* pop ebx */ tick(s,UINT32_C(0x31d56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d57): { /* ret  */ tick(s,UINT32_C(0x31d57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d58): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d5b): { /* call 0x31220 */ tick(s,UINT32_C(0x31d5b),5); uint32_t target=UINT32_C(0x31220);push(s,UINT32_C(0x31d60),32);s->ip=target;return; }
case UINT32_C(0x31d60): { /* pop ebp */ tick(s,UINT32_C(0x31d60),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d61): { /* pop edi */ tick(s,UINT32_C(0x31d61),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d62): { /* pop esi */ tick(s,UINT32_C(0x31d62),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d63): { /* pop edx */ tick(s,UINT32_C(0x31d63),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d64): { /* pop ecx */ tick(s,UINT32_C(0x31d64),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d65): { /* pop ebx */ tick(s,UINT32_C(0x31d65),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d66): { /* ret  */ tick(s,UINT32_C(0x31d66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d67): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x31d67),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x31d6a): { /* push edx */ tick(s,UINT32_C(0x31d6a),1); push(s,s->r[2],32); }
case UINT32_C(0x31d6b): { /* mov ebx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x31d6b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x31d6e): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31d6e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31d71): { /* push ebx */ tick(s,UINT32_C(0x31d71),1); push(s,s->r[3],32); }
case UINT32_C(0x31d72): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d72),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d75): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31d75),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31d78): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31d78),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31d7a): { /* call 0x312a8 */ tick(s,UINT32_C(0x31d7a),5); uint32_t target=UINT32_C(0x312a8);push(s,UINT32_C(0x31d7f),32);s->ip=target;return; }
case UINT32_C(0x31d7f): { /* pop ebp */ tick(s,UINT32_C(0x31d7f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d80): { /* pop edi */ tick(s,UINT32_C(0x31d80),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d81): { /* pop esi */ tick(s,UINT32_C(0x31d81),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d82): { /* pop edx */ tick(s,UINT32_C(0x31d82),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d83): { /* pop ecx */ tick(s,UINT32_C(0x31d83),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d84): { /* pop ebx */ tick(s,UINT32_C(0x31d84),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d85): { /* ret  */ tick(s,UINT32_C(0x31d85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d86): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d86),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d89): { /* call 0x312e0 */ tick(s,UINT32_C(0x31d89),5); uint32_t target=UINT32_C(0x312e0);push(s,UINT32_C(0x31d8e),32);s->ip=target;return; }
case UINT32_C(0x31d8e): { /* pop ebp */ tick(s,UINT32_C(0x31d8e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d8f): { /* pop edi */ tick(s,UINT32_C(0x31d8f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d90): { /* pop esi */ tick(s,UINT32_C(0x31d90),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d91): { /* pop edx */ tick(s,UINT32_C(0x31d91),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31d92): { /* pop ecx */ tick(s,UINT32_C(0x31d92),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31d93): { /* pop ebx */ tick(s,UINT32_C(0x31d93),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d94): { /* ret  */ tick(s,UINT32_C(0x31d94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d95): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d95),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d98): { /* call 0x31304 */ tick(s,UINT32_C(0x31d98),5); uint32_t target=UINT32_C(0x31304);push(s,UINT32_C(0x31d9d),32);s->ip=target;return; }
case UINT32_C(0x31d9d): { /* pop ebp */ tick(s,UINT32_C(0x31d9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31d9e): { /* pop edi */ tick(s,UINT32_C(0x31d9e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31d9f): { /* pop esi */ tick(s,UINT32_C(0x31d9f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31da0): { /* pop edx */ tick(s,UINT32_C(0x31da0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31da1): { /* pop ecx */ tick(s,UINT32_C(0x31da1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31da2): { /* pop ebx */ tick(s,UINT32_C(0x31da2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31da3): { /* ret  */ tick(s,UINT32_C(0x31da3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31da4): { /* call 0x3130c */ tick(s,UINT32_C(0x31da4),5); uint32_t target=UINT32_C(0x3130c);push(s,UINT32_C(0x31da9),32);s->ip=target;return; }
case UINT32_C(0x31da9): { /* pop ebp */ tick(s,UINT32_C(0x31da9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31daa): { /* pop edi */ tick(s,UINT32_C(0x31daa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31dab): { /* pop esi */ tick(s,UINT32_C(0x31dab),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31dac): { /* pop edx */ tick(s,UINT32_C(0x31dac),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31dad): { /* pop ecx */ tick(s,UINT32_C(0x31dad),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31dae): { /* pop ebx */ tick(s,UINT32_C(0x31dae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31daf): { /* ret  */ tick(s,UINT32_C(0x31daf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31db0): { /* call 0x3136c */ tick(s,UINT32_C(0x31db0),5); uint32_t target=UINT32_C(0x3136c);push(s,UINT32_C(0x31db5),32);s->ip=target;return; }
case UINT32_C(0x31db5): { /* pop ebp */ tick(s,UINT32_C(0x31db5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31db6): { /* pop edi */ tick(s,UINT32_C(0x31db6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31db7): { /* pop esi */ tick(s,UINT32_C(0x31db7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31db8): { /* pop edx */ tick(s,UINT32_C(0x31db8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31db9): { /* pop ecx */ tick(s,UINT32_C(0x31db9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31dba): { /* pop ebx */ tick(s,UINT32_C(0x31dba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31dbb): { /* ret  */ tick(s,UINT32_C(0x31dbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31dbc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31dbc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31dbe): { /* call 0x31860 */ tick(s,UINT32_C(0x31dbe),5); uint32_t target=UINT32_C(0x31860);push(s,UINT32_C(0x31dc3),32);s->ip=target;return; }
case UINT32_C(0x31dc3): { /* pop ebp */ tick(s,UINT32_C(0x31dc3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31dc4): { /* pop edi */ tick(s,UINT32_C(0x31dc4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31dc5): { /* pop esi */ tick(s,UINT32_C(0x31dc5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31dc6): { /* pop edx */ tick(s,UINT32_C(0x31dc6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31dc7): { /* pop ecx */ tick(s,UINT32_C(0x31dc7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31dc8): { /* pop ebx */ tick(s,UINT32_C(0x31dc8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31dc9): { /* ret  */ tick(s,UINT32_C(0x31dc9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31dca): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31dca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31dcd): { /* call 0x318b4 */ tick(s,UINT32_C(0x31dcd),5); uint32_t target=UINT32_C(0x318b4);push(s,UINT32_C(0x31dd2),32);s->ip=target;return; }
case UINT32_C(0x31dd2): { /* pop ebp */ tick(s,UINT32_C(0x31dd2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31dd3): { /* pop edi */ tick(s,UINT32_C(0x31dd3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31dd4): { /* pop esi */ tick(s,UINT32_C(0x31dd4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31dd5): { /* pop edx */ tick(s,UINT32_C(0x31dd5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31dd6): { /* pop ecx */ tick(s,UINT32_C(0x31dd6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31dd7): { /* pop ebx */ tick(s,UINT32_C(0x31dd7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31dd8): { /* ret  */ tick(s,UINT32_C(0x31dd8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31dd9): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31dd9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31ddc): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31ddc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31ddf): { /* call 0x3190c */ tick(s,UINT32_C(0x31ddf),5); uint32_t target=UINT32_C(0x3190c);push(s,UINT32_C(0x31de4),32);s->ip=target;return; }
case UINT32_C(0x31de4): { /* pop ebp */ tick(s,UINT32_C(0x31de4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31de5): { /* pop edi */ tick(s,UINT32_C(0x31de5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31de6): { /* pop esi */ tick(s,UINT32_C(0x31de6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31de7): { /* pop edx */ tick(s,UINT32_C(0x31de7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31de8): { /* pop ecx */ tick(s,UINT32_C(0x31de8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31de9): { /* pop ebx */ tick(s,UINT32_C(0x31de9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31dea): { /* ret  */ tick(s,UINT32_C(0x31dea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31deb): { /* call 0x319e0 */ tick(s,UINT32_C(0x31deb),5); uint32_t target=UINT32_C(0x319e0);push(s,UINT32_C(0x31df0),32);s->ip=target;return; }
case UINT32_C(0x31df0): { /* pop ebp */ tick(s,UINT32_C(0x31df0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31df1): { /* pop edi */ tick(s,UINT32_C(0x31df1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31df2): { /* pop esi */ tick(s,UINT32_C(0x31df2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31df3): { /* pop edx */ tick(s,UINT32_C(0x31df3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31df4): { /* pop ecx */ tick(s,UINT32_C(0x31df4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31df5): { /* pop ebx */ tick(s,UINT32_C(0x31df5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31df6): { /* ret  */ tick(s,UINT32_C(0x31df6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31df7): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31df7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31dfa): { /* call 0x31a30 */ tick(s,UINT32_C(0x31dfa),5); uint32_t target=UINT32_C(0x31a30);push(s,UINT32_C(0x31dff),32);s->ip=target;return; }
case UINT32_C(0x31dff): { /* pop ebp */ tick(s,UINT32_C(0x31dff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e00): { /* pop edi */ tick(s,UINT32_C(0x31e00),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e01): { /* pop esi */ tick(s,UINT32_C(0x31e01),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e02): { /* pop edx */ tick(s,UINT32_C(0x31e02),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e03): { /* pop ecx */ tick(s,UINT32_C(0x31e03),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e04): { /* pop ebx */ tick(s,UINT32_C(0x31e04),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e05): { /* ret  */ tick(s,UINT32_C(0x31e05),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e06): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31e06),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31e09): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e09),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e0c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e0c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e0e): { /* call 0x30268 */ tick(s,UINT32_C(0x31e0e),5); uint32_t target=UINT32_C(0x30268);push(s,UINT32_C(0x31e13),32);s->ip=target;return; }
case UINT32_C(0x31e13): { /* pop ebp */ tick(s,UINT32_C(0x31e13),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e14): { /* pop edi */ tick(s,UINT32_C(0x31e14),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e15): { /* pop esi */ tick(s,UINT32_C(0x31e15),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e16): { /* pop edx */ tick(s,UINT32_C(0x31e16),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e17): { /* pop ecx */ tick(s,UINT32_C(0x31e17),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e18): { /* pop ebx */ tick(s,UINT32_C(0x31e18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e19): { /* ret  */ tick(s,UINT32_C(0x31e19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e1a): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31e1a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31e1d): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e1d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e20): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e20),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e22): { /* call 0x3030c */ tick(s,UINT32_C(0x31e22),5); uint32_t target=UINT32_C(0x3030c);push(s,UINT32_C(0x31e27),32);s->ip=target;return; }
case UINT32_C(0x31e27): { /* pop ebp */ tick(s,UINT32_C(0x31e27),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e28): { /* pop edi */ tick(s,UINT32_C(0x31e28),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e29): { /* pop esi */ tick(s,UINT32_C(0x31e29),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e2a): { /* pop edx */ tick(s,UINT32_C(0x31e2a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e2b): { /* pop ecx */ tick(s,UINT32_C(0x31e2b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e2c): { /* pop ebx */ tick(s,UINT32_C(0x31e2c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e2d): { /* ret  */ tick(s,UINT32_C(0x31e2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e2e): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x31e2e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x31e31): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31e31),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31e34): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e34),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e37): { /* push ecx */ tick(s,UINT32_C(0x31e37),1); push(s,s->r[1],32); }
case UINT32_C(0x31e38): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31e38),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31e3b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e3b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e3d): { /* call 0x30384 */ tick(s,UINT32_C(0x31e3d),5); uint32_t target=UINT32_C(0x30384);push(s,UINT32_C(0x31e42),32);s->ip=target;return; }
case UINT32_C(0x31e42): { /* pop ebp */ tick(s,UINT32_C(0x31e42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e43): { /* pop edi */ tick(s,UINT32_C(0x31e43),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e44): { /* pop esi */ tick(s,UINT32_C(0x31e44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e45): { /* pop edx */ tick(s,UINT32_C(0x31e45),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e46): { /* pop ecx */ tick(s,UINT32_C(0x31e46),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e47): { /* pop ebx */ tick(s,UINT32_C(0x31e47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e48): { /* ret  */ tick(s,UINT32_C(0x31e48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e49): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e49),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e4c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e4c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e4e): { /* call 0x311c0 */ tick(s,UINT32_C(0x31e4e),5); uint32_t target=UINT32_C(0x311c0);push(s,UINT32_C(0x31e53),32);s->ip=target;return; }
case UINT32_C(0x31e53): { /* pop ebp */ tick(s,UINT32_C(0x31e53),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e54): { /* pop edi */ tick(s,UINT32_C(0x31e54),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e55): { /* pop esi */ tick(s,UINT32_C(0x31e55),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e56): { /* pop edx */ tick(s,UINT32_C(0x31e56),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e57): { /* pop ecx */ tick(s,UINT32_C(0x31e57),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e58): { /* pop ebx */ tick(s,UINT32_C(0x31e58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e59): { /* ret  */ tick(s,UINT32_C(0x31e59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e5a): { /* mov esi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x31e5a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x31e5d): { /* mov edi, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x31e5d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x31e60): { /* push esi */ tick(s,UINT32_C(0x31e60),1); push(s,s->r[6],32); }
case UINT32_C(0x31e61): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31e61),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31e64): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31e64),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31e67): { /* push edi */ tick(s,UINT32_C(0x31e67),1); push(s,s->r[7],32); }
case UINT32_C(0x31e68): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e68),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e6b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e6b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e6d): { /* call 0x31454 */ tick(s,UINT32_C(0x31e6d),5); uint32_t target=UINT32_C(0x31454);push(s,UINT32_C(0x31e72),32);s->ip=target;return; }
case UINT32_C(0x31e72): { /* pop ebp */ tick(s,UINT32_C(0x31e72),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e73): { /* pop edi */ tick(s,UINT32_C(0x31e73),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e74): { /* pop esi */ tick(s,UINT32_C(0x31e74),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e75): { /* pop edx */ tick(s,UINT32_C(0x31e75),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e76): { /* pop ecx */ tick(s,UINT32_C(0x31e76),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e77): { /* pop ebx */ tick(s,UINT32_C(0x31e77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e78): { /* ret  */ tick(s,UINT32_C(0x31e78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e79): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e79),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e7b): { /* call 0x30348 */ tick(s,UINT32_C(0x31e7b),5); uint32_t target=UINT32_C(0x30348);push(s,UINT32_C(0x31e80),32);s->ip=target;return; }
case UINT32_C(0x31e80): { /* pop ebp */ tick(s,UINT32_C(0x31e80),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e81): { /* pop edi */ tick(s,UINT32_C(0x31e81),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e82): { /* pop esi */ tick(s,UINT32_C(0x31e82),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e83): { /* pop edx */ tick(s,UINT32_C(0x31e83),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e84): { /* pop ecx */ tick(s,UINT32_C(0x31e84),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e85): { /* pop ebx */ tick(s,UINT32_C(0x31e85),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e86): { /* ret  */ tick(s,UINT32_C(0x31e86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e87): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e87),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e8a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31e8a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31e8c): { /* call 0x30ecc */ tick(s,UINT32_C(0x31e8c),5); uint32_t target=UINT32_C(0x30ecc);push(s,UINT32_C(0x31e91),32);s->ip=target;return; }
case UINT32_C(0x31e91): { /* pop ebp */ tick(s,UINT32_C(0x31e91),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31e92): { /* pop edi */ tick(s,UINT32_C(0x31e92),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31e93): { /* pop esi */ tick(s,UINT32_C(0x31e93),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31e94): { /* pop edx */ tick(s,UINT32_C(0x31e94),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31e95): { /* pop ecx */ tick(s,UINT32_C(0x31e95),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31e96): { /* pop ebx */ tick(s,UINT32_C(0x31e96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e97): { /* ret  */ tick(s,UINT32_C(0x31e97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e98): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31e98),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31e9b): { /* call 0x31254 */ tick(s,UINT32_C(0x31e9b),5); uint32_t target=UINT32_C(0x31254);push(s,UINT32_C(0x31ea0),32);s->ip=target;return; }
case UINT32_C(0x31ea0): { /* pop ebp */ tick(s,UINT32_C(0x31ea0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31ea1): { /* pop edi */ tick(s,UINT32_C(0x31ea1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31ea2): { /* pop esi */ tick(s,UINT32_C(0x31ea2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31ea3): { /* pop edx */ tick(s,UINT32_C(0x31ea3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31ea4): { /* pop ecx */ tick(s,UINT32_C(0x31ea4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31ea5): { /* pop ebx */ tick(s,UINT32_C(0x31ea5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ea6): { /* ret  */ tick(s,UINT32_C(0x31ea6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ea7): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31ea7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31eaa): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31eaa),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31eac): { /* call 0x30738 */ tick(s,UINT32_C(0x31eac),5); uint32_t target=UINT32_C(0x30738);push(s,UINT32_C(0x31eb1),32);s->ip=target;return; }
case UINT32_C(0x31eb1): { /* pop ebp */ tick(s,UINT32_C(0x31eb1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31eb2): { /* pop edi */ tick(s,UINT32_C(0x31eb2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31eb3): { /* pop esi */ tick(s,UINT32_C(0x31eb3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31eb4): { /* pop edx */ tick(s,UINT32_C(0x31eb4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31eb5): { /* pop ecx */ tick(s,UINT32_C(0x31eb5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31eb6): { /* pop ebx */ tick(s,UINT32_C(0x31eb6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31eb7): { /* ret  */ tick(s,UINT32_C(0x31eb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31eb8): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31eb8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31ebb): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31ebb),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31ebe): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31ebe),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31ec1): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31ec1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31ec3): { /* call 0x313a8 */ tick(s,UINT32_C(0x31ec3),5); uint32_t target=UINT32_C(0x313a8);push(s,UINT32_C(0x31ec8),32);s->ip=target;return; }
case UINT32_C(0x31ec8): { /* pop ebp */ tick(s,UINT32_C(0x31ec8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31ec9): { /* pop edi */ tick(s,UINT32_C(0x31ec9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31eca): { /* pop esi */ tick(s,UINT32_C(0x31eca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31ecb): { /* pop edx */ tick(s,UINT32_C(0x31ecb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31ecc): { /* pop ecx */ tick(s,UINT32_C(0x31ecc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31ecd): { /* pop ebx */ tick(s,UINT32_C(0x31ecd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ece): { /* ret  */ tick(s,UINT32_C(0x31ece),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ecf): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31ecf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31ed2): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31ed2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31ed5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31ed5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31ed7): { /* call 0x30d90 */ tick(s,UINT32_C(0x31ed7),5); uint32_t target=UINT32_C(0x30d90);push(s,UINT32_C(0x31edc),32);s->ip=target;return; }
case UINT32_C(0x31edc): { /* pop ebp */ tick(s,UINT32_C(0x31edc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31edd): { /* pop edi */ tick(s,UINT32_C(0x31edd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31ede): { /* pop esi */ tick(s,UINT32_C(0x31ede),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31edf): { /* pop edx */ tick(s,UINT32_C(0x31edf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31ee0): { /* pop ecx */ tick(s,UINT32_C(0x31ee0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31ee1): { /* pop ebx */ tick(s,UINT32_C(0x31ee1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ee2): { /* ret  */ tick(s,UINT32_C(0x31ee2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ee3): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x31ee3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x31ee5): { /* call 0x31a0c */ tick(s,UINT32_C(0x31ee5),5); uint32_t target=UINT32_C(0x31a0c);push(s,UINT32_C(0x31eea),32);s->ip=target;return; }
case UINT32_C(0x31eea): { /* pop ebp */ tick(s,UINT32_C(0x31eea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31eeb): { /* pop edi */ tick(s,UINT32_C(0x31eeb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31eec): { /* pop esi */ tick(s,UINT32_C(0x31eec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31eed): { /* pop edx */ tick(s,UINT32_C(0x31eed),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31eee): { /* pop ecx */ tick(s,UINT32_C(0x31eee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31eef): { /* pop ebx */ tick(s,UINT32_C(0x31eef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ef0): { /* ret  */ tick(s,UINT32_C(0x31ef0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ef4): { /* push ebx */ tick(s,UINT32_C(0x31ef4),1); push(s,s->r[3],32); }
case UINT32_C(0x31ef5): { /* push ecx */ tick(s,UINT32_C(0x31ef5),1); push(s,s->r[1],32); }
case UINT32_C(0x31ef6): { /* push edx */ tick(s,UINT32_C(0x31ef6),1); push(s,s->r[2],32); }
case UINT32_C(0x31ef7): { /* push ebp */ tick(s,UINT32_C(0x31ef7),1); push(s,s->r[5],32); }
case UINT32_C(0x31ef8): { /* mov ebp, esp */ tick(s,UINT32_C(0x31ef8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31efa): { /* mov eax, 0x6b9d0 */ tick(s,UINT32_C(0x31efa),5); s->r[0]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x31eff): { /* xor edx, edx */ tick(s,UINT32_C(0x31eff),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x31f01): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x31f01),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x31f06): { /* mov dword ptr [0x69800], edx */ tick(s,UINT32_C(0x31f06),6); wr(s,(sb(s,3)+(UINT32_C(0x69800))),s->r[2],32); }
case UINT32_C(0x31f0c): { /* mov dword ptr [0x6c104], edx */ tick(s,UINT32_C(0x31f0c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[2],32); }
case UINT32_C(0x31f12): { /* mov dword ptr [0x6c0f8], edx */ tick(s,UINT32_C(0x31f12),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0f8))),s->r[2],32); }
case UINT32_C(0x31f18): { /* mov dword ptr [0x697fc], edx */ tick(s,UINT32_C(0x31f18),6); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[2],32); }
case UINT32_C(0x31f1e): { /* mov dword ptr [0x697f8], edx */ tick(s,UINT32_C(0x31f1e),6); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[2],32); }
case UINT32_C(0x31f24): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x31f24),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x31f29): { /* mov dword ptr [0x6c100], eax */ tick(s,UINT32_C(0x31f29),5); wr(s,(sb(s,3)+(UINT32_C(0x6c100))),s->r[0],32); }
case UINT32_C(0x31f2e): { /* call 0x1af24 */ tick(s,UINT32_C(0x31f2e),5); uint32_t target=UINT32_C(0x1af24);push(s,UINT32_C(0x31f33),32);s->ip=target;return; }
case UINT32_C(0x31f33): { /* mov dword ptr [0x6c0f0], ebx */ tick(s,UINT32_C(0x31f33),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0f0))),s->r[3],32); }
case UINT32_C(0x31f39): { /* xor ah, ah */ tick(s,UINT32_C(0x31f39),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31f3b): { /* xor dl, dl */ tick(s,UINT32_C(0x31f3b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31f3d): { /* mov byte ptr [0x6c10c], ah */ tick(s,UINT32_C(0x31f3d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c10c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31f43): { /* mov eax, 0x31a48 */ tick(s,UINT32_C(0x31f43),5); s->r[0]=(UINT32_C(0x31a48)); }
case UINT32_C(0x31f48): { /* mov byte ptr [0x6c10d], dl */ tick(s,UINT32_C(0x31f48),6); wr(s,(sb(s,3)+(UINT32_C(0x6c10d))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31f4e): { /* call 0x3f5d4 */ tick(s,UINT32_C(0x31f4e),5); uint32_t target=UINT32_C(0x3f5d4);push(s,UINT32_C(0x31f53),32);s->ip=target;return; }
case UINT32_C(0x31f53): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x31f53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x31f58): { /* xor ecx, ecx */ tick(s,UINT32_C(0x31f58),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x31f5a): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x31f5a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x31f5c): { /* cmp eax, 0x6b9d0 */ tick(s,UINT32_C(0x31f5c),5); uint32_t a=s->r[0],b=UINT32_C(0x6b9d0),v=alu(s,2,a,b,32); }
case UINT32_C(0x31f61): { /* setne al */ tick(s,UINT32_C(0x31f61),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31f64): { /* and eax, 0xff */ tick(s,UINT32_C(0x31f64),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31f69): { /* pop ebp */ tick(s,UINT32_C(0x31f69),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31f6a): { /* pop edx */ tick(s,UINT32_C(0x31f6a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31f6b): { /* pop ecx */ tick(s,UINT32_C(0x31f6b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31f6c): { /* pop ebx */ tick(s,UINT32_C(0x31f6c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31f6d): { /* ret  */ tick(s,UINT32_C(0x31f6d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31f70): { /* push ebx */ tick(s,UINT32_C(0x31f70),1); push(s,s->r[3],32); }
case UINT32_C(0x31f71): { /* push ebp */ tick(s,UINT32_C(0x31f71),1); push(s,s->r[5],32); }
case UINT32_C(0x31f72): { /* mov ebp, esp */ tick(s,UINT32_C(0x31f72),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31f74): { /* mov ebx, eax */ tick(s,UINT32_C(0x31f74),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x31f76): { /* test edx, edx */ tick(s,UINT32_C(0x31f76),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x31f78): { /* jne 0x31f7f */ tick(s,UINT32_C(0x31f78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31f7f);return;} }
case UINT32_C(0x31f7a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x31f7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x31f7d): { /* jmp 0x31f82 */ tick(s,UINT32_C(0x31f7d),2); s->ip=UINT32_C(0x31f82);return; }
case UINT32_C(0x31f7f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x31f7f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x31f82): { /* test eax, eax */ tick(s,UINT32_C(0x31f82),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31f84): { /* je 0x31f9d */ tick(s,UINT32_C(0x31f84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31f9d);return;} }
case UINT32_C(0x31f86): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x31f86),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31f89): { /* jne 0x31f9d */ tick(s,UINT32_C(0x31f89),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31f9d);return;} }
case UINT32_C(0x31f8b): { /* call 0x18390 */ tick(s,UINT32_C(0x31f8b),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x31f90),32);s->ip=target;return; }
case UINT32_C(0x31f90): { /* test edx, edx */ tick(s,UINT32_C(0x31f90),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x31f92): { /* jne 0x31f9a */ tick(s,UINT32_C(0x31f92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31f9a);return;} }
case UINT32_C(0x31f94): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x31f94),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x31f97): { /* pop ebp */ tick(s,UINT32_C(0x31f97),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31f98): { /* pop ebx */ tick(s,UINT32_C(0x31f98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31f99): { /* ret  */ tick(s,UINT32_C(0x31f99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31f9a): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x31f9a),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x31f9d): { /* pop ebp */ tick(s,UINT32_C(0x31f9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31f9e): { /* pop ebx */ tick(s,UINT32_C(0x31f9e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31f9f): { /* ret  */ tick(s,UINT32_C(0x31f9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31fa0): { /* push ebx */ tick(s,UINT32_C(0x31fa0),1); push(s,s->r[3],32); }
case UINT32_C(0x31fa1): { /* push ecx */ tick(s,UINT32_C(0x31fa1),1); push(s,s->r[1],32); }
case UINT32_C(0x31fa2): { /* push edx */ tick(s,UINT32_C(0x31fa2),1); push(s,s->r[2],32); }
case UINT32_C(0x31fa3): { /* push ebp */ tick(s,UINT32_C(0x31fa3),1); push(s,s->r[5],32); }
case UINT32_C(0x31fa4): { /* mov ebp, esp */ tick(s,UINT32_C(0x31fa4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x31fa6): { /* sub esp, 4 */ tick(s,UINT32_C(0x31fa6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31fa9): { /* mov edx, eax */ tick(s,UINT32_C(0x31fa9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31fab): { /* mov byte ptr [0x6c118], al */ tick(s,UINT32_C(0x31fab),5); wr(s,(sb(s,3)+(UINT32_C(0x6c118))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31fb0): { /* shl eax, 2 */ tick(s,UINT32_C(0x31fb0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x31fb3): { /* add eax, edx */ tick(s,UINT32_C(0x31fb3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31fb5): { /* shl eax, 2 */ tick(s,UINT32_C(0x31fb5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x31fb8): { /* call 0x2b0ec */ tick(s,UINT32_C(0x31fb8),5); uint32_t target=UINT32_C(0x2b0ec);push(s,UINT32_C(0x31fbd),32);s->ip=target;return; }
case UINT32_C(0x31fbd): { /* mov dword ptr [0x6c114], eax */ tick(s,UINT32_C(0x31fbd),5); wr(s,(sb(s,3)+(UINT32_C(0x6c114))),s->r[0],32); }
case UINT32_C(0x31fc2): { /* xor ah, ah */ tick(s,UINT32_C(0x31fc2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x31fc4): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x31fc4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x31fc7): { /* xor eax, eax */ tick(s,UINT32_C(0x31fc7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31fc9): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x31fc9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31fcc): { /* cmp eax, edx */ tick(s,UINT32_C(0x31fcc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x31fce): { /* jl 0x31fd7 */ tick(s,UINT32_C(0x31fce),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x31fd7);return;} }
case UINT32_C(0x31fd0): { /* mov esp, ebp */ tick(s,UINT32_C(0x31fd0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x31fd2): { /* pop ebp */ tick(s,UINT32_C(0x31fd2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31fd3): { /* pop edx */ tick(s,UINT32_C(0x31fd3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x31fd4): { /* pop ecx */ tick(s,UINT32_C(0x31fd4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x31fd5): { /* pop ebx */ tick(s,UINT32_C(0x31fd5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31fd6): { /* ret  */ tick(s,UINT32_C(0x31fd6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31fd7): { /* mov ebx, eax */ tick(s,UINT32_C(0x31fd7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x31fd9): { /* shl eax, 2 */ tick(s,UINT32_C(0x31fd9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x31fdc): { /* add ebx, eax */ tick(s,UINT32_C(0x31fdc),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31fde): { /* mov eax, dword ptr [0x6c114] */ tick(s,UINT32_C(0x31fde),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c114))),32)); }
case UINT32_C(0x31fe3): { /* shl ebx, 2 */ tick(s,UINT32_C(0x31fe3),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x31fe6): { /* mov dword ptr [ebx + eax], 0 */ tick(s,UINT32_C(0x31fe6),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x31fed): { /* mov dword ptr [ebx + eax + 4], 0 */ tick(s,UINT32_C(0x31fed),8); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x31ff5): { /* mov dword ptr [ebx + eax + 8], 0x400 */ tick(s,UINT32_C(0x31ff5),8); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x400),32); }
case UINT32_C(0x31ffd): { /* mov eax, 0xc */ tick(s,UINT32_C(0x31ffd),5); s->r[0]=(UINT32_C(0xc)); }
s->ip=UINT32_C(0x32002);return;
default: fail(s,"untranslated instruction address"); }}
