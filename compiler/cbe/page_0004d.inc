static void page_4d(CPU *s) { switch(s->ip) {
case UINT32_C(0x4d000): { /* mov dx, word ptr [0x698ac] */ tick(s,UINT32_C(0x4d000),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698ac))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d007): { /* mov eax, esi */ tick(s,UINT32_C(0x4d007),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4d009): { /* mov cx, word ptr [0x698bc] */ tick(s,UINT32_C(0x4d009),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698bc))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d010): { /* add eax, edx */ tick(s,UINT32_C(0x4d010),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d012): { /* mov bx, word ptr [0x698b8] */ tick(s,UINT32_C(0x4d012),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698b8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d019): { /* dec eax */ tick(s,UINT32_C(0x4d019),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d01a): { /* inc ecx */ tick(s,UINT32_C(0x4d01a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4d01b): { /* mov word ptr [0x70c1c], ax */ tick(s,UINT32_C(0x4d01b),6); wr(s,(sb(s,3)+(UINT32_C(0x70c1c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d021): { /* mov eax, ecx */ tick(s,UINT32_C(0x4d021),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4d023): { /* add eax, ebx */ tick(s,UINT32_C(0x4d023),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d025): { /* dec eax */ tick(s,UINT32_C(0x4d025),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d026): { /* mov word ptr [0x70c18], ax */ tick(s,UINT32_C(0x4d026),6); wr(s,(sb(s,3)+(UINT32_C(0x70c18))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d02c): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x4d02c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d033): { /* je 0x4d04b */ tick(s,UINT32_C(0x4d033),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d04b);return;} }
case UINT32_C(0x4d035): { /* mov dx, word ptr [0x698c8] */ tick(s,UINT32_C(0x4d035),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698c8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d03c): { /* inc edx */ tick(s,UINT32_C(0x4d03c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4d03d): { /* mov di, word ptr [0x698c4] */ tick(s,UINT32_C(0x4d03d),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x698c4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d044): { /* mov ebx, edx */ tick(s,UINT32_C(0x4d044),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4d046): { /* add ebx, edi */ tick(s,UINT32_C(0x4d046),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d048): { /* dec ebx */ tick(s,UINT32_C(0x4d048),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d049): { /* jmp 0x4d052 */ tick(s,UINT32_C(0x4d049),2); s->ip=UINT32_C(0x4d052);return; }
case UINT32_C(0x4d04b): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4d04b),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d050): { /* xor edx, edx */ tick(s,UINT32_C(0x4d050),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d052): { /* mov word ptr [0x70c1e], si */ tick(s,UINT32_C(0x4d052),7); wr(s,(sb(s,3)+(UINT32_C(0x70c1e))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d059): { /* mov word ptr [0x70c1a], cx */ tick(s,UINT32_C(0x4d059),7); wr(s,(sb(s,3)+(UINT32_C(0x70c1a))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d060): { /* mov word ptr [0x70c14], bx */ tick(s,UINT32_C(0x4d060),7); wr(s,(sb(s,3)+(UINT32_C(0x70c14))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d067): { /* mov word ptr [0x70c16], dx */ tick(s,UINT32_C(0x4d067),7); wr(s,(sb(s,3)+(UINT32_C(0x70c16))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d06e): { /* pop ebp */ tick(s,UINT32_C(0x4d06e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d06f): { /* pop edi */ tick(s,UINT32_C(0x4d06f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d070): { /* pop esi */ tick(s,UINT32_C(0x4d070),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d071): { /* pop edx */ tick(s,UINT32_C(0x4d071),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d072): { /* pop ecx */ tick(s,UINT32_C(0x4d072),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d073): { /* pop ebx */ tick(s,UINT32_C(0x4d073),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d074): { /* ret  */ tick(s,UINT32_C(0x4d074),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d078): { /* push ebx */ tick(s,UINT32_C(0x4d078),1); push(s,s->r[3],32); }
case UINT32_C(0x4d079): { /* push ecx */ tick(s,UINT32_C(0x4d079),1); push(s,s->r[1],32); }
case UINT32_C(0x4d07a): { /* push edx */ tick(s,UINT32_C(0x4d07a),1); push(s,s->r[2],32); }
case UINT32_C(0x4d07b): { /* push esi */ tick(s,UINT32_C(0x4d07b),1); push(s,s->r[6],32); }
case UINT32_C(0x4d07c): { /* push ebp */ tick(s,UINT32_C(0x4d07c),1); push(s,s->r[5],32); }
case UINT32_C(0x4d07d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d07d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d07f): { /* call 0x52404 */ tick(s,UINT32_C(0x4d07f),5); uint32_t target=UINT32_C(0x52404);push(s,UINT32_C(0x4d084),32);s->ip=target;return; }
case UINT32_C(0x4d084): { /* mov esi, eax */ tick(s,UINT32_C(0x4d084),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4d086): { /* mov eax, dword ptr [0x70c1c] */ tick(s,UINT32_C(0x4d086),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1c))),32)); }
case UINT32_C(0x4d08b): { /* xor edx, edx */ tick(s,UINT32_C(0x4d08b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d08d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d08d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d090): { /* jmp 0x4d09f */ tick(s,UINT32_C(0x4d090),2); s->ip=UINT32_C(0x4d09f);return; }
case UINT32_C(0x4d092): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4d092),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4d097): { /* lea ecx, [eax - 1] */ tick(s,UINT32_C(0x4d097),3); s->r[1]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x4d09a): { /* shl ebx, cl */ tick(s,UINT32_C(0x4d09a),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x4d09c): { /* inc eax */ tick(s,UINT32_C(0x4d09c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d09d): { /* or edx, ebx */ tick(s,UINT32_C(0x4d09d),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d09f): { /* movsx ebx, si */ tick(s,UINT32_C(0x4d09f),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4d0a2): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4d0a2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d0a4): { /* jle 0x4d092 */ tick(s,UINT32_C(0x4d0a4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d092);return;} }
case UINT32_C(0x4d0a6): { /* mov eax, dword ptr [0x70c1c] */ tick(s,UINT32_C(0x4d0a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1c))),32)); }
case UINT32_C(0x4d0ab): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d0ab),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d0ae): { /* sub ebx, eax */ tick(s,UINT32_C(0x4d0ae),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d0b0): { /* inc ebx */ tick(s,UINT32_C(0x4d0b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d0b1): { /* mov dword ptr [0x698a8], ebx */ tick(s,UINT32_C(0x4d0b1),6); wr(s,(sb(s,3)+(UINT32_C(0x698a8))),s->r[3],32); }
case UINT32_C(0x4d0b7): { /* call 0x52410 */ tick(s,UINT32_C(0x4d0b7),5); uint32_t target=UINT32_C(0x52410);push(s,UINT32_C(0x4d0bc),32);s->ip=target;return; }
case UINT32_C(0x4d0bc): { /* mov esi, eax */ tick(s,UINT32_C(0x4d0bc),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4d0be): { /* mov eax, dword ptr [0x70c18] */ tick(s,UINT32_C(0x4d0be),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c18))),32)); }
case UINT32_C(0x4d0c3): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d0c3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d0c6): { /* jmp 0x4d0d5 */ tick(s,UINT32_C(0x4d0c6),2); s->ip=UINT32_C(0x4d0d5);return; }
case UINT32_C(0x4d0c8): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4d0c8),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4d0cd): { /* lea ecx, [eax - 1] */ tick(s,UINT32_C(0x4d0cd),3); s->r[1]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x4d0d0): { /* shl ebx, cl */ tick(s,UINT32_C(0x4d0d0),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x4d0d2): { /* inc eax */ tick(s,UINT32_C(0x4d0d2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d0d3): { /* or edx, ebx */ tick(s,UINT32_C(0x4d0d3),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d0d5): { /* movsx ebx, si */ tick(s,UINT32_C(0x4d0d5),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4d0d8): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4d0d8),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d0da): { /* jle 0x4d0c8 */ tick(s,UINT32_C(0x4d0da),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d0c8);return;} }
case UINT32_C(0x4d0dc): { /* mov eax, dword ptr [0x70c18] */ tick(s,UINT32_C(0x4d0dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c18))),32)); }
case UINT32_C(0x4d0e1): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d0e1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d0e4): { /* sub ebx, eax */ tick(s,UINT32_C(0x4d0e4),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d0e6): { /* inc ebx */ tick(s,UINT32_C(0x4d0e6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d0e7): { /* mov ah, byte ptr [0x6a5d3] */ tick(s,UINT32_C(0x4d0e7),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d0ed): { /* mov dword ptr [0x698b4], ebx */ tick(s,UINT32_C(0x4d0ed),6); wr(s,(sb(s,3)+(UINT32_C(0x698b4))),s->r[3],32); }
case UINT32_C(0x4d0f3): { /* test ah, ah */ tick(s,UINT32_C(0x4d0f3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d0f5): { /* je 0x4d12d */ tick(s,UINT32_C(0x4d0f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d12d);return;} }
case UINT32_C(0x4d0f7): { /* call 0x5241c */ tick(s,UINT32_C(0x4d0f7),5); uint32_t target=UINT32_C(0x5241c);push(s,UINT32_C(0x4d0fc),32);s->ip=target;return; }
case UINT32_C(0x4d0fc): { /* mov esi, eax */ tick(s,UINT32_C(0x4d0fc),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4d0fe): { /* mov eax, dword ptr [0x70c14] */ tick(s,UINT32_C(0x4d0fe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c14))),32)); }
case UINT32_C(0x4d103): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d103),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d106): { /* jmp 0x4d115 */ tick(s,UINT32_C(0x4d106),2); s->ip=UINT32_C(0x4d115);return; }
case UINT32_C(0x4d108): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4d108),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4d10d): { /* lea ecx, [eax - 1] */ tick(s,UINT32_C(0x4d10d),3); s->r[1]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x4d110): { /* shl ebx, cl */ tick(s,UINT32_C(0x4d110),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x4d112): { /* inc eax */ tick(s,UINT32_C(0x4d112),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d113): { /* or edx, ebx */ tick(s,UINT32_C(0x4d113),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d115): { /* movsx ebx, si */ tick(s,UINT32_C(0x4d115),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4d118): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4d118),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d11a): { /* jle 0x4d108 */ tick(s,UINT32_C(0x4d11a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d108);return;} }
case UINT32_C(0x4d11c): { /* mov eax, dword ptr [0x70c14] */ tick(s,UINT32_C(0x4d11c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c14))),32)); }
case UINT32_C(0x4d121): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d121),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d124): { /* sub ebx, eax */ tick(s,UINT32_C(0x4d124),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d126): { /* inc ebx */ tick(s,UINT32_C(0x4d126),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d127): { /* mov dword ptr [0x698c0], ebx */ tick(s,UINT32_C(0x4d127),6); wr(s,(sb(s,3)+(UINT32_C(0x698c0))),s->r[3],32); }
case UINT32_C(0x4d12d): { /* mov eax, edx */ tick(s,UINT32_C(0x4d12d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4d12f): { /* pop ebp */ tick(s,UINT32_C(0x4d12f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d130): { /* pop esi */ tick(s,UINT32_C(0x4d130),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d131): { /* pop edx */ tick(s,UINT32_C(0x4d131),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d132): { /* pop ecx */ tick(s,UINT32_C(0x4d132),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d133): { /* pop ebx */ tick(s,UINT32_C(0x4d133),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d134): { /* ret  */ tick(s,UINT32_C(0x4d134),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d138): { /* push ebp */ tick(s,UINT32_C(0x4d138),1); push(s,s->r[5],32); }
case UINT32_C(0x4d139): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d139),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d13b): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x4d13b),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x4d140): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d140),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d145),32);s->ip=target;return; }
case UINT32_C(0x4d145): { /* mov dword ptr [0x70bd0], eax */ tick(s,UINT32_C(0x4d145),5); wr(s,(sb(s,3)+(UINT32_C(0x70bd0))),s->r[0],32); }
case UINT32_C(0x4d14a): { /* mov eax, 0x400 */ tick(s,UINT32_C(0x4d14a),5); s->r[0]=(UINT32_C(0x400)); }
case UINT32_C(0x4d14f): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d14f),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d154),32);s->ip=target;return; }
case UINT32_C(0x4d154): { /* mov dword ptr [0x70bc8], eax */ tick(s,UINT32_C(0x4d154),5); wr(s,(sb(s,3)+(UINT32_C(0x70bc8))),s->r[0],32); }
case UINT32_C(0x4d159): { /* mov eax, 0x1000 */ tick(s,UINT32_C(0x4d159),5); s->r[0]=(UINT32_C(0x1000)); }
case UINT32_C(0x4d15e): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d15e),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d163),32);s->ip=target;return; }
case UINT32_C(0x4d163): { /* mov dword ptr [0x70be8], eax */ tick(s,UINT32_C(0x4d163),5); wr(s,(sb(s,3)+(UINT32_C(0x70be8))),s->r[0],32); }
case UINT32_C(0x4d168): { /* mov eax, 0x1000 */ tick(s,UINT32_C(0x4d168),5); s->r[0]=(UINT32_C(0x1000)); }
case UINT32_C(0x4d16d): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d16d),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d172),32);s->ip=target;return; }
case UINT32_C(0x4d172): { /* mov dword ptr [0x70be4], eax */ tick(s,UINT32_C(0x4d172),5); wr(s,(sb(s,3)+(UINT32_C(0x70be4))),s->r[0],32); }
case UINT32_C(0x4d177): { /* mov eax, 0x1000 */ tick(s,UINT32_C(0x4d177),5); s->r[0]=(UINT32_C(0x1000)); }
case UINT32_C(0x4d17c): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d17c),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d181),32);s->ip=target;return; }
case UINT32_C(0x4d181): { /* mov dword ptr [0x70be0], eax */ tick(s,UINT32_C(0x4d181),5); wr(s,(sb(s,3)+(UINT32_C(0x70be0))),s->r[0],32); }
case UINT32_C(0x4d186): { /* mov eax, 0x100 */ tick(s,UINT32_C(0x4d186),5); s->r[0]=(UINT32_C(0x100)); }
case UINT32_C(0x4d18b): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d18b),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d190),32);s->ip=target;return; }
case UINT32_C(0x4d190): { /* mov dword ptr [0x70bd8], eax */ tick(s,UINT32_C(0x4d190),5); wr(s,(sb(s,3)+(UINT32_C(0x70bd8))),s->r[0],32); }
case UINT32_C(0x4d195): { /* mov eax, 0x320 */ tick(s,UINT32_C(0x4d195),5); s->r[0]=(UINT32_C(0x320)); }
case UINT32_C(0x4d19a): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d19a),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d19f),32);s->ip=target;return; }
case UINT32_C(0x4d19f): { /* mov dword ptr [0x70bb4], eax */ tick(s,UINT32_C(0x4d19f),5); wr(s,(sb(s,3)+(UINT32_C(0x70bb4))),s->r[0],32); }
case UINT32_C(0x4d1a4): { /* mov eax, 0xa0 */ tick(s,UINT32_C(0x4d1a4),5); s->r[0]=(UINT32_C(0xa0)); }
case UINT32_C(0x4d1a9): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d1a9),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d1ae),32);s->ip=target;return; }
case UINT32_C(0x4d1ae): { /* mov dword ptr [0x70bb0], eax */ tick(s,UINT32_C(0x4d1ae),5); wr(s,(sb(s,3)+(UINT32_C(0x70bb0))),s->r[0],32); }
case UINT32_C(0x4d1b3): { /* pop ebp */ tick(s,UINT32_C(0x4d1b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d1b4): { /* ret  */ tick(s,UINT32_C(0x4d1b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d1b8): { /* push ebx */ tick(s,UINT32_C(0x4d1b8),1); push(s,s->r[3],32); }
case UINT32_C(0x4d1b9): { /* push ecx */ tick(s,UINT32_C(0x4d1b9),1); push(s,s->r[1],32); }
case UINT32_C(0x4d1ba): { /* push edx */ tick(s,UINT32_C(0x4d1ba),1); push(s,s->r[2],32); }
case UINT32_C(0x4d1bb): { /* push esi */ tick(s,UINT32_C(0x4d1bb),1); push(s,s->r[6],32); }
case UINT32_C(0x4d1bc): { /* push edi */ tick(s,UINT32_C(0x4d1bc),1); push(s,s->r[7],32); }
case UINT32_C(0x4d1bd): { /* push ebp */ tick(s,UINT32_C(0x4d1bd),1); push(s,s->r[5],32); }
case UINT32_C(0x4d1be): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d1be),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d1c0): { /* xor edx, edx */ tick(s,UINT32_C(0x4d1c0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d1c2): { /* mov edi, 0x6b9d0 */ tick(s,UINT32_C(0x4d1c2),5); s->r[7]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4d1c7): { /* mov dword ptr [0x6ad20], edx */ tick(s,UINT32_C(0x4d1c7),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),s->r[2],32); }
case UINT32_C(0x4d1cd): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x4d1cd),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4d1cf): { /* test edi, edi */ tick(s,UINT32_C(0x4d1cf),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d1d1): { /* je 0x4d256 */ tick(s,UINT32_C(0x4d1d1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d256);return;} }
case UINT32_C(0x4d1d7): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4d1d7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x4d1da): { /* test esi, esi */ tick(s,UINT32_C(0x4d1da),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d1dc): { /* je 0x4d1cd */ tick(s,UINT32_C(0x4d1dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d1cd);return;} }
case UINT32_C(0x4d1de): { /* cmp byte ptr [esi], 0xb8 */ tick(s,UINT32_C(0x4d1de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d1e1): { /* jne 0x4d1fb */ tick(s,UINT32_C(0x4d1e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d1fb);return;} }
case UINT32_C(0x4d1e3): { /* xor edx, edx */ tick(s,UINT32_C(0x4d1e3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d1e5): { /* mov dx, word ptr [esi + 4] */ tick(s,UINT32_C(0x4d1e5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d1e9): { /* mov dword ptr [0x70a88], edx */ tick(s,UINT32_C(0x4d1e9),6); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[2],32); }
case UINT32_C(0x4d1ef): { /* xor edx, edx */ tick(s,UINT32_C(0x4d1ef),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d1f1): { /* mov dx, word ptr [esi + 6] */ tick(s,UINT32_C(0x4d1f1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d1f5): { /* mov dword ptr [0x70a84], edx */ tick(s,UINT32_C(0x4d1f5),6); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[2],32); }
case UINT32_C(0x4d1fb): { /* cmp byte ptr [esi], 0xbb */ tick(s,UINT32_C(0x4d1fb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d1fe): { /* jne 0x4d206 */ tick(s,UINT32_C(0x4d1fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d206);return;} }
case UINT32_C(0x4d200): { /* inc dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4d200),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4d206): { /* cmp byte ptr [esi], 0xbc */ tick(s,UINT32_C(0x4d206),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d209): { /* jne 0x4d211 */ tick(s,UINT32_C(0x4d209),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d211);return;} }
case UINT32_C(0x4d20b): { /* dec dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4d20b),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4d211): { /* cmp byte ptr [esi], 0xa6 */ tick(s,UINT32_C(0x4d211),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d214): { /* jne 0x4d1cd */ tick(s,UINT32_C(0x4d214),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d1cd);return;} }
case UINT32_C(0x4d216): { /* cmp byte ptr [esi + 1], 0 */ tick(s,UINT32_C(0x4d216),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d21a): { /* jne 0x4d1cd */ tick(s,UINT32_C(0x4d21a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d1cd);return;} }
case UINT32_C(0x4d21c): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4d21c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4d21f): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x4d21f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d222): { /* jne 0x4d1cd */ tick(s,UINT32_C(0x4d222),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d1cd);return;} }
case UINT32_C(0x4d224): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4d224),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4d227): { /* test eax, eax */ tick(s,UINT32_C(0x4d227),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d229): { /* jne 0x4d1cd */ tick(s,UINT32_C(0x4d229),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d1cd);return;} }
case UINT32_C(0x4d22b): { /* cmp dword ptr [0x6ad20], 0 */ tick(s,UINT32_C(0x4d22b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d232): { /* jne 0x4d24e */ tick(s,UINT32_C(0x4d232),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d24e);return;} }
case UINT32_C(0x4d234): { /* push eax */ tick(s,UINT32_C(0x4d234),1); push(s,s->r[0],32); }
case UINT32_C(0x4d235): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4d235),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4d23b): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4d23b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4d241): { /* push eax */ tick(s,UINT32_C(0x4d241),1); push(s,s->r[0],32); }
case UINT32_C(0x4d242): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4d242),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d244): { /* mov eax, 5 */ tick(s,UINT32_C(0x4d244),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x4d249): { /* call 0x439a0 */ tick(s,UINT32_C(0x4d249),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x4d24e),32);s->ip=target;return; }
case UINT32_C(0x4d24e): { /* mov byte ptr [esi], 0xa5 */ tick(s,UINT32_C(0x4d24e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0xa5),8); }
case UINT32_C(0x4d251): { /* jmp 0x4d1cd */ tick(s,UINT32_C(0x4d251),5); s->ip=UINT32_C(0x4d1cd);return; }
case UINT32_C(0x4d256): { /* pop ebp */ tick(s,UINT32_C(0x4d256),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d257): { /* pop edi */ tick(s,UINT32_C(0x4d257),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d258): { /* pop esi */ tick(s,UINT32_C(0x4d258),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d259): { /* pop edx */ tick(s,UINT32_C(0x4d259),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d25a): { /* pop ecx */ tick(s,UINT32_C(0x4d25a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d25b): { /* pop ebx */ tick(s,UINT32_C(0x4d25b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d25c): { /* ret  */ tick(s,UINT32_C(0x4d25c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d260): { /* push ebx */ tick(s,UINT32_C(0x4d260),1); push(s,s->r[3],32); }
case UINT32_C(0x4d261): { /* push ecx */ tick(s,UINT32_C(0x4d261),1); push(s,s->r[1],32); }
case UINT32_C(0x4d262): { /* push edx */ tick(s,UINT32_C(0x4d262),1); push(s,s->r[2],32); }
case UINT32_C(0x4d263): { /* push ebp */ tick(s,UINT32_C(0x4d263),1); push(s,s->r[5],32); }
case UINT32_C(0x4d264): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d264),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d266): { /* mov edx, eax */ tick(s,UINT32_C(0x4d266),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4d268): { /* mov eax, edx */ tick(s,UINT32_C(0x4d268),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4d26a): { /* call 0x42644 */ tick(s,UINT32_C(0x4d26a),5); uint32_t target=UINT32_C(0x42644);push(s,UINT32_C(0x4d26f),32);s->ip=target;return; }
case UINT32_C(0x4d26f): { /* mov ecx, eax */ tick(s,UINT32_C(0x4d26f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4d271): { /* mov ebx, eax */ tick(s,UINT32_C(0x4d271),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4d273): { /* test eax, eax */ tick(s,UINT32_C(0x4d273),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d275): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d275),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d27b): { /* cmp eax, 2 */ tick(s,UINT32_C(0x4d27b),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d27e): { /* je 0x4d285 */ tick(s,UINT32_C(0x4d27e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d285);return;} }
case UINT32_C(0x4d280): { /* cmp eax, 1 */ tick(s,UINT32_C(0x4d280),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d283): { /* jne 0x4d2ca */ tick(s,UINT32_C(0x4d283),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d2ca);return;} }
case UINT32_C(0x4d285): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x4d285),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d287): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4d287),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d28a): { /* je 0x4d291 */ tick(s,UINT32_C(0x4d28a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d291);return;} }
case UINT32_C(0x4d28c): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4d28c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d28f): { /* jne 0x4d299 */ tick(s,UINT32_C(0x4d28f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d299);return;} }
case UINT32_C(0x4d291): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x4d291),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x4d294): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4d294),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4d297): { /* jmp 0x4d29e */ tick(s,UINT32_C(0x4d297),2); s->ip=UINT32_C(0x4d29e);return; }
case UINT32_C(0x4d299): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4d299),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d29e): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4d29e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2a1): { /* setne al */ tick(s,UINT32_C(0x4d2a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d2a4): { /* xor ah, ah */ tick(s,UINT32_C(0x4d2a4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d2a6): { /* test ax, ax */ tick(s,UINT32_C(0x4d2a6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4d2a9): { /* je 0x4d2ca */ tick(s,UINT32_C(0x4d2a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d2ca);return;} }
case UINT32_C(0x4d2ab): { /* mov ch, byte ptr [edx + 4] */ tick(s,UINT32_C(0x4d2ab),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d2ae): { /* test ch, ch */ tick(s,UINT32_C(0x4d2ae),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d2b0): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d2b0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2b6): { /* xor eax, eax */ tick(s,UINT32_C(0x4d2b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d2b8): { /* mov al, ch */ tick(s,UINT32_C(0x4d2b8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d2ba): { /* mov dword ptr [eax*4 + 0x69cf8], 1 */ tick(s,UINT32_C(0x4d2ba),11); wr(s,(sb(s,3)+(UINT32_C(0x69cf8) + (s->r[0] * 4u))),UINT32_C(0x1),32); }
case UINT32_C(0x4d2c5): { /* pop ebp */ tick(s,UINT32_C(0x4d2c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d2c6): { /* pop edx */ tick(s,UINT32_C(0x4d2c6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d2c7): { /* pop ecx */ tick(s,UINT32_C(0x4d2c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d2c8): { /* pop ebx */ tick(s,UINT32_C(0x4d2c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d2c9): { /* ret  */ tick(s,UINT32_C(0x4d2c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d2ca): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4d2ca),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2cd): { /* jle 0x4d315 */ tick(s,UINT32_C(0x4d2cd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2cf): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x4d2cf),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2d2): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d2d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2d4): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4d2d4),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2da): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d2da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2dc): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4d2dc),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2e2): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d2e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2e4): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x4d2e4),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2ea): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d2ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2ec): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x4d2ec),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2f2): { /* jle 0x4d2fc */ tick(s,UINT32_C(0x4d2f2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4d2fc);return;} }
case UINT32_C(0x4d2f4): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4d2f4),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d2fa): { /* jne 0x4d315 */ tick(s,UINT32_C(0x4d2fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d2fc): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4d2fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4d2ff): { /* call 0x4d260 */ tick(s,UINT32_C(0x4d2ff),5); uint32_t target=UINT32_C(0x4d260);push(s,UINT32_C(0x4d304),32);s->ip=target;return; }
case UINT32_C(0x4d304): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4d304),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d30b): { /* je 0x4d315 */ tick(s,UINT32_C(0x4d30b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d315);return;} }
case UINT32_C(0x4d30d): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4d30d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4d310): { /* jmp 0x4d268 */ tick(s,UINT32_C(0x4d310),5); s->ip=UINT32_C(0x4d268);return; }
case UINT32_C(0x4d315): { /* pop ebp */ tick(s,UINT32_C(0x4d315),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d316): { /* pop edx */ tick(s,UINT32_C(0x4d316),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d317): { /* pop ecx */ tick(s,UINT32_C(0x4d317),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d318): { /* pop ebx */ tick(s,UINT32_C(0x4d318),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d319): { /* ret  */ tick(s,UINT32_C(0x4d319),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d31c): { /* push ebx */ tick(s,UINT32_C(0x4d31c),1); push(s,s->r[3],32); }
case UINT32_C(0x4d31d): { /* push ecx */ tick(s,UINT32_C(0x4d31d),1); push(s,s->r[1],32); }
case UINT32_C(0x4d31e): { /* push edx */ tick(s,UINT32_C(0x4d31e),1); push(s,s->r[2],32); }
case UINT32_C(0x4d31f): { /* push ebp */ tick(s,UINT32_C(0x4d31f),1); push(s,s->r[5],32); }
case UINT32_C(0x4d320): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d320),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d322): { /* mov ecx, 0x20 */ tick(s,UINT32_C(0x4d322),5); s->r[1]=(UINT32_C(0x20)); }
case UINT32_C(0x4d327): { /* xor ah, ah */ tick(s,UINT32_C(0x4d327),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d329): { /* xor edx, edx */ tick(s,UINT32_C(0x4d329),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d32b): { /* mov byte ptr [0x6c1e0], ah */ tick(s,UINT32_C(0x4d32b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c1e0))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d331): { /* mov eax, 0x69cf8 */ tick(s,UINT32_C(0x4d331),5); s->r[0]=(UINT32_C(0x69cf8)); }
case UINT32_C(0x4d336): { /* call 0x54e97 */ tick(s,UINT32_C(0x4d336),5); uint32_t target=UINT32_C(0x54e97);push(s,UINT32_C(0x4d33b),32);s->ip=target;return; }
case UINT32_C(0x4d33b): { /* cmp byte ptr [0x6ad0b], 0 */ tick(s,UINT32_C(0x4d33b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d342): { /* je 0x4d3dd */ tick(s,UINT32_C(0x4d342),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d348): { /* cmp dword ptr [0x70a94], 1 */ tick(s,UINT32_C(0x4d348),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70a94))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d34f): { /* jne 0x4d3dd */ tick(s,UINT32_C(0x4d34f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d355): { /* mov eax, dword ptr [0x70a8c] */ tick(s,UINT32_C(0x4d355),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a8c))),32)); }
case UINT32_C(0x4d35a): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d35a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4d35d): { /* cmp byte ptr [eax], 0xa6 */ tick(s,UINT32_C(0x4d35d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d360): { /* jne 0x4d3dd */ tick(s,UINT32_C(0x4d360),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d366): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4d366),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4d369): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x4d369),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d36c): { /* jne 0x4d3dd */ tick(s,UINT32_C(0x4d36c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d372): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4d372),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4d375): { /* cmp byte ptr [edx], 0xa0 */ tick(s,UINT32_C(0x4d375),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d378): { /* jne 0x4d3dd */ tick(s,UINT32_C(0x4d378),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d37e): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4d37e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4d381): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x4d381),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d384): { /* jne 0x4d3dd */ tick(s,UINT32_C(0x4d384),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d386): { /* mov eax, dword ptr [0x70a90] */ tick(s,UINT32_C(0x4d386),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a90))),32)); }
case UINT32_C(0x4d38b): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4d38b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4d38e): { /* test eax, eax */ tick(s,UINT32_C(0x4d38e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d390): { /* je 0x4d3a4 */ tick(s,UINT32_C(0x4d390),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3a4);return;} }
case UINT32_C(0x4d392): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4d392),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d394): { /* test edx, edx */ tick(s,UINT32_C(0x4d394),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d396): { /* je 0x4d3a4 */ tick(s,UINT32_C(0x4d396),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3a4);return;} }
case UINT32_C(0x4d398): { /* mov ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x4d398),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x4d39b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d39b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4d39e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4d39e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d3a0): { /* jne 0x4d3dd */ tick(s,UINT32_C(0x4d3a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3dd);return;} }
case UINT32_C(0x4d3a2): { /* jmp 0x4d38e */ tick(s,UINT32_C(0x4d3a2),2); s->ip=UINT32_C(0x4d38e);return; }
case UINT32_C(0x4d3a4): { /* mov ebx, dword ptr [0x70a90] */ tick(s,UINT32_C(0x4d3a4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a90))),32)); }
case UINT32_C(0x4d3aa): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4d3aa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4d3ad): { /* test ebx, ebx */ tick(s,UINT32_C(0x4d3ad),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d3af): { /* je 0x4d3d6 */ tick(s,UINT32_C(0x4d3af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3d6);return;} }
case UINT32_C(0x4d3b1): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4d3b1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4d3b3): { /* test eax, eax */ tick(s,UINT32_C(0x4d3b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d3b5): { /* je 0x4d3d6 */ tick(s,UINT32_C(0x4d3b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3d6);return;} }
case UINT32_C(0x4d3b7): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d3b7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4d3ba): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4d3ba),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4d3bd): { /* test edx, edx */ tick(s,UINT32_C(0x4d3bd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d3bf): { /* je 0x4d3d1 */ tick(s,UINT32_C(0x4d3bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3d1);return;} }
case UINT32_C(0x4d3c1): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4d3c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4d3c4): { /* call 0x4d260 */ tick(s,UINT32_C(0x4d3c4),5); uint32_t target=UINT32_C(0x4d260);push(s,UINT32_C(0x4d3c9),32);s->ip=target;return; }
case UINT32_C(0x4d3c9): { /* cmp edx, ecx */ tick(s,UINT32_C(0x4d3c9),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4d3cb): { /* je 0x4d3d1 */ tick(s,UINT32_C(0x4d3cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3d1);return;} }
case UINT32_C(0x4d3cd): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4d3cd),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4d3cf): { /* jmp 0x4d3bd */ tick(s,UINT32_C(0x4d3cf),2); s->ip=UINT32_C(0x4d3bd);return; }
case UINT32_C(0x4d3d1): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4d3d1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4d3d4): { /* jmp 0x4d3ad */ tick(s,UINT32_C(0x4d3d4),2); s->ip=UINT32_C(0x4d3ad);return; }
case UINT32_C(0x4d3d6): { /* mov byte ptr [0x6c1e0], 1 */ tick(s,UINT32_C(0x4d3d6),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1e0))),UINT32_C(0x1),8); }
case UINT32_C(0x4d3dd): { /* pop ebp */ tick(s,UINT32_C(0x4d3dd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d3de): { /* pop edx */ tick(s,UINT32_C(0x4d3de),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d3df): { /* pop ecx */ tick(s,UINT32_C(0x4d3df),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d3e0): { /* pop ebx */ tick(s,UINT32_C(0x4d3e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d3e1): { /* ret  */ tick(s,UINT32_C(0x4d3e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d3e4): { /* push ebx */ tick(s,UINT32_C(0x4d3e4),1); push(s,s->r[3],32); }
case UINT32_C(0x4d3e5): { /* push ecx */ tick(s,UINT32_C(0x4d3e5),1); push(s,s->r[1],32); }
case UINT32_C(0x4d3e6): { /* push edx */ tick(s,UINT32_C(0x4d3e6),1); push(s,s->r[2],32); }
case UINT32_C(0x4d3e7): { /* push esi */ tick(s,UINT32_C(0x4d3e7),1); push(s,s->r[6],32); }
case UINT32_C(0x4d3e8): { /* push edi */ tick(s,UINT32_C(0x4d3e8),1); push(s,s->r[7],32); }
case UINT32_C(0x4d3e9): { /* push ebp */ tick(s,UINT32_C(0x4d3e9),1); push(s,s->r[5],32); }
case UINT32_C(0x4d3ea): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d3ea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d3ec): { /* sub esp, 4 */ tick(s,UINT32_C(0x4d3ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d3ef): { /* mov edx, 0x6b9d0 */ tick(s,UINT32_C(0x4d3ef),5); s->r[2]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x4d3f4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4d3f4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4d3f6): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4d3f6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4d3f9): { /* mov dword ptr [0x6ad20], ebx */ tick(s,UINT32_C(0x4d3f9),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),s->r[3],32); }
case UINT32_C(0x4d3ff): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4d3ff),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4d402): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4d402),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d404): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4d404),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4d407): { /* test eax, eax */ tick(s,UINT32_C(0x4d407),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d409): { /* je 0x4d510 */ tick(s,UINT32_C(0x4d409),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d510);return;} }
case UINT32_C(0x4d40f): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d40f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4d412): { /* test esi, esi */ tick(s,UINT32_C(0x4d412),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d414): { /* je 0x4d3ff */ tick(s,UINT32_C(0x4d414),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3ff);return;} }
case UINT32_C(0x4d416): { /* cmp byte ptr [esi], 0xbb */ tick(s,UINT32_C(0x4d416),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d419): { /* jne 0x4d421 */ tick(s,UINT32_C(0x4d419),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d421);return;} }
case UINT32_C(0x4d41b): { /* inc dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4d41b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4d421): { /* cmp byte ptr [esi], 0xbc */ tick(s,UINT32_C(0x4d421),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d424): { /* jne 0x4d42c */ tick(s,UINT32_C(0x4d424),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d42c);return;} }
case UINT32_C(0x4d426): { /* dec dword ptr [0x6ad20] */ tick(s,UINT32_C(0x4d426),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ad20))),v,32); }
case UINT32_C(0x4d42c): { /* cmp dword ptr [0x6ad20], 0 */ tick(s,UINT32_C(0x4d42c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad20))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d433): { /* jne 0x4d3ff */ tick(s,UINT32_C(0x4d433),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3ff);return;} }
case UINT32_C(0x4d435): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x4d435),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d437): { /* cmp dh, 0xb8 */ tick(s,UINT32_C(0x4d437),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d43a): { /* jne 0x4d454 */ tick(s,UINT32_C(0x4d43a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d454);return;} }
case UINT32_C(0x4d43c): { /* xor eax, eax */ tick(s,UINT32_C(0x4d43c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d43e): { /* mov ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x4d43e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d442): { /* mov dword ptr [0x70a88], eax */ tick(s,UINT32_C(0x4d442),5); wr(s,(sb(s,3)+(UINT32_C(0x70a88))),s->r[0],32); }
case UINT32_C(0x4d447): { /* xor eax, eax */ tick(s,UINT32_C(0x4d447),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d449): { /* mov ax, word ptr [esi + 6] */ tick(s,UINT32_C(0x4d449),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d44d): { /* mov dword ptr [0x70a84], eax */ tick(s,UINT32_C(0x4d44d),5); wr(s,(sb(s,3)+(UINT32_C(0x70a84))),s->r[0],32); }
case UINT32_C(0x4d452): { /* jmp 0x4d488 */ tick(s,UINT32_C(0x4d452),2); s->ip=UINT32_C(0x4d488);return; }
case UINT32_C(0x4d454): { /* cmp dh, 0xa4 */ tick(s,UINT32_C(0x4d454),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d457): { /* jae 0x4d488 */ tick(s,UINT32_C(0x4d457),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4d488);return;} }
case UINT32_C(0x4d459): { /* mov eax, esi */ tick(s,UINT32_C(0x4d459),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4d45b): { /* call 0x3b490 */ tick(s,UINT32_C(0x4d45b),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x4d460),32);s->ip=target;return; }
case UINT32_C(0x4d460): { /* test eax, eax */ tick(s,UINT32_C(0x4d460),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d462): { /* jne 0x4d488 */ tick(s,UINT32_C(0x4d462),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d488);return;} }
case UINT32_C(0x4d464): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x4d464),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d467): { /* jne 0x4d46f */ tick(s,UINT32_C(0x4d467),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d46f);return;} }
case UINT32_C(0x4d469): { /* cmp byte ptr [esi + 3], 0x19 */ tick(s,UINT32_C(0x4d469),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d46d): { /* je 0x4d488 */ tick(s,UINT32_C(0x4d46d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d488);return;} }
case UINT32_C(0x4d46f): { /* push 0 */ tick(s,UINT32_C(0x4d46f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d471): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4d471),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4d477): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4d477),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4d47d): { /* push 0 */ tick(s,UINT32_C(0x4d47d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d47f): { /* xor eax, eax */ tick(s,UINT32_C(0x4d47f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d481): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4d481),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d483): { /* call 0x439a0 */ tick(s,UINT32_C(0x4d483),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x4d488),32);s->ip=target;return; }
case UINT32_C(0x4d488): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x4d488),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d48a): { /* cmp ch, 0xa6 */ tick(s,UINT32_C(0x4d48a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d48d): { /* je 0x4d498 */ tick(s,UINT32_C(0x4d48d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d498);return;} }
case UINT32_C(0x4d48f): { /* cmp ch, 0xa7 */ tick(s,UINT32_C(0x4d48f),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa7),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d492): { /* jne 0x4d3ff */ tick(s,UINT32_C(0x4d492),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d3ff);return;} }
case UINT32_C(0x4d498): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4d498),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4d49b): { /* xor edx, edx */ tick(s,UINT32_C(0x4d49b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d49d): { /* xor bl, bl */ tick(s,UINT32_C(0x4d49d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d49f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4d49f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d4a1): { /* call 0x426bc */ tick(s,UINT32_C(0x4d4a1),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x4d4a6),32);s->ip=target;return; }
case UINT32_C(0x4d4a6): { /* test al, al */ tick(s,UINT32_C(0x4d4a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d4a8): { /* je 0x4d4b8 */ tick(s,UINT32_C(0x4d4a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4b8);return;} }
case UINT32_C(0x4d4aa): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4d4aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4d4ad): { /* mov bl, 1 */ tick(s,UINT32_C(0x4d4ad),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d4af): { /* call 0x42828 */ tick(s,UINT32_C(0x4d4af),5); uint32_t target=UINT32_C(0x42828);push(s,UINT32_C(0x4d4b4),32);s->ip=target;return; }
case UINT32_C(0x4d4b4): { /* mov edi, eax */ tick(s,UINT32_C(0x4d4b4),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4d4b6): { /* jmp 0x4d4d9 */ tick(s,UINT32_C(0x4d4b6),2); s->ip=UINT32_C(0x4d4d9);return; }
case UINT32_C(0x4d4b8): { /* test byte ptr [edx + 0x6abe4], 2 */ tick(s,UINT32_C(0x4d4b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d4bf): { /* je 0x4d4d9 */ tick(s,UINT32_C(0x4d4bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4d9);return;} }
case UINT32_C(0x4d4c1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4d4c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4d4c4): { /* call 0x42920 */ tick(s,UINT32_C(0x4d4c4),5); uint32_t target=UINT32_C(0x42920);push(s,UINT32_C(0x4d4c9),32);s->ip=target;return; }
case UINT32_C(0x4d4c9): { /* mov edx, eax */ tick(s,UINT32_C(0x4d4c9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4d4cb): { /* call 0x426bc */ tick(s,UINT32_C(0x4d4cb),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x4d4d0),32);s->ip=target;return; }
case UINT32_C(0x4d4d0): { /* test al, al */ tick(s,UINT32_C(0x4d4d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d4d2): { /* je 0x4d4d9 */ tick(s,UINT32_C(0x4d4d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d4d9);return;} }
case UINT32_C(0x4d4d4): { /* mov bl, 1 */ tick(s,UINT32_C(0x4d4d4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d4d6): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4d4d6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x4d4d9): { /* test bl, bl */ tick(s,UINT32_C(0x4d4d9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d4db): { /* je 0x4d3ff */ tick(s,UINT32_C(0x4d4db),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d3ff);return;} }
case UINT32_C(0x4d4e1): { /* cmp byte ptr [esi], 0xa6 */ tick(s,UINT32_C(0x4d4e1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xa6),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d4e4): { /* jne 0x4d4ef */ tick(s,UINT32_C(0x4d4e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d4ef);return;} }
case UINT32_C(0x4d4e6): { /* push 0 */ tick(s,UINT32_C(0x4d4e6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d4e8): { /* mov eax, 5 */ tick(s,UINT32_C(0x4d4e8),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x4d4ed): { /* jmp 0x4d4f6 */ tick(s,UINT32_C(0x4d4ed),2); s->ip=UINT32_C(0x4d4f6);return; }
case UINT32_C(0x4d4ef): { /* push 0 */ tick(s,UINT32_C(0x4d4ef),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d4f1): { /* mov eax, 6 */ tick(s,UINT32_C(0x4d4f1),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x4d4f6): { /* mov ebx, dword ptr [0x70a84] */ tick(s,UINT32_C(0x4d4f6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70a84))),32)); }
case UINT32_C(0x4d4fc): { /* push 0 */ tick(s,UINT32_C(0x4d4fc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4d4fe): { /* mov edx, dword ptr [0x70a88] */ tick(s,UINT32_C(0x4d4fe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70a88))),32)); }
case UINT32_C(0x4d504): { /* mov ecx, edi */ tick(s,UINT32_C(0x4d504),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x4d506): { /* call 0x439a0 */ tick(s,UINT32_C(0x4d506),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x4d50b),32);s->ip=target;return; }
case UINT32_C(0x4d50b): { /* jmp 0x4d3ff */ tick(s,UINT32_C(0x4d50b),5); s->ip=UINT32_C(0x4d3ff);return; }
case UINT32_C(0x4d510): { /* mov esp, ebp */ tick(s,UINT32_C(0x4d510),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4d512): { /* pop ebp */ tick(s,UINT32_C(0x4d512),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d513): { /* pop edi */ tick(s,UINT32_C(0x4d513),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4d514): { /* pop esi */ tick(s,UINT32_C(0x4d514),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4d515): { /* pop edx */ tick(s,UINT32_C(0x4d515),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d516): { /* pop ecx */ tick(s,UINT32_C(0x4d516),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d517): { /* pop ebx */ tick(s,UINT32_C(0x4d517),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d518): { /* ret  */ tick(s,UINT32_C(0x4d518),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d51c): { /* push ebp */ tick(s,UINT32_C(0x4d51c),1); push(s,s->r[5],32); }
case UINT32_C(0x4d51d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d51d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d51f): { /* sub esp, 4 */ tick(s,UINT32_C(0x4d51f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4d522): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4d522),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4d525): { /* test dl, 2 */ tick(s,UINT32_C(0x4d525),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d528): { /* je 0x4d532 */ tick(s,UINT32_C(0x4d528),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d532);return;} }
case UINT32_C(0x4d52a): { /* xor ah, ah */ tick(s,UINT32_C(0x4d52a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d52c): { /* mov byte ptr [0x6ad00], ah */ tick(s,UINT32_C(0x4d52c),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad00))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d532): { /* test dl, 4 */ tick(s,UINT32_C(0x4d532),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d535): { /* je 0x4d53f */ tick(s,UINT32_C(0x4d535),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d53f);return;} }
case UINT32_C(0x4d537): { /* xor bh, bh */ tick(s,UINT32_C(0x4d537),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d539): { /* mov byte ptr [0x6ad01], bh */ tick(s,UINT32_C(0x4d539),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad01))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d53f): { /* test dl, 8 */ tick(s,UINT32_C(0x4d53f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d542): { /* je 0x4d54c */ tick(s,UINT32_C(0x4d542),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d54c);return;} }
case UINT32_C(0x4d544): { /* xor ch, ch */ tick(s,UINT32_C(0x4d544),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d546): { /* mov byte ptr [0x6ad02], ch */ tick(s,UINT32_C(0x4d546),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad02))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d54c): { /* test dl, 0x10 */ tick(s,UINT32_C(0x4d54c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d54f): { /* je 0x4d558 */ tick(s,UINT32_C(0x4d54f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d558);return;} }
case UINT32_C(0x4d551): { /* xor al, al */ tick(s,UINT32_C(0x4d551),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d553): { /* mov byte ptr [0x6ad03], al */ tick(s,UINT32_C(0x4d553),5); wr(s,(sb(s,3)+(UINT32_C(0x6ad03))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d558): { /* test dl, 0x20 */ tick(s,UINT32_C(0x4d558),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d55b): { /* je 0x4d565 */ tick(s,UINT32_C(0x4d55b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d565);return;} }
case UINT32_C(0x4d55d): { /* xor ah, ah */ tick(s,UINT32_C(0x4d55d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d55f): { /* mov byte ptr [0x6ad04], ah */ tick(s,UINT32_C(0x4d55f),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad04))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d565): { /* test dl, 0x40 */ tick(s,UINT32_C(0x4d565),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d568): { /* je 0x4d572 */ tick(s,UINT32_C(0x4d568),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d572);return;} }
case UINT32_C(0x4d56a): { /* xor bh, bh */ tick(s,UINT32_C(0x4d56a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d56c): { /* mov byte ptr [0x6ad05], bh */ tick(s,UINT32_C(0x4d56c),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad05))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d572): { /* test dl, 0x80 */ tick(s,UINT32_C(0x4d572),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d575): { /* je 0x4d57f */ tick(s,UINT32_C(0x4d575),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d57f);return;} }
case UINT32_C(0x4d577): { /* xor ch, ch */ tick(s,UINT32_C(0x4d577),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d579): { /* mov byte ptr [0x6ad06], ch */ tick(s,UINT32_C(0x4d579),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad06))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d57f): { /* test dh, 1 */ tick(s,UINT32_C(0x4d57f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d582): { /* je 0x4d58b */ tick(s,UINT32_C(0x4d582),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d58b);return;} }
case UINT32_C(0x4d584): { /* xor al, al */ tick(s,UINT32_C(0x4d584),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d586): { /* mov byte ptr [0x6ad07], al */ tick(s,UINT32_C(0x4d586),5); wr(s,(sb(s,3)+(UINT32_C(0x6ad07))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d58b): { /* test dh, 2 */ tick(s,UINT32_C(0x4d58b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d58e): { /* je 0x4d598 */ tick(s,UINT32_C(0x4d58e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d598);return;} }
case UINT32_C(0x4d590): { /* xor ah, ah */ tick(s,UINT32_C(0x4d590),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d592): { /* mov byte ptr [0x6ad08], ah */ tick(s,UINT32_C(0x4d592),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad08))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d598): { /* test dh, 4 */ tick(s,UINT32_C(0x4d598),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d59b): { /* je 0x4d5a5 */ tick(s,UINT32_C(0x4d59b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5a5);return;} }
case UINT32_C(0x4d59d): { /* xor bh, bh */ tick(s,UINT32_C(0x4d59d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d59f): { /* mov byte ptr [0x6ad09], bh */ tick(s,UINT32_C(0x4d59f),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad09))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5a5): { /* test dh, 8 */ tick(s,UINT32_C(0x4d5a5),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d5a8): { /* je 0x4d5b2 */ tick(s,UINT32_C(0x4d5a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5b2);return;} }
case UINT32_C(0x4d5aa): { /* xor ch, ch */ tick(s,UINT32_C(0x4d5aa),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d5ac): { /* mov byte ptr [0x6ad0a], ch */ tick(s,UINT32_C(0x4d5ac),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad0a))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5b2): { /* test dh, 0x10 */ tick(s,UINT32_C(0x4d5b2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d5b5): { /* je 0x4d5be */ tick(s,UINT32_C(0x4d5b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5be);return;} }
case UINT32_C(0x4d5b7): { /* xor al, al */ tick(s,UINT32_C(0x4d5b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d5b9): { /* mov byte ptr [0x6ad0b], al */ tick(s,UINT32_C(0x4d5b9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ad0b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5be): { /* test dh, 0x20 */ tick(s,UINT32_C(0x4d5be),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d5c1): { /* je 0x4d5cb */ tick(s,UINT32_C(0x4d5c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5cb);return;} }
case UINT32_C(0x4d5c3): { /* xor ah, ah */ tick(s,UINT32_C(0x4d5c3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d5c5): { /* mov byte ptr [0x6ad0c], ah */ tick(s,UINT32_C(0x4d5c5),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad0c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5cb): { /* test dh, 0x40 */ tick(s,UINT32_C(0x4d5cb),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d5ce): { /* je 0x4d5d8 */ tick(s,UINT32_C(0x4d5ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5d8);return;} }
case UINT32_C(0x4d5d0): { /* xor bh, bh */ tick(s,UINT32_C(0x4d5d0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d5d2): { /* mov byte ptr [0x6ad0d], bh */ tick(s,UINT32_C(0x4d5d2),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad0d))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5d8): { /* test dh, 0x80 */ tick(s,UINT32_C(0x4d5d8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d5db): { /* je 0x4d5e5 */ tick(s,UINT32_C(0x4d5db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5e5);return;} }
case UINT32_C(0x4d5dd): { /* xor ch, ch */ tick(s,UINT32_C(0x4d5dd),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d5df): { /* mov byte ptr [0x6ad0e], ch */ tick(s,UINT32_C(0x4d5df),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad0e))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5e5): { /* test edx, 0x10000 */ tick(s,UINT32_C(0x4d5e5),6); uint32_t a=s->r[2],b=UINT32_C(0x10000),v=alu(s,4,a,b,32); }
case UINT32_C(0x4d5eb): { /* je 0x4d5f4 */ tick(s,UINT32_C(0x4d5eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d5f4);return;} }
case UINT32_C(0x4d5ed): { /* xor al, al */ tick(s,UINT32_C(0x4d5ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d5ef): { /* mov byte ptr [0x6ad0f], al */ tick(s,UINT32_C(0x4d5ef),5); wr(s,(sb(s,3)+(UINT32_C(0x6ad0f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d5f4): { /* test edx, 0x20000 */ tick(s,UINT32_C(0x4d5f4),6); uint32_t a=s->r[2],b=UINT32_C(0x20000),v=alu(s,4,a,b,32); }
case UINT32_C(0x4d5fa): { /* je 0x4d604 */ tick(s,UINT32_C(0x4d5fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d604);return;} }
case UINT32_C(0x4d5fc): { /* xor ah, ah */ tick(s,UINT32_C(0x4d5fc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d5fe): { /* mov byte ptr [0x6ad10], ah */ tick(s,UINT32_C(0x4d5fe),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad10))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d604): { /* test edx, 0x40000 */ tick(s,UINT32_C(0x4d604),6); uint32_t a=s->r[2],b=UINT32_C(0x40000),v=alu(s,4,a,b,32); }
case UINT32_C(0x4d60a): { /* je 0x4d614 */ tick(s,UINT32_C(0x4d60a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d614);return;} }
case UINT32_C(0x4d60c): { /* xor bh, bh */ tick(s,UINT32_C(0x4d60c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d60e): { /* mov byte ptr [0x6ad11], bh */ tick(s,UINT32_C(0x4d60e),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad11))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d614): { /* test edx, 0x100000 */ tick(s,UINT32_C(0x4d614),6); uint32_t a=s->r[2],b=UINT32_C(0x100000),v=alu(s,4,a,b,32); }
case UINT32_C(0x4d61a): { /* je 0x4d624 */ tick(s,UINT32_C(0x4d61a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d624);return;} }
case UINT32_C(0x4d61c): { /* xor ch, ch */ tick(s,UINT32_C(0x4d61c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d61e): { /* mov byte ptr [0x6ad12], ch */ tick(s,UINT32_C(0x4d61e),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad12))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d624): { /* test edx, 0x200000 */ tick(s,UINT32_C(0x4d624),6); uint32_t a=s->r[2],b=UINT32_C(0x200000),v=alu(s,4,a,b,32); }
case UINT32_C(0x4d62a): { /* je 0x4d633 */ tick(s,UINT32_C(0x4d62a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d633);return;} }
case UINT32_C(0x4d62c): { /* mov byte ptr [0x6ad13], 1 */ tick(s,UINT32_C(0x4d62c),7); wr(s,(sb(s,3)+(UINT32_C(0x6ad13))),UINT32_C(0x1),8); }
case UINT32_C(0x4d633): { /* mov ah, byte ptr [ebp - 1] */ tick(s,UINT32_C(0x4d633),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d636): { /* test ah, 0x40 */ tick(s,UINT32_C(0x4d636),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d639): { /* sete al */ tick(s,UINT32_C(0x4d639),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d63c): { /* mov byte ptr [0x70c24], al */ tick(s,UINT32_C(0x4d63c),5); wr(s,(sb(s,3)+(UINT32_C(0x70c24))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d641): { /* test ah, 0x20 */ tick(s,UINT32_C(0x4d641),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d644): { /* je 0x4d64e */ tick(s,UINT32_C(0x4d644),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d64e);return;} }
case UINT32_C(0x4d646): { /* xor dh, dh */ tick(s,UINT32_C(0x4d646),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d648): { /* mov byte ptr [0x6a571], dh */ tick(s,UINT32_C(0x4d648),6); wr(s,(sb(s,3)+(UINT32_C(0x6a571))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d64e): { /* xor bh, bh */ tick(s,UINT32_C(0x4d64e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d650): { /* mov byte ptr [0x69880], bh */ tick(s,UINT32_C(0x4d650),6); wr(s,(sb(s,3)+(UINT32_C(0x69880))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d656): { /* cmp cl, bl */ tick(s,UINT32_C(0x4d656),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d658): { /* setg al */ tick(s,UINT32_C(0x4d658),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d65b): { /* mov byte ptr [0x70c33], al */ tick(s,UINT32_C(0x4d65b),5); wr(s,(sb(s,3)+(UINT32_C(0x70c33))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d660): { /* mov ch, byte ptr [0x6a596] */ tick(s,UINT32_C(0x4d660),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a596))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d666): { /* test ch, ch */ tick(s,UINT32_C(0x4d666),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d668): { /* sete al */ tick(s,UINT32_C(0x4d668),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d66b): { /* mov byte ptr [0x6ad17], al */ tick(s,UINT32_C(0x4d66b),5); wr(s,(sb(s,3)+(UINT32_C(0x6ad17))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d670): { /* mov al, 0x3c */ tick(s,UINT32_C(0x4d670),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d672): { /* mov ah, byte ptr [ebp - 2] */ tick(s,UINT32_C(0x4d672),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d675): { /* mov byte ptr [0x70c35], al */ tick(s,UINT32_C(0x4d675),5); wr(s,(sb(s,3)+(UINT32_C(0x70c35))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d67a): { /* test ah, 8 */ tick(s,UINT32_C(0x4d67a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d67d): { /* jne 0x4d685 */ tick(s,UINT32_C(0x4d67d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d685);return;} }
case UINT32_C(0x4d67f): { /* mov byte ptr [0x70c35], bh */ tick(s,UINT32_C(0x4d67f),6); wr(s,(sb(s,3)+(UINT32_C(0x70c35))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d685): { /* test byte ptr [ebp - 1], 2 */ tick(s,UINT32_C(0x4d685),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d689): { /* je 0x4d692 */ tick(s,UINT32_C(0x4d689),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d692);return;} }
case UINT32_C(0x4d68b): { /* mov byte ptr [0x70c35], 0x28 */ tick(s,UINT32_C(0x4d68b),7); wr(s,(sb(s,3)+(UINT32_C(0x70c35))),UINT32_C(0x28),8); }
case UINT32_C(0x4d692): { /* test byte ptr [ebp - 1], 4 */ tick(s,UINT32_C(0x4d692),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d696): { /* je 0x4d69f */ tick(s,UINT32_C(0x4d696),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d69f);return;} }
case UINT32_C(0x4d698): { /* mov byte ptr [0x70c35], 0x14 */ tick(s,UINT32_C(0x4d698),7); wr(s,(sb(s,3)+(UINT32_C(0x70c35))),UINT32_C(0x14),8); }
case UINT32_C(0x4d69f): { /* test byte ptr [ebp - 1], 8 */ tick(s,UINT32_C(0x4d69f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d6a3): { /* je 0x4d6ad */ tick(s,UINT32_C(0x4d6a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d6ad);return;} }
case UINT32_C(0x4d6a5): { /* xor dl, dl */ tick(s,UINT32_C(0x4d6a5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d6a7): { /* mov byte ptr [0x70c35], dl */ tick(s,UINT32_C(0x4d6a7),6); wr(s,(sb(s,3)+(UINT32_C(0x70c35))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d6ad): { /* test byte ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x4d6ad),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d6b1): { /* je 0x4d6ba */ tick(s,UINT32_C(0x4d6b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d6ba);return;} }
case UINT32_C(0x4d6b3): { /* mov edx, 1 */ tick(s,UINT32_C(0x4d6b3),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4d6b8): { /* jmp 0x4d6c6 */ tick(s,UINT32_C(0x4d6b8),2); s->ip=UINT32_C(0x4d6c6);return; }
case UINT32_C(0x4d6ba): { /* cmp bl, cl */ tick(s,UINT32_C(0x4d6ba),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d6bc): { /* setge al */ tick(s,UINT32_C(0x4d6bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d6bf): { /* xor edx, edx */ tick(s,UINT32_C(0x4d6bf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d6c1): { /* mov dl, al */ tick(s,UINT32_C(0x4d6c1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d6c3): { /* add edx, 3 */ tick(s,UINT32_C(0x4d6c3),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d6c6): { /* cmp cl, 8 */ tick(s,UINT32_C(0x4d6c6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d6c9): { /* jge 0x4d6d2 */ tick(s,UINT32_C(0x4d6c9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d6d2);return;} }
case UINT32_C(0x4d6cb): { /* mov byte ptr [0x6ad16], 1 */ tick(s,UINT32_C(0x4d6cb),7); wr(s,(sb(s,3)+(UINT32_C(0x6ad16))),UINT32_C(0x1),8); }
case UINT32_C(0x4d6d2): { /* xor bh, bh */ tick(s,UINT32_C(0x4d6d2),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d6d4): { /* mov cl, byte ptr [0x6ad15] */ tick(s,UINT32_C(0x4d6d4),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad15))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d6da): { /* mov byte ptr [0x70c2b], bh */ tick(s,UINT32_C(0x4d6da),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2b))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d6e0): { /* test cl, cl */ tick(s,UINT32_C(0x4d6e0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d6e2): { /* je 0x4d6f9 */ tick(s,UINT32_C(0x4d6e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d6f9);return;} }
case UINT32_C(0x4d6e4): { /* call 0x4d138 */ tick(s,UINT32_C(0x4d6e4),5); uint32_t target=UINT32_C(0x4d138);push(s,UINT32_C(0x4d6e9),32);s->ip=target;return; }
case UINT32_C(0x4d6e9): { /* call 0x4cff0 */ tick(s,UINT32_C(0x4d6e9),5); uint32_t target=UINT32_C(0x4cff0);push(s,UINT32_C(0x4d6ee),32);s->ip=target;return; }
case UINT32_C(0x4d6ee): { /* call 0x50a30 */ tick(s,UINT32_C(0x4d6ee),5); uint32_t target=UINT32_C(0x50a30);push(s,UINT32_C(0x4d6f3),32);s->ip=target;return; }
case UINT32_C(0x4d6f3): { /* mov byte ptr [0x6ad15], bh */ tick(s,UINT32_C(0x4d6f3),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad15))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d6f9): { /* mov al, 1 */ tick(s,UINT32_C(0x4d6f9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d6fb): { /* mov ah, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4d6fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d6fe): { /* mov dword ptr [0x70aa0], edx */ tick(s,UINT32_C(0x4d6fe),6); wr(s,(sb(s,3)+(UINT32_C(0x70aa0))),s->r[2],32); }
case UINT32_C(0x4d704): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4d704),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d709): { /* mov byte ptr [0x70c31], al */ tick(s,UINT32_C(0x4d709),5); wr(s,(sb(s,3)+(UINT32_C(0x70c31))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d70e): { /* mov al, byte ptr [ebp + 8] */ tick(s,UINT32_C(0x4d70e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d711): { /* mov dword ptr [0x70b18], edx */ tick(s,UINT32_C(0x4d711),6); wr(s,(sb(s,3)+(UINT32_C(0x70b18))),s->r[2],32); }
case UINT32_C(0x4d717): { /* mov byte ptr [0x6a59d], al */ tick(s,UINT32_C(0x4d717),5); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d71c): { /* test ah, 0x80 */ tick(s,UINT32_C(0x4d71c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d71f): { /* jne 0x4d729 */ tick(s,UINT32_C(0x4d71f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d729);return;} }
case UINT32_C(0x4d721): { /* xor dl, dl */ tick(s,UINT32_C(0x4d721),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d723): { /* mov byte ptr [0x6ad14], dl */ tick(s,UINT32_C(0x4d723),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad14))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d729): { /* mov dh, 1 */ tick(s,UINT32_C(0x4d729),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d72b): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4d72b),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4d730): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4d730),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4d732): { /* mov byte ptr [0x70c34], dh */ tick(s,UINT32_C(0x4d732),6); wr(s,(sb(s,3)+(UINT32_C(0x70c34))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d738): { /* mov dword ptr [0x70bf4], ebx */ tick(s,UINT32_C(0x4d738),6); wr(s,(sb(s,3)+(UINT32_C(0x70bf4))),s->r[3],32); }
case UINT32_C(0x4d73e): { /* mov dword ptr [0x70bf0], ecx */ tick(s,UINT32_C(0x4d73e),6); wr(s,(sb(s,3)+(UINT32_C(0x70bf0))),s->r[1],32); }
case UINT32_C(0x4d744): { /* xor bl, bl */ tick(s,UINT32_C(0x4d744),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d746): { /* mov bh, byte ptr [0x6a552] */ tick(s,UINT32_C(0x4d746),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d74c): { /* mov byte ptr [0x70c23], bl */ tick(s,UINT32_C(0x4d74c),6); wr(s,(sb(s,3)+(UINT32_C(0x70c23))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d752): { /* test bh, bh */ tick(s,UINT32_C(0x4d752),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d754): { /* je 0x4d770 */ tick(s,UINT32_C(0x4d754),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d770);return;} }
case UINT32_C(0x4d756): { /* test byte ptr [ebp - 2], 8 */ tick(s,UINT32_C(0x4d756),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d75a): { /* jne 0x4d770 */ tick(s,UINT32_C(0x4d75a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d770);return;} }
case UINT32_C(0x4d75c): { /* cmp byte ptr [0x70c33], 0 */ tick(s,UINT32_C(0x4d75c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c33))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d763): { /* jne 0x4d770 */ tick(s,UINT32_C(0x4d763),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d770);return;} }
case UINT32_C(0x4d765): { /* mov byte ptr [0x70c23], dh */ tick(s,UINT32_C(0x4d765),6); wr(s,(sb(s,3)+(UINT32_C(0x70c23))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d76b): { /* call 0x4fe94 */ tick(s,UINT32_C(0x4d76b),5); uint32_t target=UINT32_C(0x4fe94);push(s,UINT32_C(0x4d770),32);s->ip=target;return; }
case UINT32_C(0x4d770): { /* call 0x4e6d8 */ tick(s,UINT32_C(0x4d770),5); uint32_t target=UINT32_C(0x4e6d8);push(s,UINT32_C(0x4d775),32);s->ip=target;return; }
case UINT32_C(0x4d775): { /* call 0x49e14 */ tick(s,UINT32_C(0x4d775),5); uint32_t target=UINT32_C(0x49e14);push(s,UINT32_C(0x4d77a),32);s->ip=target;return; }
case UINT32_C(0x4d77a): { /* call 0x4a044 */ tick(s,UINT32_C(0x4d77a),5); uint32_t target=UINT32_C(0x4a044);push(s,UINT32_C(0x4d77f),32);s->ip=target;return; }
case UINT32_C(0x4d77f): { /* call 0x4a47c */ tick(s,UINT32_C(0x4d77f),5); uint32_t target=UINT32_C(0x4a47c);push(s,UINT32_C(0x4d784),32);s->ip=target;return; }
case UINT32_C(0x4d784): { /* test byte ptr [ebp - 2], 0x80 */ tick(s,UINT32_C(0x4d784),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d788): { /* jne 0x4d78f */ tick(s,UINT32_C(0x4d788),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d78f);return;} }
case UINT32_C(0x4d78a): { /* call 0x4a894 */ tick(s,UINT32_C(0x4d78a),5); uint32_t target=UINT32_C(0x4a894);push(s,UINT32_C(0x4d78f),32);s->ip=target;return; }
case UINT32_C(0x4d78f): { /* test byte ptr [ebp - 1], 1 */ tick(s,UINT32_C(0x4d78f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffff) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d793): { /* jne 0x4d79a */ tick(s,UINT32_C(0x4d793),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d79a);return;} }
case UINT32_C(0x4d795): { /* call 0x4af48 */ tick(s,UINT32_C(0x4d795),5); uint32_t target=UINT32_C(0x4af48);push(s,UINT32_C(0x4d79a),32);s->ip=target;return; }
case UINT32_C(0x4d79a): { /* call 0x4d1b8 */ tick(s,UINT32_C(0x4d79a),5); uint32_t target=UINT32_C(0x4d1b8);push(s,UINT32_C(0x4d79f),32);s->ip=target;return; }
case UINT32_C(0x4d79f): { /* call 0x4bef4 */ tick(s,UINT32_C(0x4d79f),5); uint32_t target=UINT32_C(0x4bef4);push(s,UINT32_C(0x4d7a4),32);s->ip=target;return; }
case UINT32_C(0x4d7a4): { /* call 0x4c638 */ tick(s,UINT32_C(0x4d7a4),5); uint32_t target=UINT32_C(0x4c638);push(s,UINT32_C(0x4d7a9),32);s->ip=target;return; }
case UINT32_C(0x4d7a9): { /* call 0x44768 */ tick(s,UINT32_C(0x4d7a9),5); uint32_t target=UINT32_C(0x44768);push(s,UINT32_C(0x4d7ae),32);s->ip=target;return; }
case UINT32_C(0x4d7ae): { /* cmp byte ptr [0x70c31], 0 */ tick(s,UINT32_C(0x4d7ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c31))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d7b5): { /* jne 0x4d7ce */ tick(s,UINT32_C(0x4d7b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d7ce);return;} }
case UINT32_C(0x4d7b7): { /* test byte ptr [ebp - 4], 0x40 */ tick(s,UINT32_C(0x4d7b7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d7bb): { /* jne 0x4d7ce */ tick(s,UINT32_C(0x4d7bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d7ce);return;} }
case UINT32_C(0x4d7bd): { /* cmp byte ptr [0x70c33], 0 */ tick(s,UINT32_C(0x4d7bd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c33))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d7c4): { /* call 0x45420 */ tick(s,UINT32_C(0x4d7c4),5); uint32_t target=UINT32_C(0x45420);push(s,UINT32_C(0x4d7c9),32);s->ip=target;return; }
case UINT32_C(0x4d7c9): { /* call 0x449b8 */ tick(s,UINT32_C(0x4d7c9),5); uint32_t target=UINT32_C(0x449b8);push(s,UINT32_C(0x4d7ce),32);s->ip=target;return; }
case UINT32_C(0x4d7ce): { /* test byte ptr [ebp - 3], 0x40 */ tick(s,UINT32_C(0x4d7ce),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d7d2): { /* jne 0x4d7d9 */ tick(s,UINT32_C(0x4d7d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d7d9);return;} }
case UINT32_C(0x4d7d4): { /* call 0x45718 */ tick(s,UINT32_C(0x4d7d4),5); uint32_t target=UINT32_C(0x45718);push(s,UINT32_C(0x4d7d9),32);s->ip=target;return; }
case UINT32_C(0x4d7d9): { /* test byte ptr [ebp - 3], 2 */ tick(s,UINT32_C(0x4d7d9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d7dd): { /* jne 0x4d7e4 */ tick(s,UINT32_C(0x4d7dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d7e4);return;} }
case UINT32_C(0x4d7df): { /* call 0x475e0 */ tick(s,UINT32_C(0x4d7df),5); uint32_t target=UINT32_C(0x475e0);push(s,UINT32_C(0x4d7e4),32);s->ip=target;return; }
case UINT32_C(0x4d7e4): { /* test byte ptr [ebp - 2], 1 */ tick(s,UINT32_C(0x4d7e4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d7e8): { /* jne 0x4d801 */ tick(s,UINT32_C(0x4d7e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d801);return;} }
case UINT32_C(0x4d7ea): { /* cmp byte ptr [0x70c25], 0 */ tick(s,UINT32_C(0x4d7ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c25))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d7f1): { /* je 0x4d801 */ tick(s,UINT32_C(0x4d7f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d801);return;} }
case UINT32_C(0x4d7f3): { /* cmp byte ptr [0x70c26], 0 */ tick(s,UINT32_C(0x4d7f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c26))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d7fa): { /* je 0x4d801 */ tick(s,UINT32_C(0x4d7fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d801);return;} }
case UINT32_C(0x4d7fc): { /* call 0x4993c */ tick(s,UINT32_C(0x4d7fc),5); uint32_t target=UINT32_C(0x4993c);push(s,UINT32_C(0x4d801),32);s->ip=target;return; }
case UINT32_C(0x4d801): { /* call 0x4cf08 */ tick(s,UINT32_C(0x4d801),5); uint32_t target=UINT32_C(0x4cf08);push(s,UINT32_C(0x4d806),32);s->ip=target;return; }
case UINT32_C(0x4d806): { /* mov dh, 1 */ tick(s,UINT32_C(0x4d806),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d808): { /* xor bl, bl */ tick(s,UINT32_C(0x4d808),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d80a): { /* mov byte ptr [0x70c28], dh */ tick(s,UINT32_C(0x4d80a),6); wr(s,(sb(s,3)+(UINT32_C(0x70c28))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d810): { /* call 0x4c638 */ tick(s,UINT32_C(0x4d810),5); uint32_t target=UINT32_C(0x4c638);push(s,UINT32_C(0x4d815),32);s->ip=target;return; }
case UINT32_C(0x4d815): { /* mov dl, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x4d815),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d81b): { /* mov byte ptr [0x70c2a], bl */ tick(s,UINT32_C(0x4d81b),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2a))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d821): { /* mov byte ptr [0x6a59d], dh */ tick(s,UINT32_C(0x4d821),6); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d827): { /* cmp byte ptr [0x70c2a], 0 */ tick(s,UINT32_C(0x4d827),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d82e): { /* jne 0x4d844 */ tick(s,UINT32_C(0x4d82e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d844);return;} }
case UINT32_C(0x4d830): { /* mov ch, 1 */ tick(s,UINT32_C(0x4d830),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d832): { /* call 0x4cf08 */ tick(s,UINT32_C(0x4d832),5); uint32_t target=UINT32_C(0x4cf08);push(s,UINT32_C(0x4d837),32);s->ip=target;return; }
case UINT32_C(0x4d837): { /* mov byte ptr [0x70c2a], ch */ tick(s,UINT32_C(0x4d837),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2a))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d83d): { /* call 0x4c638 */ tick(s,UINT32_C(0x4d83d),5); uint32_t target=UINT32_C(0x4c638);push(s,UINT32_C(0x4d842),32);s->ip=target;return; }
case UINT32_C(0x4d842): { /* jmp 0x4d827 */ tick(s,UINT32_C(0x4d842),2); s->ip=UINT32_C(0x4d827);return; }
case UINT32_C(0x4d844): { /* mov byte ptr [0x6a59d], dl */ tick(s,UINT32_C(0x4d844),6); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d84a): { /* xor al, al */ tick(s,UINT32_C(0x4d84a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d84c): { /* mov ah, byte ptr [ebp - 3] */ tick(s,UINT32_C(0x4d84c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d84f): { /* mov byte ptr [0x70c32], al */ tick(s,UINT32_C(0x4d84f),5); wr(s,(sb(s,3)+(UINT32_C(0x70c32))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d854): { /* test ah, 0x10 */ tick(s,UINT32_C(0x4d854),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d857): { /* jne 0x4d865 */ tick(s,UINT32_C(0x4d857),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d865);return;} }
case UINT32_C(0x4d859): { /* mov eax, 1 */ tick(s,UINT32_C(0x4d859),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4d85e): { /* mov edx, eax */ tick(s,UINT32_C(0x4d85e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4d860): { /* call 0x46648 */ tick(s,UINT32_C(0x4d860),5); uint32_t target=UINT32_C(0x46648);push(s,UINT32_C(0x4d865),32);s->ip=target;return; }
case UINT32_C(0x4d865): { /* test byte ptr [ebp - 3], 4 */ tick(s,UINT32_C(0x4d865),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d869): { /* jne 0x4d877 */ tick(s,UINT32_C(0x4d869),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d877);return;} }
case UINT32_C(0x4d86b): { /* mov edx, 1 */ tick(s,UINT32_C(0x4d86b),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4d870): { /* xor eax, eax */ tick(s,UINT32_C(0x4d870),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d872): { /* call 0x46648 */ tick(s,UINT32_C(0x4d872),5); uint32_t target=UINT32_C(0x46648);push(s,UINT32_C(0x4d877),32);s->ip=target;return; }
case UINT32_C(0x4d877): { /* cmp byte ptr [0x70c32], 0 */ tick(s,UINT32_C(0x4d877),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c32))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d87e): { /* jne 0x4d84a */ tick(s,UINT32_C(0x4d87e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d84a);return;} }
case UINT32_C(0x4d880): { /* test byte ptr [ebp - 3], 0x20 */ tick(s,UINT32_C(0x4d880),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d884): { /* jne 0x4d892 */ tick(s,UINT32_C(0x4d884),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d892);return;} }
case UINT32_C(0x4d886): { /* mov eax, 1 */ tick(s,UINT32_C(0x4d886),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4d88b): { /* xor edx, edx */ tick(s,UINT32_C(0x4d88b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d88d): { /* call 0x46648 */ tick(s,UINT32_C(0x4d88d),5); uint32_t target=UINT32_C(0x46648);push(s,UINT32_C(0x4d892),32);s->ip=target;return; }
case UINT32_C(0x4d892): { /* test byte ptr [ebp - 3], 8 */ tick(s,UINT32_C(0x4d892),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d896): { /* jne 0x4d8a1 */ tick(s,UINT32_C(0x4d896),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d8a1);return;} }
case UINT32_C(0x4d898): { /* xor eax, eax */ tick(s,UINT32_C(0x4d898),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4d89a): { /* xor edx, edx */ tick(s,UINT32_C(0x4d89a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d89c): { /* call 0x46648 */ tick(s,UINT32_C(0x4d89c),5); uint32_t target=UINT32_C(0x46648);push(s,UINT32_C(0x4d8a1),32);s->ip=target;return; }
case UINT32_C(0x4d8a1): { /* mov ch, 1 */ tick(s,UINT32_C(0x4d8a1),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d8a3): { /* xor cl, cl */ tick(s,UINT32_C(0x4d8a3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d8a5): { /* mov dl, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x4d8a5),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d8ab): { /* mov byte ptr [0x70c2a], cl */ tick(s,UINT32_C(0x4d8ab),6); wr(s,(sb(s,3)+(UINT32_C(0x70c2a))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d8b1): { /* mov byte ptr [0x6a59d], ch */ tick(s,UINT32_C(0x4d8b1),6); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d8b7): { /* cmp byte ptr [0x70c2a], 0 */ tick(s,UINT32_C(0x4d8b7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d8be): { /* jne 0x4d8d3 */ tick(s,UINT32_C(0x4d8be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d8d3);return;} }
case UINT32_C(0x4d8c0): { /* call 0x4cf08 */ tick(s,UINT32_C(0x4d8c0),5); uint32_t target=UINT32_C(0x4cf08);push(s,UINT32_C(0x4d8c5),32);s->ip=target;return; }
case UINT32_C(0x4d8c5): { /* mov byte ptr [0x70c2a], 1 */ tick(s,UINT32_C(0x4d8c5),7); wr(s,(sb(s,3)+(UINT32_C(0x70c2a))),UINT32_C(0x1),8); }
case UINT32_C(0x4d8cc): { /* call 0x4c638 */ tick(s,UINT32_C(0x4d8cc),5); uint32_t target=UINT32_C(0x4c638);push(s,UINT32_C(0x4d8d1),32);s->ip=target;return; }
case UINT32_C(0x4d8d1): { /* jmp 0x4d8b7 */ tick(s,UINT32_C(0x4d8d1),2); s->ip=UINT32_C(0x4d8b7);return; }
case UINT32_C(0x4d8d3): { /* mov byte ptr [0x6a59d], dl */ tick(s,UINT32_C(0x4d8d3),6); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d8d9): { /* call 0x4cf08 */ tick(s,UINT32_C(0x4d8d9),5); uint32_t target=UINT32_C(0x4cf08);push(s,UINT32_C(0x4d8de),32);s->ip=target;return; }
case UINT32_C(0x4d8de): { /* call 0x4c638 */ tick(s,UINT32_C(0x4d8de),5); uint32_t target=UINT32_C(0x4c638);push(s,UINT32_C(0x4d8e3),32);s->ip=target;return; }
case UINT32_C(0x4d8e3): { /* mov dl, byte ptr [ebp - 3] */ tick(s,UINT32_C(0x4d8e3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d8e6): { /* call 0x4cc1c */ tick(s,UINT32_C(0x4d8e6),5); uint32_t target=UINT32_C(0x4cc1c);push(s,UINT32_C(0x4d8eb),32);s->ip=target;return; }
case UINT32_C(0x4d8eb): { /* test dl, 1 */ tick(s,UINT32_C(0x4d8eb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d8ee): { /* jne 0x4d8f5 */ tick(s,UINT32_C(0x4d8ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d8f5);return;} }
case UINT32_C(0x4d8f0): { /* call 0x525a0 */ tick(s,UINT32_C(0x4d8f0),5); uint32_t target=UINT32_C(0x525a0);push(s,UINT32_C(0x4d8f5),32);s->ip=target;return; }
case UINT32_C(0x4d8f5): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x4d8f5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d8fc): { /* jne 0x4d907 */ tick(s,UINT32_C(0x4d8fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d907);return;} }
case UINT32_C(0x4d8fe): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x4d8fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d905): { /* je 0x4d90c */ tick(s,UINT32_C(0x4d905),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d90c);return;} }
case UINT32_C(0x4d907): { /* call 0x4ced8 */ tick(s,UINT32_C(0x4d907),5); uint32_t target=UINT32_C(0x4ced8);push(s,UINT32_C(0x4d90c),32);s->ip=target;return; }
case UINT32_C(0x4d90c): { /* call 0x4c980 */ tick(s,UINT32_C(0x4d90c),5); uint32_t target=UINT32_C(0x4c980);push(s,UINT32_C(0x4d911),32);s->ip=target;return; }
case UINT32_C(0x4d911): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4d911),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d918): { /* jne 0x4d91f */ tick(s,UINT32_C(0x4d918),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d91f);return;} }
case UINT32_C(0x4d91a): { /* call 0x49af8 */ tick(s,UINT32_C(0x4d91a),5); uint32_t target=UINT32_C(0x49af8);push(s,UINT32_C(0x4d91f),32);s->ip=target;return; }
case UINT32_C(0x4d91f): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4d91f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d926): { /* jne 0x4d92d */ tick(s,UINT32_C(0x4d926),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d92d);return;} }
case UINT32_C(0x4d928): { /* call 0x505f0 */ tick(s,UINT32_C(0x4d928),5); uint32_t target=UINT32_C(0x505f0);push(s,UINT32_C(0x4d92d),32);s->ip=target;return; }
case UINT32_C(0x4d92d): { /* mov eax, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x4d92d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x4d932): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x4d932),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x4d938): { /* jmp 0x4d946 */ tick(s,UINT32_C(0x4d938),2); s->ip=UINT32_C(0x4d946);return; }
case UINT32_C(0x4d93a): { /* mov ch, byte ptr [edx + 9] */ tick(s,UINT32_C(0x4d93a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d93d): { /* add edx, 0x10 */ tick(s,UINT32_C(0x4d93d),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d940): { /* and ch, 0xf7 */ tick(s,UINT32_C(0x4d940),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4d943): { /* mov byte ptr [edx - 7], ch */ tick(s,UINT32_C(0x4d943),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffff9) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d946): { /* dec eax */ tick(s,UINT32_C(0x4d946),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d947): { /* test eax, eax */ tick(s,UINT32_C(0x4d947),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d949): { /* jge 0x4d93a */ tick(s,UINT32_C(0x4d949),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d93a);return;} }
case UINT32_C(0x4d94b): { /* mov eax, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x4d94b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32)); }
case UINT32_C(0x4d950): { /* mov edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x4d950),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x4d956): { /* jmp 0x4d964 */ tick(s,UINT32_C(0x4d956),2); s->ip=UINT32_C(0x4d964);return; }
case UINT32_C(0x4d958): { /* mov bl, byte ptr [edx + 9] */ tick(s,UINT32_C(0x4d958),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d95b): { /* add edx, 0x10 */ tick(s,UINT32_C(0x4d95b),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d95e): { /* and bl, 0xf7 */ tick(s,UINT32_C(0x4d95e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d961): { /* mov byte ptr [edx - 7], bl */ tick(s,UINT32_C(0x4d961),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffff9) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d964): { /* dec eax */ tick(s,UINT32_C(0x4d964),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4d965): { /* test eax, eax */ tick(s,UINT32_C(0x4d965),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d967): { /* jge 0x4d958 */ tick(s,UINT32_C(0x4d967),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d958);return;} }
case UINT32_C(0x4d969): { /* call 0x4d31c */ tick(s,UINT32_C(0x4d969),5); uint32_t target=UINT32_C(0x4d31c);push(s,UINT32_C(0x4d96e),32);s->ip=target;return; }
case UINT32_C(0x4d96e): { /* call 0x4d3e4 */ tick(s,UINT32_C(0x4d96e),5); uint32_t target=UINT32_C(0x4d3e4);push(s,UINT32_C(0x4d973),32);s->ip=target;return; }
case UINT32_C(0x4d973): { /* call 0x4d078 */ tick(s,UINT32_C(0x4d973),5); uint32_t target=UINT32_C(0x4d078);push(s,UINT32_C(0x4d978),32);s->ip=target;return; }
case UINT32_C(0x4d978): { /* mov esp, ebp */ tick(s,UINT32_C(0x4d978),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4d97a): { /* pop ebp */ tick(s,UINT32_C(0x4d97a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d97b): { /* ret 4 */ tick(s,UINT32_C(0x4d97b),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x4d980): { /* push ebx */ tick(s,UINT32_C(0x4d980),1); push(s,s->r[3],32); }
case UINT32_C(0x4d981): { /* push edx */ tick(s,UINT32_C(0x4d981),1); push(s,s->r[2],32); }
case UINT32_C(0x4d982): { /* push ebp */ tick(s,UINT32_C(0x4d982),1); push(s,s->r[5],32); }
case UINT32_C(0x4d983): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d983),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d985): { /* test eax, eax */ tick(s,UINT32_C(0x4d985),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4d987): { /* je 0x4d9a1 */ tick(s,UINT32_C(0x4d987),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d9a1);return;} }
case UINT32_C(0x4d989): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4d989),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4d98c): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4d98c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d98e): { /* cmp bl, 0xb8 */ tick(s,UINT32_C(0x4d98e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d991): { /* je 0x4d99d */ tick(s,UINT32_C(0x4d991),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d99d);return;} }
case UINT32_C(0x4d993): { /* cmp bl, 0xad */ tick(s,UINT32_C(0x4d993),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xad),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d996): { /* je 0x4d99d */ tick(s,UINT32_C(0x4d996),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4d99d);return;} }
case UINT32_C(0x4d998): { /* cmp bl, 0xae */ tick(s,UINT32_C(0x4d998),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d99b): { /* jne 0x4d9a1 */ tick(s,UINT32_C(0x4d99b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d9a1);return;} }
case UINT32_C(0x4d99d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4d99d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4d99f): { /* jmp 0x4d985 */ tick(s,UINT32_C(0x4d99f),2); s->ip=UINT32_C(0x4d985);return; }
case UINT32_C(0x4d9a1): { /* pop ebp */ tick(s,UINT32_C(0x4d9a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d9a2): { /* pop edx */ tick(s,UINT32_C(0x4d9a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d9a3): { /* pop ebx */ tick(s,UINT32_C(0x4d9a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d9a4): { /* ret  */ tick(s,UINT32_C(0x4d9a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d9a8): { /* push ebx */ tick(s,UINT32_C(0x4d9a8),1); push(s,s->r[3],32); }
case UINT32_C(0x4d9a9): { /* push ecx */ tick(s,UINT32_C(0x4d9a9),1); push(s,s->r[1],32); }
case UINT32_C(0x4d9aa): { /* push edx */ tick(s,UINT32_C(0x4d9aa),1); push(s,s->r[2],32); }
case UINT32_C(0x4d9ab): { /* push ebp */ tick(s,UINT32_C(0x4d9ab),1); push(s,s->r[5],32); }
case UINT32_C(0x4d9ac): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d9ac),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d9ae): { /* mov eax, 0xc8 */ tick(s,UINT32_C(0x4d9ae),5); s->r[0]=(UINT32_C(0xc8)); }
case UINT32_C(0x4d9b3): { /* mov ebx, 0x7530 */ tick(s,UINT32_C(0x4d9b3),5); s->r[3]=(UINT32_C(0x7530)); }
case UINT32_C(0x4d9b8): { /* xor edx, edx */ tick(s,UINT32_C(0x4d9b8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4d9ba): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x4d9ba),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4d9bf): { /* mov dword ptr [0x70ad8], edx */ tick(s,UINT32_C(0x4d9bf),6); wr(s,(sb(s,3)+(UINT32_C(0x70ad8))),s->r[2],32); }
case UINT32_C(0x4d9c5): { /* call 0x17e5c */ tick(s,UINT32_C(0x4d9c5),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4d9ca),32);s->ip=target;return; }
case UINT32_C(0x4d9ca): { /* mov dword ptr [0x70adc], eax */ tick(s,UINT32_C(0x4d9ca),5); wr(s,(sb(s,3)+(UINT32_C(0x70adc))),s->r[0],32); }
case UINT32_C(0x4d9cf): { /* mov dword ptr [0x7128c], ebx */ tick(s,UINT32_C(0x4d9cf),6); wr(s,(sb(s,3)+(UINT32_C(0x7128c))),s->r[3],32); }
case UINT32_C(0x4d9d5): { /* mov dword ptr [0x70ae0], ecx */ tick(s,UINT32_C(0x4d9d5),6); wr(s,(sb(s,3)+(UINT32_C(0x70ae0))),s->r[1],32); }
case UINT32_C(0x4d9db): { /* mov dword ptr [0x7125c], edx */ tick(s,UINT32_C(0x4d9db),6); wr(s,(sb(s,3)+(UINT32_C(0x7125c))),s->r[2],32); }
case UINT32_C(0x4d9e1): { /* pop ebp */ tick(s,UINT32_C(0x4d9e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4d9e2): { /* pop edx */ tick(s,UINT32_C(0x4d9e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4d9e3): { /* pop ecx */ tick(s,UINT32_C(0x4d9e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4d9e4): { /* pop ebx */ tick(s,UINT32_C(0x4d9e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4d9e5): { /* ret  */ tick(s,UINT32_C(0x4d9e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4d9e8): { /* push ebx */ tick(s,UINT32_C(0x4d9e8),1); push(s,s->r[3],32); }
case UINT32_C(0x4d9e9): { /* push ebp */ tick(s,UINT32_C(0x4d9e9),1); push(s,s->r[5],32); }
case UINT32_C(0x4d9ea): { /* mov ebp, esp */ tick(s,UINT32_C(0x4d9ea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4d9ec): { /* mov ebx, dword ptr [0x70e4c] */ tick(s,UINT32_C(0x4d9ec),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70e4c))),32)); }
case UINT32_C(0x4d9f2): { /* cmp ebx, 0x28 */ tick(s,UINT32_C(0x4d9f2),3); uint32_t a=s->r[3],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x4d9f5): { /* jge 0x4d9ff */ tick(s,UINT32_C(0x4d9f5),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4d9ff);return;} }
case UINT32_C(0x4d9f7): { /* inc ebx */ tick(s,UINT32_C(0x4d9f7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4d9f8): { /* mov dword ptr [ebx*4 + 0x70da0], eax */ tick(s,UINT32_C(0x4d9f8),7); wr(s,(sb(s,3)+(UINT32_C(0x70da0) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x4d9ff): { /* mov dword ptr [0x70e4c], ebx */ tick(s,UINT32_C(0x4d9ff),6); wr(s,(sb(s,3)+(UINT32_C(0x70e4c))),s->r[3],32); }
case UINT32_C(0x4da05): { /* pop ebp */ tick(s,UINT32_C(0x4da05),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4da06): { /* pop ebx */ tick(s,UINT32_C(0x4da06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4da07): { /* ret  */ tick(s,UINT32_C(0x4da07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4da08): { /* push esi */ tick(s,UINT32_C(0x4da08),1); push(s,s->r[6],32); }
case UINT32_C(0x4da09): { /* push edi */ tick(s,UINT32_C(0x4da09),1); push(s,s->r[7],32); }
case UINT32_C(0x4da0a): { /* push ebp */ tick(s,UINT32_C(0x4da0a),1); push(s,s->r[5],32); }
case UINT32_C(0x4da0b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4da0b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4da0d): { /* sub esp, 8 */ tick(s,UINT32_C(0x4da0d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4da10): { /* mov esi, eax */ tick(s,UINT32_C(0x4da10),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4da12): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x4da12),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4da15): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x4da15),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4da18): { /* mov ebx, dword ptr [0x71284] */ tick(s,UINT32_C(0x4da18),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71284))),32)); }
case UINT32_C(0x4da1e): { /* cmp ebx, 0x1e */ tick(s,UINT32_C(0x4da1e),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4da21): { /* jge 0x4da90 */ tick(s,UINT32_C(0x4da21),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4da90);return;} }
case UINT32_C(0x4da23): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x4da23),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x4da26): { /* mov dword ptr [0x71284], eax */ tick(s,UINT32_C(0x4da26),5); wr(s,(sb(s,3)+(UINT32_C(0x71284))),s->r[0],32); }
case UINT32_C(0x4da2b): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x4da2b),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x4da30): { /* call 0x17e5c */ tick(s,UINT32_C(0x4da30),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4da35),32);s->ip=target;return; }
case UINT32_C(0x4da35): { /* mov ecx, eax */ tick(s,UINT32_C(0x4da35),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4da37): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4da37),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4da3c): { /* mov dword ptr [eax + ebx*4], ecx */ tick(s,UINT32_C(0x4da3c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),s->r[1],32); }
case UINT32_C(0x4da3f): { /* mov eax, ecx */ tick(s,UINT32_C(0x4da3f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4da41): { /* mov edi, ebx */ tick(s,UINT32_C(0x4da41),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x4da43): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x4da43),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4da45): { /* cmp edx, 0x4000 */ tick(s,UINT32_C(0x4da45),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x4da4b): { /* jl 0x4da53 */ tick(s,UINT32_C(0x4da4b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4da53);return;} }
case UINT32_C(0x4da4d): { /* sub edx, 0x4000 */ tick(s,UINT32_C(0x4da4d),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4da53): { /* mov eax, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4da53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4da58): { /* lea ebx, [edi*4] */ tick(s,UINT32_C(0x4da58),7); s->r[3]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x4da5f): { /* add eax, ebx */ tick(s,UINT32_C(0x4da5f),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4da61): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4da61),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da63): { /* mov word ptr [ebx + 8], dx */ tick(s,UINT32_C(0x4da63),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4da67): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4da67),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da69): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4da69),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4da6c): { /* mov byte ptr [edx + 0x18], bl */ tick(s,UINT32_C(0x4da6c),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4da6f): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4da6f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da71): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4da71),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4da74): { /* mov word ptr [edx + 0xa], bx */ tick(s,UINT32_C(0x4da74),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4da78): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4da78),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da7a): { /* mov byte ptr [edx + 0xc], 0 */ tick(s,UINT32_C(0x4da7a),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4da7e): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4da7e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da80): { /* mov byte ptr [edx + 0xd], 0 */ tick(s,UINT32_C(0x4da80),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4da84): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4da84),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da86): { /* mov byte ptr [edx + 0xe], 0 */ tick(s,UINT32_C(0x4da86),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x4da8a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4da8a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4da8c): { /* mov byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x4da8c),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4da90): { /* mov esp, ebp */ tick(s,UINT32_C(0x4da90),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4da92): { /* pop ebp */ tick(s,UINT32_C(0x4da92),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4da93): { /* pop edi */ tick(s,UINT32_C(0x4da93),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4da94): { /* pop esi */ tick(s,UINT32_C(0x4da94),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4da95): { /* ret  */ tick(s,UINT32_C(0x4da95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4da98): { /* push ebx */ tick(s,UINT32_C(0x4da98),1); push(s,s->r[3],32); }
case UINT32_C(0x4da99): { /* push ecx */ tick(s,UINT32_C(0x4da99),1); push(s,s->r[1],32); }
case UINT32_C(0x4da9a): { /* push esi */ tick(s,UINT32_C(0x4da9a),1); push(s,s->r[6],32); }
case UINT32_C(0x4da9b): { /* push ebp */ tick(s,UINT32_C(0x4da9b),1); push(s,s->r[5],32); }
case UINT32_C(0x4da9c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4da9c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4da9e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4da9e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4daa0): { /* mov esi, edx */ tick(s,UINT32_C(0x4daa0),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4daa2): { /* mov edx, dword ptr [0x71270] */ tick(s,UINT32_C(0x4daa2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71270))),32)); }
case UINT32_C(0x4daa8): { /* cmp edx, 0x1e */ tick(s,UINT32_C(0x4daa8),3); uint32_t a=s->r[2],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4daab): { /* jge 0x4dadc */ tick(s,UINT32_C(0x4daab),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4dadc);return;} }
case UINT32_C(0x4daad): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x4daad),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x4dab0): { /* mov dword ptr [0x71270], eax */ tick(s,UINT32_C(0x4dab0),5); wr(s,(sb(s,3)+(UINT32_C(0x71270))),s->r[0],32); }
case UINT32_C(0x4dab5): { /* mov eax, 8 */ tick(s,UINT32_C(0x4dab5),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x4daba): { /* call 0x17e5c */ tick(s,UINT32_C(0x4daba),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4dabf),32);s->ip=target;return; }
case UINT32_C(0x4dabf): { /* mov ecx, eax */ tick(s,UINT32_C(0x4dabf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4dac1): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x4dac1),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4dac8): { /* mov edx, dword ptr [0x70ad4] */ tick(s,UINT32_C(0x4dac8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ad4))),32)); }
case UINT32_C(0x4dace): { /* add eax, edx */ tick(s,UINT32_C(0x4dace),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4dad0): { /* mov edx, ecx */ tick(s,UINT32_C(0x4dad0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4dad2): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x4dad2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x4dad4): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x4dad4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x4dad6): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dad6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dad8): { /* mov word ptr [eax + 4], si */ tick(s,UINT32_C(0x4dad8),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dadc): { /* pop ebp */ tick(s,UINT32_C(0x4dadc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4dadd): { /* pop esi */ tick(s,UINT32_C(0x4dadd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4dade): { /* pop ecx */ tick(s,UINT32_C(0x4dade),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4dadf): { /* pop ebx */ tick(s,UINT32_C(0x4dadf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4dae0): { /* ret  */ tick(s,UINT32_C(0x4dae0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4dae4): { /* push ebx */ tick(s,UINT32_C(0x4dae4),1); push(s,s->r[3],32); }
case UINT32_C(0x4dae5): { /* push ecx */ tick(s,UINT32_C(0x4dae5),1); push(s,s->r[1],32); }
case UINT32_C(0x4dae6): { /* push esi */ tick(s,UINT32_C(0x4dae6),1); push(s,s->r[6],32); }
case UINT32_C(0x4dae7): { /* push ebp */ tick(s,UINT32_C(0x4dae7),1); push(s,s->r[5],32); }
case UINT32_C(0x4dae8): { /* mov ebp, esp */ tick(s,UINT32_C(0x4dae8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4daea): { /* mov ecx, eax */ tick(s,UINT32_C(0x4daea),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4daec): { /* mov esi, edx */ tick(s,UINT32_C(0x4daec),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4daee): { /* mov ebx, eax */ tick(s,UINT32_C(0x4daee),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4daf0): { /* mov eax, 8 */ tick(s,UINT32_C(0x4daf0),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x4daf5): { /* call 0x17f98 */ tick(s,UINT32_C(0x4daf5),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4dafa),32);s->ip=target;return; }
case UINT32_C(0x4dafa): { /* mov edx, eax */ tick(s,UINT32_C(0x4dafa),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4dafc): { /* mov dword ptr [0x71278], eax */ tick(s,UINT32_C(0x4dafc),5); wr(s,(sb(s,3)+(UINT32_C(0x71278))),s->r[0],32); }
case UINT32_C(0x4db01): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x4db01),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4db04): { /* call 0x42e30 */ tick(s,UINT32_C(0x4db04),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4db09),32);s->ip=target;return; }
case UINT32_C(0x4db09): { /* mov ecx, eax */ tick(s,UINT32_C(0x4db09),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4db0b): { /* mov eax, dword ptr [0x71278] */ tick(s,UINT32_C(0x4db0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4db10): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x4db10),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4db16): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x4db16),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x4db19): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x4db19),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4db1b): { /* test ebx, ebx */ tick(s,UINT32_C(0x4db1b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4db1d): { /* je 0x4db3d */ tick(s,UINT32_C(0x4db1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4db3d);return;} }
case UINT32_C(0x4db1f): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4db1f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4db22): { /* cmp byte ptr [eax], 0xab */ tick(s,UINT32_C(0x4db22),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x4db25): { /* je 0x4db3d */ tick(s,UINT32_C(0x4db25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4db3d);return;} }
case UINT32_C(0x4db27): { /* call 0x42e30 */ tick(s,UINT32_C(0x4db27),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4db2c),32);s->ip=target;return; }
case UINT32_C(0x4db2c): { /* mov ecx, eax */ tick(s,UINT32_C(0x4db2c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4db2e): { /* mov eax, edx */ tick(s,UINT32_C(0x4db2e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4db30): { /* mov edx, ecx */ tick(s,UINT32_C(0x4db30),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4db32): { /* call 0x18358 */ tick(s,UINT32_C(0x4db32),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x4db37),32);s->ip=target;return; }
case UINT32_C(0x4db37): { /* mov edx, eax */ tick(s,UINT32_C(0x4db37),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4db39): { /* cmp ebx, esi */ tick(s,UINT32_C(0x4db39),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4db3b): { /* jne 0x4db19 */ tick(s,UINT32_C(0x4db3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4db19);return;} }
case UINT32_C(0x4db3d): { /* mov dword ptr [0x71294], edx */ tick(s,UINT32_C(0x4db3d),6); wr(s,(sb(s,3)+(UINT32_C(0x71294))),s->r[2],32); }
case UINT32_C(0x4db43): { /* pop ebp */ tick(s,UINT32_C(0x4db43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4db44): { /* pop esi */ tick(s,UINT32_C(0x4db44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4db45): { /* pop ecx */ tick(s,UINT32_C(0x4db45),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4db46): { /* pop ebx */ tick(s,UINT32_C(0x4db46),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4db47): { /* ret  */ tick(s,UINT32_C(0x4db47),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4db48): { /* push ebx */ tick(s,UINT32_C(0x4db48),1); push(s,s->r[3],32); }
case UINT32_C(0x4db49): { /* push ecx */ tick(s,UINT32_C(0x4db49),1); push(s,s->r[1],32); }
case UINT32_C(0x4db4a): { /* push edx */ tick(s,UINT32_C(0x4db4a),1); push(s,s->r[2],32); }
case UINT32_C(0x4db4b): { /* push esi */ tick(s,UINT32_C(0x4db4b),1); push(s,s->r[6],32); }
case UINT32_C(0x4db4c): { /* push ebp */ tick(s,UINT32_C(0x4db4c),1); push(s,s->r[5],32); }
case UINT32_C(0x4db4d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4db4d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4db4f): { /* cmp dword ptr [0x70ad8], 0x32 */ tick(s,UINT32_C(0x4db4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70ad8))),32),b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4db56): { /* jge 0x4ddb7 */ tick(s,UINT32_C(0x4db56),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4db5c): { /* mov eax, dword ptr [0x6b9d0] */ tick(s,UINT32_C(0x4db5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b9d0))),32)); }
case UINT32_C(0x4db61): { /* test eax, eax */ tick(s,UINT32_C(0x4db61),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4db63): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4db63),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4db69): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4db69),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4db6c): { /* cmp byte ptr [edx], 0xaa */ tick(s,UINT32_C(0x4db6c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xaa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4db6f): { /* je 0x4db75 */ tick(s,UINT32_C(0x4db6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4db75);return;} }
case UINT32_C(0x4db71): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4db71),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4db73): { /* jmp 0x4db61 */ tick(s,UINT32_C(0x4db73),2); s->ip=UINT32_C(0x4db61);return; }
case UINT32_C(0x4db75): { /* mov bh, 1 */ tick(s,UINT32_C(0x4db75),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4db77): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4db77),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4db79): { /* xor edx, edx */ tick(s,UINT32_C(0x4db79),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4db7b): { /* mov byte ptr [0x6ba40], bh */ tick(s,UINT32_C(0x4db7b),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba40))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4db81): { /* call 0x4dae4 */ tick(s,UINT32_C(0x4db81),5); uint32_t target=UINT32_C(0x4dae4);push(s,UINT32_C(0x4db86),32);s->ip=target;return; }
case UINT32_C(0x4db86): { /* mov edx, dword ptr [0x70ad8] */ tick(s,UINT32_C(0x4db86),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ad8))),32)); }
case UINT32_C(0x4db8c): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x4db8c),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x4db8f): { /* mov esi, edx */ tick(s,UINT32_C(0x4db8f),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4db91): { /* mov dword ptr [0x70ad8], eax */ tick(s,UINT32_C(0x4db91),5); wr(s,(sb(s,3)+(UINT32_C(0x70ad8))),s->r[0],32); }
case UINT32_C(0x4db96): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x4db96),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x4db9b): { /* shl edx, 2 */ tick(s,UINT32_C(0x4db9b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x4db9e): { /* call 0x17e5c */ tick(s,UINT32_C(0x4db9e),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x4dba3),32);s->ip=target;return; }
case UINT32_C(0x4dba3): { /* mov ebx, eax */ tick(s,UINT32_C(0x4dba3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4dba5): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4dba5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4dbaa): { /* add eax, edx */ tick(s,UINT32_C(0x4dbaa),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4dbac): { /* mov ecx, ebx */ tick(s,UINT32_C(0x4dbac),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4dbae): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x4dbae),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4dbb0): { /* mov ebx, dword ptr [0x7129c] */ tick(s,UINT32_C(0x4dbb0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7129c))),32)); }
case UINT32_C(0x4dbb6): { /* mov dword ptr [ecx], ebx */ tick(s,UINT32_C(0x4dbb6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[3],32); }
case UINT32_C(0x4dbb8): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4dbb8),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dbba): { /* mov ebx, dword ptr [0x71278] */ tick(s,UINT32_C(0x4dbba),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x4dbc0): { /* mov dword ptr [ecx + 4], ebx */ tick(s,UINT32_C(0x4dbc0),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[3],32); }
case UINT32_C(0x4dbc3): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dbc3),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dbc5): { /* mov ecx, dword ptr [0x71294] */ tick(s,UINT32_C(0x4dbc5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x4dbcb): { /* mov dword ptr [ebx + 8], ecx */ tick(s,UINT32_C(0x4dbcb),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4dbce): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dbce),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dbd0): { /* mov cx, word ptr [0x712ae] */ tick(s,UINT32_C(0x4dbd0),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712ae))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dbd7): { /* mov word ptr [ebx + 0xc], cx */ tick(s,UINT32_C(0x4dbd7),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dbdb): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dbdb),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dbdd): { /* mov cx, word ptr [0x712ac] */ tick(s,UINT32_C(0x4dbdd),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712ac))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dbe4): { /* mov word ptr [ebx + 0x16], cx */ tick(s,UINT32_C(0x4dbe4),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dbe8): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dbe8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dbea): { /* mov cx, word ptr [0x712a4] */ tick(s,UINT32_C(0x4dbea),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712a4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dbf1): { /* mov word ptr [ebx + 0xe], cx */ tick(s,UINT32_C(0x4dbf1),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dbf5): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dbf5),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dbf7): { /* mov cx, word ptr [0x712a8] */ tick(s,UINT32_C(0x4dbf7),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712a8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dbfe): { /* mov word ptr [ebx + 0x10], cx */ tick(s,UINT32_C(0x4dbfe),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dc02): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc02),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc04): { /* mov cx, word ptr [0x712aa] */ tick(s,UINT32_C(0x4dc04),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712aa))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dc0b): { /* mov word ptr [ebx + 0x12], cx */ tick(s,UINT32_C(0x4dc0b),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dc0f): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc0f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc11): { /* mov cx, word ptr [0x712a6] */ tick(s,UINT32_C(0x4dc11),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712a6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dc18): { /* mov word ptr [ebx + 0x14], cx */ tick(s,UINT32_C(0x4dc18),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dc1c): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc1c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc1e): { /* mov cx, word ptr [0x7127c] */ tick(s,UINT32_C(0x4dc1e),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7127c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4dc25): { /* mov word ptr [ebx + 0x18], cx */ tick(s,UINT32_C(0x4dc25),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4dc29): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc29),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc2b): { /* mov cl, byte ptr [0x712b5] */ tick(s,UINT32_C(0x4dc2b),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712b5))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dc31): { /* mov byte ptr [ebx + 0x1a], cl */ tick(s,UINT32_C(0x4dc31),3); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dc34): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc34),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc36): { /* mov cl, byte ptr [0x712ba] */ tick(s,UINT32_C(0x4dc36),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712ba))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dc3c): { /* mov byte ptr [ebx + 0x1b], cl */ tick(s,UINT32_C(0x4dc3c),3); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dc3f): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc3f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc41): { /* mov ebx, dword ptr [0x70af0] */ tick(s,UINT32_C(0x4dc41),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af0))),32)); }
case UINT32_C(0x4dc47): { /* mov dword ptr [ecx + 0x24], ebx */ tick(s,UINT32_C(0x4dc47),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),s->r[3],32); }
case UINT32_C(0x4dc4a): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc4a),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc4c): { /* mov ebx, dword ptr [0x70ad4] */ tick(s,UINT32_C(0x4dc4c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ad4))),32)); }
case UINT32_C(0x4dc52): { /* mov dword ptr [ecx + 0x28], ebx */ tick(s,UINT32_C(0x4dc52),3); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[1])),s->r[3],32); }
case UINT32_C(0x4dc55): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc55),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc57): { /* mov ebx, dword ptr [0x6a540] */ tick(s,UINT32_C(0x4dc57),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x4dc5d): { /* mov dword ptr [ecx + 0x2c], ebx */ tick(s,UINT32_C(0x4dc5d),3); wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[1])),s->r[3],32); }
case UINT32_C(0x4dc60): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc60),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc62): { /* mov byte ptr [ebx + 0x1c], 0 */ tick(s,UINT32_C(0x4dc62),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4dc66): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc66),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc68): { /* mov byte ptr [ebx + 0x1d], 0 */ tick(s,UINT32_C(0x4dc68),4); wr(s,(sb(s,3)+(UINT32_C(0x1d) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4dc6c): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc6c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc6e): { /* mov cl, byte ptr [0x712b2] */ tick(s,UINT32_C(0x4dc6e),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712b2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dc74): { /* mov byte ptr [ebx + 0x1e], cl */ tick(s,UINT32_C(0x4dc74),3); wr(s,(sb(s,3)+(UINT32_C(0x1e) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dc77): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x4dc77),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dc79): { /* mov cl, byte ptr [0x712b1] */ tick(s,UINT32_C(0x4dc79),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x712b1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dc7f): { /* mov byte ptr [ebx + 0x30], cl */ tick(s,UINT32_C(0x4dc7f),3); wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dc82): { /* cmp dword ptr [0x71268], 0 */ tick(s,UINT32_C(0x4dc82),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x71268))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dc89): { /* je 0x4dcc3 */ tick(s,UINT32_C(0x4dc89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dcc3);return;} }
case UINT32_C(0x4dc8b): { /* cmp dword ptr [0x71254], 1 */ tick(s,UINT32_C(0x4dc8b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x71254))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dc92): { /* jne 0x4dcc3 */ tick(s,UINT32_C(0x4dc92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dcc3);return;} }
case UINT32_C(0x4dc94): { /* cmp byte ptr [0x712ba], 0 */ tick(s,UINT32_C(0x4dc94),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712ba))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dc9b): { /* je 0x4dcc3 */ tick(s,UINT32_C(0x4dc9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dcc3);return;} }
case UINT32_C(0x4dc9d): { /* cmp word ptr [0x712ae], 0 */ tick(s,UINT32_C(0x4dc9d),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712ae))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4dca5): { /* jne 0x4dcc3 */ tick(s,UINT32_C(0x4dca5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dcc3);return;} }
case UINT32_C(0x4dca7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dca7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dca9): { /* mov byte ptr [eax + 0x1c], 1 */ tick(s,UINT32_C(0x4dca9),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4dcad): { /* mov eax, dword ptr [0x71268] */ tick(s,UINT32_C(0x4dcad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71268))),32)); }
case UINT32_C(0x4dcb2): { /* call 0x42e30 */ tick(s,UINT32_C(0x4dcb2),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x4dcb7),32);s->ip=target;return; }
case UINT32_C(0x4dcb7): { /* mov ebx, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4dcb7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4dcbd): { /* mov edx, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x4dcbd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x4dcc0): { /* mov dword ptr [edx + 0x20], eax */ tick(s,UINT32_C(0x4dcc0),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4dcc3): { /* xor ch, ch */ tick(s,UINT32_C(0x4dcc3),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4dcc5): { /* mov al, byte ptr [0x6ad01] */ tick(s,UINT32_C(0x4dcc5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad01))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dcca): { /* mov byte ptr [0x6ba40], ch */ tick(s,UINT32_C(0x4dcca),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba40))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dcd0): { /* test al, al */ tick(s,UINT32_C(0x4dcd0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4dcd2): { /* jne 0x4dce1 */ tick(s,UINT32_C(0x4dcd2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dce1);return;} }
case UINT32_C(0x4dcd4): { /* cmp byte ptr [0x6ad02], 0 */ tick(s,UINT32_C(0x4dcd4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad02))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dcdb): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4dcdb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dce1): { /* cmp dword ptr [0x7126c], 2 */ tick(s,UINT32_C(0x4dce1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7126c))),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dce8): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dce8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dcee): { /* mov eax, dword ptr [0x71258] */ tick(s,UINT32_C(0x4dcee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71258))),32)); }
case UINT32_C(0x4dcf3): { /* test eax, eax */ tick(s,UINT32_C(0x4dcf3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4dcf5): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4dcf5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dcfb): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4dcfb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4dcfe): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4dcfe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4dd01): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4dd01),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dd03): { /* cmp dl, 0x3c */ tick(s,UINT32_C(0x4dd03),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd06): { /* je 0x4dd11 */ tick(s,UINT32_C(0x4dd06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dd11);return;} }
case UINT32_C(0x4dd08): { /* cmp dl, 0x3d */ tick(s,UINT32_C(0x4dd08),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd0b): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dd0b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd11): { /* cmp byte ptr [0x6ad01], 0 */ tick(s,UINT32_C(0x4dd11),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad01))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd18): { /* jne 0x4dd23 */ tick(s,UINT32_C(0x4dd18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd23);return;} }
case UINT32_C(0x4dd1a): { /* cmp byte ptr [eax], 0x3c */ tick(s,UINT32_C(0x4dd1a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd1d): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4dd1d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd23): { /* cmp byte ptr [0x6ad02], 0 */ tick(s,UINT32_C(0x4dd23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad02))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd2a): { /* jne 0x4dd35 */ tick(s,UINT32_C(0x4dd2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd35);return;} }
case UINT32_C(0x4dd2c): { /* cmp byte ptr [eax], 0x3d */ tick(s,UINT32_C(0x4dd2c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd2f): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4dd2f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd35): { /* mov eax, dword ptr [0x71258] */ tick(s,UINT32_C(0x4dd35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71258))),32)); }
case UINT32_C(0x4dd3a): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x4dd3a),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4dd3f): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dd3f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dd41): { /* test eax, eax */ tick(s,UINT32_C(0x4dd41),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4dd43): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4dd43),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd49): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4dd49),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4dd4c): { /* cmp byte ptr [edx], 0xb8 */ tick(s,UINT32_C(0x4dd4c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd4f): { /* jne 0x4dd53 */ tick(s,UINT32_C(0x4dd4f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd53);return;} }
case UINT32_C(0x4dd51): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dd51),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dd53): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4dd53),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4dd56): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x4dd56),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4dd58): { /* cmp ch, 0xa9 */ tick(s,UINT32_C(0x4dd58),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd5b): { /* je 0x4ddb7 */ tick(s,UINT32_C(0x4dd5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd5d): { /* cmp ch, 0xa8 */ tick(s,UINT32_C(0x4dd5d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd60): { /* jne 0x4dd3f */ tick(s,UINT32_C(0x4dd60),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd3f);return;} }
case UINT32_C(0x4dd62): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4dd62),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4dd65): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x4dd65),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd68): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dd68),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd6a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dd6a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dd6c): { /* call 0x4d980 */ tick(s,UINT32_C(0x4dd6c),5); uint32_t target=UINT32_C(0x4d980);push(s,UINT32_C(0x4dd71),32);s->ip=target;return; }
case UINT32_C(0x4dd71): { /* mov ecx, eax */ tick(s,UINT32_C(0x4dd71),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4dd73): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4dd73),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4dd76): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x4dd76),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dd79): { /* jne 0x4dd88 */ tick(s,UINT32_C(0x4dd79),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dd88);return;} }
case UINT32_C(0x4dd7b): { /* cmp byte ptr [edx], 0xa5 */ tick(s,UINT32_C(0x4dd7b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd7e): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dd7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd80): { /* mov ebx, dword ptr [edx + 2] */ tick(s,UINT32_C(0x4dd80),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x4dd83): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4dd83),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4dd86): { /* jmp 0x4dd3f */ tick(s,UINT32_C(0x4dd86),2); s->ip=UINT32_C(0x4dd3f);return; }
case UINT32_C(0x4dd88): { /* cmp byte ptr [edx], 0xa4 */ tick(s,UINT32_C(0x4dd88),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd8b): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dd8b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd8d): { /* mov eax, dword ptr [edx + 2] */ tick(s,UINT32_C(0x4dd8d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x4dd90): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4dd90),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4dd93): { /* cmp eax, ebx */ tick(s,UINT32_C(0x4dd93),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x4dd95): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dd95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4dd97): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x4dd97),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x4dd99): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4dd99),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4dd9c): { /* cmp byte ptr [edx], 0xb8 */ tick(s,UINT32_C(0x4dd9c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dd9f): { /* jne 0x4dda3 */ tick(s,UINT32_C(0x4dd9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4dda3);return;} }
case UINT32_C(0x4dda1): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4dda1),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4dda3): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4dda3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4dda6): { /* cmp byte ptr [eax], 0xa9 */ tick(s,UINT32_C(0x4dda6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dda9): { /* jne 0x4ddb7 */ tick(s,UINT32_C(0x4dda9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ddb7);return;} }
case UINT32_C(0x4ddab): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x4ddab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x4ddb0): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x4ddb0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x4ddb3): { /* mov byte ptr [eax + 0x1d], 1 */ tick(s,UINT32_C(0x4ddb3),4); wr(s,(sb(s,3)+(UINT32_C(0x1d) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4ddb7): { /* pop ebp */ tick(s,UINT32_C(0x4ddb7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ddb8): { /* pop esi */ tick(s,UINT32_C(0x4ddb8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ddb9): { /* pop edx */ tick(s,UINT32_C(0x4ddb9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4ddba): { /* pop ecx */ tick(s,UINT32_C(0x4ddba),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4ddbb): { /* pop ebx */ tick(s,UINT32_C(0x4ddbb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ddbc): { /* ret  */ tick(s,UINT32_C(0x4ddbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ddc0): { /* push edx */ tick(s,UINT32_C(0x4ddc0),1); push(s,s->r[2],32); }
case UINT32_C(0x4ddc1): { /* push ebp */ tick(s,UINT32_C(0x4ddc1),1); push(s,s->r[5],32); }
case UINT32_C(0x4ddc2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ddc2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ddc4): { /* cmp byte ptr [0x712b4], 0 */ tick(s,UINT32_C(0x4ddc4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ddcb): { /* jne 0x4de82 */ tick(s,UINT32_C(0x4ddcb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4ddd1): { /* cmp byte ptr [0x712bb], 0 */ tick(s,UINT32_C(0x4ddd1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712bb))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ddd8): { /* jne 0x4de82 */ tick(s,UINT32_C(0x4ddd8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4ddde): { /* cmp byte ptr [0x712b8], 0 */ tick(s,UINT32_C(0x4ddde),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4dde5): { /* jne 0x4de82 */ tick(s,UINT32_C(0x4dde5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4ddeb): { /* cmp byte ptr [0x712b9], 0 */ tick(s,UINT32_C(0x4ddeb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ddf2): { /* jne 0x4de82 */ tick(s,UINT32_C(0x4ddf2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4ddf8): { /* cmp byte ptr [0x712b7], 0 */ tick(s,UINT32_C(0x4ddf8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b7))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ddff): { /* jne 0x4de82 */ tick(s,UINT32_C(0x4ddff),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de05): { /* mov eax, dword ptr [0x71298] */ tick(s,UINT32_C(0x4de05),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71298))),32)); }
case UINT32_C(0x4de0a): { /* test byte ptr [eax + 8], 0x20 */ tick(s,UINT32_C(0x4de0a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4de0e): { /* jne 0x4de7d */ tick(s,UINT32_C(0x4de0e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4de7d);return;} }
case UINT32_C(0x4de14): { /* mov edx, dword ptr [0x712ac] */ tick(s,UINT32_C(0x4de14),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712ac))),32)); }
case UINT32_C(0x4de1a): { /* mov eax, dword ptr [0x712a2] */ tick(s,UINT32_C(0x4de1a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712a2))),32)); }
case UINT32_C(0x4de1f): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4de1f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4de22): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4de22),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4de25): { /* add eax, edx */ tick(s,UINT32_C(0x4de25),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4de27): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x4de27),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4de2a): { /* jge 0x4de82 */ tick(s,UINT32_C(0x4de2a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de2c): { /* cmp word ptr [0x712ae], 0xa */ tick(s,UINT32_C(0x4de2c),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712ae))),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de34): { /* jg 0x4de82 */ tick(s,UINT32_C(0x4de34),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de36): { /* cmp word ptr [0x712a4], 0xa */ tick(s,UINT32_C(0x4de36),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712a4))),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de3e): { /* jg 0x4de82 */ tick(s,UINT32_C(0x4de3e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de40): { /* cmp byte ptr [0x6a571], 0 */ tick(s,UINT32_C(0x4de40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a571))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4de47): { /* je 0x4de5e */ tick(s,UINT32_C(0x4de47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4de5e);return;} }
case UINT32_C(0x4de49): { /* cmp word ptr [0x712a6], 0x32 */ tick(s,UINT32_C(0x4de49),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712a6))),16),b=UINT32_C(0x32),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de51): { /* jg 0x4de82 */ tick(s,UINT32_C(0x4de51),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de53): { /* cmp word ptr [0x712a8], 0xc8 */ tick(s,UINT32_C(0x4de53),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712a8))),16),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de5c): { /* jmp 0x4de70 */ tick(s,UINT32_C(0x4de5c),2); s->ip=UINT32_C(0x4de70);return; }
case UINT32_C(0x4de5e): { /* cmp word ptr [0x712a6], 0x32 */ tick(s,UINT32_C(0x4de5e),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712a6))),16),b=UINT32_C(0x32),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de66): { /* jg 0x4de82 */ tick(s,UINT32_C(0x4de66),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de68): { /* cmp word ptr [0x712a8], 0x64 */ tick(s,UINT32_C(0x4de68),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712a8))),16),b=UINT32_C(0x64),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de70): { /* jg 0x4de82 */ tick(s,UINT32_C(0x4de70),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de72): { /* cmp word ptr [0x712aa], 0xc8 */ tick(s,UINT32_C(0x4de72),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712aa))),16),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4de7b): { /* jg 0x4de82 */ tick(s,UINT32_C(0x4de7b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4de82);return;} }
case UINT32_C(0x4de7d): { /* call 0x4db48 */ tick(s,UINT32_C(0x4de7d),5); uint32_t target=UINT32_C(0x4db48);push(s,UINT32_C(0x4de82),32);s->ip=target;return; }
case UINT32_C(0x4de82): { /* pop ebp */ tick(s,UINT32_C(0x4de82),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4de83): { /* pop edx */ tick(s,UINT32_C(0x4de83),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4de84): { /* ret  */ tick(s,UINT32_C(0x4de84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4de88): { /* push ecx */ tick(s,UINT32_C(0x4de88),1); push(s,s->r[1],32); }
case UINT32_C(0x4de89): { /* push esi */ tick(s,UINT32_C(0x4de89),1); push(s,s->r[6],32); }
case UINT32_C(0x4de8a): { /* push ebp */ tick(s,UINT32_C(0x4de8a),1); push(s,s->r[5],32); }
case UINT32_C(0x4de8b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4de8b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4de8d): { /* mov esi, eax */ tick(s,UINT32_C(0x4de8d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4de8f): { /* test eax, eax */ tick(s,UINT32_C(0x4de8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4de91): { /* je 0x4e0fa */ tick(s,UINT32_C(0x4de91),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4de97): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4de97),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4de99): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x4de99),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4de9b): { /* cmp ecx, 0xac */ tick(s,UINT32_C(0x4de9b),6); uint32_t a=s->r[1],b=UINT32_C(0xac),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dea1): { /* jl 0x4deb1 */ tick(s,UINT32_C(0x4dea1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4deb1);return;} }
case UINT32_C(0x4dea3): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4dea3),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dea6): { /* je 0x4deb1 */ tick(s,UINT32_C(0x4dea6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4deb1);return;} }
case UINT32_C(0x4dea8): { /* cmp cl, 0xb8 */ tick(s,UINT32_C(0x4dea8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4deab): { /* jne 0x4e0fa */ tick(s,UINT32_C(0x4deab),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e0fa);return;} }
case UINT32_C(0x4deb1): { /* cmp ecx, 0xa0 */ tick(s,UINT32_C(0x4deb1),6); uint32_t a=s->r[1],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4deb7): { /* jb 0x4defb */ tick(s,UINT32_C(0x4deb7),2); if((s->flags&CF)){s->ip=UINT32_C(0x4defb);return;} }
case UINT32_C(0x4deb9): { /* jbe 0x4dffa */ tick(s,UINT32_C(0x4deb9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dffa);return;} }
case UINT32_C(0x4debf): { /* cmp ecx, 0xaa */ tick(s,UINT32_C(0x4debf),6); uint32_t a=s->r[1],b=UINT32_C(0xaa),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dec5): { /* jb 0x4deea */ tick(s,UINT32_C(0x4dec5),2); if((s->flags&CF)){s->ip=UINT32_C(0x4deea);return;} }
case UINT32_C(0x4dec7): { /* jbe 0x4dfb6 */ tick(s,UINT32_C(0x4dec7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4dfb6);return;} }
case UINT32_C(0x4decd): { /* cmp ecx, 0xab */ tick(s,UINT32_C(0x4decd),6); uint32_t a=s->r[1],b=UINT32_C(0xab),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ded3): { /* jbe 0x4e077 */ tick(s,UINT32_C(0x4ded3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e077);return;} }
case UINT32_C(0x4ded9): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x4ded9),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dedf): { /* je 0x4dfd8 */ tick(s,UINT32_C(0x4dedf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dfd8);return;} }
case UINT32_C(0x4dee5): { /* jmp 0x4e06b */ tick(s,UINT32_C(0x4dee5),5); s->ip=UINT32_C(0x4e06b);return; }
case UINT32_C(0x4deea): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x4deea),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4def0): { /* je 0x4dfe3 */ tick(s,UINT32_C(0x4def0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4dfe3);return;} }
case UINT32_C(0x4def6): { /* jmp 0x4e06b */ tick(s,UINT32_C(0x4def6),5); s->ip=UINT32_C(0x4e06b);return; }
case UINT32_C(0x4defb): { /* cmp ecx, 0xd */ tick(s,UINT32_C(0x4defb),3); uint32_t a=s->r[1],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x4defe): { /* jb 0x4df26 */ tick(s,UINT32_C(0x4defe),2); if((s->flags&CF)){s->ip=UINT32_C(0x4df26);return;} }
case UINT32_C(0x4df00): { /* jbe 0x4e04d */ tick(s,UINT32_C(0x4df00),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e04d);return;} }
case UINT32_C(0x4df06): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x4df06),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df09): { /* jb 0x4e06b */ tick(s,UINT32_C(0x4df09),6); if((s->flags&CF)){s->ip=UINT32_C(0x4e06b);return;} }
case UINT32_C(0x4df0f): { /* jbe 0x4e05b */ tick(s,UINT32_C(0x4df0f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e05b);return;} }
case UINT32_C(0x4df15): { /* cmp ecx, 0x9e */ tick(s,UINT32_C(0x4df15),6); uint32_t a=s->r[1],b=UINT32_C(0x9e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df1b): { /* je 0x4e05b */ tick(s,UINT32_C(0x4df1b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e05b);return;} }
case UINT32_C(0x4df21): { /* jmp 0x4e06b */ tick(s,UINT32_C(0x4df21),5); s->ip=UINT32_C(0x4e06b);return; }
case UINT32_C(0x4df26): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x4df26),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df29): { /* jne 0x4e06b */ tick(s,UINT32_C(0x4df29),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e06b);return;} }
case UINT32_C(0x4df2f): { /* cmp byte ptr [esi], 2 */ tick(s,UINT32_C(0x4df2f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df32): { /* jne 0x4df80 */ tick(s,UINT32_C(0x4df32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4df80);return;} }
case UINT32_C(0x4df34): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x4df34),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4df37): { /* cmp al, 0xb */ tick(s,UINT32_C(0x4df37),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df39): { /* je 0x4df43 */ tick(s,UINT32_C(0x4df39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df43);return;} }
case UINT32_C(0x4df3b): { /* cmp al, 0xe */ tick(s,UINT32_C(0x4df3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df3d): { /* je 0x4df43 */ tick(s,UINT32_C(0x4df3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df43);return;} }
case UINT32_C(0x4df3f): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x4df3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df41): { /* jne 0x4df80 */ tick(s,UINT32_C(0x4df41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4df80);return;} }
case UINT32_C(0x4df43): { /* xor eax, eax */ tick(s,UINT32_C(0x4df43),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4df45): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4df45),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4df48): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4df48),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4df4b): { /* cmp eax, 9 */ tick(s,UINT32_C(0x4df4b),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df4e): { /* je 0x4df55 */ tick(s,UINT32_C(0x4df4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df55);return;} }
case UINT32_C(0x4df50): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4df50),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df53): { /* jne 0x4df5b */ tick(s,UINT32_C(0x4df53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4df5b);return;} }
case UINT32_C(0x4df55): { /* cmp byte ptr [edx + 3], 8 */ tick(s,UINT32_C(0x4df55),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df59): { /* jb 0x4df77 */ tick(s,UINT32_C(0x4df59),2); if((s->flags&CF)){s->ip=UINT32_C(0x4df77);return;} }
case UINT32_C(0x4df5b): { /* cmp eax, 8 */ tick(s,UINT32_C(0x4df5b),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df5e): { /* jge 0x4df6b */ tick(s,UINT32_C(0x4df5e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4df6b);return;} }
case UINT32_C(0x4df60): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x4df60),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4df63): { /* cmp al, 9 */ tick(s,UINT32_C(0x4df63),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df65): { /* je 0x4df77 */ tick(s,UINT32_C(0x4df65),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df77);return;} }
case UINT32_C(0x4df67): { /* cmp al, 8 */ tick(s,UINT32_C(0x4df67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df69): { /* je 0x4df77 */ tick(s,UINT32_C(0x4df69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df77);return;} }
case UINT32_C(0x4df6b): { /* mov eax, esi */ tick(s,UINT32_C(0x4df6b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4df6d): { /* call 0x1840c */ tick(s,UINT32_C(0x4df6d),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x4df72),32);s->ip=target;return; }
case UINT32_C(0x4df72): { /* cmp eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4df72),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4df75): { /* je 0x4df8c */ tick(s,UINT32_C(0x4df75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df8c);return;} }
case UINT32_C(0x4df77): { /* mov byte ptr [0x712b4], 1 */ tick(s,UINT32_C(0x4df77),7); wr(s,(sb(s,3)+(UINT32_C(0x712b4))),UINT32_C(0x1),8); }
case UINT32_C(0x4df7e): { /* jmp 0x4df8c */ tick(s,UINT32_C(0x4df7e),2); s->ip=UINT32_C(0x4df8c);return; }
case UINT32_C(0x4df80): { /* test dl, dl */ tick(s,UINT32_C(0x4df80),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4df82): { /* je 0x4df8c */ tick(s,UINT32_C(0x4df82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4df8c);return;} }
case UINT32_C(0x4df84): { /* xor dh, dh */ tick(s,UINT32_C(0x4df84),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4df86): { /* mov byte ptr [0x712b2], dh */ tick(s,UINT32_C(0x4df86),6); wr(s,(sb(s,3)+(UINT32_C(0x712b2))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4df8c): { /* cmp byte ptr [esi + 3], 0x10 */ tick(s,UINT32_C(0x4df8c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df90): { /* jne 0x4e077 */ tick(s,UINT32_C(0x4df90),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e077);return;} }
case UINT32_C(0x4df96): { /* cmp byte ptr [esi + 1], 0x20 */ tick(s,UINT32_C(0x4df96),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4df9a): { /* jne 0x4e077 */ tick(s,UINT32_C(0x4df9a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e077);return;} }
case UINT32_C(0x4dfa0): { /* cmp ebx, 0xd */ tick(s,UINT32_C(0x4dfa0),3); uint32_t a=s->r[3],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x4dfa3): { /* je 0x4e077 */ tick(s,UINT32_C(0x4dfa3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e077);return;} }
case UINT32_C(0x4dfa9): { /* xor dl, dl */ tick(s,UINT32_C(0x4dfa9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dfab): { /* mov byte ptr [0x712b1], dl */ tick(s,UINT32_C(0x4dfab),6); wr(s,(sb(s,3)+(UINT32_C(0x712b1))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dfb1): { /* jmp 0x4e077 */ tick(s,UINT32_C(0x4dfb1),5); s->ip=UINT32_C(0x4e077);return; }
case UINT32_C(0x4dfb6): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4dfb6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4dfb9): { /* mov edx, dword ptr [0x69848] */ tick(s,UINT32_C(0x4dfb9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x4dfbf): { /* mov dword ptr [0x7129c], eax */ tick(s,UINT32_C(0x4dfbf),5); wr(s,(sb(s,3)+(UINT32_C(0x7129c))),s->r[0],32); }
case UINT32_C(0x4dfc4): { /* dec edx */ tick(s,UINT32_C(0x4dfc4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4dfc5): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x4dfc5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x4dfca): { /* shl edx, 4 */ tick(s,UINT32_C(0x4dfca),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x4dfcd): { /* add eax, edx */ tick(s,UINT32_C(0x4dfcd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4dfcf): { /* mov dword ptr [0x71298], eax */ tick(s,UINT32_C(0x4dfcf),5); wr(s,(sb(s,3)+(UINT32_C(0x71298))),s->r[0],32); }
case UINT32_C(0x4dfd4): { /* pop ebp */ tick(s,UINT32_C(0x4dfd4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4dfd5): { /* pop esi */ tick(s,UINT32_C(0x4dfd5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4dfd6): { /* pop ecx */ tick(s,UINT32_C(0x4dfd6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4dfd7): { /* ret  */ tick(s,UINT32_C(0x4dfd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4dfd8): { /* inc word ptr [0x712a6] */ tick(s,UINT32_C(0x4dfd8),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712a6))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712a6))),v,16); }
case UINT32_C(0x4dfdf): { /* pop ebp */ tick(s,UINT32_C(0x4dfdf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4dfe0): { /* pop esi */ tick(s,UINT32_C(0x4dfe0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4dfe1): { /* pop ecx */ tick(s,UINT32_C(0x4dfe1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4dfe2): { /* ret  */ tick(s,UINT32_C(0x4dfe2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4dfe3): { /* xor eax, eax */ tick(s,UINT32_C(0x4dfe3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4dfe5): { /* mov dh, 1 */ tick(s,UINT32_C(0x4dfe5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4dfe7): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4dfe7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dfea): { /* mov byte ptr [0x712b5], dh */ tick(s,UINT32_C(0x4dfea),6); wr(s,(sb(s,3)+(UINT32_C(0x712b5))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4dff0): { /* mov dword ptr [0x7127c], eax */ tick(s,UINT32_C(0x4dff0),5); wr(s,(sb(s,3)+(UINT32_C(0x7127c))),s->r[0],32); }
case UINT32_C(0x4dff5): { /* jmp 0x4e077 */ tick(s,UINT32_C(0x4dff5),5); s->ip=UINT32_C(0x4e077);return; }
case UINT32_C(0x4dffa): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4dffa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4dffd): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x4dffd),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4dfff): { /* cmp bl, 2 */ tick(s,UINT32_C(0x4dfff),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x4e002);return;
default: fail(s,"untranslated instruction address"); }}
