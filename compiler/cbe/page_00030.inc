static void page_30(CPU *s) { switch(s->ip) {
case UINT32_C(0x30001): { /* test al, al */ tick(s,UINT32_C(0x30001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x30003): { /* jne 0x30251 */ tick(s,UINT32_C(0x30003),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30251);return;} }
case UINT32_C(0x30009): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30009),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3000e): { /* cmp byte ptr [eax], 8 */ tick(s,UINT32_C(0x3000e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x30011): { /* jne 0x30030 */ tick(s,UINT32_C(0x30011),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30030);return;} }
case UINT32_C(0x30013): { /* cmp esi, 0x1d */ tick(s,UINT32_C(0x30013),3); uint32_t a=s->r[6],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x30016): { /* jne 0x30030 */ tick(s,UINT32_C(0x30016),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30030);return;} }
case UINT32_C(0x30018): { /* test byte ptr [ebp - 8], 0x20 */ tick(s,UINT32_C(0x30018),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3001c): { /* je 0x30030 */ tick(s,UINT32_C(0x3001c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30030);return;} }
case UINT32_C(0x3001e): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3001e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x30021): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30021),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30026): { /* jmp 0x30030 */ tick(s,UINT32_C(0x30026),2); s->ip=UINT32_C(0x30030);return; }
case UINT32_C(0x30028): { /* xor edx, edx */ tick(s,UINT32_C(0x30028),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3002a): { /* mov dword ptr [0x6c104], edx */ tick(s,UINT32_C(0x3002a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[2],32); }
case UINT32_C(0x30030): { /* push edi */ tick(s,UINT32_C(0x30030),1); push(s,s->r[7],32); }
case UINT32_C(0x30031): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x30031),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x30034): { /* mov ecx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30034),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3003a): { /* call 0x1af58 */ tick(s,UINT32_C(0x3003a),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x3003f),32);s->ip=target;return; }
case UINT32_C(0x3003f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3003f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x30041): { /* mov eax, esi */ tick(s,UINT32_C(0x30041),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x30043): { /* call 0x18238 */ tick(s,UINT32_C(0x30043),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x30048),32);s->ip=target;return; }
case UINT32_C(0x30048): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30048),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3004d): { /* call 0x1afa8 */ tick(s,UINT32_C(0x3004d),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30052),32);s->ip=target;return; }
case UINT32_C(0x30052): { /* cmp esi, 0xd */ tick(s,UINT32_C(0x30052),3); uint32_t a=s->r[6],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x30055): { /* jne 0x3006b */ tick(s,UINT32_C(0x30055),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3006b);return;} }
case UINT32_C(0x30057): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30057),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3005c): { /* call 0x2fe5c */ tick(s,UINT32_C(0x3005c),5); uint32_t target=UINT32_C(0x2fe5c);push(s,UINT32_C(0x30061),32);s->ip=target;return; }
case UINT32_C(0x30061): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30061),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30066): { /* call 0x2ff90 */ tick(s,UINT32_C(0x30066),5); uint32_t target=UINT32_C(0x2ff90);push(s,UINT32_C(0x3006b),32);s->ip=target;return; }
case UINT32_C(0x3006b): { /* cmp esi, 0x1d */ tick(s,UINT32_C(0x3006b),3); uint32_t a=s->r[6],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x3006e): { /* je 0x3007a */ tick(s,UINT32_C(0x3006e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3007a);return;} }
case UINT32_C(0x30070): { /* cmp esi, 0x7f */ tick(s,UINT32_C(0x30070),3); uint32_t a=s->r[6],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x30073): { /* je 0x3007a */ tick(s,UINT32_C(0x30073),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3007a);return;} }
case UINT32_C(0x30075): { /* cmp esi, 0x76 */ tick(s,UINT32_C(0x30075),3); uint32_t a=s->r[6],b=UINT32_C(0x76),v=alu(s,2,a,b,32); }
case UINT32_C(0x30078): { /* jne 0x3009c */ tick(s,UINT32_C(0x30078),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3009c);return;} }
case UINT32_C(0x3007a): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3007a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30080): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x30080),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x30083): { /* mov al, byte ptr [eax + 2] */ tick(s,UINT32_C(0x30083),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30086): { /* and al, 7 */ tick(s,UINT32_C(0x30086),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30088): { /* cmp al, 1 */ tick(s,UINT32_C(0x30088),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3008a): { /* jne 0x3009c */ tick(s,UINT32_C(0x3008a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3009c);return;} }
case UINT32_C(0x3008c): { /* mov cl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3008c),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3008f): { /* and cl, 0xf8 */ tick(s,UINT32_C(0x3008f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30092): { /* mov ch, cl */ tick(s,UINT32_C(0x30092),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30094): { /* mov byte ptr [ebx + 2], cl */ tick(s,UINT32_C(0x30094),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30097): { /* or ch, al */ tick(s,UINT32_C(0x30097),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30099): { /* mov byte ptr [ebx + 2], ch */ tick(s,UINT32_C(0x30099),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3009c): { /* cmp dword ptr [ebp - 4], 0x36 */ tick(s,UINT32_C(0x3009c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x36),v=alu(s,2,a,b,32); }
case UINT32_C(0x300a0): { /* jne 0x300e8 */ tick(s,UINT32_C(0x300a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x300e8);return;} }
case UINT32_C(0x300a2): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x300a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x300a7): { /* xor edx, edx */ tick(s,UINT32_C(0x300a7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x300a9): { /* call 0x31f70 */ tick(s,UINT32_C(0x300a9),5); uint32_t target=UINT32_C(0x31f70);push(s,UINT32_C(0x300ae),32);s->ip=target;return; }
case UINT32_C(0x300ae): { /* mov edx, 1 */ tick(s,UINT32_C(0x300ae),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x300b3): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x300b3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x300b8): { /* call 0x31f70 */ tick(s,UINT32_C(0x300b8),5); uint32_t target=UINT32_C(0x31f70);push(s,UINT32_C(0x300bd),32);s->ip=target;return; }
case UINT32_C(0x300bd): { /* call 0x1af58 */ tick(s,UINT32_C(0x300bd),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x300c2),32);s->ip=target;return; }
case UINT32_C(0x300c2): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x300c2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x300c5): { /* push edi */ tick(s,UINT32_C(0x300c5),1); push(s,s->r[7],32); }
case UINT32_C(0x300c6): { /* mov ecx, eax */ tick(s,UINT32_C(0x300c6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x300c8): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x300c8),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x300cd): { /* call 0x1af58 */ tick(s,UINT32_C(0x300cd),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x300d2),32);s->ip=target;return; }
case UINT32_C(0x300d2): { /* mov ebx, eax */ tick(s,UINT32_C(0x300d2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x300d4): { /* mov eax, 0x9d */ tick(s,UINT32_C(0x300d4),5); s->r[0]=(UINT32_C(0x9d)); }
case UINT32_C(0x300d9): { /* call 0x18238 */ tick(s,UINT32_C(0x300d9),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x300de),32);s->ip=target;return; }
case UINT32_C(0x300de): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x300de),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x300e3): { /* call 0x1afa8 */ tick(s,UINT32_C(0x300e3),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x300e8),32);s->ip=target;return; }
case UINT32_C(0x300e8): { /* cmp dword ptr [ebp - 4], 5 */ tick(s,UINT32_C(0x300e8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x300ec): { /* jne 0x30166 */ tick(s,UINT32_C(0x300ec),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30166);return;} }
case UINT32_C(0x300f2): { /* test byte ptr [ebp - 8], 0xc0 */ tick(s,UINT32_C(0x300f2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x300f6): { /* je 0x30166 */ tick(s,UINT32_C(0x300f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30166);return;} }
case UINT32_C(0x300f8): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x300f8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x300fd): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x300fd),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x30100): { /* cmp byte ptr [ebx], 8 */ tick(s,UINT32_C(0x30100),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x30103): { /* jne 0x30113 */ tick(s,UINT32_C(0x30103),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30113);return;} }
case UINT32_C(0x30105): { /* mov ecx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x30105),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x30108): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x30108),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3010b): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3010b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x3010e): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x3010e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x30111): { /* jmp 0x30115 */ tick(s,UINT32_C(0x30111),2); s->ip=UINT32_C(0x30115);return; }
case UINT32_C(0x30113): { /* xor ecx, ecx */ tick(s,UINT32_C(0x30113),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x30115): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30115),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3011a): { /* xor edx, edx */ tick(s,UINT32_C(0x3011a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3011c): { /* call 0x31f70 */ tick(s,UINT32_C(0x3011c),5); uint32_t target=UINT32_C(0x31f70);push(s,UINT32_C(0x30121),32);s->ip=target;return; }
case UINT32_C(0x30121): { /* mov edx, ecx */ tick(s,UINT32_C(0x30121),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x30123): { /* shl edx, 6 */ tick(s,UINT32_C(0x30123),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x6),32);s->r[2]=(v); }
case UINT32_C(0x30126): { /* mov eax, 4 */ tick(s,UINT32_C(0x30126),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3012b): { /* or edx, edi */ tick(s,UINT32_C(0x3012b),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3012d): { /* call 0x182e0 */ tick(s,UINT32_C(0x3012d),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x30132),32);s->ip=target;return; }
case UINT32_C(0x30132): { /* mov edx, eax */ tick(s,UINT32_C(0x30132),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30134): { /* call 0x1af58 */ tick(s,UINT32_C(0x30134),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x30139),32);s->ip=target;return; }
case UINT32_C(0x30139): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30139),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3013f): { /* mov ecx, edx */ tick(s,UINT32_C(0x3013f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x30141): { /* mov dh, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x30141),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30144): { /* push edi */ tick(s,UINT32_C(0x30144),1); push(s,s->r[7],32); }
case UINT32_C(0x30145): { /* test dh, 0x80 */ tick(s,UINT32_C(0x30145),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x30148): { /* sete al */ tick(s,UINT32_C(0x30148),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3014b): { /* xor edx, edx */ tick(s,UINT32_C(0x3014b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3014d): { /* mov dl, al */ tick(s,UINT32_C(0x3014d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3014f): { /* add edx, 4 */ tick(s,UINT32_C(0x3014f),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30152): { /* mov eax, 0x92 */ tick(s,UINT32_C(0x30152),5); s->r[0]=(UINT32_C(0x92)); }
case UINT32_C(0x30157): { /* call 0x18238 */ tick(s,UINT32_C(0x30157),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x3015c),32);s->ip=target;return; }
case UINT32_C(0x3015c): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3015c),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30161): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30161),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30166),32);s->ip=target;return; }
case UINT32_C(0x30166): { /* test byte ptr [esi + 0x6a3b8], 1 */ tick(s,UINT32_C(0x30166),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3016d): { /* je 0x301a2 */ tick(s,UINT32_C(0x3016d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x301a2);return;} }
case UINT32_C(0x3016f): { /* test byte ptr [ebp - 8], 0xc0 */ tick(s,UINT32_C(0x3016f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30173): { /* je 0x301a2 */ tick(s,UINT32_C(0x30173),2); if((s->flags&ZF)){s->ip=UINT32_C(0x301a2);return;} }
case UINT32_C(0x30175): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30175),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3017b): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3017b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3017e): { /* cmp byte ptr [ebx], 8 */ tick(s,UINT32_C(0x3017e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x30181): { /* jne 0x30191 */ tick(s,UINT32_C(0x30181),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30191);return;} }
case UINT32_C(0x30183): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x30183),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x30186): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x30186),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x30189): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x30189),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3018c): { /* mov dword ptr [edx + 8], ebx */ tick(s,UINT32_C(0x3018c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3018f): { /* jmp 0x30193 */ tick(s,UINT32_C(0x3018f),2); s->ip=UINT32_C(0x30193);return; }
case UINT32_C(0x30191): { /* xor eax, eax */ tick(s,UINT32_C(0x30191),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30193): { /* mov edx, eax */ tick(s,UINT32_C(0x30193),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30195): { /* shl edx, 6 */ tick(s,UINT32_C(0x30195),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x6),32);s->r[2]=(v); }
case UINT32_C(0x30198): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30198),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3019d): { /* or edx, edi */ tick(s,UINT32_C(0x3019d),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3019f): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x3019f),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x301a2): { /* test byte ptr [esi + 0x6a3b8], 1 */ tick(s,UINT32_C(0x301a2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x301a9): { /* je 0x3022d */ tick(s,UINT32_C(0x301a9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3022d);return;} }
case UINT32_C(0x301af): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x301af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x301b4): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x301b4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x301b7): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x301b7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301b9): { /* cmp dl, 1 */ tick(s,UINT32_C(0x301b9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x301bc): { /* jne 0x301cc */ tick(s,UINT32_C(0x301bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x301cc);return;} }
case UINT32_C(0x301be): { /* mov byte ptr [ebx], 2 */ tick(s,UINT32_C(0x301be),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2),8); }
case UINT32_C(0x301c1): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x301c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301c4): { /* mov byte ptr [ebx + 1], al */ tick(s,UINT32_C(0x301c4),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301c7): { /* jmp 0x30239 */ tick(s,UINT32_C(0x301c7),5); s->ip=UINT32_C(0x30239);return; }
case UINT32_C(0x301cc): { /* cmp dl, 0x1d */ tick(s,UINT32_C(0x301cc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x301cf): { /* jne 0x301d7 */ tick(s,UINT32_C(0x301cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x301d7);return;} }
case UINT32_C(0x301d1): { /* cmp byte ptr [ebx + 1], 0xc */ tick(s,UINT32_C(0x301d1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x301d5): { /* je 0x301de */ tick(s,UINT32_C(0x301d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x301de);return;} }
case UINT32_C(0x301d7): { /* mov eax, 1 */ tick(s,UINT32_C(0x301d7),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x301dc): { /* jmp 0x301e0 */ tick(s,UINT32_C(0x301dc),2); s->ip=UINT32_C(0x301e0);return; }
case UINT32_C(0x301de): { /* xor eax, eax */ tick(s,UINT32_C(0x301de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x301e0): { /* test eax, eax */ tick(s,UINT32_C(0x301e0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x301e2): { /* je 0x30239 */ tick(s,UINT32_C(0x301e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30239);return;} }
case UINT32_C(0x301e4): { /* cmp byte ptr [ebx], 0xd */ tick(s,UINT32_C(0x301e4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x301e7): { /* jne 0x301f4 */ tick(s,UINT32_C(0x301e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x301f4);return;} }
case UINT32_C(0x301e9): { /* cmp byte ptr [ebx + 1], 0xc */ tick(s,UINT32_C(0x301e9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x301ed): { /* jne 0x301f4 */ tick(s,UINT32_C(0x301ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x301f4);return;} }
case UINT32_C(0x301ef): { /* cmp esi, 0xc */ tick(s,UINT32_C(0x301ef),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x301f2): { /* je 0x301fb */ tick(s,UINT32_C(0x301f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x301fb);return;} }
case UINT32_C(0x301f4): { /* mov eax, 1 */ tick(s,UINT32_C(0x301f4),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x301f9): { /* jmp 0x301fd */ tick(s,UINT32_C(0x301f9),2); s->ip=UINT32_C(0x301fd);return; }
case UINT32_C(0x301fb): { /* xor eax, eax */ tick(s,UINT32_C(0x301fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x301fd): { /* test eax, eax */ tick(s,UINT32_C(0x301fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x301ff): { /* je 0x30239 */ tick(s,UINT32_C(0x301ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30239);return;} }
case UINT32_C(0x30201): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30201),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30207): { /* push edi */ tick(s,UINT32_C(0x30207),1); push(s,s->r[7],32); }
case UINT32_C(0x30208): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x30208),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3020b): { /* mov eax, 0xd */ tick(s,UINT32_C(0x3020b),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x30210): { /* and edx, 0xff */ tick(s,UINT32_C(0x30210),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30216): { /* xor ecx, ecx */ tick(s,UINT32_C(0x30216),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x30218): { /* call 0x18238 */ tick(s,UINT32_C(0x30218),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x3021d),32);s->ip=target;return; }
case UINT32_C(0x3021d): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3021d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30223): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x30223),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x30226): { /* call 0x2fe5c */ tick(s,UINT32_C(0x30226),5); uint32_t target=UINT32_C(0x2fe5c);push(s,UINT32_C(0x3022b),32);s->ip=target;return; }
case UINT32_C(0x3022b): { /* jmp 0x30239 */ tick(s,UINT32_C(0x3022b),2); s->ip=UINT32_C(0x30239);return; }
case UINT32_C(0x3022d): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3022d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30232): { /* xor edx, edx */ tick(s,UINT32_C(0x30232),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30234): { /* call 0x31f70 */ tick(s,UINT32_C(0x30234),5); uint32_t target=UINT32_C(0x31f70);push(s,UINT32_C(0x30239),32);s->ip=target;return; }
case UINT32_C(0x30239): { /* test byte ptr [esi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x30239),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x30240): { /* je 0x30251 */ tick(s,UINT32_C(0x30240),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30251);return;} }
case UINT32_C(0x30242): { /* mov edx, 1 */ tick(s,UINT32_C(0x30242),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x30247): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30247),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x3024c): { /* call 0x31f70 */ tick(s,UINT32_C(0x3024c),5); uint32_t target=UINT32_C(0x31f70);push(s,UINT32_C(0x30251),32);s->ip=target;return; }
case UINT32_C(0x30251): { /* mov esp, ebp */ tick(s,UINT32_C(0x30251),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30253): { /* pop ebp */ tick(s,UINT32_C(0x30253),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30254): { /* pop edi */ tick(s,UINT32_C(0x30254),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30255): { /* pop esi */ tick(s,UINT32_C(0x30255),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30256): { /* ret  */ tick(s,UINT32_C(0x30256),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30258): { /* push ebp */ tick(s,UINT32_C(0x30258),1); push(s,s->r[5],32); }
case UINT32_C(0x30259): { /* mov ebp, esp */ tick(s,UINT32_C(0x30259),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3025b): { /* mov al, byte ptr [eax + 0x6a277] */ tick(s,UINT32_C(0x3025b),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a277) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30261): { /* and eax, 0xff */ tick(s,UINT32_C(0x30261),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30266): { /* pop ebp */ tick(s,UINT32_C(0x30266),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30267): { /* ret  */ tick(s,UINT32_C(0x30267),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30268): { /* push ecx */ tick(s,UINT32_C(0x30268),1); push(s,s->r[1],32); }
case UINT32_C(0x30269): { /* push ebp */ tick(s,UINT32_C(0x30269),1); push(s,s->r[5],32); }
case UINT32_C(0x3026a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3026a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3026c): { /* sub esp, 4 */ tick(s,UINT32_C(0x3026c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3026f): { /* call 0x30258 */ tick(s,UINT32_C(0x3026f),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x30274),32);s->ip=target;return; }
case UINT32_C(0x30274): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x30274),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x30277): { /* mov eax, edx */ tick(s,UINT32_C(0x30277),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30279): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x30279),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x3027e),32);s->ip=target;return; }
case UINT32_C(0x3027e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3027e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x30280): { /* mov edx, eax */ tick(s,UINT32_C(0x30280),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30282): { /* cmp eax, 8 */ tick(s,UINT32_C(0x30282),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x30285): { /* jl 0x3029f */ tick(s,UINT32_C(0x30285),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3029f);return;} }
case UINT32_C(0x30287): { /* cmp eax, 9 */ tick(s,UINT32_C(0x30287),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3028a): { /* jg 0x3029f */ tick(s,UINT32_C(0x3028a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3029f);return;} }
case UINT32_C(0x3028c): { /* or byte ptr [0x69819], 1 */ tick(s,UINT32_C(0x3028c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69819))),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x69819))),v,8); }
case UINT32_C(0x30293): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x30293),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x30296): { /* jne 0x3029f */ tick(s,UINT32_C(0x30296),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3029f);return;} }
case UINT32_C(0x30298): { /* mov byte ptr [0x6981a], 1 */ tick(s,UINT32_C(0x30298),7); wr(s,(sb(s,3)+(UINT32_C(0x6981a))),UINT32_C(0x1),8); }
case UINT32_C(0x3029f): { /* cmp byte ptr [0x6c10c], 0 */ tick(s,UINT32_C(0x3029f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c10c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x302a6): { /* je 0x302fc */ tick(s,UINT32_C(0x302a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x302fc);return;} }
case UINT32_C(0x302a8): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x302a8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x302ab): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x302ab),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x302ae): { /* jne 0x302dd */ tick(s,UINT32_C(0x302ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x302dd);return;} }
case UINT32_C(0x302b0): { /* mov eax, ebx */ tick(s,UINT32_C(0x302b0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x302b2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x302b2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x302b4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x302b4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x302b6): { /* call 0x18228 */ tick(s,UINT32_C(0x302b6),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x302bb),32);s->ip=target;return; }
case UINT32_C(0x302bb): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x302bb),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x302c0): { /* call 0x1afa8 */ tick(s,UINT32_C(0x302c0),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x302c5),32);s->ip=target;return; }
case UINT32_C(0x302c5): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x302c5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x302ca): { /* add eax, 8 */ tick(s,UINT32_C(0x302ca),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x302cd): { /* mov byte ptr [eax - 5], 0x64 */ tick(s,UINT32_C(0x302cd),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffffb) + s->r[0])),UINT32_C(0x64),8); }
case UINT32_C(0x302d1): { /* mov dword ptr [0x6c0fc], eax */ tick(s,UINT32_C(0x302d1),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0fc))),s->r[0],32); }
case UINT32_C(0x302d6): { /* mov dword ptr [0x6c110], eax */ tick(s,UINT32_C(0x302d6),5); wr(s,(sb(s,3)+(UINT32_C(0x6c110))),s->r[0],32); }
case UINT32_C(0x302db): { /* jmp 0x302fc */ tick(s,UINT32_C(0x302db),2); s->ip=UINT32_C(0x302fc);return; }
case UINT32_C(0x302dd): { /* mov eax, dword ptr [0x6c0fc] */ tick(s,UINT32_C(0x302dd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0fc))),32)); }
case UINT32_C(0x302e2): { /* cmp eax, dword ptr [0x6c110] */ tick(s,UINT32_C(0x302e2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x302e8): { /* je 0x302f1 */ tick(s,UINT32_C(0x302e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x302f1);return;} }
case UINT32_C(0x302ea): { /* mov byte ptr [0x69882], 1 */ tick(s,UINT32_C(0x302ea),7); wr(s,(sb(s,3)+(UINT32_C(0x69882))),UINT32_C(0x1),8); }
case UINT32_C(0x302f1): { /* mov eax, dword ptr [0x6c0fc] */ tick(s,UINT32_C(0x302f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0fc))),32)); }
case UINT32_C(0x302f6): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x302f6),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x302fc): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x302fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x302ff): { /* mov byte ptr [0x6c10d], al */ tick(s,UINT32_C(0x302ff),5); wr(s,(sb(s,3)+(UINT32_C(0x6c10d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30304): { /* mov esp, ebp */ tick(s,UINT32_C(0x30304),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30306): { /* pop ebp */ tick(s,UINT32_C(0x30306),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30307): { /* pop ecx */ tick(s,UINT32_C(0x30307),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30308): { /* ret  */ tick(s,UINT32_C(0x30308),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3030c): { /* push ecx */ tick(s,UINT32_C(0x3030c),1); push(s,s->r[1],32); }
case UINT32_C(0x3030d): { /* push esi */ tick(s,UINT32_C(0x3030d),1); push(s,s->r[6],32); }
case UINT32_C(0x3030e): { /* push ebp */ tick(s,UINT32_C(0x3030e),1); push(s,s->r[5],32); }
case UINT32_C(0x3030f): { /* mov ebp, esp */ tick(s,UINT32_C(0x3030f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30311): { /* mov ecx, eax */ tick(s,UINT32_C(0x30311),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x30313): { /* mov esi, ebx */ tick(s,UINT32_C(0x30313),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x30315): { /* mov eax, edx */ tick(s,UINT32_C(0x30315),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30317): { /* xor edx, edx */ tick(s,UINT32_C(0x30317),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30319): { /* call 0x2fd20 */ tick(s,UINT32_C(0x30319),5); uint32_t target=UINT32_C(0x2fd20);push(s,UINT32_C(0x3031e),32);s->ip=target;return; }
case UINT32_C(0x3031e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3031e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x30320): { /* mov edx, esi */ tick(s,UINT32_C(0x30320),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x30322): { /* mov eax, 4 */ tick(s,UINT32_C(0x30322),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x30327): { /* call 0x182e0 */ tick(s,UINT32_C(0x30327),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3032c),32);s->ip=target;return; }
case UINT32_C(0x3032c): { /* call 0x1afa8 */ tick(s,UINT32_C(0x3032c),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30331),32);s->ip=target;return; }
case UINT32_C(0x30331): { /* mov eax, ecx */ tick(s,UINT32_C(0x30331),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x30333): { /* call 0x30258 */ tick(s,UINT32_C(0x30333),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x30338),32);s->ip=target;return; }
case UINT32_C(0x30338): { /* mov edx, eax */ tick(s,UINT32_C(0x30338),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3033a): { /* mov eax, ecx */ tick(s,UINT32_C(0x3033a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3033c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3033c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3033e): { /* call 0x2ffd0 */ tick(s,UINT32_C(0x3033e),5); uint32_t target=UINT32_C(0x2ffd0);push(s,UINT32_C(0x30343),32);s->ip=target;return; }
case UINT32_C(0x30343): { /* pop ebp */ tick(s,UINT32_C(0x30343),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30344): { /* pop esi */ tick(s,UINT32_C(0x30344),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30345): { /* pop ecx */ tick(s,UINT32_C(0x30345),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30346): { /* ret  */ tick(s,UINT32_C(0x30346),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30348): { /* push edx */ tick(s,UINT32_C(0x30348),1); push(s,s->r[2],32); }
case UINT32_C(0x30349): { /* push ebp */ tick(s,UINT32_C(0x30349),1); push(s,s->r[5],32); }
case UINT32_C(0x3034a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3034a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3034c): { /* cmp eax, 0x9a */ tick(s,UINT32_C(0x3034c),5); uint32_t a=s->r[0],b=UINT32_C(0x9a),v=alu(s,2,a,b,32); }
case UINT32_C(0x30351): { /* jne 0x30359 */ tick(s,UINT32_C(0x30351),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30359);return;} }
case UINT32_C(0x30353): { /* inc dword ptr [0x6984c] */ tick(s,UINT32_C(0x30353),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6984c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6984c))),v,32); }
case UINT32_C(0x30359): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x30359),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3035e): { /* call 0x30258 */ tick(s,UINT32_C(0x3035e),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x30363),32);s->ip=target;return; }
case UINT32_C(0x30363): { /* call 0x181dc */ tick(s,UINT32_C(0x30363),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x30368),32);s->ip=target;return; }
case UINT32_C(0x30368): { /* mov edx, eax */ tick(s,UINT32_C(0x30368),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3036a): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3036a),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3036f): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3036f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30374): { /* call 0x18358 */ tick(s,UINT32_C(0x30374),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x30379),32);s->ip=target;return; }
case UINT32_C(0x30379): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x30379),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x3037e): { /* pop ebp */ tick(s,UINT32_C(0x3037e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3037f): { /* pop edx */ tick(s,UINT32_C(0x3037f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30380): { /* ret  */ tick(s,UINT32_C(0x30380),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30384): { /* push esi */ tick(s,UINT32_C(0x30384),1); push(s,s->r[6],32); }
case UINT32_C(0x30385): { /* push edi */ tick(s,UINT32_C(0x30385),1); push(s,s->r[7],32); }
case UINT32_C(0x30386): { /* push ebp */ tick(s,UINT32_C(0x30386),1); push(s,s->r[5],32); }
case UINT32_C(0x30387): { /* mov ebp, esp */ tick(s,UINT32_C(0x30387),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30389): { /* mov esi, eax */ tick(s,UINT32_C(0x30389),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3038b): { /* mov eax, edx */ tick(s,UINT32_C(0x3038b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3038d): { /* mov edx, ebx */ tick(s,UINT32_C(0x3038d),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3038f): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3038f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x30392): { /* call 0x2fd20 */ tick(s,UINT32_C(0x30392),5); uint32_t target=UINT32_C(0x2fd20);push(s,UINT32_C(0x30397),32);s->ip=target;return; }
case UINT32_C(0x30397): { /* push edi */ tick(s,UINT32_C(0x30397),1); push(s,s->r[7],32); }
case UINT32_C(0x30398): { /* mov edx, eax */ tick(s,UINT32_C(0x30398),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3039a): { /* mov eax, esi */ tick(s,UINT32_C(0x3039a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3039c): { /* call 0x30258 */ tick(s,UINT32_C(0x3039c),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x303a1),32);s->ip=target;return; }
case UINT32_C(0x303a1): { /* call 0x1a274 */ tick(s,UINT32_C(0x303a1),5); uint32_t target=UINT32_C(0x1a274);push(s,UINT32_C(0x303a6),32);s->ip=target;return; }
case UINT32_C(0x303a6): { /* pop ebp */ tick(s,UINT32_C(0x303a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x303a7): { /* pop edi */ tick(s,UINT32_C(0x303a7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x303a8): { /* pop esi */ tick(s,UINT32_C(0x303a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x303a9): { /* ret 4 */ tick(s,UINT32_C(0x303a9),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x303ac): { /* push ebx */ tick(s,UINT32_C(0x303ac),1); push(s,s->r[3],32); }
case UINT32_C(0x303ad): { /* push edx */ tick(s,UINT32_C(0x303ad),1); push(s,s->r[2],32); }
case UINT32_C(0x303ae): { /* push ebp */ tick(s,UINT32_C(0x303ae),1); push(s,s->r[5],32); }
case UINT32_C(0x303af): { /* mov ebp, esp */ tick(s,UINT32_C(0x303af),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x303b1): { /* cmp dword ptr [0x6c0f0], 0 */ tick(s,UINT32_C(0x303b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x303b8): { /* jge 0x303c4 */ tick(s,UINT32_C(0x303b8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x303c4);return;} }
case UINT32_C(0x303ba): { /* push 0x1e */ tick(s,UINT32_C(0x303ba),2); push(s,UINT32_C(0x1e),32); }
case UINT32_C(0x303bc): { /* call 0x1ab84 */ tick(s,UINT32_C(0x303bc),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x303c1),32);s->ip=target;return; }
case UINT32_C(0x303c1): { /* add esp, 4 */ tick(s,UINT32_C(0x303c1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x303c4): { /* call 0x1af58 */ tick(s,UINT32_C(0x303c4),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x303c9),32);s->ip=target;return; }
case UINT32_C(0x303c9): { /* mov edx, eax */ tick(s,UINT32_C(0x303c9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x303cb): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x303cb),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x303d0): { /* mov eax, dword ptr [0x6c0ec] */ tick(s,UINT32_C(0x303d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0ec))),32)); }
case UINT32_C(0x303d5): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x303d5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x303d8): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x303d8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x303db): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x303db),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x303e1): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x303e1),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x303e4): { /* mov eax, 0xc */ tick(s,UINT32_C(0x303e4),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x303e9): { /* call 0x17f98 */ tick(s,UINT32_C(0x303e9),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x303ee),32);s->ip=target;return; }
case UINT32_C(0x303ee): { /* mov edx, eax */ tick(s,UINT32_C(0x303ee),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x303f0): { /* mov eax, dword ptr [0x6c0ec] */ tick(s,UINT32_C(0x303f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0ec))),32)); }
case UINT32_C(0x303f5): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x303f5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x303f7): { /* mov eax, edx */ tick(s,UINT32_C(0x303f7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x303f9): { /* mov dword ptr [0x6c0ec], eax */ tick(s,UINT32_C(0x303f9),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0ec))),s->r[0],32); }
case UINT32_C(0x303fe): { /* mov dword ptr [eax], eax */ tick(s,UINT32_C(0x303fe),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[0],32); }
case UINT32_C(0x30400): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30400),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30405): { /* call 0x18314 */ tick(s,UINT32_C(0x30405),5); uint32_t target=UINT32_C(0x18314);push(s,UINT32_C(0x3040a),32);s->ip=target;return; }
case UINT32_C(0x3040a): { /* test al, al */ tick(s,UINT32_C(0x3040a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3040c): { /* jne 0x3041c */ tick(s,UINT32_C(0x3040c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3041c);return;} }
case UINT32_C(0x3040e): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3040e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30413): { /* call 0x1833c */ tick(s,UINT32_C(0x30413),5); uint32_t target=UINT32_C(0x1833c);push(s,UINT32_C(0x30418),32);s->ip=target;return; }
case UINT32_C(0x30418): { /* test al, al */ tick(s,UINT32_C(0x30418),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3041a): { /* je 0x30432 */ tick(s,UINT32_C(0x3041a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30432);return;} }
case UINT32_C(0x3041c): { /* mov eax, 0xa4 */ tick(s,UINT32_C(0x3041c),5); s->r[0]=(UINT32_C(0xa4)); }
case UINT32_C(0x30421): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x30421),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x30426): { /* call 0x181dc */ tick(s,UINT32_C(0x30426),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x3042b),32);s->ip=target;return; }
case UINT32_C(0x3042b): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3042b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30430): { /* jmp 0x3044b */ tick(s,UINT32_C(0x30430),2); s->ip=UINT32_C(0x3044b);return; }
case UINT32_C(0x30432): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30432),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30437): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x30437),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3043a): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x3043a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3043d): { /* mov byte ptr [eax], 0xa4 */ tick(s,UINT32_C(0x3043d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa4),8); }
case UINT32_C(0x30440): { /* mov dh, dl */ tick(s,UINT32_C(0x30440),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30442): { /* mov byte ptr [eax + 2], dl */ tick(s,UINT32_C(0x30442),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30445): { /* or dh, 0x12 */ tick(s,UINT32_C(0x30445),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30448): { /* mov byte ptr [eax + 2], dh */ tick(s,UINT32_C(0x30448),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3044b): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3044b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30451): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x30451),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x30456): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x30456),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3045a): { /* inc eax */ tick(s,UINT32_C(0x3045a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3045b): { /* mov ebx, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3045b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30461): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x30461),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x30466): { /* mov eax, ebx */ tick(s,UINT32_C(0x30466),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x30468): { /* call 0x18358 */ tick(s,UINT32_C(0x30468),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x3046d),32);s->ip=target;return; }
case UINT32_C(0x3046d): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x3046d),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x30472): { /* pop ebp */ tick(s,UINT32_C(0x30472),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30473): { /* pop edx */ tick(s,UINT32_C(0x30473),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30474): { /* pop ebx */ tick(s,UINT32_C(0x30474),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30475): { /* ret  */ tick(s,UINT32_C(0x30475),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30478): { /* push ebx */ tick(s,UINT32_C(0x30478),1); push(s,s->r[3],32); }
case UINT32_C(0x30479): { /* push ecx */ tick(s,UINT32_C(0x30479),1); push(s,s->r[1],32); }
case UINT32_C(0x3047a): { /* push edx */ tick(s,UINT32_C(0x3047a),1); push(s,s->r[2],32); }
case UINT32_C(0x3047b): { /* push ebp */ tick(s,UINT32_C(0x3047b),1); push(s,s->r[5],32); }
case UINT32_C(0x3047c): { /* mov ebp, esp */ tick(s,UINT32_C(0x3047c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3047e): { /* mov edx, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x3047e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x30484): { /* inc edx */ tick(s,UINT32_C(0x30484),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x30485): { /* mov dword ptr [0x6c0f0], edx */ tick(s,UINT32_C(0x30485),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0f0))),s->r[2],32); }
case UINT32_C(0x3048b): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x3048b),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x3048e): { /* jl 0x3049a */ tick(s,UINT32_C(0x3048e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3049a);return;} }
case UINT32_C(0x30490): { /* push 0x1d */ tick(s,UINT32_C(0x30490),2); push(s,UINT32_C(0x1d),32); }
case UINT32_C(0x30492): { /* call 0x1ab84 */ tick(s,UINT32_C(0x30492),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x30497),32);s->ip=target;return; }
case UINT32_C(0x30497): { /* add esp, 4 */ tick(s,UINT32_C(0x30497),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3049a): { /* mov ah, 1 */ tick(s,UINT32_C(0x3049a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3049c): { /* mov edx, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x3049c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x304a2): { /* mov byte ptr [0x69860], ah */ tick(s,UINT32_C(0x304a2),6); wr(s,(sb(s,3)+(UINT32_C(0x69860))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x304a8): { /* mov eax, dword ptr [0x6c0ec] */ tick(s,UINT32_C(0x304a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0ec))),32)); }
case UINT32_C(0x304ad): { /* mov dword ptr [edx*4 + 0x6c0ac], eax */ tick(s,UINT32_C(0x304ad),7); wr(s,(sb(s,3)+(UINT32_C(0x6c0ac) + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x304b4): { /* mov eax, edx */ tick(s,UINT32_C(0x304b4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x304b6): { /* xor edx, edx */ tick(s,UINT32_C(0x304b6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x304b8): { /* mov word ptr [eax*2 + 0x6c08c], dx */ tick(s,UINT32_C(0x304b8),8); wr(s,(sb(s,3)+(UINT32_C(0x6c08c) + (s->r[0] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x304c0): { /* mov eax, 0xc */ tick(s,UINT32_C(0x304c0),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x304c5): { /* call 0x17f98 */ tick(s,UINT32_C(0x304c5),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x304ca),32);s->ip=target;return; }
case UINT32_C(0x304ca): { /* mov dword ptr [0x6c0ec], eax */ tick(s,UINT32_C(0x304ca),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0ec))),s->r[0],32); }
case UINT32_C(0x304cf): { /* call 0x1af58 */ tick(s,UINT32_C(0x304cf),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x304d4),32);s->ip=target;return; }
case UINT32_C(0x304d4): { /* mov edx, eax */ tick(s,UINT32_C(0x304d4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x304d6): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x304d6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x304d8): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x304d8),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x304dd): { /* cmp bl, 1 */ tick(s,UINT32_C(0x304dd),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x304e0): { /* jne 0x304ec */ tick(s,UINT32_C(0x304e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x304ec);return;} }
case UINT32_C(0x304e2): { /* call 0x18390 */ tick(s,UINT32_C(0x304e2),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x304e7),32);s->ip=target;return; }
case UINT32_C(0x304e7): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x304e7),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x304ec): { /* mov eax, 0xa7 */ tick(s,UINT32_C(0x304ec),5); s->r[0]=(UINT32_C(0xa7)); }
case UINT32_C(0x304f1): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x304f1),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x304f6): { /* mov ecx, dword ptr [0x6c0ec] */ tick(s,UINT32_C(0x304f6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0ec))),32)); }
case UINT32_C(0x304fc): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x304fc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30502): { /* call 0x18228 */ tick(s,UINT32_C(0x30502),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x30507),32);s->ip=target;return; }
case UINT32_C(0x30507): { /* mov edx, eax */ tick(s,UINT32_C(0x30507),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30509): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30509),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3050e): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3050e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30513): { /* call 0x18358 */ tick(s,UINT32_C(0x30513),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x30518),32);s->ip=target;return; }
case UINT32_C(0x30518): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x30518),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x3051d): { /* mov eax, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x3051d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x30522): { /* xor ebx, ebx */ tick(s,UINT32_C(0x30522),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x30524): { /* mov word ptr [eax*2 + 0x6c06c], bx */ tick(s,UINT32_C(0x30524),8); wr(s,(sb(s,3)+(UINT32_C(0x6c06c) + (s->r[0] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3052c): { /* pop ebp */ tick(s,UINT32_C(0x3052c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3052d): { /* pop edx */ tick(s,UINT32_C(0x3052d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3052e): { /* pop ecx */ tick(s,UINT32_C(0x3052e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3052f): { /* pop ebx */ tick(s,UINT32_C(0x3052f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30530): { /* ret  */ tick(s,UINT32_C(0x30530),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30534): { /* push ebx */ tick(s,UINT32_C(0x30534),1); push(s,s->r[3],32); }
case UINT32_C(0x30535): { /* push edx */ tick(s,UINT32_C(0x30535),1); push(s,s->r[2],32); }
case UINT32_C(0x30536): { /* push ebp */ tick(s,UINT32_C(0x30536),1); push(s,s->r[5],32); }
case UINT32_C(0x30537): { /* mov ebp, esp */ tick(s,UINT32_C(0x30537),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30539): { /* mov eax, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x30539),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x3053e): { /* mov dx, word ptr [0x69804] */ tick(s,UINT32_C(0x3053e),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69804))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30545): { /* mov word ptr [eax*2 + 0x6c06c], dx */ tick(s,UINT32_C(0x30545),8); wr(s,(sb(s,3)+(UINT32_C(0x6c06c) + (s->r[0] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3054d): { /* mov eax, 0xa4 */ tick(s,UINT32_C(0x3054d),5); s->r[0]=(UINT32_C(0xa4)); }
case UINT32_C(0x30552): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x30552),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x30557): { /* call 0x181dc */ tick(s,UINT32_C(0x30557),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x3055c),32);s->ip=target;return; }
case UINT32_C(0x3055c): { /* mov ebx, dword ptr [0x69804] */ tick(s,UINT32_C(0x3055c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x30562): { /* mov edx, eax */ tick(s,UINT32_C(0x30562),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30564): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30564),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30569): { /* mov word ptr [eax + 4], bx */ tick(s,UINT32_C(0x30569),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3056d): { /* inc ebx */ tick(s,UINT32_C(0x3056d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3056e): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3056e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30573): { /* mov dword ptr [0x69804], ebx */ tick(s,UINT32_C(0x30573),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[3],32); }
case UINT32_C(0x30579): { /* call 0x18358 */ tick(s,UINT32_C(0x30579),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x3057e),32);s->ip=target;return; }
case UINT32_C(0x3057e): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x3057e),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x30583): { /* pop ebp */ tick(s,UINT32_C(0x30583),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30584): { /* pop edx */ tick(s,UINT32_C(0x30584),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30585): { /* pop ebx */ tick(s,UINT32_C(0x30585),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30586): { /* ret  */ tick(s,UINT32_C(0x30586),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30588): { /* push ebx */ tick(s,UINT32_C(0x30588),1); push(s,s->r[3],32); }
case UINT32_C(0x30589): { /* push edx */ tick(s,UINT32_C(0x30589),1); push(s,s->r[2],32); }
case UINT32_C(0x3058a): { /* push ebp */ tick(s,UINT32_C(0x3058a),1); push(s,s->r[5],32); }
case UINT32_C(0x3058b): { /* mov ebp, esp */ tick(s,UINT32_C(0x3058b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3058d): { /* mov eax, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x3058d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x30592): { /* add eax, eax */ tick(s,UINT32_C(0x30592),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30594): { /* cmp word ptr [eax + 0x6c06c], 0 */ tick(s,UINT32_C(0x30594),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c06c) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3059c): { /* jne 0x305a5 */ tick(s,UINT32_C(0x3059c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x305a5);return;} }
case UINT32_C(0x3059e): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x3059e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x305a3): { /* jmp 0x305ae */ tick(s,UINT32_C(0x305a3),2); s->ip=UINT32_C(0x305ae);return; }
case UINT32_C(0x305a5): { /* mov eax, dword ptr [eax + 0x6c06a] */ tick(s,UINT32_C(0x305a5),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c06a) + s->r[0])),32)); }
case UINT32_C(0x305ab): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x305ab),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x305ae): { /* mov edx, dword ptr [0x6c0ec] */ tick(s,UINT32_C(0x305ae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0ec))),32)); }
case UINT32_C(0x305b4): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x305b4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x305b7): { /* mov eax, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x305b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x305bc): { /* mov dword ptr [edx], 0 */ tick(s,UINT32_C(0x305bc),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x305c2): { /* cmp word ptr [eax*2 + 0x6c06c], 0 */ tick(s,UINT32_C(0x305c2),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c06c) + (s->r[0] * 2u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x305cb): { /* jne 0x30603 */ tick(s,UINT32_C(0x305cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30603);return;} }
case UINT32_C(0x305cd): { /* mov eax, 0xa4 */ tick(s,UINT32_C(0x305cd),5); s->r[0]=(UINT32_C(0xa4)); }
case UINT32_C(0x305d2): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x305d2),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x305d7): { /* call 0x181dc */ tick(s,UINT32_C(0x305d7),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x305dc),32);s->ip=target;return; }
case UINT32_C(0x305dc): { /* mov ebx, dword ptr [0x69804] */ tick(s,UINT32_C(0x305dc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x305e2): { /* mov edx, eax */ tick(s,UINT32_C(0x305e2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x305e4): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x305e4),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x305e9): { /* mov word ptr [eax + 4], bx */ tick(s,UINT32_C(0x305e9),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x305ed): { /* inc ebx */ tick(s,UINT32_C(0x305ed),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x305ee): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x305ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x305f3): { /* mov dword ptr [0x69804], ebx */ tick(s,UINT32_C(0x305f3),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[3],32); }
case UINT32_C(0x305f9): { /* call 0x18358 */ tick(s,UINT32_C(0x305f9),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x305fe),32);s->ip=target;return; }
case UINT32_C(0x305fe): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x305fe),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x30603): { /* mov eax, dword ptr [0x6c0f0] */ tick(s,UINT32_C(0x30603),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f0))),32)); }
case UINT32_C(0x30608): { /* mov edx, dword ptr [eax*4 + 0x6c0ac] */ tick(s,UINT32_C(0x30608),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0ac) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3060f): { /* dec eax */ tick(s,UINT32_C(0x3060f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x30610): { /* mov dword ptr [0x6c0ec], edx */ tick(s,UINT32_C(0x30610),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0ec))),s->r[2],32); }
case UINT32_C(0x30616): { /* mov dword ptr [0x6c0f0], eax */ tick(s,UINT32_C(0x30616),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f0))),s->r[0],32); }
case UINT32_C(0x3061b): { /* pop ebp */ tick(s,UINT32_C(0x3061b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3061c): { /* pop edx */ tick(s,UINT32_C(0x3061c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3061d): { /* pop ebx */ tick(s,UINT32_C(0x3061d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3061e): { /* ret  */ tick(s,UINT32_C(0x3061e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30620): { /* push ecx */ tick(s,UINT32_C(0x30620),1); push(s,s->r[1],32); }
case UINT32_C(0x30621): { /* push esi */ tick(s,UINT32_C(0x30621),1); push(s,s->r[6],32); }
case UINT32_C(0x30622): { /* push ebp */ tick(s,UINT32_C(0x30622),1); push(s,s->r[5],32); }
case UINT32_C(0x30623): { /* mov ebp, esp */ tick(s,UINT32_C(0x30623),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30625): { /* sub esp, 0x84 */ tick(s,UINT32_C(0x30625),6); uint32_t a=s->r[4],b=UINT32_C(0x84),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3062b): { /* mov esi, eax */ tick(s,UINT32_C(0x3062b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3062d): { /* mov ecx, edx */ tick(s,UINT32_C(0x3062d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3062f): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x3062f),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x30634),32);s->ip=target;return; }
case UINT32_C(0x30634): { /* mov edx, eax */ tick(s,UINT32_C(0x30634),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30636): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x30636),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x30639): { /* cmp esi, 0xc0 */ tick(s,UINT32_C(0x30639),6); uint32_t a=s->r[6],b=UINT32_C(0xc0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3063f): { /* jne 0x3064c */ tick(s,UINT32_C(0x3063f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3064c);return;} }
case UINT32_C(0x30641): { /* mov eax, ebx */ tick(s,UINT32_C(0x30641),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x30643): { /* mov edx, ecx */ tick(s,UINT32_C(0x30643),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x30645): { /* call 0x1a5d4 */ tick(s,UINT32_C(0x30645),5); uint32_t target=UINT32_C(0x1a5d4);push(s,UINT32_C(0x3064a),32);s->ip=target;return; }
case UINT32_C(0x3064a): { /* jmp 0x306af */ tick(s,UINT32_C(0x3064a),2); s->ip=UINT32_C(0x306af);return; }
case UINT32_C(0x3064c): { /* cmp eax, 9 */ tick(s,UINT32_C(0x3064c),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3064f): { /* jg 0x3065c */ tick(s,UINT32_C(0x3064f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3065c);return;} }
case UINT32_C(0x30651): { /* mov ecx, dword ptr [eax + 0x69899] */ tick(s,UINT32_C(0x30651),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[0])),32)); }
case UINT32_C(0x30657): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x30657),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x3065a): { /* jmp 0x3067c */ tick(s,UINT32_C(0x3065a),2); s->ip=UINT32_C(0x3067c);return; }
case UINT32_C(0x3065c): { /* test dl, 0x20 */ tick(s,UINT32_C(0x3065c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3065f): { /* je 0x30666 */ tick(s,UINT32_C(0x3065f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30666);return;} }
case UINT32_C(0x30661): { /* lea ecx, [eax - 0x1c] */ tick(s,UINT32_C(0x30661),3); s->r[1]=((UINT32_C(0xffffffe4) + s->r[0])); }
case UINT32_C(0x30664): { /* jmp 0x3067c */ tick(s,UINT32_C(0x30664),2); s->ip=UINT32_C(0x3067c);return; }
case UINT32_C(0x30666): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x30666),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30669): { /* jne 0x3067c */ tick(s,UINT32_C(0x30669),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3067c);return;} }
case UINT32_C(0x3066b): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x3066b),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x30670): { /* mov edx, 0x388 */ tick(s,UINT32_C(0x30670),5); s->r[2]=(UINT32_C(0x388)); }
case UINT32_C(0x30675): { /* call 0x1ab70 */ tick(s,UINT32_C(0x30675),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3067a),32);s->ip=target;return; }
case UINT32_C(0x3067a): { /* test eax, eax */ tick(s,UINT32_C(0x3067a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3067c): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x3067c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30680): { /* je 0x306a6 */ tick(s,UINT32_C(0x30680),2); if((s->flags&ZF)){s->ip=UINT32_C(0x306a6);return;} }
case UINT32_C(0x30682): { /* mov edx, 1 */ tick(s,UINT32_C(0x30682),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x30687): { /* lea eax, [ebp - 0x84] */ tick(s,UINT32_C(0x30687),6); s->r[0]=((UINT32_C(0xffffff7c) + s->r[5])); }
case UINT32_C(0x3068d): { /* mov dword ptr [0x69874], edx */ tick(s,UINT32_C(0x3068d),6); wr(s,(sb(s,3)+(UINT32_C(0x69874))),s->r[2],32); }
case UINT32_C(0x30693): { /* mov edx, ecx */ tick(s,UINT32_C(0x30693),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x30695): { /* call 0x1a500 */ tick(s,UINT32_C(0x30695),5); uint32_t target=UINT32_C(0x1a500);push(s,UINT32_C(0x3069a),32);s->ip=target;return; }
case UINT32_C(0x3069a): { /* mov ecx, eax */ tick(s,UINT32_C(0x3069a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3069c): { /* test eax, eax */ tick(s,UINT32_C(0x3069c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3069e): { /* je 0x306f2 */ tick(s,UINT32_C(0x3069e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x306f2);return;} }
case UINT32_C(0x306a0): { /* lea ebx, [ebp - 0x84] */ tick(s,UINT32_C(0x306a0),6); s->r[3]=((UINT32_C(0xffffff7c) + s->r[5])); }
case UINT32_C(0x306a6): { /* mov eax, ebx */ tick(s,UINT32_C(0x306a6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x306a8): { /* mov edx, ecx */ tick(s,UINT32_C(0x306a8),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x306aa): { /* call 0x1a04c */ tick(s,UINT32_C(0x306aa),5); uint32_t target=UINT32_C(0x1a04c);push(s,UINT32_C(0x306af),32);s->ip=target;return; }
case UINT32_C(0x306af): { /* mov dl, byte ptr [0x6a552] */ tick(s,UINT32_C(0x306af),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x306b5): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x306b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x306ba): { /* test dl, dl */ tick(s,UINT32_C(0x306ba),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x306bc): { /* jne 0x306c7 */ tick(s,UINT32_C(0x306bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x306c7);return;} }
case UINT32_C(0x306be): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x306be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x306c5): { /* je 0x306d0 */ tick(s,UINT32_C(0x306c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x306d0);return;} }
case UINT32_C(0x306c7): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x306c7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x306ce): { /* jne 0x306f2 */ tick(s,UINT32_C(0x306ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x306f2);return;} }
case UINT32_C(0x306d0): { /* cmp dword ptr [eax + 0xc], -1 */ tick(s,UINT32_C(0x306d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x306d4): { /* jne 0x306e6 */ tick(s,UINT32_C(0x306d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x306e6);return;} }
case UINT32_C(0x306d6): { /* mov edx, dword ptr [0x69894] */ tick(s,UINT32_C(0x306d6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x306dc): { /* mov edx, dword ptr [edx*4 + 0x69910] */ tick(s,UINT32_C(0x306dc),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x306e3): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x306e3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x306e6): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x306e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x306eb): { /* add dword ptr [eax*4 + 0x69910], ecx */ tick(s,UINT32_C(0x306eb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x306f2): { /* mov esp, ebp */ tick(s,UINT32_C(0x306f2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x306f4): { /* pop ebp */ tick(s,UINT32_C(0x306f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x306f5): { /* pop esi */ tick(s,UINT32_C(0x306f5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x306f6): { /* pop ecx */ tick(s,UINT32_C(0x306f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x306f7): { /* ret  */ tick(s,UINT32_C(0x306f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x306f8): { /* push ebx */ tick(s,UINT32_C(0x306f8),1); push(s,s->r[3],32); }
case UINT32_C(0x306f9): { /* push ecx */ tick(s,UINT32_C(0x306f9),1); push(s,s->r[1],32); }
case UINT32_C(0x306fa): { /* push edx */ tick(s,UINT32_C(0x306fa),1); push(s,s->r[2],32); }
case UINT32_C(0x306fb): { /* push esi */ tick(s,UINT32_C(0x306fb),1); push(s,s->r[6],32); }
case UINT32_C(0x306fc): { /* push ebp */ tick(s,UINT32_C(0x306fc),1); push(s,s->r[5],32); }
case UINT32_C(0x306fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x306fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x306ff): { /* mov edx, eax */ tick(s,UINT32_C(0x306ff),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30701): { /* call 0x1b028 */ tick(s,UINT32_C(0x30701),5); uint32_t target=UINT32_C(0x1b028);push(s,UINT32_C(0x30706),32);s->ip=target;return; }
case UINT32_C(0x30706): { /* xor ebx, ebx */ tick(s,UINT32_C(0x30706),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x30708): { /* mov ecx, eax */ tick(s,UINT32_C(0x30708),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3070a): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x3070a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3070d): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3070d),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30712): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x30712),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x30715): { /* jne 0x3071c */ tick(s,UINT32_C(0x30715),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3071c);return;} }
case UINT32_C(0x30717): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x30717),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x3071a): { /* jmp 0x3071e */ tick(s,UINT32_C(0x3071a),2); s->ip=UINT32_C(0x3071e);return; }
case UINT32_C(0x3071c): { /* xor ecx, eax */ tick(s,UINT32_C(0x3071c),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3071e): { /* mov eax, edx */ tick(s,UINT32_C(0x3071e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30720): { /* call 0x30258 */ tick(s,UINT32_C(0x30720),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x30725),32);s->ip=target;return; }
case UINT32_C(0x30725): { /* mov esi, eax */ tick(s,UINT32_C(0x30725),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x30727): { /* mov eax, edx */ tick(s,UINT32_C(0x30727),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30729): { /* mov edx, esi */ tick(s,UINT32_C(0x30729),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x3072b): { /* call 0x2ffd0 */ tick(s,UINT32_C(0x3072b),5); uint32_t target=UINT32_C(0x2ffd0);push(s,UINT32_C(0x30730),32);s->ip=target;return; }
case UINT32_C(0x30730): { /* pop ebp */ tick(s,UINT32_C(0x30730),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30731): { /* pop esi */ tick(s,UINT32_C(0x30731),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30732): { /* pop edx */ tick(s,UINT32_C(0x30732),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30733): { /* pop ecx */ tick(s,UINT32_C(0x30733),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30734): { /* pop ebx */ tick(s,UINT32_C(0x30734),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30735): { /* ret  */ tick(s,UINT32_C(0x30735),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30738): { /* push ebx */ tick(s,UINT32_C(0x30738),1); push(s,s->r[3],32); }
case UINT32_C(0x30739): { /* push ecx */ tick(s,UINT32_C(0x30739),1); push(s,s->r[1],32); }
case UINT32_C(0x3073a): { /* push esi */ tick(s,UINT32_C(0x3073a),1); push(s,s->r[6],32); }
case UINT32_C(0x3073b): { /* push edi */ tick(s,UINT32_C(0x3073b),1); push(s,s->r[7],32); }
case UINT32_C(0x3073c): { /* push ebp */ tick(s,UINT32_C(0x3073c),1); push(s,s->r[5],32); }
case UINT32_C(0x3073d): { /* mov ebp, esp */ tick(s,UINT32_C(0x3073d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3073f): { /* mov edi, eax */ tick(s,UINT32_C(0x3073f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x30741): { /* mov esi, edx */ tick(s,UINT32_C(0x30741),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x30743): { /* call 0x1af58 */ tick(s,UINT32_C(0x30743),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x30748),32);s->ip=target;return; }
case UINT32_C(0x30748): { /* mov edx, eax */ tick(s,UINT32_C(0x30748),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3074a): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3074a),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3074f): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x3074f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x30752): { /* jne 0x30760 */ tick(s,UINT32_C(0x30752),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30760);return;} }
case UINT32_C(0x30754): { /* mov eax, edx */ tick(s,UINT32_C(0x30754),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30756): { /* call 0x18390 */ tick(s,UINT32_C(0x30756),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x3075b),32);s->ip=target;return; }
case UINT32_C(0x3075b): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x3075b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30760): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30760),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30766): { /* xor ecx, ecx */ tick(s,UINT32_C(0x30766),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x30768): { /* xor edx, edx */ tick(s,UINT32_C(0x30768),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3076a): { /* cmp edi, 0x84 */ tick(s,UINT32_C(0x3076a),6); uint32_t a=s->r[7],b=UINT32_C(0x84),v=alu(s,2,a,b,32); }
case UINT32_C(0x30770): { /* sete al */ tick(s,UINT32_C(0x30770),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30773): { /* mov dl, al */ tick(s,UINT32_C(0x30773),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30775): { /* mov eax, 0xa6 */ tick(s,UINT32_C(0x30775),5); s->r[0]=(UINT32_C(0xa6)); }
case UINT32_C(0x3077a): { /* call 0x18228 */ tick(s,UINT32_C(0x3077a),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3077f),32);s->ip=target;return; }
case UINT32_C(0x3077f): { /* mov edx, eax */ tick(s,UINT32_C(0x3077f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30781): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30781),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30786): { /* mov word ptr [eax + 4], si */ tick(s,UINT32_C(0x30786),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3078a): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x3078a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x3078f): { /* call 0x18358 */ tick(s,UINT32_C(0x3078f),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x30794),32);s->ip=target;return; }
case UINT32_C(0x30794): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x30794),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x30799): { /* mov dword ptr [0x6c100], eax */ tick(s,UINT32_C(0x30799),5); wr(s,(sb(s,3)+(UINT32_C(0x6c100))),s->r[0],32); }
case UINT32_C(0x3079e): { /* pop ebp */ tick(s,UINT32_C(0x3079e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3079f): { /* pop edi */ tick(s,UINT32_C(0x3079f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x307a0): { /* pop esi */ tick(s,UINT32_C(0x307a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x307a1): { /* pop ecx */ tick(s,UINT32_C(0x307a1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x307a2): { /* pop ebx */ tick(s,UINT32_C(0x307a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x307a3): { /* ret  */ tick(s,UINT32_C(0x307a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x307a4): { /* push ecx */ tick(s,UINT32_C(0x307a4),1); push(s,s->r[1],32); }
case UINT32_C(0x307a5): { /* push esi */ tick(s,UINT32_C(0x307a5),1); push(s,s->r[6],32); }
case UINT32_C(0x307a6): { /* push edi */ tick(s,UINT32_C(0x307a6),1); push(s,s->r[7],32); }
case UINT32_C(0x307a7): { /* push ebp */ tick(s,UINT32_C(0x307a7),1); push(s,s->r[5],32); }
case UINT32_C(0x307a8): { /* mov ebp, esp */ tick(s,UINT32_C(0x307a8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x307aa): { /* mov ecx, eax */ tick(s,UINT32_C(0x307aa),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x307ac): { /* mov edi, edx */ tick(s,UINT32_C(0x307ac),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x307ae): { /* mov esi, ebx */ tick(s,UINT32_C(0x307ae),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x307b0): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x307b0),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x307b5),32);s->ip=target;return; }
case UINT32_C(0x307b5): { /* mov edx, eax */ tick(s,UINT32_C(0x307b5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x307b7): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x307b7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x307ba): { /* jb 0x30807 */ tick(s,UINT32_C(0x307ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x30807);return;} }
case UINT32_C(0x307bc): { /* jbe 0x308c3 */ tick(s,UINT32_C(0x307bc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x308c3);return;} }
case UINT32_C(0x307c2): { /* cmp cl, 0x50 */ tick(s,UINT32_C(0x307c2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x307c5): { /* jb 0x307ea */ tick(s,UINT32_C(0x307c5),2); if((s->flags&CF)){s->ip=UINT32_C(0x307ea);return;} }
case UINT32_C(0x307c7): { /* jbe 0x30854 */ tick(s,UINT32_C(0x307c7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30854);return;} }
case UINT32_C(0x307cd): { /* cmp cl, 0x52 */ tick(s,UINT32_C(0x307cd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x307d0): { /* jb 0x30897 */ tick(s,UINT32_C(0x307d0),6); if((s->flags&CF)){s->ip=UINT32_C(0x30897);return;} }
case UINT32_C(0x307d6): { /* jbe 0x308c3 */ tick(s,UINT32_C(0x307d6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x308c3);return;} }
case UINT32_C(0x307dc): { /* cmp cl, 0xc0 */ tick(s,UINT32_C(0x307dc),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x307df): { /* je 0x309a4 */ tick(s,UINT32_C(0x307df),6); if((s->flags&ZF)){s->ip=UINT32_C(0x309a4);return;} }
case UINT32_C(0x307e5): { /* jmp 0x30a1a */ tick(s,UINT32_C(0x307e5),5); s->ip=UINT32_C(0x30a1a);return; }
case UINT32_C(0x307ea): { /* cmp cl, 0x24 */ tick(s,UINT32_C(0x307ea),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x307ed): { /* jb 0x30a1a */ tick(s,UINT32_C(0x307ed),6); if((s->flags&CF)){s->ip=UINT32_C(0x30a1a);return;} }
case UINT32_C(0x307f3): { /* jbe 0x30910 */ tick(s,UINT32_C(0x307f3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30910);return;} }
case UINT32_C(0x307f9): { /* cmp cl, 0x28 */ tick(s,UINT32_C(0x307f9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x307fc): { /* je 0x30952 */ tick(s,UINT32_C(0x307fc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x30952);return;} }
case UINT32_C(0x30802): { /* jmp 0x30a1a */ tick(s,UINT32_C(0x30802),5); s->ip=UINT32_C(0x30a1a);return; }
case UINT32_C(0x30807): { /* cmp cl, 4 */ tick(s,UINT32_C(0x30807),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3080a): { /* jb 0x30827 */ tick(s,UINT32_C(0x3080a),2); if((s->flags&CF)){s->ip=UINT32_C(0x30827);return;} }
case UINT32_C(0x3080c): { /* jbe 0x308c3 */ tick(s,UINT32_C(0x3080c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x308c3);return;} }
case UINT32_C(0x30812): { /* cmp cl, 0x11 */ tick(s,UINT32_C(0x30812),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x30815): { /* jb 0x30a1a */ tick(s,UINT32_C(0x30815),6); if((s->flags&CF)){s->ip=UINT32_C(0x30a1a);return;} }
case UINT32_C(0x3081b): { /* jbe 0x30854 */ tick(s,UINT32_C(0x3081b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x30854);return;} }
case UINT32_C(0x3081d): { /* cmp cl, 0x12 */ tick(s,UINT32_C(0x3081d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,2,a,b,8); }
case UINT32_C(0x30820): { /* je 0x30897 */ tick(s,UINT32_C(0x30820),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30897);return;} }
case UINT32_C(0x30822): { /* jmp 0x30a1a */ tick(s,UINT32_C(0x30822),5); s->ip=UINT32_C(0x30a1a);return; }
case UINT32_C(0x30827): { /* cmp cl, 1 */ tick(s,UINT32_C(0x30827),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3082a): { /* jb 0x30a1a */ tick(s,UINT32_C(0x3082a),6); if((s->flags&CF)){s->ip=UINT32_C(0x30a1a);return;} }
case UINT32_C(0x30830): { /* jbe 0x3083c */ tick(s,UINT32_C(0x30830),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3083c);return;} }
case UINT32_C(0x30832): { /* cmp cl, 2 */ tick(s,UINT32_C(0x30832),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x30835): { /* je 0x3086f */ tick(s,UINT32_C(0x30835),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3086f);return;} }
case UINT32_C(0x30837): { /* jmp 0x30a1a */ tick(s,UINT32_C(0x30837),5); s->ip=UINT32_C(0x30a1a);return; }
case UINT32_C(0x3083c): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3083c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3083e): { /* movsx ecx, al */ tick(s,UINT32_C(0x3083e),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x30841): { /* mov eax, edx */ tick(s,UINT32_C(0x30841),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30843): { /* mov edx, ecx */ tick(s,UINT32_C(0x30843),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x30845): { /* call 0x182e0 */ tick(s,UINT32_C(0x30845),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3084a),32);s->ip=target;return; }
case UINT32_C(0x3084a): { /* call 0x1afa8 */ tick(s,UINT32_C(0x3084a),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x3084f),32);s->ip=target;return; }
case UINT32_C(0x3084f): { /* pop ebp */ tick(s,UINT32_C(0x3084f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30850): { /* pop edi */ tick(s,UINT32_C(0x30850),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30851): { /* pop esi */ tick(s,UINT32_C(0x30851),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30852): { /* pop ecx */ tick(s,UINT32_C(0x30852),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30853): { /* ret  */ tick(s,UINT32_C(0x30853),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30854): { /* mov edx, dword ptr [esi - 3] */ tick(s,UINT32_C(0x30854),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[6])),32)); }
case UINT32_C(0x30857): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x30857),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x3085a): { /* and edx, 0xff */ tick(s,UINT32_C(0x3085a),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30860): { /* call 0x182e0 */ tick(s,UINT32_C(0x30860),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x30865),32);s->ip=target;return; }
case UINT32_C(0x30865): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30865),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x3086a),32);s->ip=target;return; }
case UINT32_C(0x3086a): { /* pop ebp */ tick(s,UINT32_C(0x3086a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3086b): { /* pop edi */ tick(s,UINT32_C(0x3086b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3086c): { /* pop esi */ tick(s,UINT32_C(0x3086c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3086d): { /* pop ecx */ tick(s,UINT32_C(0x3086d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3086e): { /* ret  */ tick(s,UINT32_C(0x3086e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3086f): { /* movsx ax, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3086f),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30874): { /* movsx cx, byte ptr [ebx] */ tick(s,UINT32_C(0x30874),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30878): { /* xor ah, ah */ tick(s,UINT32_C(0x30878),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3087a): { /* xor ch, ch */ tick(s,UINT32_C(0x3087a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3087c): { /* shl eax, 8 */ tick(s,UINT32_C(0x3087c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x3087f): { /* or eax, ecx */ tick(s,UINT32_C(0x3087f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30881): { /* movsx ecx, ax */ tick(s,UINT32_C(0x30881),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x30884): { /* mov eax, edx */ tick(s,UINT32_C(0x30884),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30886): { /* mov edx, ecx */ tick(s,UINT32_C(0x30886),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x30888): { /* call 0x182e0 */ tick(s,UINT32_C(0x30888),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3088d),32);s->ip=target;return; }
case UINT32_C(0x3088d): { /* call 0x1afa8 */ tick(s,UINT32_C(0x3088d),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30892),32);s->ip=target;return; }
case UINT32_C(0x30892): { /* pop ebp */ tick(s,UINT32_C(0x30892),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30893): { /* pop edi */ tick(s,UINT32_C(0x30893),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30894): { /* pop esi */ tick(s,UINT32_C(0x30894),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30895): { /* pop ecx */ tick(s,UINT32_C(0x30895),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30896): { /* ret  */ tick(s,UINT32_C(0x30896),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30897): { /* mov ecx, dword ptr [esi - 2] */ tick(s,UINT32_C(0x30897),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x3089a): { /* mov edx, dword ptr [esi - 3] */ tick(s,UINT32_C(0x3089a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[6])),32)); }
case UINT32_C(0x3089d): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x3089d),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x308a0): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x308a0),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x308a3): { /* and ecx, 0xff */ tick(s,UINT32_C(0x308a3),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x308a9): { /* and edx, 0xff */ tick(s,UINT32_C(0x308a9),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x308af): { /* shl ecx, 8 */ tick(s,UINT32_C(0x308af),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x8),32);s->r[1]=(v); }
case UINT32_C(0x308b2): { /* or edx, ecx */ tick(s,UINT32_C(0x308b2),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x308b4): { /* call 0x182e0 */ tick(s,UINT32_C(0x308b4),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x308b9),32);s->ip=target;return; }
case UINT32_C(0x308b9): { /* call 0x1afa8 */ tick(s,UINT32_C(0x308b9),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x308be),32);s->ip=target;return; }
case UINT32_C(0x308be): { /* pop ebp */ tick(s,UINT32_C(0x308be),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x308bf): { /* pop edi */ tick(s,UINT32_C(0x308bf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x308c0): { /* pop esi */ tick(s,UINT32_C(0x308c0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x308c1): { /* pop ecx */ tick(s,UINT32_C(0x308c1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x308c2): { /* ret  */ tick(s,UINT32_C(0x308c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x308c3): { /* mov ecx, dword ptr [esi - 2] */ tick(s,UINT32_C(0x308c3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x308c6): { /* mov edx, dword ptr [esi - 3] */ tick(s,UINT32_C(0x308c6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[6])),32)); }
case UINT32_C(0x308c9): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x308c9),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x308cc): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x308cc),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x308cf): { /* and ecx, 0xff */ tick(s,UINT32_C(0x308cf),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x308d5): { /* and edx, 0xff */ tick(s,UINT32_C(0x308d5),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x308db): { /* shl ecx, 8 */ tick(s,UINT32_C(0x308db),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x8),32);s->r[1]=(v); }
case UINT32_C(0x308de): { /* or ecx, edx */ tick(s,UINT32_C(0x308de),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x308e0): { /* mov edx, dword ptr [esi - 1] */ tick(s,UINT32_C(0x308e0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[6])),32)); }
case UINT32_C(0x308e3): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x308e3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x308e6): { /* and edx, 0xff */ tick(s,UINT32_C(0x308e6),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x308ec): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x308ec),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x308ef): { /* or ecx, edx */ tick(s,UINT32_C(0x308ef),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x308f1): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x308f1),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x308f3): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x308f3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x308f6): { /* and edx, 0xff */ tick(s,UINT32_C(0x308f6),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x308fc): { /* shl edx, 0x18 */ tick(s,UINT32_C(0x308fc),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x308ff): { /* or edx, ecx */ tick(s,UINT32_C(0x308ff),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30901): { /* call 0x182e0 */ tick(s,UINT32_C(0x30901),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x30906),32);s->ip=target;return; }
case UINT32_C(0x30906): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30906),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x3090b),32);s->ip=target;return; }
case UINT32_C(0x3090b): { /* pop ebp */ tick(s,UINT32_C(0x3090b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3090c): { /* pop edi */ tick(s,UINT32_C(0x3090c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3090d): { /* pop esi */ tick(s,UINT32_C(0x3090d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3090e): { /* pop ecx */ tick(s,UINT32_C(0x3090e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3090f): { /* ret  */ tick(s,UINT32_C(0x3090f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30910): { /* mov eax, 6 */ tick(s,UINT32_C(0x30910),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x30915): { /* mov edx, 8 */ tick(s,UINT32_C(0x30915),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x3091a): { /* mov ecx, 4 */ tick(s,UINT32_C(0x3091a),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x3091f): { /* call 0x181dc */ tick(s,UINT32_C(0x3091f),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x30924),32);s->ip=target;return; }
case UINT32_C(0x30924): { /* lea edi, [eax + 3] */ tick(s,UINT32_C(0x30924),3); s->r[7]=((UINT32_C(0x3) + s->r[0])); }
case UINT32_C(0x30927): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30927),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3092c): { /* push edi */ tick(s,UINT32_C(0x3092c),1); push(s,s->r[7],32); }
case UINT32_C(0x3092d): { /* mov eax, ecx */ tick(s,UINT32_C(0x3092d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3092f): { /* shr ecx, 2 */ tick(s,UINT32_C(0x3092f),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x30932): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x30932),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x30934): { /* mov cl, al */ tick(s,UINT32_C(0x30934),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30936): { /* and cl, 3 */ tick(s,UINT32_C(0x30936),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30939): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x30939),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x3093b): { /* pop edi */ tick(s,UINT32_C(0x3093b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3093c): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3093c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30941): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30941),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30946),32);s->ip=target;return; }
case UINT32_C(0x30946): { /* or byte ptr [0x69819], 1 */ tick(s,UINT32_C(0x30946),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69819))),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x69819))),v,8); }
case UINT32_C(0x3094d): { /* pop ebp */ tick(s,UINT32_C(0x3094d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3094e): { /* pop edi */ tick(s,UINT32_C(0x3094e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3094f): { /* pop esi */ tick(s,UINT32_C(0x3094f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30950): { /* pop ecx */ tick(s,UINT32_C(0x30950),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30951): { /* ret  */ tick(s,UINT32_C(0x30951),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30952): { /* mov eax, 6 */ tick(s,UINT32_C(0x30952),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x30957): { /* mov edx, 9 */ tick(s,UINT32_C(0x30957),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x3095c): { /* mov ecx, 8 */ tick(s,UINT32_C(0x3095c),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x30961): { /* call 0x181dc */ tick(s,UINT32_C(0x30961),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x30966),32);s->ip=target;return; }
case UINT32_C(0x30966): { /* lea edi, [eax + 3] */ tick(s,UINT32_C(0x30966),3); s->r[7]=((UINT32_C(0x3) + s->r[0])); }
case UINT32_C(0x30969): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30969),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x3096e): { /* push edi */ tick(s,UINT32_C(0x3096e),1); push(s,s->r[7],32); }
case UINT32_C(0x3096f): { /* mov eax, ecx */ tick(s,UINT32_C(0x3096f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x30971): { /* shr ecx, 2 */ tick(s,UINT32_C(0x30971),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x30974): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x30974),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x30976): { /* mov cl, al */ tick(s,UINT32_C(0x30976),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30978): { /* and cl, 3 */ tick(s,UINT32_C(0x30978),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3097b): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3097b),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x3097d): { /* pop edi */ tick(s,UINT32_C(0x3097d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3097e): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x3097e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30983): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30983),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30988),32);s->ip=target;return; }
case UINT32_C(0x30988): { /* mov dl, byte ptr [0x69819] */ tick(s,UINT32_C(0x30988),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69819))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3098e): { /* mov dh, 1 */ tick(s,UINT32_C(0x3098e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30990): { /* or dl, 1 */ tick(s,UINT32_C(0x30990),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30993): { /* mov byte ptr [0x6981a], dh */ tick(s,UINT32_C(0x30993),6); wr(s,(sb(s,3)+(UINT32_C(0x6981a))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x30999): { /* mov byte ptr [0x69819], dl */ tick(s,UINT32_C(0x30999),6); wr(s,(sb(s,3)+(UINT32_C(0x69819))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3099f): { /* pop ebp */ tick(s,UINT32_C(0x3099f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x309a0): { /* pop edi */ tick(s,UINT32_C(0x309a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x309a1): { /* pop esi */ tick(s,UINT32_C(0x309a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x309a2): { /* pop ecx */ tick(s,UINT32_C(0x309a2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x309a3): { /* ret  */ tick(s,UINT32_C(0x309a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x309a4): { /* mov eax, 7 */ tick(s,UINT32_C(0x309a4),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x309a9): { /* mov edx, 0xff */ tick(s,UINT32_C(0x309a9),5); s->r[2]=(UINT32_C(0xff)); }
case UINT32_C(0x309ae): { /* mov ebx, 0xd */ tick(s,UINT32_C(0x309ae),5); s->r[3]=(UINT32_C(0xd)); }
case UINT32_C(0x309b3): { /* call 0x182ac */ tick(s,UINT32_C(0x309b3),5); uint32_t target=UINT32_C(0x182ac);push(s,UINT32_C(0x309b8),32);s->ip=target;return; }
case UINT32_C(0x309b8): { /* mov edx, eax */ tick(s,UINT32_C(0x309b8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x309ba): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x309ba),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x309bf): { /* mov eax, dword ptr [0x69918] */ tick(s,UINT32_C(0x309bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69918))),32)); }
case UINT32_C(0x309c4): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x309c4),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x309c7): { /* mov eax, edx */ tick(s,UINT32_C(0x309c7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x309c9): { /* mov ebx, 2 */ tick(s,UINT32_C(0x309c9),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x309ce): { /* call 0x18390 */ tick(s,UINT32_C(0x309ce),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x309d3),32);s->ip=target;return; }
case UINT32_C(0x309d3): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x309d3),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x309d8): { /* xor edx, edx */ tick(s,UINT32_C(0x309d8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x309da): { /* call 0x1afa8 */ tick(s,UINT32_C(0x309da),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x309df),32);s->ip=target;return; }
case UINT32_C(0x309df): { /* mov dword ptr [0x69890], edx */ tick(s,UINT32_C(0x309df),6); wr(s,(sb(s,3)+(UINT32_C(0x69890))),s->r[2],32); }
case UINT32_C(0x309e5): { /* mov eax, esi */ tick(s,UINT32_C(0x309e5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x309e7): { /* mov edx, edi */ tick(s,UINT32_C(0x309e7),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x309e9): { /* mov dword ptr [0x69894], ebx */ tick(s,UINT32_C(0x309e9),6); wr(s,(sb(s,3)+(UINT32_C(0x69894))),s->r[3],32); }
case UINT32_C(0x309ef): { /* call 0x1a5d4 */ tick(s,UINT32_C(0x309ef),5); uint32_t target=UINT32_C(0x1a5d4);push(s,UINT32_C(0x309f4),32);s->ip=target;return; }
case UINT32_C(0x309f4): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x309f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x309fb): { /* jne 0x30a06 */ tick(s,UINT32_C(0x309fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30a06);return;} }
case UINT32_C(0x309fd): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x309fd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30a04): { /* je 0x30a0f */ tick(s,UINT32_C(0x30a04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30a0f);return;} }
case UINT32_C(0x30a06): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x30a06),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30a0d): { /* jne 0x30a2b */ tick(s,UINT32_C(0x30a0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30a2b);return;} }
case UINT32_C(0x30a0f): { /* add dword ptr [0x69918], edi */ tick(s,UINT32_C(0x30a0f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69918))),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69918))),v,32); }
case UINT32_C(0x30a15): { /* pop ebp */ tick(s,UINT32_C(0x30a15),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30a16): { /* pop edi */ tick(s,UINT32_C(0x30a16),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30a17): { /* pop esi */ tick(s,UINT32_C(0x30a17),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30a18): { /* pop ecx */ tick(s,UINT32_C(0x30a18),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30a19): { /* ret  */ tick(s,UINT32_C(0x30a19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30a1a): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x30a1a),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x30a1f): { /* mov edx, 0x427 */ tick(s,UINT32_C(0x30a1f),5); s->r[2]=(UINT32_C(0x427)); }
case UINT32_C(0x30a24): { /* call 0x1ab70 */ tick(s,UINT32_C(0x30a24),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x30a29),32);s->ip=target;return; }
case UINT32_C(0x30a29): { /* test eax, eax */ tick(s,UINT32_C(0x30a29),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x30a2b): { /* pop ebp */ tick(s,UINT32_C(0x30a2b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30a2c): { /* pop edi */ tick(s,UINT32_C(0x30a2c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30a2d): { /* pop esi */ tick(s,UINT32_C(0x30a2d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30a2e): { /* pop ecx */ tick(s,UINT32_C(0x30a2e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30a2f): { /* ret  */ tick(s,UINT32_C(0x30a2f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30a30): { /* push ebx */ tick(s,UINT32_C(0x30a30),1); push(s,s->r[3],32); }
case UINT32_C(0x30a31): { /* push ecx */ tick(s,UINT32_C(0x30a31),1); push(s,s->r[1],32); }
case UINT32_C(0x30a32): { /* push esi */ tick(s,UINT32_C(0x30a32),1); push(s,s->r[6],32); }
case UINT32_C(0x30a33): { /* push edi */ tick(s,UINT32_C(0x30a33),1); push(s,s->r[7],32); }
case UINT32_C(0x30a34): { /* push ebp */ tick(s,UINT32_C(0x30a34),1); push(s,s->r[5],32); }
case UINT32_C(0x30a35): { /* mov ebp, esp */ tick(s,UINT32_C(0x30a35),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30a37): { /* sub esp, 4 */ tick(s,UINT32_C(0x30a37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30a3a): { /* mov ebx, eax */ tick(s,UINT32_C(0x30a3a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x30a3c): { /* call 0x1a4a8 */ tick(s,UINT32_C(0x30a3c),5); uint32_t target=UINT32_C(0x1a4a8);push(s,UINT32_C(0x30a41),32);s->ip=target;return; }
case UINT32_C(0x30a41): { /* mov esi, eax */ tick(s,UINT32_C(0x30a41),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x30a43): { /* mov ebx, eax */ tick(s,UINT32_C(0x30a43),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x30a45): { /* mov ecx, eax */ tick(s,UINT32_C(0x30a45),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x30a47): { /* cmp eax, 8 */ tick(s,UINT32_C(0x30a47),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x30a4a): { /* jl 0x30a64 */ tick(s,UINT32_C(0x30a4a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x30a64);return;} }
case UINT32_C(0x30a4c): { /* cmp eax, 9 */ tick(s,UINT32_C(0x30a4c),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x30a4f): { /* jg 0x30a64 */ tick(s,UINT32_C(0x30a4f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x30a64);return;} }
case UINT32_C(0x30a51): { /* or byte ptr [0x69819], 1 */ tick(s,UINT32_C(0x30a51),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69819))),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x69819))),v,8); }
case UINT32_C(0x30a58): { /* cmp esi, 9 */ tick(s,UINT32_C(0x30a58),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x30a5b): { /* jne 0x30a64 */ tick(s,UINT32_C(0x30a5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30a64);return;} }
case UINT32_C(0x30a5d): { /* mov byte ptr [0x6981a], 1 */ tick(s,UINT32_C(0x30a5d),7); wr(s,(sb(s,3)+(UINT32_C(0x6981a))),UINT32_C(0x1),8); }
case UINT32_C(0x30a64): { /* call 0x1af58 */ tick(s,UINT32_C(0x30a64),5); uint32_t target=UINT32_C(0x1af58);push(s,UINT32_C(0x30a69),32);s->ip=target;return; }
case UINT32_C(0x30a69): { /* mov esi, eax */ tick(s,UINT32_C(0x30a69),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x30a6b): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30a6b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30a70): { /* xor eax, eax */ tick(s,UINT32_C(0x30a70),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30a72): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x30a72),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30a75): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x30a75),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x30a78): { /* cmp eax, 0xff */ tick(s,UINT32_C(0x30a78),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x30a7d): { /* je 0x30a84 */ tick(s,UINT32_C(0x30a7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30a84);return;} }
case UINT32_C(0x30a7f): { /* cmp byte ptr [esi], 1 */ tick(s,UINT32_C(0x30a7f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x30a82): { /* jne 0x30adb */ tick(s,UINT32_C(0x30a82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30adb);return;} }
case UINT32_C(0x30a84): { /* test bl, 0x20 */ tick(s,UINT32_C(0x30a84),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x30a87): { /* je 0x30a9b */ tick(s,UINT32_C(0x30a87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30a9b);return;} }
case UINT32_C(0x30a89): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30a89),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30a8e): { /* mov byte ptr [eax + 1], bl */ tick(s,UINT32_C(0x30a8e),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30a91): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30a91),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30a96),32);s->ip=target;return; }
case UINT32_C(0x30a96): { /* jmp 0x30cc4 */ tick(s,UINT32_C(0x30a96),5); s->ip=UINT32_C(0x30cc4);return; }
case UINT32_C(0x30a9b): { /* cmp dword ptr [ebp - 4], 0xff */ tick(s,UINT32_C(0x30a9b),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x30aa2): { /* jne 0x30abc */ tick(s,UINT32_C(0x30aa2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30abc);return;} }
case UINT32_C(0x30aa4): { /* cmp byte ptr [0x697d8], 0 */ tick(s,UINT32_C(0x30aa4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697d8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30aab): { /* je 0x30ab4 */ tick(s,UINT32_C(0x30aab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30ab4);return;} }
case UINT32_C(0x30aad): { /* mov eax, 7 */ tick(s,UINT32_C(0x30aad),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x30ab2): { /* jmp 0x30ab9 */ tick(s,UINT32_C(0x30ab2),2); s->ip=UINT32_C(0x30ab9);return; }
case UINT32_C(0x30ab4): { /* mov eax, 5 */ tick(s,UINT32_C(0x30ab4),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x30ab9): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x30ab9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x30abc): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30abc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30ac1): { /* cmp byte ptr [eax + 3], 0xb */ tick(s,UINT32_C(0x30ac1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x30ac5): { /* je 0x30acd */ tick(s,UINT32_C(0x30ac5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30acd);return;} }
case UINT32_C(0x30ac7): { /* cmp byte ptr [eax + 3], 0x10 */ tick(s,UINT32_C(0x30ac7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x30acb): { /* jne 0x30adb */ tick(s,UINT32_C(0x30acb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30adb);return;} }
case UINT32_C(0x30acd): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30acd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30ad2): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x30ad2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x30ad5): { /* mov word ptr [eax + 0xe], 0x8001 */ tick(s,UINT32_C(0x30ad5),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x8001),16); }
case UINT32_C(0x30adb): { /* test byte ptr [ebp - 4], 0x20 */ tick(s,UINT32_C(0x30adb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x30adf): { /* je 0x30ae5 */ tick(s,UINT32_C(0x30adf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30ae5);return;} }
case UINT32_C(0x30ae1): { /* sub dword ptr [ebp - 4], 0x1b */ tick(s,UINT32_C(0x30ae1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x1b),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x30ae5): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x30ae5),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x30ae8): { /* jne 0x30b00 */ tick(s,UINT32_C(0x30ae8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30b00);return;} }
case UINT32_C(0x30aea): { /* test bl, 0x40 */ tick(s,UINT32_C(0x30aea),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x30aed): { /* je 0x30af6 */ tick(s,UINT32_C(0x30aed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30af6);return;} }
case UINT32_C(0x30aef): { /* mov ebx, 5 */ tick(s,UINT32_C(0x30aef),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x30af4): { /* jmp 0x30b00 */ tick(s,UINT32_C(0x30af4),2); s->ip=UINT32_C(0x30b00);return; }
case UINT32_C(0x30af6): { /* test bl, 0x80 */ tick(s,UINT32_C(0x30af6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x30af9): { /* je 0x30b00 */ tick(s,UINT32_C(0x30af9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30b00);return;} }
case UINT32_C(0x30afb): { /* mov ebx, 4 */ tick(s,UINT32_C(0x30afb),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x30b00): { /* test bl, 0xc0 */ tick(s,UINT32_C(0x30b00),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30b03): { /* jne 0x30b0f */ tick(s,UINT32_C(0x30b03),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30b0f);return;} }
case UINT32_C(0x30b05): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x30b05),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30b09): { /* je 0x30bac */ tick(s,UINT32_C(0x30b09),6); if((s->flags&ZF)){s->ip=UINT32_C(0x30bac);return;} }
case UINT32_C(0x30b0f): { /* mov edi, 1 */ tick(s,UINT32_C(0x30b0f),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x30b14): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30b14),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30b19): { /* mov dword ptr [0x69874], edi */ tick(s,UINT32_C(0x30b19),6); wr(s,(sb(s,3)+(UINT32_C(0x69874))),s->r[7],32); }
case UINT32_C(0x30b1f): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x30b1f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x30b22): { /* jne 0x30b31 */ tick(s,UINT32_C(0x30b22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30b31);return;} }
case UINT32_C(0x30b24): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30b24),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30b29),32);s->ip=target;return; }
case UINT32_C(0x30b29): { /* mov esp, ebp */ tick(s,UINT32_C(0x30b29),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30b2b): { /* pop ebp */ tick(s,UINT32_C(0x30b2b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30b2c): { /* pop edi */ tick(s,UINT32_C(0x30b2c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30b2d): { /* pop esi */ tick(s,UINT32_C(0x30b2d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30b2e): { /* pop ecx */ tick(s,UINT32_C(0x30b2e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30b2f): { /* pop ebx */ tick(s,UINT32_C(0x30b2f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30b30): { /* ret  */ tick(s,UINT32_C(0x30b30),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30b31): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x30b31),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30b35): { /* je 0x30b56 */ tick(s,UINT32_C(0x30b35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30b56);return;} }
case UINT32_C(0x30b37): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x30b37),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30b3e): { /* je 0x30b56 */ tick(s,UINT32_C(0x30b3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30b56);return;} }
case UINT32_C(0x30b40): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x30b40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30b47): { /* jne 0x30b56 */ tick(s,UINT32_C(0x30b47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30b56);return;} }
case UINT32_C(0x30b49): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30b49),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30b4e),32);s->ip=target;return; }
case UINT32_C(0x30b4e): { /* mov esp, ebp */ tick(s,UINT32_C(0x30b4e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30b50): { /* pop ebp */ tick(s,UINT32_C(0x30b50),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30b51): { /* pop edi */ tick(s,UINT32_C(0x30b51),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30b52): { /* pop esi */ tick(s,UINT32_C(0x30b52),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30b53): { /* pop ecx */ tick(s,UINT32_C(0x30b53),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30b54): { /* pop ebx */ tick(s,UINT32_C(0x30b54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30b55): { /* ret  */ tick(s,UINT32_C(0x30b55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30b56): { /* test bl, 0xc0 */ tick(s,UINT32_C(0x30b56),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30b59): { /* je 0x30b77 */ tick(s,UINT32_C(0x30b59),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30b77);return;} }
case UINT32_C(0x30b5b): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x30b5b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30b5f): { /* je 0x30b77 */ tick(s,UINT32_C(0x30b5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30b77);return;} }
case UINT32_C(0x30b61): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30b61),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30b64): { /* and eax, 0x1f */ tick(s,UINT32_C(0x30b64),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30b67): { /* cmp edx, eax */ tick(s,UINT32_C(0x30b67),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x30b69): { /* jne 0x30b77 */ tick(s,UINT32_C(0x30b69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30b77);return;} }
case UINT32_C(0x30b6b): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30b6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30b70): { /* add dl, cl */ tick(s,UINT32_C(0x30b70),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30b72): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x30b72),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30b75): { /* jmp 0x30b9a */ tick(s,UINT32_C(0x30b75),2); s->ip=UINT32_C(0x30b9a);return; }
case UINT32_C(0x30b77): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x30b77),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30b7b): { /* sete al */ tick(s,UINT32_C(0x30b7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30b7e): { /* and eax, 0xff */ tick(s,UINT32_C(0x30b7e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30b83): { /* add eax, 0x62 */ tick(s,UINT32_C(0x30b83),3); uint32_t a=s->r[0],b=UINT32_C(0x62),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30b86): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30b86),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30b8c): { /* add edx, ecx */ tick(s,UINT32_C(0x30b8c),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30b8e): { /* xor ecx, ecx */ tick(s,UINT32_C(0x30b8e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x30b90): { /* call 0x18228 */ tick(s,UINT32_C(0x30b90),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x30b95),32);s->ip=target;return; }
case UINT32_C(0x30b95): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30b95),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30b9a): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30b9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30b9f): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30b9f),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30ba4),32);s->ip=target;return; }
case UINT32_C(0x30ba4): { /* mov esp, ebp */ tick(s,UINT32_C(0x30ba4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30ba6): { /* pop ebp */ tick(s,UINT32_C(0x30ba6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30ba7): { /* pop edi */ tick(s,UINT32_C(0x30ba7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30ba8): { /* pop esi */ tick(s,UINT32_C(0x30ba8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30ba9): { /* pop ecx */ tick(s,UINT32_C(0x30ba9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30baa): { /* pop ebx */ tick(s,UINT32_C(0x30baa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30bab): { /* ret  */ tick(s,UINT32_C(0x30bab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30bac): { /* cmp dword ptr [ebp - 4], 9 */ tick(s,UINT32_C(0x30bac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x30bb0): { /* jle 0x30bc3 */ tick(s,UINT32_C(0x30bb0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x30bc3);return;} }
case UINT32_C(0x30bb2): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x30bb2),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x30bb7): { /* mov edx, 0x477 */ tick(s,UINT32_C(0x30bb7),5); s->r[2]=(UINT32_C(0x477)); }
case UINT32_C(0x30bbc): { /* call 0x1ab70 */ tick(s,UINT32_C(0x30bbc),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x30bc1),32);s->ip=target;return; }
case UINT32_C(0x30bc1): { /* test eax, eax */ tick(s,UINT32_C(0x30bc1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x30bc3): { /* test bl, 0x20 */ tick(s,UINT32_C(0x30bc3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x30bc6): { /* je 0x30bcb */ tick(s,UINT32_C(0x30bc6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30bcb);return;} }
case UINT32_C(0x30bc8): { /* sub ebx, 0x1c */ tick(s,UINT32_C(0x30bc8),3); uint32_t a=s->r[3],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x30bcb): { /* cmp ebx, 5 */ tick(s,UINT32_C(0x30bcb),3); uint32_t a=s->r[3],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x30bce): { /* je 0x30bda */ tick(s,UINT32_C(0x30bce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30bda);return;} }
case UINT32_C(0x30bd0): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x30bd0),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x30bd3): { /* je 0x30bda */ tick(s,UINT32_C(0x30bd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30bda);return;} }
case UINT32_C(0x30bd5): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x30bd5),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x30bd8): { /* jne 0x30bea */ tick(s,UINT32_C(0x30bd8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30bea);return;} }
case UINT32_C(0x30bda): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30bda),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30bdd): { /* dec ebx */ tick(s,UINT32_C(0x30bdd),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x30bde): { /* test edx, edx */ tick(s,UINT32_C(0x30bde),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x30be0): { /* je 0x30be7 */ tick(s,UINT32_C(0x30be0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30be7);return;} }
case UINT32_C(0x30be2): { /* cmp edx, 2 */ tick(s,UINT32_C(0x30be2),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x30be5): { /* jne 0x30bea */ tick(s,UINT32_C(0x30be5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30bea);return;} }
case UINT32_C(0x30be7): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30be7),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x30bea): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x30bea),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x30bed): { /* jne 0x30bfa */ tick(s,UINT32_C(0x30bed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30bfa);return;} }
case UINT32_C(0x30bef): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30bef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30bf2): { /* mov eax, dword ptr [eax + 0x6a374] */ tick(s,UINT32_C(0x30bf2),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a374) + s->r[0])),32)); }
case UINT32_C(0x30bf8): { /* jmp 0x30c37 */ tick(s,UINT32_C(0x30bf8),2); s->ip=UINT32_C(0x30c37);return; }
case UINT32_C(0x30bfa): { /* cmp ebx, 8 */ tick(s,UINT32_C(0x30bfa),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x30bfd): { /* jne 0x30c0a */ tick(s,UINT32_C(0x30bfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c0a);return;} }
case UINT32_C(0x30bff): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30bff),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30c02): { /* mov eax, dword ptr [eax + 0x6a37e] */ tick(s,UINT32_C(0x30c02),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a37e) + s->r[0])),32)); }
case UINT32_C(0x30c08): { /* jmp 0x30c37 */ tick(s,UINT32_C(0x30c08),2); s->ip=UINT32_C(0x30c37);return; }
case UINT32_C(0x30c0a): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x30c0a),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x30c0d): { /* jne 0x30c1a */ tick(s,UINT32_C(0x30c0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c1a);return;} }
case UINT32_C(0x30c0f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30c0f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30c12): { /* mov eax, dword ptr [eax + 0x6a388] */ tick(s,UINT32_C(0x30c12),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a388) + s->r[0])),32)); }
case UINT32_C(0x30c18): { /* jmp 0x30c37 */ tick(s,UINT32_C(0x30c18),2); s->ip=UINT32_C(0x30c37);return; }
case UINT32_C(0x30c1a): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x30c1a),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x30c1d): { /* jne 0x30c2a */ tick(s,UINT32_C(0x30c1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c2a);return;} }
case UINT32_C(0x30c1f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30c1f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30c22): { /* mov eax, dword ptr [eax + 0x6a392] */ tick(s,UINT32_C(0x30c22),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a392) + s->r[0])),32)); }
case UINT32_C(0x30c28): { /* jmp 0x30c37 */ tick(s,UINT32_C(0x30c28),2); s->ip=UINT32_C(0x30c37);return; }
case UINT32_C(0x30c2a): { /* test ebx, ebx */ tick(s,UINT32_C(0x30c2a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x30c2c): { /* jne 0x30c3d */ tick(s,UINT32_C(0x30c2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c3d);return;} }
case UINT32_C(0x30c2e): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30c2e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30c31): { /* mov eax, dword ptr [eax + 0x6a39c] */ tick(s,UINT32_C(0x30c31),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a39c) + s->r[0])),32)); }
case UINT32_C(0x30c37): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x30c37),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x30c3a): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x30c3a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x30c3d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30c3d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30c40): { /* cmp eax, 0x46 */ tick(s,UINT32_C(0x30c40),3); uint32_t a=s->r[0],b=UINT32_C(0x46),v=alu(s,2,a,b,32); }
case UINT32_C(0x30c43): { /* jl 0x30c60 */ tick(s,UINT32_C(0x30c43),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x30c60);return;} }
case UINT32_C(0x30c45): { /* cmp eax, 0x63 */ tick(s,UINT32_C(0x30c45),3); uint32_t a=s->r[0],b=UINT32_C(0x63),v=alu(s,2,a,b,32); }
case UINT32_C(0x30c48): { /* jg 0x30c60 */ tick(s,UINT32_C(0x30c48),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x30c60);return;} }
case UINT32_C(0x30c4a): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30c4a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30c50): { /* mov edx, ecx */ tick(s,UINT32_C(0x30c50),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x30c52): { /* xor ecx, ecx */ tick(s,UINT32_C(0x30c52),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x30c54): { /* call 0x18228 */ tick(s,UINT32_C(0x30c54),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x30c59),32);s->ip=target;return; }
case UINT32_C(0x30c59): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30c59),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30c5e): { /* jmp 0x30c8f */ tick(s,UINT32_C(0x30c5e),2); s->ip=UINT32_C(0x30c8f);return; }
case UINT32_C(0x30c60): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x30c60),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x30c64): { /* jne 0x30c8f */ tick(s,UINT32_C(0x30c64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c8f);return;} }
case UINT32_C(0x30c66): { /* cmp ebx, 8 */ tick(s,UINT32_C(0x30c66),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x30c69): { /* jge 0x30c8f */ tick(s,UINT32_C(0x30c69),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x30c8f);return;} }
case UINT32_C(0x30c6b): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30c6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30c70): { /* call 0x18314 */ tick(s,UINT32_C(0x30c70),5); uint32_t target=UINT32_C(0x18314);push(s,UINT32_C(0x30c75),32);s->ip=target;return; }
case UINT32_C(0x30c75): { /* test al, al */ tick(s,UINT32_C(0x30c75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x30c77): { /* jne 0x30c8f */ tick(s,UINT32_C(0x30c77),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c8f);return;} }
case UINT32_C(0x30c79): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30c79),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30c7e): { /* call 0x1833c */ tick(s,UINT32_C(0x30c7e),5); uint32_t target=UINT32_C(0x1833c);push(s,UINT32_C(0x30c83),32);s->ip=target;return; }
case UINT32_C(0x30c83): { /* test al, al */ tick(s,UINT32_C(0x30c83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x30c85): { /* jne 0x30c8f */ tick(s,UINT32_C(0x30c85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30c8f);return;} }
case UINT32_C(0x30c87): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30c87),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30c8c): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x30c8c),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30c8f): { /* mov eax, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30c8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30c94): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30c94),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30c99),32);s->ip=target;return; }
case UINT32_C(0x30c99): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x30c99),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30ca0): { /* jne 0x30cc4 */ tick(s,UINT32_C(0x30ca0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30cc4);return;} }
case UINT32_C(0x30ca2): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30ca2),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30ca5): { /* cmp edi, 0x4e */ tick(s,UINT32_C(0x30ca5),3); uint32_t a=s->r[7],b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x30ca8): { /* je 0x30cbe */ tick(s,UINT32_C(0x30ca8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30cbe);return;} }
case UINT32_C(0x30caa): { /* cmp edi, 0x4f */ tick(s,UINT32_C(0x30caa),3); uint32_t a=s->r[7],b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x30cad): { /* je 0x30cbe */ tick(s,UINT32_C(0x30cad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30cbe);return;} }
case UINT32_C(0x30caf): { /* cmp edi, 0x77 */ tick(s,UINT32_C(0x30caf),3); uint32_t a=s->r[7],b=UINT32_C(0x77),v=alu(s,2,a,b,32); }
case UINT32_C(0x30cb2): { /* je 0x30cbe */ tick(s,UINT32_C(0x30cb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30cbe);return;} }
case UINT32_C(0x30cb4): { /* cmp edi, 0x54 */ tick(s,UINT32_C(0x30cb4),3); uint32_t a=s->r[7],b=UINT32_C(0x54),v=alu(s,2,a,b,32); }
case UINT32_C(0x30cb7): { /* jl 0x30cc4 */ tick(s,UINT32_C(0x30cb7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x30cc4);return;} }
case UINT32_C(0x30cb9): { /* cmp edi, 0x5f */ tick(s,UINT32_C(0x30cb9),3); uint32_t a=s->r[7],b=UINT32_C(0x5f),v=alu(s,2,a,b,32); }
case UINT32_C(0x30cbc): { /* jg 0x30cc4 */ tick(s,UINT32_C(0x30cbc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x30cc4);return;} }
case UINT32_C(0x30cbe): { /* inc dword ptr [0x69858] */ tick(s,UINT32_C(0x30cbe),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69858))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69858))),v,32); }
case UINT32_C(0x30cc4): { /* mov esp, ebp */ tick(s,UINT32_C(0x30cc4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30cc6): { /* pop ebp */ tick(s,UINT32_C(0x30cc6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30cc7): { /* pop edi */ tick(s,UINT32_C(0x30cc7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30cc8): { /* pop esi */ tick(s,UINT32_C(0x30cc8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30cc9): { /* pop ecx */ tick(s,UINT32_C(0x30cc9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30cca): { /* pop ebx */ tick(s,UINT32_C(0x30cca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30ccb): { /* ret  */ tick(s,UINT32_C(0x30ccb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ccc): { /* push ecx */ tick(s,UINT32_C(0x30ccc),1); push(s,s->r[1],32); }
case UINT32_C(0x30ccd): { /* push esi */ tick(s,UINT32_C(0x30ccd),1); push(s,s->r[6],32); }
case UINT32_C(0x30cce): { /* push edi */ tick(s,UINT32_C(0x30cce),1); push(s,s->r[7],32); }
case UINT32_C(0x30ccf): { /* push ebp */ tick(s,UINT32_C(0x30ccf),1); push(s,s->r[5],32); }
case UINT32_C(0x30cd0): { /* mov ebp, esp */ tick(s,UINT32_C(0x30cd0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30cd2): { /* sub esp, 4 */ tick(s,UINT32_C(0x30cd2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30cd5): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x30cd5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x30cd8): { /* cmp byte ptr [0x6c10d], 0 */ tick(s,UINT32_C(0x30cd8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c10d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30cdf): { /* je 0x30d7f */ tick(s,UINT32_C(0x30cdf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x30d7f);return;} }
case UINT32_C(0x30ce5): { /* cmp eax, 0xc0 */ tick(s,UINT32_C(0x30ce5),5); uint32_t a=s->r[0],b=UINT32_C(0xc0),v=alu(s,2,a,b,32); }
case UINT32_C(0x30cea): { /* je 0x30cfd */ tick(s,UINT32_C(0x30cea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30cfd);return;} }
case UINT32_C(0x30cec): { /* mov eax, 0x645ac */ tick(s,UINT32_C(0x30cec),5); s->r[0]=(UINT32_C(0x645ac)); }
case UINT32_C(0x30cf1): { /* mov edx, 0x4d2 */ tick(s,UINT32_C(0x30cf1),5); s->r[2]=(UINT32_C(0x4d2)); }
case UINT32_C(0x30cf6): { /* call 0x1ab70 */ tick(s,UINT32_C(0x30cf6),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x30cfb),32);s->ip=target;return; }
case UINT32_C(0x30cfb): { /* test eax, eax */ tick(s,UINT32_C(0x30cfb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x30cfd): { /* cmp byte ptr [0x6c10c], 0 */ tick(s,UINT32_C(0x30cfd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c10c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30d04): { /* jne 0x30d3d */ tick(s,UINT32_C(0x30d04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30d3d);return;} }
case UINT32_C(0x30d06): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x30d06),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30d0d): { /* jne 0x30d18 */ tick(s,UINT32_C(0x30d0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30d18);return;} }
case UINT32_C(0x30d0f): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x30d0f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30d16): { /* je 0x30d21 */ tick(s,UINT32_C(0x30d16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30d21);return;} }
case UINT32_C(0x30d18): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x30d18),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30d1f): { /* jne 0x30d87 */ tick(s,UINT32_C(0x30d1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30d87);return;} }
case UINT32_C(0x30d21): { /* call 0x18754 */ tick(s,UINT32_C(0x30d21),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x30d26),32);s->ip=target;return; }
case UINT32_C(0x30d26): { /* push ebx */ tick(s,UINT32_C(0x30d26),1); push(s,s->r[3],32); }
case UINT32_C(0x30d27): { /* push 0x645b8 */ tick(s,UINT32_C(0x30d27),5); push(s,UINT32_C(0x645b8),32); }
case UINT32_C(0x30d2c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x30d2c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x30d32): { /* push edx */ tick(s,UINT32_C(0x30d32),1); push(s,s->r[2],32); }
case UINT32_C(0x30d33): { /* call 0x53ae0 */ tick(s,UINT32_C(0x30d33),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x30d38),32);s->ip=target;return; }
case UINT32_C(0x30d38): { /* add esp, 0xc */ tick(s,UINT32_C(0x30d38),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x30d3b): { /* jmp 0x30d87 */ tick(s,UINT32_C(0x30d3b),2); s->ip=UINT32_C(0x30d87);return; }
case UINT32_C(0x30d3d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30d3d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30d40): { /* add eax, 5 */ tick(s,UINT32_C(0x30d40),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30d43): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30d43),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30d46): { /* call 0x17f98 */ tick(s,UINT32_C(0x30d46),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x30d4b),32);s->ip=target;return; }
case UINT32_C(0x30d4b): { /* mov edi, eax */ tick(s,UINT32_C(0x30d4b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x30d4d): { /* mov eax, dword ptr [0x6c0fc] */ tick(s,UINT32_C(0x30d4d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0fc))),32)); }
case UINT32_C(0x30d52): { /* mov esi, ebx */ tick(s,UINT32_C(0x30d52),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x30d54): { /* mov dword ptr [0x6c0fc], edi */ tick(s,UINT32_C(0x30d54),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0fc))),s->r[7],32); }
case UINT32_C(0x30d5a): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x30d5a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x30d5c): { /* add edi, 4 */ tick(s,UINT32_C(0x30d5c),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x30d5f): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30d5f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30d62): { /* push edi */ tick(s,UINT32_C(0x30d62),1); push(s,s->r[7],32); }
case UINT32_C(0x30d63): { /* mov eax, ecx */ tick(s,UINT32_C(0x30d63),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x30d65): { /* shr ecx, 2 */ tick(s,UINT32_C(0x30d65),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x30d68): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x30d68),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x30d6a): { /* mov cl, al */ tick(s,UINT32_C(0x30d6a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30d6c): { /* and cl, 3 */ tick(s,UINT32_C(0x30d6c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30d6f): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x30d6f),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x30d71): { /* pop edi */ tick(s,UINT32_C(0x30d71),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30d72): { /* mov eax, dword ptr [0x6c0fc] */ tick(s,UINT32_C(0x30d72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0fc))),32)); }
case UINT32_C(0x30d77): { /* add eax, ebx */ tick(s,UINT32_C(0x30d77),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30d79): { /* mov byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x30d79),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x30d7d): { /* jmp 0x30d87 */ tick(s,UINT32_C(0x30d7d),2); s->ip=UINT32_C(0x30d87);return; }
case UINT32_C(0x30d7f): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x30d7f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x30d82): { /* call 0x30620 */ tick(s,UINT32_C(0x30d82),5); uint32_t target=UINT32_C(0x30620);push(s,UINT32_C(0x30d87),32);s->ip=target;return; }
case UINT32_C(0x30d87): { /* mov esp, ebp */ tick(s,UINT32_C(0x30d87),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x30d89): { /* pop ebp */ tick(s,UINT32_C(0x30d89),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30d8a): { /* pop edi */ tick(s,UINT32_C(0x30d8a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30d8b): { /* pop esi */ tick(s,UINT32_C(0x30d8b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30d8c): { /* pop ecx */ tick(s,UINT32_C(0x30d8c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30d8d): { /* ret  */ tick(s,UINT32_C(0x30d8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30d90): { /* push ecx */ tick(s,UINT32_C(0x30d90),1); push(s,s->r[1],32); }
case UINT32_C(0x30d91): { /* push esi */ tick(s,UINT32_C(0x30d91),1); push(s,s->r[6],32); }
case UINT32_C(0x30d92): { /* push edi */ tick(s,UINT32_C(0x30d92),1); push(s,s->r[7],32); }
case UINT32_C(0x30d93): { /* push ebp */ tick(s,UINT32_C(0x30d93),1); push(s,s->r[5],32); }
case UINT32_C(0x30d94): { /* mov ebp, esp */ tick(s,UINT32_C(0x30d94),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30d96): { /* mov edi, eax */ tick(s,UINT32_C(0x30d96),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x30d98): { /* mov ecx, edx */ tick(s,UINT32_C(0x30d98),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x30d9a): { /* mov esi, ebx */ tick(s,UINT32_C(0x30d9a),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x30d9c): { /* call 0x30258 */ tick(s,UINT32_C(0x30d9c),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x30da1),32);s->ip=target;return; }
case UINT32_C(0x30da1): { /* mov ebx, eax */ tick(s,UINT32_C(0x30da1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x30da3): { /* mov eax, edx */ tick(s,UINT32_C(0x30da3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x30da5): { /* mov edx, esi */ tick(s,UINT32_C(0x30da5),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x30da7): { /* call 0x2fd20 */ tick(s,UINT32_C(0x30da7),5); uint32_t target=UINT32_C(0x2fd20);push(s,UINT32_C(0x30dac),32);s->ip=target;return; }
case UINT32_C(0x30dac): { /* mov edx, eax */ tick(s,UINT32_C(0x30dac),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30dae): { /* mov ecx, eax */ tick(s,UINT32_C(0x30dae),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x30db0): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x30db0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x30db3): { /* je 0x30dbf */ tick(s,UINT32_C(0x30db3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30dbf);return;} }
case UINT32_C(0x30db5): { /* mov dword ptr [0x69874], 1 */ tick(s,UINT32_C(0x30db5),10); wr(s,(sb(s,3)+(UINT32_C(0x69874))),UINT32_C(0x1),32); }
case UINT32_C(0x30dbf): { /* cmp ebx, 0x16 */ tick(s,UINT32_C(0x30dbf),3); uint32_t a=s->r[3],b=UINT32_C(0x16),v=alu(s,2,a,b,32); }
case UINT32_C(0x30dc2): { /* jl 0x30dd6 */ tick(s,UINT32_C(0x30dc2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x30dd6);return;} }
case UINT32_C(0x30dc4): { /* cmp ebx, 0x25 */ tick(s,UINT32_C(0x30dc4),3); uint32_t a=s->r[3],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x30dc7): { /* jg 0x30dd6 */ tick(s,UINT32_C(0x30dc7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x30dd6);return;} }
case UINT32_C(0x30dc9): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x30dc9),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x30dcc): { /* je 0x30dd3 */ tick(s,UINT32_C(0x30dcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30dd3);return;} }
case UINT32_C(0x30dce): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x30dce),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x30dd1): { /* jne 0x30dd6 */ tick(s,UINT32_C(0x30dd1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30dd6);return;} }
case UINT32_C(0x30dd3): { /* add ebx, 0x62 */ tick(s,UINT32_C(0x30dd3),3); uint32_t a=s->r[3],b=UINT32_C(0x62),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x30dd6): { /* mov eax, edi */ tick(s,UINT32_C(0x30dd6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x30dd8): { /* mov edx, ebx */ tick(s,UINT32_C(0x30dd8),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x30dda): { /* mov ebx, ecx */ tick(s,UINT32_C(0x30dda),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x30ddc): { /* mov ecx, esi */ tick(s,UINT32_C(0x30ddc),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x30dde): { /* call 0x2ffd0 */ tick(s,UINT32_C(0x30dde),5); uint32_t target=UINT32_C(0x2ffd0);push(s,UINT32_C(0x30de3),32);s->ip=target;return; }
case UINT32_C(0x30de3): { /* pop ebp */ tick(s,UINT32_C(0x30de3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30de4): { /* pop edi */ tick(s,UINT32_C(0x30de4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x30de5): { /* pop esi */ tick(s,UINT32_C(0x30de5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x30de6): { /* pop ecx */ tick(s,UINT32_C(0x30de6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30de7): { /* ret  */ tick(s,UINT32_C(0x30de7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30de8): { /* push ebp */ tick(s,UINT32_C(0x30de8),1); push(s,s->r[5],32); }
case UINT32_C(0x30de9): { /* mov ebp, esp */ tick(s,UINT32_C(0x30de9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30deb): { /* call 0x1b028 */ tick(s,UINT32_C(0x30deb),5); uint32_t target=UINT32_C(0x1b028);push(s,UINT32_C(0x30df0),32);s->ip=target;return; }
case UINT32_C(0x30df0): { /* call 0x42e30 */ tick(s,UINT32_C(0x30df0),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x30df5),32);s->ip=target;return; }
case UINT32_C(0x30df5): { /* call 0x1afa8 */ tick(s,UINT32_C(0x30df5),5); uint32_t target=UINT32_C(0x1afa8);push(s,UINT32_C(0x30dfa),32);s->ip=target;return; }
case UINT32_C(0x30dfa): { /* pop ebp */ tick(s,UINT32_C(0x30dfa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30dfb): { /* ret  */ tick(s,UINT32_C(0x30dfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30dfc): { /* push ebp */ tick(s,UINT32_C(0x30dfc),1); push(s,s->r[5],32); }
case UINT32_C(0x30dfd): { /* mov ebp, esp */ tick(s,UINT32_C(0x30dfd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30dff): { /* pop ebp */ tick(s,UINT32_C(0x30dff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30e00): { /* ret  */ tick(s,UINT32_C(0x30e00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30e04): { /* push ebx */ tick(s,UINT32_C(0x30e04),1); push(s,s->r[3],32); }
case UINT32_C(0x30e05): { /* push edx */ tick(s,UINT32_C(0x30e05),1); push(s,s->r[2],32); }
case UINT32_C(0x30e06): { /* push ebp */ tick(s,UINT32_C(0x30e06),1); push(s,s->r[5],32); }
case UINT32_C(0x30e07): { /* mov ebp, esp */ tick(s,UINT32_C(0x30e07),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30e09): { /* cmp byte ptr [0x6a582], 0x2b */ tick(s,UINT32_C(0x30e09),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x30e10): { /* jne 0x30e2a */ tick(s,UINT32_C(0x30e10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30e2a);return;} }
case UINT32_C(0x30e12): { /* mov dl, byte ptr [0x6a276] */ tick(s,UINT32_C(0x30e12),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a276))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30e18): { /* test dl, dl */ tick(s,UINT32_C(0x30e18),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x30e1a): { /* je 0x30e2a */ tick(s,UINT32_C(0x30e1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30e2a);return;} }
case UINT32_C(0x30e1c): { /* mov dh, dl */ tick(s,UINT32_C(0x30e1c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30e1e): { /* dec dh */ tick(s,UINT32_C(0x30e1e),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30e20): { /* mov byte ptr [0x6a276], dh */ tick(s,UINT32_C(0x30e20),6); wr(s,(sb(s,3)+(UINT32_C(0x6a276))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x30e26): { /* pop ebp */ tick(s,UINT32_C(0x30e26),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30e27): { /* pop edx */ tick(s,UINT32_C(0x30e27),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30e28): { /* pop ebx */ tick(s,UINT32_C(0x30e28),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30e29): { /* ret  */ tick(s,UINT32_C(0x30e29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30e2a): { /* mov edx, dword ptr [0x6c108] */ tick(s,UINT32_C(0x30e2a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c108))),32)); }
case UINT32_C(0x30e30): { /* mov al, byte ptr [0x6a274] */ tick(s,UINT32_C(0x30e30),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a274))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30e35): { /* sub edx, 4 */ tick(s,UINT32_C(0x30e35),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x30e38): { /* mov bl, byte ptr [0x6a54d] */ tick(s,UINT32_C(0x30e38),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30e3e): { /* mov byte ptr [0x6a276], al */ tick(s,UINT32_C(0x30e3e),5); wr(s,(sb(s,3)+(UINT32_C(0x6a276))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30e43): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x30e43),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x30e45): { /* mov dword ptr [0x6c108], edx */ tick(s,UINT32_C(0x30e45),6); wr(s,(sb(s,3)+(UINT32_C(0x6c108))),s->r[2],32); }
case UINT32_C(0x30e4b): { /* mov dword ptr [0x6a540], eax */ tick(s,UINT32_C(0x30e4b),5); wr(s,(sb(s,3)+(UINT32_C(0x6a540))),s->r[0],32); }
case UINT32_C(0x30e50): { /* test bl, bl */ tick(s,UINT32_C(0x30e50),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x30e52): { /* jne 0x30e66 */ tick(s,UINT32_C(0x30e52),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30e66);return;} }
case UINT32_C(0x30e54): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x30e54),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30e5b): { /* jne 0x30e66 */ tick(s,UINT32_C(0x30e5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30e66);return;} }
case UINT32_C(0x30e5d): { /* cmp byte ptr [0x6a5d4], 0 */ tick(s,UINT32_C(0x30e5d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30e64): { /* je 0x30ec2 */ tick(s,UINT32_C(0x30e64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30ec2);return;} }
case UINT32_C(0x30e66): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x30e66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30e6b): { /* mov ebx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30e6b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30e71): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x30e71),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x30e74): { /* cmp eax, ebx */ tick(s,UINT32_C(0x30e74),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x30e76): { /* jne 0x30e99 */ tick(s,UINT32_C(0x30e76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30e99);return;} }
case UINT32_C(0x30e78): { /* test ebx, ebx */ tick(s,UINT32_C(0x30e78),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x30e7a): { /* je 0x30e99 */ tick(s,UINT32_C(0x30e7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30e99);return;} }
case UINT32_C(0x30e7c): { /* cmp byte ptr [ebx], 0xb8 */ tick(s,UINT32_C(0x30e7c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x30e7f): { /* jne 0x30e99 */ tick(s,UINT32_C(0x30e7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30e99);return;} }
case UINT32_C(0x30e81): { /* mov dl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x30e81),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30e84): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x30e84),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30e87): { /* mov byte ptr [ebx], 0xba */ tick(s,UINT32_C(0x30e87),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0xba),8); }
case UINT32_C(0x30e8a): { /* mov dh, dl */ tick(s,UINT32_C(0x30e8a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30e8c): { /* mov byte ptr [ebx + 2], dl */ tick(s,UINT32_C(0x30e8c),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30e8f): { /* or dh, 0x12 */ tick(s,UINT32_C(0x30e8f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30e92): { /* mov byte ptr [ebx + 2], dh */ tick(s,UINT32_C(0x30e92),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x30e95): { /* pop ebp */ tick(s,UINT32_C(0x30e95),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30e96): { /* pop edx */ tick(s,UINT32_C(0x30e96),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30e97): { /* pop ebx */ tick(s,UINT32_C(0x30e97),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30e98): { /* ret  */ tick(s,UINT32_C(0x30e98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30e99): { /* mov eax, 0xba */ tick(s,UINT32_C(0x30e99),5); s->r[0]=(UINT32_C(0xba)); }
case UINT32_C(0x30e9e): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x30e9e),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x30ea3): { /* call 0x181dc */ tick(s,UINT32_C(0x30ea3),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x30ea8),32);s->ip=target;return; }
case UINT32_C(0x30ea8): { /* mov edx, eax */ tick(s,UINT32_C(0x30ea8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x30eaa): { /* mov dword ptr [0x6c104], eax */ tick(s,UINT32_C(0x30eaa),5); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),s->r[0],32); }
case UINT32_C(0x30eaf): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x30eaf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30eb4): { /* call 0x18358 */ tick(s,UINT32_C(0x30eb4),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x30eb9),32);s->ip=target;return; }
case UINT32_C(0x30eb9): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x30eb9),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x30ebe): { /* pop ebp */ tick(s,UINT32_C(0x30ebe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30ebf): { /* pop edx */ tick(s,UINT32_C(0x30ebf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30ec0): { /* pop ebx */ tick(s,UINT32_C(0x30ec0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30ec1): { /* ret  */ tick(s,UINT32_C(0x30ec1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ec2): { /* dec byte ptr [0x6a275] */ tick(s,UINT32_C(0x30ec2),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6a275))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a275))),v,8); }
case UINT32_C(0x30ec8): { /* pop ebp */ tick(s,UINT32_C(0x30ec8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30ec9): { /* pop edx */ tick(s,UINT32_C(0x30ec9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x30eca): { /* pop ebx */ tick(s,UINT32_C(0x30eca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30ecb): { /* ret  */ tick(s,UINT32_C(0x30ecb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30ecc): { /* push ebx */ tick(s,UINT32_C(0x30ecc),1); push(s,s->r[3],32); }
case UINT32_C(0x30ecd): { /* push ecx */ tick(s,UINT32_C(0x30ecd),1); push(s,s->r[1],32); }
case UINT32_C(0x30ece): { /* push ebp */ tick(s,UINT32_C(0x30ece),1); push(s,s->r[5],32); }
case UINT32_C(0x30ecf): { /* mov ebp, esp */ tick(s,UINT32_C(0x30ecf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30ed1): { /* mov ebx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x30ed1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x30ed7): { /* shl edx, 4 */ tick(s,UINT32_C(0x30ed7),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x30eda): { /* add ebx, edx */ tick(s,UINT32_C(0x30eda),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x30edc): { /* mov edx, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x30edc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30ee2): { /* mov ecx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30ee2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30ee8): { /* cmp ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x30ee8),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x30eeb): { /* jne 0x30f00 */ tick(s,UINT32_C(0x30eeb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30f00);return;} }
case UINT32_C(0x30eed): { /* test ecx, ecx */ tick(s,UINT32_C(0x30eed),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x30eef): { /* je 0x30f00 */ tick(s,UINT32_C(0x30eef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30f00);return;} }
case UINT32_C(0x30ef1): { /* cmp byte ptr [ecx], 0xa4 */ tick(s,UINT32_C(0x30ef1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x30ef4): { /* jne 0x30f00 */ tick(s,UINT32_C(0x30ef4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30f00);return;} }
case UINT32_C(0x30ef6): { /* mov dword ptr [0x6c0f4], 0x6b9d0 */ tick(s,UINT32_C(0x30ef6),10); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),UINT32_C(0x6b9d0),32); }
case UINT32_C(0x30f00): { /* mov dword ptr [0x6c104], 0x6ba20 */ tick(s,UINT32_C(0x30f00),10); wr(s,(sb(s,3)+(UINT32_C(0x6c104))),UINT32_C(0x6ba20),32); }
case UINT32_C(0x30f0a): { /* call 0x30258 */ tick(s,UINT32_C(0x30f0a),5); uint32_t target=UINT32_C(0x30258);push(s,UINT32_C(0x30f0f),32);s->ip=target;return; }
case UINT32_C(0x30f0f): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30f0f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30f15): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x30f15),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30f17): { /* test byte ptr [ebx + 8], 0x80 */ tick(s,UINT32_C(0x30f17),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x30f1b): { /* je 0x30f23 */ tick(s,UINT32_C(0x30f1b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30f23);return;} }
case UINT32_C(0x30f1d): { /* mov byte ptr [edx + 1], 0xc */ tick(s,UINT32_C(0x30f1d),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),UINT32_C(0xc),8); }
case UINT32_C(0x30f21): { /* jmp 0x30f33 */ tick(s,UINT32_C(0x30f21),2); s->ip=UINT32_C(0x30f33);return; }
case UINT32_C(0x30f23): { /* test byte ptr [ebx + 9], 4 */ tick(s,UINT32_C(0x30f23),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x30f27): { /* je 0x30f2f */ tick(s,UINT32_C(0x30f27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30f2f);return;} }
case UINT32_C(0x30f29): { /* mov byte ptr [edx + 1], 8 */ tick(s,UINT32_C(0x30f29),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),UINT32_C(0x8),8); }
case UINT32_C(0x30f2d): { /* jmp 0x30f33 */ tick(s,UINT32_C(0x30f2d),2); s->ip=UINT32_C(0x30f33);return; }
case UINT32_C(0x30f2f): { /* mov byte ptr [edx + 1], 0xff */ tick(s,UINT32_C(0x30f2f),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),UINT32_C(0xff),8); }
case UINT32_C(0x30f33): { /* mov edx, dword ptr [0x6c104] */ tick(s,UINT32_C(0x30f33),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c104))),32)); }
case UINT32_C(0x30f39): { /* mov al, byte ptr [ebx + 8] */ tick(s,UINT32_C(0x30f39),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30f3c): { /* mov dword ptr [edx + 8], 0 */ tick(s,UINT32_C(0x30f3c),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x30f43): { /* mov byte ptr [edx + 3], al */ tick(s,UINT32_C(0x30f43),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30f46): { /* xor eax, eax */ tick(s,UINT32_C(0x30f46),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30f48): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x30f48),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30f4b): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x30f4b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x30f51): { /* shl eax, 2 */ tick(s,UINT32_C(0x30f51),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x30f54): { /* add ecx, eax */ tick(s,UINT32_C(0x30f54),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x30f56): { /* xor eax, eax */ tick(s,UINT32_C(0x30f56),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30f58): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x30f58),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x30f5a): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x30f5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30f5d): { /* add eax, ecx */ tick(s,UINT32_C(0x30f5d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x30f5f): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x30f5f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x30f62): { /* mov ah, byte ptr [edx + 2] */ tick(s,UINT32_C(0x30f62),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30f65): { /* and ah, 0xc0 */ tick(s,UINT32_C(0x30f65),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30f68): { /* mov cl, ah */ tick(s,UINT32_C(0x30f68),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30f6a): { /* mov byte ptr [edx + 2], ah */ tick(s,UINT32_C(0x30f6a),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x30f6d): { /* or cl, 0x12 */ tick(s,UINT32_C(0x30f6d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30f70): { /* mov eax, dword ptr [0x6c0f4] */ tick(s,UINT32_C(0x30f70),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0f4))),32)); }
case UINT32_C(0x30f75): { /* mov byte ptr [edx + 2], cl */ tick(s,UINT32_C(0x30f75),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30f78): { /* call 0x18358 */ tick(s,UINT32_C(0x30f78),5); uint32_t target=UINT32_C(0x18358);push(s,UINT32_C(0x30f7d),32);s->ip=target;return; }
case UINT32_C(0x30f7d): { /* mov ch, byte ptr [0x6a552] */ tick(s,UINT32_C(0x30f7d),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30f83): { /* mov dword ptr [0x6c0f4], eax */ tick(s,UINT32_C(0x30f83),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0f4))),s->r[0],32); }
case UINT32_C(0x30f88): { /* test ch, ch */ tick(s,UINT32_C(0x30f88),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x30f8a): { /* jne 0x30f95 */ tick(s,UINT32_C(0x30f8a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30f95);return;} }
case UINT32_C(0x30f8c): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x30f8c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30f93): { /* je 0x30f9e */ tick(s,UINT32_C(0x30f93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x30f9e);return;} }
case UINT32_C(0x30f95): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x30f95),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30f9c): { /* jne 0x30fa6 */ tick(s,UINT32_C(0x30f9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30fa6);return;} }
case UINT32_C(0x30f9e): { /* mov eax, dword ptr [0x69914] */ tick(s,UINT32_C(0x30f9e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69914))),32)); }
case UINT32_C(0x30fa3): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x30fa3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x30fa6): { /* mov dl, 1 */ tick(s,UINT32_C(0x30fa6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30fa8): { /* call 0x1a090 */ tick(s,UINT32_C(0x30fa8),5); uint32_t target=UINT32_C(0x1a090);push(s,UINT32_C(0x30fad),32);s->ip=target;return; }
case UINT32_C(0x30fad): { /* mov byte ptr [0x6c10c], dl */ tick(s,UINT32_C(0x30fad),6); wr(s,(sb(s,3)+(UINT32_C(0x6c10c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30fb3): { /* pop ebp */ tick(s,UINT32_C(0x30fb3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x30fb4): { /* pop ecx */ tick(s,UINT32_C(0x30fb4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x30fb5): { /* pop ebx */ tick(s,UINT32_C(0x30fb5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x30fb6): { /* ret  */ tick(s,UINT32_C(0x30fb6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x30fb8): { /* push ebx */ tick(s,UINT32_C(0x30fb8),1); push(s,s->r[3],32); }
case UINT32_C(0x30fb9): { /* push ecx */ tick(s,UINT32_C(0x30fb9),1); push(s,s->r[1],32); }
case UINT32_C(0x30fba): { /* push edx */ tick(s,UINT32_C(0x30fba),1); push(s,s->r[2],32); }
case UINT32_C(0x30fbb): { /* push esi */ tick(s,UINT32_C(0x30fbb),1); push(s,s->r[6],32); }
case UINT32_C(0x30fbc): { /* push edi */ tick(s,UINT32_C(0x30fbc),1); push(s,s->r[7],32); }
case UINT32_C(0x30fbd): { /* push ebp */ tick(s,UINT32_C(0x30fbd),1); push(s,s->r[5],32); }
case UINT32_C(0x30fbe): { /* mov ebp, esp */ tick(s,UINT32_C(0x30fbe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x30fc0): { /* mov esi, eax */ tick(s,UINT32_C(0x30fc0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x30fc2): { /* cmp dword ptr [0x6c108], 0 */ tick(s,UINT32_C(0x30fc2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c108))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x30fc9): { /* jne 0x30fda */ tick(s,UINT32_C(0x30fc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x30fda);return;} }
case UINT32_C(0x30fcb): { /* mov eax, 0x40 */ tick(s,UINT32_C(0x30fcb),5); s->r[0]=(UINT32_C(0x40)); }
case UINT32_C(0x30fd0): { /* call 0x17e5c */ tick(s,UINT32_C(0x30fd0),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x30fd5),32);s->ip=target;return; }
case UINT32_C(0x30fd5): { /* mov dword ptr [0x6c108], eax */ tick(s,UINT32_C(0x30fd5),5); wr(s,(sb(s,3)+(UINT32_C(0x6c108))),s->r[0],32); }
case UINT32_C(0x30fda): { /* cmp byte ptr [0x6a582], 0x2b */ tick(s,UINT32_C(0x30fda),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x30fe1): { /* jne 0x31098 */ tick(s,UINT32_C(0x30fe1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31098);return;} }
case UINT32_C(0x30fe7): { /* mov eax, dword ptr [0x6c124] */ tick(s,UINT32_C(0x30fe7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c124))),32)); }
case UINT32_C(0x30fec): { /* mov edx, esi */ tick(s,UINT32_C(0x30fec),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x30fee): { /* call 0x2fd7c */ tick(s,UINT32_C(0x30fee),5); uint32_t target=UINT32_C(0x2fd7c);push(s,UINT32_C(0x30ff3),32);s->ip=target;return; }
case UINT32_C(0x30ff3): { /* test eax, eax */ tick(s,UINT32_C(0x30ff3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x30ff5): { /* jne 0x31098 */ tick(s,UINT32_C(0x30ff5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31098);return;} }
case UINT32_C(0x30ffb): { /* cmp byte ptr [0x6a276], 0 */ tick(s,UINT32_C(0x30ffb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a276))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x31002);return;
default: fail(s,"untranslated instruction address"); }}
