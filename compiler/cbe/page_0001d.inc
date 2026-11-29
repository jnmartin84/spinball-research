static void page_1d(CPU *s) { switch(s->ip) {
case UINT32_C(0x1d003): { /* mov al, byte ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x1d003),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d006): { /* mov esi, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1d006),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1d009): { /* mov byte ptr [0x69d91], al */ tick(s,UINT32_C(0x1d009),5); wr(s,(sb(s,3)+(UINT32_C(0x69d91))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d00e): { /* mov al, byte ptr [ebp + 0x8e] */ tick(s,UINT32_C(0x1d00e),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8e) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d014): { /* mov dl, byte ptr [0x697de] */ tick(s,UINT32_C(0x1d014),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d01a): { /* mov byte ptr [0x69d93], al */ tick(s,UINT32_C(0x1d01a),5); wr(s,(sb(s,3)+(UINT32_C(0x69d93))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d01f): { /* cmp dl, 1 */ tick(s,UINT32_C(0x1d01f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d022): { /* jle 0x1d03a */ tick(s,UINT32_C(0x1d022),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d03a);return;} }
case UINT32_C(0x1d024): { /* push esi */ tick(s,UINT32_C(0x1d024),1); push(s,s->r[6],32); }
case UINT32_C(0x1d025): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1d025),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x1d028): { /* push eax */ tick(s,UINT32_C(0x1d028),1); push(s,s->r[0],32); }
case UINT32_C(0x1d029): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1d029),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1d02c): { /* push edx */ tick(s,UINT32_C(0x1d02c),1); push(s,s->r[2],32); }
case UINT32_C(0x1d02d): { /* push 0x640b0 */ tick(s,UINT32_C(0x1d02d),5); push(s,UINT32_C(0x640b0),32); }
case UINT32_C(0x1d032): { /* call 0x53b9b */ tick(s,UINT32_C(0x1d032),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1d037),32);s->ip=target;return; }
case UINT32_C(0x1d037): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1d037),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d03a): { /* mov ebx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1d03a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1d03d): { /* test ebx, ebx */ tick(s,UINT32_C(0x1d03d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d03f): { /* je 0x1d078 */ tick(s,UINT32_C(0x1d03f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d078);return;} }
case UINT32_C(0x1d041): { /* mov ecx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1d041),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x1d044): { /* cmp esi, ecx */ tick(s,UINT32_C(0x1d044),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d046): { /* jne 0x1d05a */ tick(s,UINT32_C(0x1d046),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d05a);return;} }
case UINT32_C(0x1d048): { /* cmp ebx, dword ptr [ebp - 0x7a] */ tick(s,UINT32_C(0x1d048),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffff86) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d04b): { /* jne 0x1d05a */ tick(s,UINT32_C(0x1d04b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d05a);return;} }
case UINT32_C(0x1d04d): { /* lea eax, [ecx + 0x28] */ tick(s,UINT32_C(0x1d04d),3); s->r[0]=((UINT32_C(0x28) + s->r[1])); }
case UINT32_C(0x1d050): { /* lea esp, [ebp + 0xaa] */ tick(s,UINT32_C(0x1d050),6); s->r[4]=((UINT32_C(0xaa) + s->r[5])); }
case UINT32_C(0x1d056): { /* pop ebp */ tick(s,UINT32_C(0x1d056),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1d057): { /* pop edi */ tick(s,UINT32_C(0x1d057),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d058): { /* pop esi */ tick(s,UINT32_C(0x1d058),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d059): { /* ret  */ tick(s,UINT32_C(0x1d059),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d05a): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1d05a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x1d05d): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1d05d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1d060): { /* call 0x202e8 */ tick(s,UINT32_C(0x1d060),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x1d065),32);s->ip=target;return; }
case UINT32_C(0x1d065): { /* mov eax, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1d065),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1d068): { /* cmp esi, eax */ tick(s,UINT32_C(0x1d068),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d06a): { /* jne 0x1d071 */ tick(s,UINT32_C(0x1d06a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d071);return;} }
case UINT32_C(0x1d06c): { /* mov esi, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1d06c),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x1d06f): { /* jmp 0x1d078 */ tick(s,UINT32_C(0x1d06f),2); s->ip=UINT32_C(0x1d078);return; }
case UINT32_C(0x1d071): { /* cmp esi, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1d071),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d074): { /* jne 0x1d078 */ tick(s,UINT32_C(0x1d074),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d078);return;} }
case UINT32_C(0x1d076): { /* mov esi, eax */ tick(s,UINT32_C(0x1d076),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1d078): { /* mov eax, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1d078),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1d07b): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1d07b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d081): { /* je 0x1d08b */ tick(s,UINT32_C(0x1d081),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d08b);return;} }
case UINT32_C(0x1d083): { /* cmp eax, dword ptr [0x69d8c] */ tick(s,UINT32_C(0x1d083),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d8c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d089): { /* jne 0x1d099 */ tick(s,UINT32_C(0x1d089),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d099);return;} }
case UINT32_C(0x1d08b): { /* mov ebx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d08b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d08e): { /* mov eax, esi */ tick(s,UINT32_C(0x1d08e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1d090): { /* xor edx, edx */ tick(s,UINT32_C(0x1d090),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d092): { /* call 0x3c684 */ tick(s,UINT32_C(0x1d092),5); uint32_t target=UINT32_C(0x3c684);push(s,UINT32_C(0x1d097),32);s->ip=target;return; }
case UINT32_C(0x1d097): { /* jmp 0x1d0b3 */ tick(s,UINT32_C(0x1d097),2); s->ip=UINT32_C(0x1d0b3);return; }
case UINT32_C(0x1d099): { /* test byte ptr [ebp + 0x86], 0x40 */ tick(s,UINT32_C(0x1d099),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d0a0): { /* je 0x1d0b3 */ tick(s,UINT32_C(0x1d0a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d0b3);return;} }
case UINT32_C(0x1d0a2): { /* mov ebx, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d0a2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d0a5): { /* xor eax, eax */ tick(s,UINT32_C(0x1d0a5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d0a7): { /* xor edx, edx */ tick(s,UINT32_C(0x1d0a7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d0a9): { /* call 0x3c6b0 */ tick(s,UINT32_C(0x1d0a9),5); uint32_t target=UINT32_C(0x3c6b0);push(s,UINT32_C(0x1d0ae),32);s->ip=target;return; }
case UINT32_C(0x1d0ae): { /* call 0x3c670 */ tick(s,UINT32_C(0x1d0ae),5); uint32_t target=UINT32_C(0x3c670);push(s,UINT32_C(0x1d0b3),32);s->ip=target;return; }
case UINT32_C(0x1d0b3): { /* mov eax, esi */ tick(s,UINT32_C(0x1d0b3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1d0b5): { /* lea esp, [ebp + 0xaa] */ tick(s,UINT32_C(0x1d0b5),6); s->r[4]=((UINT32_C(0xaa) + s->r[5])); }
case UINT32_C(0x1d0bb): { /* pop ebp */ tick(s,UINT32_C(0x1d0bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1d0bc): { /* pop edi */ tick(s,UINT32_C(0x1d0bc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d0bd): { /* pop esi */ tick(s,UINT32_C(0x1d0bd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d0be): { /* ret  */ tick(s,UINT32_C(0x1d0be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d0bf): { /* mov bl, al */ tick(s,UINT32_C(0x1d0bf),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d0c1): { /* sub bl, 0x41 */ tick(s,UINT32_C(0x1d0c1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d0c4): { /* mov edi, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d0c4),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d0c7): { /* mov byte ptr [ebp + 0x7a], bl */ tick(s,UINT32_C(0x1d0c7),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d0ca): { /* cmp byte ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x1d0ca),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0ce): { /* je 0x1d0dd */ tick(s,UINT32_C(0x1d0ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d0dd);return;} }
case UINT32_C(0x1d0d0): { /* lea eax, [ebp - 0x4a] */ tick(s,UINT32_C(0x1d0d0),3); s->r[0]=((UINT32_C(0xffffffb6) + s->r[5])); }
case UINT32_C(0x1d0d3): { /* mov edx, edi */ tick(s,UINT32_C(0x1d0d3),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x1d0d5): { /* call 0x25678 */ tick(s,UINT32_C(0x1d0d5),5); uint32_t target=UINT32_C(0x25678);push(s,UINT32_C(0x1d0da),32);s->ip=target;return; }
case UINT32_C(0x1d0da): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1d0da),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d0dd): { /* cmp byte ptr [edi], 0xc */ tick(s,UINT32_C(0x1d0dd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0e0): { /* jne 0x1d0e7 */ tick(s,UINT32_C(0x1d0e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d0e7);return;} }
case UINT32_C(0x1d0e2): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1d0e2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1d0e5): { /* jmp 0x1d0e9 */ tick(s,UINT32_C(0x1d0e5),2); s->ip=UINT32_C(0x1d0e9);return; }
case UINT32_C(0x1d0e7): { /* mov eax, edi */ tick(s,UINT32_C(0x1d0e7),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1d0e9): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x1d0e9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d0eb): { /* mov dword ptr [ebp + 0xa], eax */ tick(s,UINT32_C(0x1d0eb),3); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d0ee): { /* cmp ch, 2 */ tick(s,UINT32_C(0x1d0ee),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0f1): { /* jne 0x1d2ab */ tick(s,UINT32_C(0x1d0f1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d2ab);return;} }
case UINT32_C(0x1d0f7): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1d0f7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0fe): { /* jne 0x1d2ab */ tick(s,UINT32_C(0x1d0fe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d2ab);return;} }
case UINT32_C(0x1d104): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1d104),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1d107): { /* cmp edx, -0x80 */ tick(s,UINT32_C(0x1d107),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d10a): { /* jl 0x1d115 */ tick(s,UINT32_C(0x1d10a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d115);return;} }
case UINT32_C(0x1d10c): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x1d10c),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d10f): { /* jle 0x1d2ab */ tick(s,UINT32_C(0x1d10f),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d2ab);return;} }
case UINT32_C(0x1d115): { /* mov eax, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d115),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d118): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x1d118),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d11b): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x1d11b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d11e): { /* je 0x1d125 */ tick(s,UINT32_C(0x1d11e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d125);return;} }
case UINT32_C(0x1d120): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x1d120),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d123): { /* jne 0x1d12e */ tick(s,UINT32_C(0x1d123),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d12e);return;} }
case UINT32_C(0x1d125): { /* mov eax, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d125),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d128): { /* cmp byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x1d128),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d12c): { /* jne 0x1d13b */ tick(s,UINT32_C(0x1d12c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d13b);return;} }
case UINT32_C(0x1d12e): { /* mov eax, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d12e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d131): { /* test byte ptr [eax + 0x10], 0x1f */ tick(s,UINT32_C(0x1d131),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x1f),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d135): { /* je 0x1d2ab */ tick(s,UINT32_C(0x1d135),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d2ab);return;} }
case UINT32_C(0x1d13b): { /* mov ecx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d13b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d13e): { /* test ecx, ecx */ tick(s,UINT32_C(0x1d13e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d140): { /* setne al */ tick(s,UINT32_C(0x1d140),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d143): { /* and eax, 0xff */ tick(s,UINT32_C(0x1d143),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d148): { /* lea edx, [ebp - 0x8e] */ tick(s,UINT32_C(0x1d148),6); s->r[2]=((UINT32_C(0xffffff72) + s->r[5])); }
case UINT32_C(0x1d14e): { /* shl eax, 2 */ tick(s,UINT32_C(0x1d14e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1d151): { /* add edx, eax */ tick(s,UINT32_C(0x1d151),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d153): { /* mov dword ptr [ebp + 2], edx */ tick(s,UINT32_C(0x1d153),3); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d156): { /* mov edx, ecx */ tick(s,UINT32_C(0x1d156),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x1d158): { /* test ecx, ecx */ tick(s,UINT32_C(0x1d158),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d15a): { /* setne al */ tick(s,UINT32_C(0x1d15a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d15d): { /* xor edx, ecx */ tick(s,UINT32_C(0x1d15d),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d15f): { /* mov dl, al */ tick(s,UINT32_C(0x1d15f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d161): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x1d161),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x1d164): { /* add edx, eax */ tick(s,UINT32_C(0x1d164),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d166): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x1d166),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d168): { /* mov dword ptr [ebp + 0x4e], edx */ tick(s,UINT32_C(0x1d168),3); wr(s,(sb(s,2)+(UINT32_C(0x4e) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d16b): { /* test ch, ch */ tick(s,UINT32_C(0x1d16b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d16d): { /* jne 0x1d1f4 */ tick(s,UINT32_C(0x1d16d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d1f4);return;} }
case UINT32_C(0x1d173): { /* mov eax, dword ptr [ebp + 2] */ tick(s,UINT32_C(0x1d173),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),32)); }
case UINT32_C(0x1d176): { /* push esi */ tick(s,UINT32_C(0x1d176),1); push(s,s->r[6],32); }
case UINT32_C(0x1d177): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x1d177),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1d17d): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1d17d),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1d180): { /* mov edx, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d180),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d183): { /* push eax */ tick(s,UINT32_C(0x1d183),1); push(s,s->r[0],32); }
case UINT32_C(0x1d184): { /* xor eax, eax */ tick(s,UINT32_C(0x1d184),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d186): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x1d186),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d189): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d189),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d18c): { /* push eax */ tick(s,UINT32_C(0x1d18c),1); push(s,s->r[0],32); }
case UINT32_C(0x1d18d): { /* test ebx, ebx */ tick(s,UINT32_C(0x1d18d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d18f): { /* jne 0x1d196 */ tick(s,UINT32_C(0x1d18f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d196);return;} }
case UINT32_C(0x1d191): { /* lea eax, [ebp + 0x56] */ tick(s,UINT32_C(0x1d191),3); s->r[0]=((UINT32_C(0x56) + s->r[5])); }
case UINT32_C(0x1d194): { /* jmp 0x1d199 */ tick(s,UINT32_C(0x1d194),2); s->ip=UINT32_C(0x1d199);return; }
case UINT32_C(0x1d196): { /* lea eax, [ebp + 0x5a] */ tick(s,UINT32_C(0x1d196),3); s->r[0]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1d199): { /* push eax */ tick(s,UINT32_C(0x1d199),1); push(s,s->r[0],32); }
case UINT32_C(0x1d19a): { /* mov eax, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d19a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d19d): { /* mov dl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x1d19d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1a0): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1d1a0),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1d1a3): { /* cmp dl, 0xb */ tick(s,UINT32_C(0x1d1a3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d1a6): { /* je 0x1d1ad */ tick(s,UINT32_C(0x1d1a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d1ad);return;} }
case UINT32_C(0x1d1a8): { /* cmp dl, 0x10 */ tick(s,UINT32_C(0x1d1a8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d1ab): { /* jne 0x1d1b4 */ tick(s,UINT32_C(0x1d1ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d1b4);return;} }
case UINT32_C(0x1d1ad): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x1d1ad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x1d1b2): { /* jmp 0x1d1be */ tick(s,UINT32_C(0x1d1b2),2); s->ip=UINT32_C(0x1d1be);return; }
case UINT32_C(0x1d1b4): { /* mov al, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x1d1b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1b7): { /* and al, 0x1f */ tick(s,UINT32_C(0x1d1b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1b9): { /* and eax, 0xff */ tick(s,UINT32_C(0x1d1b9),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d1be): { /* mov ebx, eax */ tick(s,UINT32_C(0x1d1be),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1d1c0): { /* cmp dword ptr [ebp - 0x6a], 0x1c */ tick(s,UINT32_C(0x1d1c0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d1c4): { /* jne 0x1d1cb */ tick(s,UINT32_C(0x1d1c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d1cb);return;} }
case UINT32_C(0x1d1c6): { /* mov edx, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1d1c6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32)); }
case UINT32_C(0x1d1c9): { /* jmp 0x1d1ce */ tick(s,UINT32_C(0x1d1c9),2); s->ip=UINT32_C(0x1d1ce);return; }
case UINT32_C(0x1d1cb): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1d1cb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1d1ce): { /* mov eax, dword ptr [ebp + 2] */ tick(s,UINT32_C(0x1d1ce),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),32)); }
case UINT32_C(0x1d1d1): { /* call 0x213c8 */ tick(s,UINT32_C(0x1d1d1),5); uint32_t target=UINT32_C(0x213c8);push(s,UINT32_C(0x1d1d6),32);s->ip=target;return; }
case UINT32_C(0x1d1d6): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d1d6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d1d9): { /* mov edx, eax */ tick(s,UINT32_C(0x1d1d9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1d1db): { /* test ebx, ebx */ tick(s,UINT32_C(0x1d1db),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d1dd): { /* setne al */ tick(s,UINT32_C(0x1d1dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1e0): { /* and eax, 0xff */ tick(s,UINT32_C(0x1d1e0),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d1e5): { /* mov dword ptr [ebp + eax*4 - 0x86], edx */ tick(s,UINT32_C(0x1d1e5),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff7a) + s->r[5] + (s->r[0] * 4u))),s->r[2],32); }
case UINT32_C(0x1d1ec): { /* mov eax, dword ptr [ebp + 0x4e] */ tick(s,UINT32_C(0x1d1ec),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4e) + s->r[5])),32)); }
case UINT32_C(0x1d1ef): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x1d1ef),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x1d1f2): { /* jmp 0x1d216 */ tick(s,UINT32_C(0x1d1f2),2); s->ip=UINT32_C(0x1d216);return; }
case UINT32_C(0x1d1f4): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1d1f4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d1f8): { /* jne 0x1d209 */ tick(s,UINT32_C(0x1d1f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d209);return;} }
case UINT32_C(0x1d1fa): { /* mov eax, dword ptr [ebp + 2] */ tick(s,UINT32_C(0x1d1fa),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),32)); }
case UINT32_C(0x1d1fd): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1d1fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d200): { /* shl eax, 5 */ tick(s,UINT32_C(0x1d200),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1d203): { /* mov word ptr [ebp + 0x56], ax */ tick(s,UINT32_C(0x1d203),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d207): { /* jmp 0x1d216 */ tick(s,UINT32_C(0x1d207),2); s->ip=UINT32_C(0x1d216);return; }
case UINT32_C(0x1d209): { /* mov eax, dword ptr [ebp + 2] */ tick(s,UINT32_C(0x1d209),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),32)); }
case UINT32_C(0x1d20c): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1d20c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d20f): { /* shl eax, 5 */ tick(s,UINT32_C(0x1d20f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1d212): { /* mov word ptr [ebp + 0x5a], ax */ tick(s,UINT32_C(0x1d212),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d216): { /* cmp dword ptr [ebp - 0x1a], 0 */ tick(s,UINT32_C(0x1d216),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d21a): { /* jne 0x1d240 */ tick(s,UINT32_C(0x1d21a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d240);return;} }
case UINT32_C(0x1d21c): { /* mov edx, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d21c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d21f): { /* xor ah, ah */ tick(s,UINT32_C(0x1d21f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d221): { /* mov al, byte ptr [edx + 0x10] */ tick(s,UINT32_C(0x1d221),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d224): { /* shl eax, 5 */ tick(s,UINT32_C(0x1d224),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1d227): { /* and ah, 0xf */ tick(s,UINT32_C(0x1d227),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d22a): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1d22a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d22d): { /* mov edx, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1d22d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1d230): { /* or edx, eax */ tick(s,UINT32_C(0x1d230),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d232): { /* xor eax, eax */ tick(s,UINT32_C(0x1d232),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d234): { /* mov word ptr [ebp + 0x56], dx */ tick(s,UINT32_C(0x1d234),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d238): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d238),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d23b): { /* add dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1d23b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),v,32); }
case UINT32_C(0x1d23e): { /* jmp 0x1d262 */ tick(s,UINT32_C(0x1d23e),2); s->ip=UINT32_C(0x1d262);return; }
case UINT32_C(0x1d240): { /* mov edx, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d240),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d243): { /* xor ah, ah */ tick(s,UINT32_C(0x1d243),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d245): { /* mov al, byte ptr [edx + 0x10] */ tick(s,UINT32_C(0x1d245),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d248): { /* shl eax, 5 */ tick(s,UINT32_C(0x1d248),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1d24b): { /* mov ebx, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1d24b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1d24e): { /* and ah, 0xf */ tick(s,UINT32_C(0x1d24e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d251): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1d251),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d254): { /* or ebx, eax */ tick(s,UINT32_C(0x1d254),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d256): { /* xor eax, eax */ tick(s,UINT32_C(0x1d256),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d258): { /* mov word ptr [ebp + 0x5a], bx */ tick(s,UINT32_C(0x1d258),4); wr(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d25c): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d25c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d25f): { /* add dword ptr [ebp - 0x2a], eax */ tick(s,UINT32_C(0x1d25f),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),v,32); }
case UINT32_C(0x1d262): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d262),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d265): { /* shl eax, 2 */ tick(s,UINT32_C(0x1d265),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1d268): { /* add eax, 2 */ tick(s,UINT32_C(0x1d268),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d26b): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d26b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d26e): { /* mov dword ptr [ebp - 0x1a], eax */ tick(s,UINT32_C(0x1d26e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d271): { /* cmp ecx, 0x19 */ tick(s,UINT32_C(0x1d271),3); uint32_t a=s->r[1],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d274): { /* je 0x1d27f */ tick(s,UINT32_C(0x1d274),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d27f);return;} }
case UINT32_C(0x1d276): { /* cmp ecx, 0x18 */ tick(s,UINT32_C(0x1d276),3); uint32_t a=s->r[1],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d279): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1d279),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1d27f): { /* mov eax, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d27f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d282): { /* mov byte ptr [eax + 3], 0x14 */ tick(s,UINT32_C(0x1d282),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x14),8); }
case UINT32_C(0x1d286): { /* mov bl, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x1d286),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d289): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x1d289),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1d290): { /* and bl, 0xe0 */ tick(s,UINT32_C(0x1d290),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d293): { /* mov edx, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x1d293),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x1d296): { /* mov byte ptr [eax + 0x10], bl */ tick(s,UINT32_C(0x1d296),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d299): { /* mov eax, dword ptr [ebp + 2] */ tick(s,UINT32_C(0x1d299),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),32)); }
case UINT32_C(0x1d29c): { /* mov bh, byte ptr [edx + 0x10] */ tick(s,UINT32_C(0x1d29c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d29f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1d29f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d2a1): { /* or bh, al */ tick(s,UINT32_C(0x1d2a1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d2a3): { /* mov byte ptr [edx + 0x10], bh */ tick(s,UINT32_C(0x1d2a3),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d2a6): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d2a6),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d2ab): { /* mov edx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d2ab),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d2ae): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1d2ae),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d2b1): { /* jg 0x1d2db */ tick(s,UINT32_C(0x1d2b1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d2db);return;} }
case UINT32_C(0x1d2b3): { /* lea eax, [ebp - 0x76] */ tick(s,UINT32_C(0x1d2b3),3); s->r[0]=((UINT32_C(0xffffff8a) + s->r[5])); }
case UINT32_C(0x1d2b6): { /* push eax */ tick(s,UINT32_C(0x1d2b6),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2b7): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1d2b7),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1d2ba): { /* push eax */ tick(s,UINT32_C(0x1d2ba),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2bb): { /* mov ebx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1d2bb),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1d2be): { /* push ebx */ tick(s,UINT32_C(0x1d2be),1); push(s,s->r[3],32); }
case UINT32_C(0x1d2bf): { /* lea eax, [ebp - 0x32] */ tick(s,UINT32_C(0x1d2bf),3); s->r[0]=((UINT32_C(0xffffffce) + s->r[5])); }
case UINT32_C(0x1d2c2): { /* lea ecx, [ebp - 0x26] */ tick(s,UINT32_C(0x1d2c2),3); s->r[1]=((UINT32_C(0xffffffda) + s->r[5])); }
case UINT32_C(0x1d2c5): { /* push eax */ tick(s,UINT32_C(0x1d2c5),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2c6): { /* test edx, edx */ tick(s,UINT32_C(0x1d2c6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d2c8): { /* jne 0x1d2cf */ tick(s,UINT32_C(0x1d2c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d2cf);return;} }
case UINT32_C(0x1d2ca): { /* lea ebx, [ebp + 0x56] */ tick(s,UINT32_C(0x1d2ca),3); s->r[3]=((UINT32_C(0x56) + s->r[5])); }
case UINT32_C(0x1d2cd): { /* jmp 0x1d2d2 */ tick(s,UINT32_C(0x1d2cd),2); s->ip=UINT32_C(0x1d2d2);return; }
case UINT32_C(0x1d2cf): { /* lea ebx, [ebp + 0x5a] */ tick(s,UINT32_C(0x1d2cf),3); s->r[3]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1d2d2): { /* xor edx, edx */ tick(s,UINT32_C(0x1d2d2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d2d4): { /* mov eax, edi */ tick(s,UINT32_C(0x1d2d4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1d2d6): { /* mov dl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d2d6),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d2d9): { /* jmp 0x1d2f8 */ tick(s,UINT32_C(0x1d2d9),2); s->ip=UINT32_C(0x1d2f8);return; }
case UINT32_C(0x1d2db): { /* lea eax, [ebp - 0x76] */ tick(s,UINT32_C(0x1d2db),3); s->r[0]=((UINT32_C(0xffffff8a) + s->r[5])); }
case UINT32_C(0x1d2de): { /* push eax */ tick(s,UINT32_C(0x1d2de),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2df): { /* lea eax, [ebp - 0x66] */ tick(s,UINT32_C(0x1d2df),3); s->r[0]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1d2e2): { /* mov edx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1d2e2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1d2e5): { /* push eax */ tick(s,UINT32_C(0x1d2e5),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2e6): { /* lea ebx, [ebp + 0x5a] */ tick(s,UINT32_C(0x1d2e6),3); s->r[3]=((UINT32_C(0x5a) + s->r[5])); }
case UINT32_C(0x1d2e9): { /* lea ecx, [ebp - 0x2a] */ tick(s,UINT32_C(0x1d2e9),3); s->r[1]=((UINT32_C(0xffffffd6) + s->r[5])); }
case UINT32_C(0x1d2ec): { /* push edx */ tick(s,UINT32_C(0x1d2ec),1); push(s,s->r[2],32); }
case UINT32_C(0x1d2ed): { /* lea eax, [ebp - 0x36] */ tick(s,UINT32_C(0x1d2ed),3); s->r[0]=((UINT32_C(0xffffffca) + s->r[5])); }
case UINT32_C(0x1d2f0): { /* xor edx, edx */ tick(s,UINT32_C(0x1d2f0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d2f2): { /* push eax */ tick(s,UINT32_C(0x1d2f2),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2f3): { /* mov dl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d2f3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d2f6): { /* mov eax, edi */ tick(s,UINT32_C(0x1d2f6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1d2f8): { /* call 0x21774 */ tick(s,UINT32_C(0x1d2f8),5); uint32_t target=UINT32_C(0x21774);push(s,UINT32_C(0x1d2fd),32);s->ip=target;return; }
case UINT32_C(0x1d2fd): { /* mov dword ptr [ebp - 0x1e], eax */ tick(s,UINT32_C(0x1d2fd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d300): { /* cmp byte ptr [0x699af], 0 */ tick(s,UINT32_C(0x1d300),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699af))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d307): { /* je 0x1d329 */ tick(s,UINT32_C(0x1d307),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d329);return;} }
case UINT32_C(0x1d309): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1d309),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d310): { /* jne 0x1d329 */ tick(s,UINT32_C(0x1d310),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d329);return;} }
case UINT32_C(0x1d312): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1d312),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d314): { /* cmp al, 0x18 */ tick(s,UINT32_C(0x1d314),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d316): { /* je 0x1d324 */ tick(s,UINT32_C(0x1d316),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d324);return;} }
case UINT32_C(0x1d318): { /* cmp al, 0x1a */ tick(s,UINT32_C(0x1d318),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d31a): { /* je 0x1d324 */ tick(s,UINT32_C(0x1d31a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d324);return;} }
case UINT32_C(0x1d31c): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x1d31c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d31e): { /* je 0x1d324 */ tick(s,UINT32_C(0x1d31e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d324);return;} }
case UINT32_C(0x1d320): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x1d320),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d322): { /* jne 0x1d329 */ tick(s,UINT32_C(0x1d322),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d329);return;} }
case UINT32_C(0x1d324): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1d324),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1d327): { /* jmp 0x1d32b */ tick(s,UINT32_C(0x1d327),2); s->ip=UINT32_C(0x1d32b);return; }
case UINT32_C(0x1d329): { /* mov eax, edi */ tick(s,UINT32_C(0x1d329),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1d32b): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x1d32b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d332): { /* jne 0x1d341 */ tick(s,UINT32_C(0x1d332),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d341);return;} }
case UINT32_C(0x1d334): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x1d334),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d33b): { /* je 0x1d44b */ tick(s,UINT32_C(0x1d33b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d341): { /* mov ebx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d341),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d344): { /* test ebx, ebx */ tick(s,UINT32_C(0x1d344),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d346): { /* jne 0x1d44b */ tick(s,UINT32_C(0x1d346),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d34c): { /* cmp dword ptr [ebp - 0x22], 0x21 */ tick(s,UINT32_C(0x1d34c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d350): { /* je 0x1d44b */ tick(s,UINT32_C(0x1d350),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d356): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1d356),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d359): { /* jne 0x1d44b */ tick(s,UINT32_C(0x1d359),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d35f): { /* mov ch, byte ptr [eax + 3] */ tick(s,UINT32_C(0x1d35f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d362): { /* cmp ch, 0x1c */ tick(s,UINT32_C(0x1d362),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d365): { /* je 0x1d44b */ tick(s,UINT32_C(0x1d365),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d36b): { /* cmp ch, 0x1d */ tick(s,UINT32_C(0x1d36b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d36e): { /* je 0x1d44b */ tick(s,UINT32_C(0x1d36e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d374): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1d374),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1d377): { /* xor edx, edx */ tick(s,UINT32_C(0x1d377),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d379): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x1d379),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d37c): { /* xor al, al */ tick(s,UINT32_C(0x1d37c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d37e): { /* mov dx, ax */ tick(s,UINT32_C(0x1d37e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d381): { /* mov eax, dword ptr [ebp - 0x32] */ tick(s,UINT32_C(0x1d381),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),32)); }
case UINT32_C(0x1d384): { /* call 0x12e84 */ tick(s,UINT32_C(0x1d384),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x1d389),32);s->ip=target;return; }
case UINT32_C(0x1d389): { /* cmp eax, 0x19 */ tick(s,UINT32_C(0x1d389),3); uint32_t a=s->r[0],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d38c): { /* jne 0x1d44b */ tick(s,UINT32_C(0x1d38c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d392): { /* push 0 */ tick(s,UINT32_C(0x1d392),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1d394): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1d394),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1d399): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1d399),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1d39c): { /* xor dh, dh */ tick(s,UINT32_C(0x1d39c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d39e): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1d39e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1d3a4): { /* mov byte ptr [ebp + 0x82], dh */ tick(s,UINT32_C(0x1d3a4),6); wr(s,(sb(s,2)+(UINT32_C(0x82) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d3aa): { /* xor edx, edx */ tick(s,UINT32_C(0x1d3aa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d3ac): { /* call 0x3c990 */ tick(s,UINT32_C(0x1d3ac),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1d3b1),32);s->ip=target;return; }
case UINT32_C(0x1d3b1): { /* mov edx, eax */ tick(s,UINT32_C(0x1d3b1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1d3b3): { /* mov esi, eax */ tick(s,UINT32_C(0x1d3b3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1d3b5): { /* test eax, eax */ tick(s,UINT32_C(0x1d3b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d3b7): { /* jge 0x1d3cf */ tick(s,UINT32_C(0x1d3b7),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1d3cf);return;} }
case UINT32_C(0x1d3b9): { /* mov bl, 1 */ tick(s,UINT32_C(0x1d3b9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d3bb): { /* neg esi */ tick(s,UINT32_C(0x1d3bb),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x1d3bd): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x1d3bd),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x1d3c2): { /* mov edx, esi */ tick(s,UINT32_C(0x1d3c2),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1d3c4): { /* mov byte ptr [ebp + 0x82], bl */ tick(s,UINT32_C(0x1d3c4),6); wr(s,(sb(s,2)+(UINT32_C(0x82) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d3ca): { /* call 0x25a48 */ tick(s,UINT32_C(0x1d3ca),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1d3cf),32);s->ip=target;return; }
case UINT32_C(0x1d3cf): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x1d3cf),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x1d3d6): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1d3d6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1d3d9): { /* not eax */ tick(s,UINT32_C(0x1d3d9),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1d3db): { /* mov ebx, 6 */ tick(s,UINT32_C(0x1d3db),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x1d3e0): { /* and edx, eax */ tick(s,UINT32_C(0x1d3e0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d3e2): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x1d3e2),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x1d3e7): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1d3e7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d3ea): { /* mov edx, esi */ tick(s,UINT32_C(0x1d3ea),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1d3ec): { /* call 0x25b04 */ tick(s,UINT32_C(0x1d3ec),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x1d3f1),32);s->ip=target;return; }
case UINT32_C(0x1d3f1): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1d3f1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1d3f7): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1d3f7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1d3fa): { /* mov word ptr [edx + 0x10], ax */ tick(s,UINT32_C(0x1d3fa),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d3fe): { /* mov eax, dword ptr [ebp - 0x32] */ tick(s,UINT32_C(0x1d3fe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),32)); }
case UINT32_C(0x1d401): { /* mov word ptr [ebp + 0x56], si */ tick(s,UINT32_C(0x1d401),4); wr(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d405): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1d405),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d407): { /* mov dword ptr [edx + 0x18], eax */ tick(s,UINT32_C(0x1d407),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1d40a): { /* mov dword ptr [ebp - 0x32], ebx */ tick(s,UINT32_C(0x1d40a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1d40d): { /* test byte ptr [ebp - 0x26], 1 */ tick(s,UINT32_C(0x1d40d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d411): { /* je 0x1d419 */ tick(s,UINT32_C(0x1d411),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d419);return;} }
case UINT32_C(0x1d413): { /* mov eax, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1d413),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1d416): { /* dec eax */ tick(s,UINT32_C(0x1d416),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1d417): { /* jmp 0x1d41c */ tick(s,UINT32_C(0x1d417),2); s->ip=UINT32_C(0x1d41c);return; }
case UINT32_C(0x1d419): { /* mov eax, dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1d419),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32)); }
case UINT32_C(0x1d41c): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1d41c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1d422): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x1d422),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1d425): { /* test byte ptr [ebp - 0x26], 1 */ tick(s,UINT32_C(0x1d425),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d429): { /* setne al */ tick(s,UINT32_C(0x1d429),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d42c): { /* and eax, 0xff */ tick(s,UINT32_C(0x1d42c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d431): { /* mov ch, byte ptr [ebp + 0x82] */ tick(s,UINT32_C(0x1d431),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x82) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d437): { /* mov dword ptr [ebp - 0x26], eax */ tick(s,UINT32_C(0x1d437),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d43a): { /* cmp ch, 1 */ tick(s,UINT32_C(0x1d43a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d43d): { /* jne 0x1d44b */ tick(s,UINT32_C(0x1d43d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d44b);return;} }
case UINT32_C(0x1d43f): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x1d43f),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x1d444): { /* mov edx, esi */ tick(s,UINT32_C(0x1d444),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1d446): { /* call 0x25a48 */ tick(s,UINT32_C(0x1d446),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x1d44b),32);s->ip=target;return; }
case UINT32_C(0x1d44b): { /* mov ecx, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1d44b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1d44e): { /* test ecx, ecx */ tick(s,UINT32_C(0x1d44e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d450): { /* jne 0x1d559 */ tick(s,UINT32_C(0x1d450),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d559);return;} }
case UINT32_C(0x1d456): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1d456),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d458): { /* cmp al, 2 */ tick(s,UINT32_C(0x1d458),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d45a): { /* je 0x1d460 */ tick(s,UINT32_C(0x1d45a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d460);return;} }
case UINT32_C(0x1d45c): { /* cmp al, 0x18 */ tick(s,UINT32_C(0x1d45c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d45e): { /* jb 0x1d478 */ tick(s,UINT32_C(0x1d45e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1d478);return;} }
case UINT32_C(0x1d460): { /* mov dword ptr [ebp - 0x1e], 2 */ tick(s,UINT32_C(0x1d460),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x1d467): { /* cmp byte ptr [edi], 0x18 */ tick(s,UINT32_C(0x1d467),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d46a): { /* jb 0x1d570 */ tick(s,UINT32_C(0x1d46a),6); if((s->flags&CF)){s->ip=UINT32_C(0x1d570);return;} }
case UINT32_C(0x1d470): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1d470),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1d473): { /* jmp 0x1d570 */ tick(s,UINT32_C(0x1d473),5); s->ip=UINT32_C(0x1d570);return; }
case UINT32_C(0x1d478): { /* cmp dword ptr [ebp - 0x22], 0x35 */ tick(s,UINT32_C(0x1d478),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d47c): { /* jne 0x1d52c */ tick(s,UINT32_C(0x1d47c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d52c);return;} }
case UINT32_C(0x1d482): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x1d482),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d489): { /* jne 0x1d49d */ tick(s,UINT32_C(0x1d489),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d49d);return;} }
case UINT32_C(0x1d48b): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x1d48b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d492): { /* jne 0x1d49d */ tick(s,UINT32_C(0x1d492),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d49d);return;} }
case UINT32_C(0x1d494): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x1d494),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d49b): { /* je 0x1d4d1 */ tick(s,UINT32_C(0x1d49b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d4d1);return;} }
case UINT32_C(0x1d49d): { /* mov ecx, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d49d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d4a0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1d4a0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d4a2): { /* test ecx, ecx */ tick(s,UINT32_C(0x1d4a2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d4a4): { /* jne 0x1d4ab */ tick(s,UINT32_C(0x1d4a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d4ab);return;} }
case UINT32_C(0x1d4a6): { /* mov eax, dword ptr [ebp + 0x56] */ tick(s,UINT32_C(0x1d4a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x56) + s->r[5])),32)); }
case UINT32_C(0x1d4a9): { /* jmp 0x1d4ae */ tick(s,UINT32_C(0x1d4a9),2); s->ip=UINT32_C(0x1d4ae);return; }
case UINT32_C(0x1d4ab): { /* mov eax, dword ptr [ebp + 0x5a] */ tick(s,UINT32_C(0x1d4ab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),32)); }
case UINT32_C(0x1d4ae): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x1d4ae),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d4b1): { /* xor al, al */ tick(s,UINT32_C(0x1d4b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d4b3): { /* and eax, 0xffff */ tick(s,UINT32_C(0x1d4b3),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d4b8): { /* mov edx, eax */ tick(s,UINT32_C(0x1d4b8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1d4ba): { /* cmp dword ptr [ebp - 0x1a], 1 */ tick(s,UINT32_C(0x1d4ba),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d4be): { /* jg 0x1d4c5 */ tick(s,UINT32_C(0x1d4be),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d4c5);return;} }
case UINT32_C(0x1d4c0): { /* mov eax, dword ptr [ebp - 0x32] */ tick(s,UINT32_C(0x1d4c0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),32)); }
case UINT32_C(0x1d4c3): { /* jmp 0x1d4c8 */ tick(s,UINT32_C(0x1d4c3),2); s->ip=UINT32_C(0x1d4c8);return; }
case UINT32_C(0x1d4c5): { /* mov eax, dword ptr [ebp - 0x36] */ tick(s,UINT32_C(0x1d4c5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffca) + s->r[5])),32)); }
case UINT32_C(0x1d4c8): { /* call 0x12e84 */ tick(s,UINT32_C(0x1d4c8),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x1d4cd),32);s->ip=target;return; }
case UINT32_C(0x1d4cd): { /* test eax, eax */ tick(s,UINT32_C(0x1d4cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d4cf): { /* jne 0x1d4d8 */ tick(s,UINT32_C(0x1d4cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d4d8);return;} }
case UINT32_C(0x1d4d1): { /* mov eax, 1 */ tick(s,UINT32_C(0x1d4d1),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1d4d6): { /* jmp 0x1d4da */ tick(s,UINT32_C(0x1d4d6),2); s->ip=UINT32_C(0x1d4da);return; }
case UINT32_C(0x1d4d8): { /* xor eax, eax */ tick(s,UINT32_C(0x1d4d8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d4da): { /* test eax, eax */ tick(s,UINT32_C(0x1d4da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d4dc): { /* je 0x1d52c */ tick(s,UINT32_C(0x1d4dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d52c);return;} }
case UINT32_C(0x1d4de): { /* test byte ptr [ebp + 0x5a], 0x1f */ tick(s,UINT32_C(0x1d4de),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5a) + s->r[5])),8),b=UINT32_C(0x1f),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d4e2): { /* jne 0x1d4f6 */ tick(s,UINT32_C(0x1d4e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d4f6);return;} }
case UINT32_C(0x1d4e4): { /* mov edx, 0x34 */ tick(s,UINT32_C(0x1d4e4),5); s->r[2]=(UINT32_C(0x34)); }
case UINT32_C(0x1d4e9): { /* mov ebx, 4 */ tick(s,UINT32_C(0x1d4e9),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x1d4ee): { /* mov dword ptr [ebp - 0x22], edx */ tick(s,UINT32_C(0x1d4ee),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d4f1): { /* jmp 0x1d56d */ tick(s,UINT32_C(0x1d4f1),5); s->ip=UINT32_C(0x1d56d);return; }
case UINT32_C(0x1d4f6): { /* cmp dword ptr [ebp - 0x1a], 1 */ tick(s,UINT32_C(0x1d4f6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d4fa): { /* jg 0x1d502 */ tick(s,UINT32_C(0x1d4fa),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d502);return;} }
case UINT32_C(0x1d4fc): { /* cmp dword ptr [ebp - 0x26], 0 */ tick(s,UINT32_C(0x1d4fc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d500): { /* je 0x1d50e */ tick(s,UINT32_C(0x1d500),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d50e);return;} }
case UINT32_C(0x1d502): { /* cmp dword ptr [ebp - 0x1a], 1 */ tick(s,UINT32_C(0x1d502),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d506): { /* jle 0x1d547 */ tick(s,UINT32_C(0x1d506),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d547);return;} }
case UINT32_C(0x1d508): { /* cmp dword ptr [ebp - 0x2a], 0 */ tick(s,UINT32_C(0x1d508),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d50c): { /* jne 0x1d547 */ tick(s,UINT32_C(0x1d50c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d547);return;} }
case UINT32_C(0x1d50e): { /* test byte ptr [ebp + 0x5b], 0xf0 */ tick(s,UINT32_C(0x1d50e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5b) + s->r[5])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d512): { /* jne 0x1d547 */ tick(s,UINT32_C(0x1d512),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d547);return;} }
case UINT32_C(0x1d514): { /* cmp dword ptr [ebp - 0x32], 0 */ tick(s,UINT32_C(0x1d514),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffce) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d518): { /* jne 0x1d547 */ tick(s,UINT32_C(0x1d518),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d547);return;} }
case UINT32_C(0x1d51a): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x1d51a),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x1d51f): { /* mov edx, 1 */ tick(s,UINT32_C(0x1d51f),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1d524): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1d524),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d527): { /* mov dword ptr [ebp - 0x1e], edx */ tick(s,UINT32_C(0x1d527),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d52a): { /* jmp 0x1d570 */ tick(s,UINT32_C(0x1d52a),2); s->ip=UINT32_C(0x1d570);return; }
case UINT32_C(0x1d52c): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1d52c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d52e): { /* cmp al, 0xc */ tick(s,UINT32_C(0x1d52e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d530): { /* jne 0x1d53b */ tick(s,UINT32_C(0x1d530),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d53b);return;} }
case UINT32_C(0x1d532): { /* mov dword ptr [ebp - 0x1e], 4 */ tick(s,UINT32_C(0x1d532),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x4),32); }
case UINT32_C(0x1d539): { /* jmp 0x1d570 */ tick(s,UINT32_C(0x1d539),2); s->ip=UINT32_C(0x1d570);return; }
case UINT32_C(0x1d53b): { /* cmp al, 0xb */ tick(s,UINT32_C(0x1d53b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d53d): { /* je 0x1d547 */ tick(s,UINT32_C(0x1d53d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d547);return;} }
case UINT32_C(0x1d53f): { /* cmp al, 7 */ tick(s,UINT32_C(0x1d53f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d541): { /* je 0x1d547 */ tick(s,UINT32_C(0x1d541),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d547);return;} }
case UINT32_C(0x1d543): { /* cmp al, 6 */ tick(s,UINT32_C(0x1d543),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d545): { /* jne 0x1d550 */ tick(s,UINT32_C(0x1d545),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d550);return;} }
case UINT32_C(0x1d547): { /* mov dword ptr [ebp - 0x1e], 2 */ tick(s,UINT32_C(0x1d547),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x1d54e): { /* jmp 0x1d570 */ tick(s,UINT32_C(0x1d54e),2); s->ip=UINT32_C(0x1d570);return; }
case UINT32_C(0x1d550): { /* mov dword ptr [ebp - 0x1e], 3 */ tick(s,UINT32_C(0x1d550),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),UINT32_C(0x3),32); }
case UINT32_C(0x1d557): { /* jmp 0x1d570 */ tick(s,UINT32_C(0x1d557),2); s->ip=UINT32_C(0x1d570);return; }
case UINT32_C(0x1d559): { /* mov bl, byte ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1d559),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d55c): { /* test bl, 0xf0 */ tick(s,UINT32_C(0x1d55c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d55f): { /* je 0x1d570 */ tick(s,UINT32_C(0x1d55f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d570);return;} }
case UINT32_C(0x1d561): { /* mov al, bl */ tick(s,UINT32_C(0x1d561),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d563): { /* mov ebx, ecx */ tick(s,UINT32_C(0x1d563),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x1d565): { /* and al, 0xf0 */ tick(s,UINT32_C(0x1d565),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d567): { /* and ebx, 0xf */ tick(s,UINT32_C(0x1d567),3); uint32_t a=s->r[3],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d56a): { /* mov byte ptr [ebp + 0x6a], al */ tick(s,UINT32_C(0x1d56a),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d56d): { /* mov dword ptr [ebp - 0x1e], ebx */ tick(s,UINT32_C(0x1d56d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1d570): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1d570),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1d573): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x1d573),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d575): { /* cmp bh, 0x5b */ tick(s,UINT32_C(0x1d575),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d578): { /* jne 0x1d593 */ tick(s,UINT32_C(0x1d578),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d593);return;} }
case UINT32_C(0x1d57a): { /* mov ecx, 2 */ tick(s,UINT32_C(0x1d57a),5); s->r[1]=(UINT32_C(0x2)); }
case UINT32_C(0x1d57f): { /* mov edx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d57f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d582): { /* inc eax */ tick(s,UINT32_C(0x1d582),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1d583): { /* mov dword ptr [ebp - 0x1e], ecx */ tick(s,UINT32_C(0x1d583),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1d586): { /* mov dword ptr [ebp - 0x4a], eax */ tick(s,UINT32_C(0x1d586),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d589): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x1d589),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d58c): { /* jne 0x1d5a3 */ tick(s,UINT32_C(0x1d58c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d5a3);return;} }
case UINT32_C(0x1d58e): { /* neg dword ptr [ebp - 0x26] */ tick(s,UINT32_C(0x1d58e),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0xffffffda) + s->r[5])),v,32); }
case UINT32_C(0x1d591): { /* jmp 0x1d5a3 */ tick(s,UINT32_C(0x1d591),2); s->ip=UINT32_C(0x1d5a3);return; }
case UINT32_C(0x1d593): { /* cmp bh, 0x5d */ tick(s,UINT32_C(0x1d593),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d596): { /* jne 0x1d5a3 */ tick(s,UINT32_C(0x1d596),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d5a3);return;} }
case UINT32_C(0x1d598): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x1d598),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1d59b): { /* mov dword ptr [ebp - 0x4a], ecx */ tick(s,UINT32_C(0x1d59b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1d59e): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d59e),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d5a3): { /* mov eax, dword ptr [ebp - 0x1a] */ tick(s,UINT32_C(0x1d5a3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),32)); }
case UINT32_C(0x1d5a6): { /* cmp eax, 2 */ tick(s,UINT32_C(0x1d5a6),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d5a9): { /* jg 0x1d5bb */ tick(s,UINT32_C(0x1d5a9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d5bb);return;} }
case UINT32_C(0x1d5ab): { /* mov edx, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1d5ab),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1d5ae): { /* shl eax, 2 */ tick(s,UINT32_C(0x1d5ae),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1d5b1): { /* add edx, eax */ tick(s,UINT32_C(0x1d5b1),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d5b3): { /* mov dword ptr [ebp - 0x1a], edx */ tick(s,UINT32_C(0x1d5b3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d5b6): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d5b6),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d5bb): { /* cmp dword ptr [ebp - 0x1e], 3 */ tick(s,UINT32_C(0x1d5bb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d5bf): { /* jne 0x1d5cc */ tick(s,UINT32_C(0x1d5bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d5cc);return;} }
case UINT32_C(0x1d5c1): { /* lea ebx, [eax + 8] */ tick(s,UINT32_C(0x1d5c1),3); s->r[3]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x1d5c4): { /* mov dword ptr [ebp - 0x1a], ebx */ tick(s,UINT32_C(0x1d5c4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1d5c7): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d5c7),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d5cc): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1d5cc),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1d5d1): { /* mov edx, 0x688 */ tick(s,UINT32_C(0x1d5d1),5); s->r[2]=(UINT32_C(0x688)); }
case UINT32_C(0x1d5d6): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1d5d6),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1d5db),32);s->ip=target;return; }
case UINT32_C(0x1d5db): { /* test eax, eax */ tick(s,UINT32_C(0x1d5db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d5dd): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d5dd),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d5e2): { /* mov ch, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d5e2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d5e5): { /* sub ch, 0x43 */ tick(s,UINT32_C(0x1d5e5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d5e8): { /* mov edi, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1d5e8),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1d5eb): { /* mov byte ptr [ebp + 0x7a], ch */ tick(s,UINT32_C(0x1d5eb),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d5ee): { /* jmp 0x1d0ca */ tick(s,UINT32_C(0x1d5ee),5); s->ip=UINT32_C(0x1d0ca);return; }
case UINT32_C(0x1d5f3): { /* mov ecx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x1d5f3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x1d5f6): { /* cmp ecx, 0x37 */ tick(s,UINT32_C(0x1d5f6),3); uint32_t a=s->r[1],b=UINT32_C(0x37),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d5f9): { /* je 0x1d614 */ tick(s,UINT32_C(0x1d5f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d614);return;} }
case UINT32_C(0x1d5fb): { /* cmp ecx, 0x36 */ tick(s,UINT32_C(0x1d5fb),3); uint32_t a=s->r[1],b=UINT32_C(0x36),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d5fe): { /* je 0x1d614 */ tick(s,UINT32_C(0x1d5fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d614);return;} }
case UINT32_C(0x1d600): { /* cmp ecx, 0x38 */ tick(s,UINT32_C(0x1d600),3); uint32_t a=s->r[1],b=UINT32_C(0x38),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d603): { /* je 0x1d614 */ tick(s,UINT32_C(0x1d603),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d614);return;} }
case UINT32_C(0x1d605): { /* cmp ecx, 0x39 */ tick(s,UINT32_C(0x1d605),3); uint32_t a=s->r[1],b=UINT32_C(0x39),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d608): { /* je 0x1d614 */ tick(s,UINT32_C(0x1d608),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d614);return;} }
case UINT32_C(0x1d60a): { /* cmp ecx, 0x3a */ tick(s,UINT32_C(0x1d60a),3); uint32_t a=s->r[1],b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d60d): { /* je 0x1d614 */ tick(s,UINT32_C(0x1d60d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d614);return;} }
case UINT32_C(0x1d60f): { /* cmp ecx, 0x3b */ tick(s,UINT32_C(0x1d60f),3); uint32_t a=s->r[1],b=UINT32_C(0x3b),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d612): { /* jne 0x1d61d */ tick(s,UINT32_C(0x1d612),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d61d);return;} }
case UINT32_C(0x1d614): { /* mov byte ptr [ebp + 0x6a], 0x80 */ tick(s,UINT32_C(0x1d614),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1d618): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d618),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d61d): { /* cmp ecx, 0x84 */ tick(s,UINT32_C(0x1d61d),6); uint32_t a=s->r[1],b=UINT32_C(0x84),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d623): { /* jl 0x1d675 */ tick(s,UINT32_C(0x1d623),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d675);return;} }
case UINT32_C(0x1d625): { /* cmp ecx, 0x8b */ tick(s,UINT32_C(0x1d625),6); uint32_t a=s->r[1],b=UINT32_C(0x8b),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d62b): { /* jg 0x1d675 */ tick(s,UINT32_C(0x1d62b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d675);return;} }
case UINT32_C(0x1d62d): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d62d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d630): { /* cmp byte ptr [eax + 1], 1 */ tick(s,UINT32_C(0x1d630),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d634): { /* jbe 0x1d643 */ tick(s,UINT32_C(0x1d634),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d643);return;} }
case UINT32_C(0x1d636): { /* mov ecx, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1d636),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1d639): { /* test ecx, ecx */ tick(s,UINT32_C(0x1d639),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d63b): { /* je 0x1d64c */ tick(s,UINT32_C(0x1d63b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d64c);return;} }
case UINT32_C(0x1d63d): { /* cmp byte ptr [ecx + 1], 1 */ tick(s,UINT32_C(0x1d63d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d641): { /* ja 0x1d64c */ tick(s,UINT32_C(0x1d641),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d64c);return;} }
case UINT32_C(0x1d643): { /* mov byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1d643),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x10),8); }
case UINT32_C(0x1d647): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d647),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d64c): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d64c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d64f): { /* cmp byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x1d64f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d653): { /* jbe 0x1d662 */ tick(s,UINT32_C(0x1d653),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d662);return;} }
case UINT32_C(0x1d655): { /* mov eax, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1d655),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1d658): { /* test eax, eax */ tick(s,UINT32_C(0x1d658),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d65a): { /* je 0x1d66b */ tick(s,UINT32_C(0x1d65a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d66b);return;} }
case UINT32_C(0x1d65c): { /* cmp byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x1d65c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d660): { /* ja 0x1d66b */ tick(s,UINT32_C(0x1d660),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d66b);return;} }
case UINT32_C(0x1d662): { /* mov byte ptr [ebp + 0x6a], 0x80 */ tick(s,UINT32_C(0x1d662),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1d666): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d666),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d66b): { /* xor al, al */ tick(s,UINT32_C(0x1d66b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d66d): { /* mov byte ptr [ebp + 0x6a], al */ tick(s,UINT32_C(0x1d66d),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d670): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d670),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d675): { /* test byte ptr [ebp + 0x86], 4 */ tick(s,UINT32_C(0x1d675),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d67c): { /* jne 0x1d68b */ tick(s,UINT32_C(0x1d67c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d68b);return;} }
case UINT32_C(0x1d67e): { /* mov edx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d67e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d681): { /* cmp edx, 0x17 */ tick(s,UINT32_C(0x1d681),3); uint32_t a=s->r[2],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d684): { /* je 0x1d68b */ tick(s,UINT32_C(0x1d684),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d68b);return;} }
case UINT32_C(0x1d686): { /* cmp edx, 0x72 */ tick(s,UINT32_C(0x1d686),3); uint32_t a=s->r[2],b=UINT32_C(0x72),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d689): { /* jne 0x1d697 */ tick(s,UINT32_C(0x1d689),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d697);return;} }
case UINT32_C(0x1d68b): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d68b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d68e): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1d68e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1d691): { /* cmp byte ptr [eax + 1], 1 */ tick(s,UINT32_C(0x1d691),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d695): { /* jbe 0x1d6ad */ tick(s,UINT32_C(0x1d695),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d6ad);return;} }
case UINT32_C(0x1d697): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d697),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d69a): { /* cmp ecx, 0x49 */ tick(s,UINT32_C(0x1d69a),3); uint32_t a=s->r[1],b=UINT32_C(0x49),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d69d): { /* je 0x1d6ad */ tick(s,UINT32_C(0x1d69d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d6ad);return;} }
case UINT32_C(0x1d69f): { /* cmp ecx, 0x50 */ tick(s,UINT32_C(0x1d69f),3); uint32_t a=s->r[1],b=UINT32_C(0x50),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6a2): { /* je 0x1d6ad */ tick(s,UINT32_C(0x1d6a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d6ad);return;} }
case UINT32_C(0x1d6a4): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d6a4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d6a7): { /* cmp byte ptr [eax + 1], 1 */ tick(s,UINT32_C(0x1d6a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d6ab): { /* ja 0x1d6b6 */ tick(s,UINT32_C(0x1d6ab),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d6b6);return;} }
case UINT32_C(0x1d6ad): { /* mov byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1d6ad),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x10),8); }
case UINT32_C(0x1d6b1): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d6b1),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d6b6): { /* test byte ptr [ebp + 0x86], 4 */ tick(s,UINT32_C(0x1d6b6),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x86) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d6bd): { /* jne 0x1d6c9 */ tick(s,UINT32_C(0x1d6bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d6c9);return;} }
case UINT32_C(0x1d6bf): { /* cmp ecx, 0x17 */ tick(s,UINT32_C(0x1d6bf),3); uint32_t a=s->r[1],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6c2): { /* je 0x1d6c9 */ tick(s,UINT32_C(0x1d6c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d6c9);return;} }
case UINT32_C(0x1d6c4): { /* cmp ecx, 0x72 */ tick(s,UINT32_C(0x1d6c4),3); uint32_t a=s->r[1],b=UINT32_C(0x72),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6c7): { /* jne 0x1d6d5 */ tick(s,UINT32_C(0x1d6c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d6d5);return;} }
case UINT32_C(0x1d6c9): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d6c9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d6cc): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1d6cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1d6cf): { /* cmp byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x1d6cf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d6d3): { /* jbe 0x1d6e6 */ tick(s,UINT32_C(0x1d6d3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d6e6);return;} }
case UINT32_C(0x1d6d5): { /* cmp dword ptr [ebp - 0x6a], 0x51 */ tick(s,UINT32_C(0x1d6d5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32),b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6d9): { /* je 0x1d6e6 */ tick(s,UINT32_C(0x1d6d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d6e6);return;} }
case UINT32_C(0x1d6db): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d6db),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d6de): { /* mov ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1d6de),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d6e1): { /* cmp ch, 3 */ tick(s,UINT32_C(0x1d6e1),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d6e4): { /* ja 0x1d6ef */ tick(s,UINT32_C(0x1d6e4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d6ef);return;} }
case UINT32_C(0x1d6e6): { /* mov byte ptr [ebp + 0x6a], 0x80 */ tick(s,UINT32_C(0x1d6e6),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1d6ea): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d6ea),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d6ef): { /* cmp ch, 2 */ tick(s,UINT32_C(0x1d6ef),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d6f2): { /* je 0x1d762 */ tick(s,UINT32_C(0x1d6f2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d762);return;} }
case UINT32_C(0x1d6f8): { /* cmp ch, 3 */ tick(s,UINT32_C(0x1d6f8),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d6fb): { /* je 0x1d762 */ tick(s,UINT32_C(0x1d6fb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d762);return;} }
case UINT32_C(0x1d701): { /* test ch, 0xc0 */ tick(s,UINT32_C(0x1d701),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d704): { /* je 0x1d713 */ tick(s,UINT32_C(0x1d704),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d713);return;} }
case UINT32_C(0x1d706): { /* mov al, byte ptr [0x69d93] */ tick(s,UINT32_C(0x1d706),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d93))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d70b): { /* mov byte ptr [ebp + 0x6a], al */ tick(s,UINT32_C(0x1d70b),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d70e): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d70e),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d713): { /* cmp ch, 0xc */ tick(s,UINT32_C(0x1d713),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d716): { /* jne 0x1d72b */ tick(s,UINT32_C(0x1d716),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d72b);return;} }
case UINT32_C(0x1d718): { /* cmp dword ptr [eax + 0x10], 1 */ tick(s,UINT32_C(0x1d718),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d71c): { /* jne 0x1d722 */ tick(s,UINT32_C(0x1d71c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d722);return;} }
case UINT32_C(0x1d71e): { /* mov byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1d71e),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x10),8); }
case UINT32_C(0x1d722): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d722),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d725): { /* cmp dword ptr [eax + 0x10], 2 */ tick(s,UINT32_C(0x1d725),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d729): { /* jmp 0x1d75c */ tick(s,UINT32_C(0x1d729),2); s->ip=UINT32_C(0x1d75c);return; }
case UINT32_C(0x1d72b): { /* cmp ch, 8 */ tick(s,UINT32_C(0x1d72b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d72e): { /* jb 0x1d73b */ tick(s,UINT32_C(0x1d72e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1d73b);return;} }
case UINT32_C(0x1d730): { /* jne 0x1d736 */ tick(s,UINT32_C(0x1d730),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d736);return;} }
case UINT32_C(0x1d732): { /* mov byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1d732),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x10),8); }
case UINT32_C(0x1d736): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d736),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d739): { /* jmp 0x1d758 */ tick(s,UINT32_C(0x1d739),2); s->ip=UINT32_C(0x1d758);return; }
case UINT32_C(0x1d73b): { /* cmp dword ptr [ebp - 0x22], 0x97 */ tick(s,UINT32_C(0x1d73b),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32),b=UINT32_C(0x97),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d742): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1d742),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1d748): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d748),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d74b): { /* cmp byte ptr [eax + 1], 8 */ tick(s,UINT32_C(0x1d74b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d74f): { /* jne 0x1d755 */ tick(s,UINT32_C(0x1d74f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d755);return;} }
case UINT32_C(0x1d751): { /* mov byte ptr [ebp + 0x6a], 0x10 */ tick(s,UINT32_C(0x1d751),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x10),8); }
case UINT32_C(0x1d755): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d755),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d758): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x1d758),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d75c): { /* jne 0x1c6c6 */ tick(s,UINT32_C(0x1d75c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1d762): { /* mov byte ptr [ebp + 0x6a], 0x80 */ tick(s,UINT32_C(0x1d762),4); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),UINT32_C(0x80),8); }
case UINT32_C(0x1d766): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d766),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d76b): { /* cmp byte ptr [ebp + 0x7a], 0x67 */ tick(s,UINT32_C(0x1d76b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d76f): { /* jne 0x1d778 */ tick(s,UINT32_C(0x1d76f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d778);return;} }
case UINT32_C(0x1d771): { /* mov eax, 4 */ tick(s,UINT32_C(0x1d771),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1d776): { /* jmp 0x1d77d */ tick(s,UINT32_C(0x1d776),2); s->ip=UINT32_C(0x1d77d);return; }
case UINT32_C(0x1d778): { /* mov eax, 0xfffffffc */ tick(s,UINT32_C(0x1d778),5); s->r[0]=(UINT32_C(0xfffffffc)); }
case UINT32_C(0x1d77d): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1d77d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1d783): { /* mov dword ptr [ebp - 0x1e], eax */ tick(s,UINT32_C(0x1d783),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d786): { /* cmp byte ptr [edx + 9], 0x8d */ tick(s,UINT32_C(0x1d786),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x8d),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d78a): { /* jne 0x1d799 */ tick(s,UINT32_C(0x1d78a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d799);return;} }
case UINT32_C(0x1d78c): { /* test byte ptr [edx + 0xb], 0x80 */ tick(s,UINT32_C(0x1d78c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d790): { /* je 0x1d799 */ tick(s,UINT32_C(0x1d790),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d799);return;} }
case UINT32_C(0x1d792): { /* add eax, eax */ tick(s,UINT32_C(0x1d792),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d794): { /* mov dword ptr [ebp - 0x1e], eax */ tick(s,UINT32_C(0x1d794),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d797): { /* jmp 0x1d7a7 */ tick(s,UINT32_C(0x1d797),2); s->ip=UINT32_C(0x1d7a7);return; }
case UINT32_C(0x1d799): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1d799),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1d79e): { /* test byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x1d79e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d7a2): { /* je 0x1d7a7 */ tick(s,UINT32_C(0x1d7a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d7a7);return;} }
case UINT32_C(0x1d7a4): { /* sar dword ptr [ebp - 0x1e], 1 */ tick(s,UINT32_C(0x1d7a4),3); uint32_t v=shift(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),v,32); }
case UINT32_C(0x1d7a7): { /* mov eax, dword ptr [ebp - 0x1e] */ tick(s,UINT32_C(0x1d7a7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe2) + s->r[5])),32)); }
case UINT32_C(0x1d7aa): { /* mov edx, dword ptr [0x6987c] */ tick(s,UINT32_C(0x1d7aa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x1d7b0): { /* add edx, eax */ tick(s,UINT32_C(0x1d7b0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d7b2): { /* mov al, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x1d7b2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d7b7): { /* mov dword ptr [0x6987c], edx */ tick(s,UINT32_C(0x1d7b7),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[2],32); }
case UINT32_C(0x1d7bd): { /* test al, al */ tick(s,UINT32_C(0x1d7bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d7bf): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1d7bf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1d7c5): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x1d7c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d7cc): { /* je 0x1c6c6 */ tick(s,UINT32_C(0x1d7cc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6c6);return;} }
case UINT32_C(0x1d7d2): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x1d7d2),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x1d7d7): { /* xor edx, edx */ tick(s,UINT32_C(0x1d7d7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d7d9): { /* call 0x25be4 */ tick(s,UINT32_C(0x1d7d9),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x1d7de),32);s->ip=target;return; }
case UINT32_C(0x1d7de): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x1d7de),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x1d7e3): { /* mov dx, word ptr [0x6987c] */ tick(s,UINT32_C(0x1d7e3),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d7ea): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x1d7ea),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d7ee): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d7ee),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d7f3): { /* xor edx, edx */ tick(s,UINT32_C(0x1d7f3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d7f5): { /* mov ebx, 0x670d4 */ tick(s,UINT32_C(0x1d7f5),5); s->r[3]=(UINT32_C(0x670d4)); }
case UINT32_C(0x1d7fa): { /* mov dl, al */ tick(s,UINT32_C(0x1d7fa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d7fc): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d7fc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d7ff): { /* sub edx, 0x49 */ tick(s,UINT32_C(0x1d7ff),3); uint32_t a=s->r[2],b=UINT32_C(0x49),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d802): { /* call 0x259d8 */ tick(s,UINT32_C(0x1d802),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1d807),32);s->ip=target;return; }
case UINT32_C(0x1d807): { /* xor dl, dl */ tick(s,UINT32_C(0x1d807),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d809): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1d809),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d80c): { /* mov byte ptr [ebp + 0x6a], dl */ tick(s,UINT32_C(0x1d80c),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d80f): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d80f),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d814): { /* mov eax, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d814),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d817): { /* test byte ptr [eax + 1], 0x80 */ tick(s,UINT32_C(0x1d817),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d81b): { /* sete al */ tick(s,UINT32_C(0x1d81b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d81e): { /* and eax, 0xff */ tick(s,UINT32_C(0x1d81e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d823): { /* add eax, 0x54 */ tick(s,UINT32_C(0x1d823),3); uint32_t a=s->r[0],b=UINT32_C(0x54),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d826): { /* xor bl, bl */ tick(s,UINT32_C(0x1d826),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d828): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1d828),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d82b): { /* mov byte ptr [ebp + 0x6a], bl */ tick(s,UINT32_C(0x1d82b),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d82e): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d82e),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d833): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d833),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d836): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1d836),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1d839): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1d839),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d83c): { /* and eax, 0xff */ tick(s,UINT32_C(0x1d83c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d841): { /* mov ebx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d841),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d844): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x1d844),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x1d849),32);s->ip=target;return; }
case UINT32_C(0x1d849): { /* mov edx, eax */ tick(s,UINT32_C(0x1d849),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1d84b): { /* cmp ebx, 0x64 */ tick(s,UINT32_C(0x1d84b),3); uint32_t a=s->r[3],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d84e): { /* jne 0x1d859 */ tick(s,UINT32_C(0x1d84e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d859);return;} }
case UINT32_C(0x1d850): { /* mov dword ptr [ebp - 0x6a], 0x22 */ tick(s,UINT32_C(0x1d850),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),UINT32_C(0x22),32); }
case UINT32_C(0x1d857): { /* jmp 0x1d865 */ tick(s,UINT32_C(0x1d857),2); s->ip=UINT32_C(0x1d865);return; }
case UINT32_C(0x1d859): { /* cmp ebx, 0x65 */ tick(s,UINT32_C(0x1d859),3); uint32_t a=s->r[3],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d85c): { /* jne 0x1d865 */ tick(s,UINT32_C(0x1d85c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d865);return;} }
case UINT32_C(0x1d85e): { /* mov dword ptr [ebp - 0x6a], 0x23 */ tick(s,UINT32_C(0x1d85e),7); wr(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),UINT32_C(0x23),32); }
case UINT32_C(0x1d865): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d865),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d868): { /* mov ebx, 0x670d4 */ tick(s,UINT32_C(0x1d868),5); s->r[3]=(UINT32_C(0x670d4)); }
case UINT32_C(0x1d86d): { /* call 0x259d8 */ tick(s,UINT32_C(0x1d86d),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x1d872),32);s->ip=target;return; }
case UINT32_C(0x1d872): { /* xor bh, bh */ tick(s,UINT32_C(0x1d872),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d874): { /* mov dword ptr [ebp - 0x22], eax */ tick(s,UINT32_C(0x1d874),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d877): { /* mov byte ptr [ebp + 0x6a], bh */ tick(s,UINT32_C(0x1d877),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d87a): { /* jmp 0x1c6c6 */ tick(s,UINT32_C(0x1d87a),5); s->ip=UINT32_C(0x1c6c6);return; }
case UINT32_C(0x1d87f): { /* mov edi, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d87f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d882): { /* mov cl, 4 */ tick(s,UINT32_C(0x1d882),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d884): { /* xor ch, ch */ tick(s,UINT32_C(0x1d884),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d886): { /* mov byte ptr [ebp + 0xa2], cl */ tick(s,UINT32_C(0x1d886),6); wr(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d88c): { /* mov byte ptr [ebp + 0x7a], ch */ tick(s,UINT32_C(0x1d88c),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d88f): { /* jmp 0x1d8b3 */ tick(s,UINT32_C(0x1d88f),2); s->ip=UINT32_C(0x1d8b3);return; }
case UINT32_C(0x1d891): { /* xor al, al */ tick(s,UINT32_C(0x1d891),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d893): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1d893),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d896): { /* mov ah, 1 */ tick(s,UINT32_C(0x1d896),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d898): { /* mov edi, dword ptr [ebp + 0x46] */ tick(s,UINT32_C(0x1d898),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x46) + s->r[5])),32)); }
case UINT32_C(0x1d89b): { /* mov byte ptr [ebp + 0xa2], ah */ tick(s,UINT32_C(0x1d89b),6); wr(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d8a1): { /* jmp 0x1d8b3 */ tick(s,UINT32_C(0x1d8a1),2); s->ip=UINT32_C(0x1d8b3);return; }
case UINT32_C(0x1d8a3): { /* xor dl, dl */ tick(s,UINT32_C(0x1d8a3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d8a5): { /* mov byte ptr [ebp + 0x7a], dl */ tick(s,UINT32_C(0x1d8a5),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d8a8): { /* mov dh, 2 */ tick(s,UINT32_C(0x1d8a8),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d8aa): { /* mov edi, dword ptr [ebp + 0x12] */ tick(s,UINT32_C(0x1d8aa),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[5])),32)); }
case UINT32_C(0x1d8ad): { /* mov byte ptr [ebp + 0xa2], dh */ tick(s,UINT32_C(0x1d8ad),6); wr(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d8b3): { /* cmp byte ptr [ebp + 0xa2], 4 */ tick(s,UINT32_C(0x1d8b3),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d8ba): { /* jne 0x1d8c6 */ tick(s,UINT32_C(0x1d8ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d8c6);return;} }
case UINT32_C(0x1d8bc): { /* mov eax, dword ptr [0x69d88] */ tick(s,UINT32_C(0x1d8bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69d88))),32)); }
case UINT32_C(0x1d8c1): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1d8c1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d8c4): { /* jmp 0x1d921 */ tick(s,UINT32_C(0x1d8c4),2); s->ip=UINT32_C(0x1d921);return; }
case UINT32_C(0x1d8c6): { /* mov eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1d8c6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1d8cb): { /* mov ecx, dword ptr [0x69d8c] */ tick(s,UINT32_C(0x1d8cb),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69d8c))),32)); }
case UINT32_C(0x1d8d1): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1d8d1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d8d4): { /* cmp ecx, dword ptr [ebp - 2] */ tick(s,UINT32_C(0x1d8d4),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d8d7): { /* jne 0x1d8e5 */ tick(s,UINT32_C(0x1d8d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d8e5);return;} }
case UINT32_C(0x1d8d9): { /* cmp byte ptr [edi + 1], 0x22 */ tick(s,UINT32_C(0x1d8d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d8dd): { /* jne 0x1d8e5 */ tick(s,UINT32_C(0x1d8dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d8e5);return;} }
case UINT32_C(0x1d8df): { /* mov eax, dword ptr [ebp - 2] */ tick(s,UINT32_C(0x1d8df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),32)); }
case UINT32_C(0x1d8e2): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1d8e2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d8e5): { /* cmp byte ptr [ebp + 0x7a], 0 */ tick(s,UINT32_C(0x1d8e5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d8e9): { /* je 0x1d8fd */ tick(s,UINT32_C(0x1d8e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d8fd);return;} }
case UINT32_C(0x1d8eb): { /* mov eax, dword ptr [ebp - 0x4a] */ tick(s,UINT32_C(0x1d8eb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),32)); }
case UINT32_C(0x1d8ee): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x1d8ee),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1d8f1): { /* mov dword ptr [ebp - 0x4a], esi */ tick(s,UINT32_C(0x1d8f1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1d8f4): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1d8f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d8f6): { /* sub al, 0x30 */ tick(s,UINT32_C(0x1d8f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d8f8): { /* mov byte ptr [ebp + 0x7a], al */ tick(s,UINT32_C(0x1d8f8),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d8fb): { /* jmp 0x1d921 */ tick(s,UINT32_C(0x1d8fb),2); s->ip=UINT32_C(0x1d921);return; }
case UINT32_C(0x1d8fd): { /* mov ch, byte ptr [ebp + 0xa2] */ tick(s,UINT32_C(0x1d8fd),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d903): { /* cmp ch, 1 */ tick(s,UINT32_C(0x1d903),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d906): { /* jne 0x1d921 */ tick(s,UINT32_C(0x1d906),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d921);return;} }
case UINT32_C(0x1d908): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d908),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d90b): { /* cmp ch, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1d90b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d90e): { /* jb 0x1d921 */ tick(s,UINT32_C(0x1d90e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1d921);return;} }
case UINT32_C(0x1d910): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d910),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d913): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x1d913),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d916): { /* je 0x1d91d */ tick(s,UINT32_C(0x1d916),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d91d);return;} }
case UINT32_C(0x1d918): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x1d918),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d91b): { /* jne 0x1d921 */ tick(s,UINT32_C(0x1d91b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d921);return;} }
case UINT32_C(0x1d91d): { /* mov byte ptr [ebp + 0x7a], 5 */ tick(s,UINT32_C(0x1d91d),4); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),UINT32_C(0x5),8); }
case UINT32_C(0x1d921): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1d921),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d923): { /* mov ecx, dword ptr [ebp - 0x16] */ tick(s,UINT32_C(0x1d923),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),32)); }
case UINT32_C(0x1d926): { /* mov dword ptr [ebp - 0x3a], ebx */ tick(s,UINT32_C(0x1d926),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1d929): { /* inc ecx */ tick(s,UINT32_C(0x1d929),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1d92a): { /* mov bl, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d92a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d92d): { /* mov dword ptr [ebp - 0x16], ecx */ tick(s,UINT32_C(0x1d92d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1d930): { /* test bl, 0x40 */ tick(s,UINT32_C(0x1d930),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d933): { /* je 0x1d94d */ tick(s,UINT32_C(0x1d933),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d94d);return;} }
case UINT32_C(0x1d935): { /* mov eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1d935),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x1d93a): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1d93a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d93d): { /* mov al, byte ptr [0x69d92] */ tick(s,UINT32_C(0x1d93d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d92))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d942): { /* mov bh, 1 */ tick(s,UINT32_C(0x1d942),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d944): { /* mov byte ptr [ebp + 0x76], al */ tick(s,UINT32_C(0x1d944),3); wr(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d947): { /* mov byte ptr [0x69d92], bh */ tick(s,UINT32_C(0x1d947),6); wr(s,(sb(s,3)+(UINT32_C(0x69d92))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d94d): { /* cmp byte ptr [ebp + 0xa2], 1 */ tick(s,UINT32_C(0x1d94d),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d954): { /* jne 0x1d98b */ tick(s,UINT32_C(0x1d954),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d98b);return;} }
case UINT32_C(0x1d956): { /* mov eax, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1d956),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1d959): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1d959),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d95f): { /* jne 0x1d98b */ tick(s,UINT32_C(0x1d95f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d98b);return;} }
case UINT32_C(0x1d961): { /* test byte ptr [ebp + 0x7a], 0x10 */ tick(s,UINT32_C(0x1d961),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d965): { /* jne 0x1d98b */ tick(s,UINT32_C(0x1d965),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d98b);return;} }
case UINT32_C(0x1d967): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d967),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d96a): { /* cmp eax, 0x24 */ tick(s,UINT32_C(0x1d96a),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d96d): { /* je 0x1d983 */ tick(s,UINT32_C(0x1d96d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d983);return;} }
case UINT32_C(0x1d96f): { /* cmp eax, 0x25 */ tick(s,UINT32_C(0x1d96f),3); uint32_t a=s->r[0],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d972): { /* je 0x1d983 */ tick(s,UINT32_C(0x1d972),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d983);return;} }
case UINT32_C(0x1d974): { /* cmp eax, 0x26 */ tick(s,UINT32_C(0x1d974),3); uint32_t a=s->r[0],b=UINT32_C(0x26),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d977): { /* je 0x1d983 */ tick(s,UINT32_C(0x1d977),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d983);return;} }
case UINT32_C(0x1d979): { /* cmp eax, 0x27 */ tick(s,UINT32_C(0x1d979),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d97c): { /* je 0x1d983 */ tick(s,UINT32_C(0x1d97c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d983);return;} }
case UINT32_C(0x1d97e): { /* cmp eax, 0x52 */ tick(s,UINT32_C(0x1d97e),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d981): { /* jne 0x1d98b */ tick(s,UINT32_C(0x1d981),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d98b);return;} }
case UINT32_C(0x1d983): { /* mov eax, dword ptr [0x69d88] */ tick(s,UINT32_C(0x1d983),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69d88))),32)); }
case UINT32_C(0x1d988): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1d988),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1d98b): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1d98b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d98f): { /* je 0x1d995 */ tick(s,UINT32_C(0x1d98f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d995);return;} }
case UINT32_C(0x1d991): { /* xor edx, edx */ tick(s,UINT32_C(0x1d991),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d993): { /* jmp 0x1d998 */ tick(s,UINT32_C(0x1d993),2); s->ip=UINT32_C(0x1d998);return; }
case UINT32_C(0x1d995): { /* mov edx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1d995),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1d998): { /* mov eax, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1d998),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1d99b): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1d99b),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1d99e): { /* push eax */ tick(s,UINT32_C(0x1d99e),1); push(s,s->r[0],32); }
case UINT32_C(0x1d99f): { /* xor eax, eax */ tick(s,UINT32_C(0x1d99f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d9a1): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1d9a1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1d9a4): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1d9a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d9a7): { /* mov dword ptr [ebp - 0x62], edx */ tick(s,UINT32_C(0x1d9a7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1d9aa): { /* call 0x3c990 */ tick(s,UINT32_C(0x1d9aa),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1d9af),32);s->ip=target;return; }
case UINT32_C(0x1d9af): { /* mov edx, eax */ tick(s,UINT32_C(0x1d9af),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1d9b1): { /* mov esi, eax */ tick(s,UINT32_C(0x1d9b1),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1d9b3): { /* test eax, eax */ tick(s,UINT32_C(0x1d9b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d9b5): { /* jge 0x1dad1 */ tick(s,UINT32_C(0x1d9b5),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1dad1);return;} }
case UINT32_C(0x1d9bb): { /* mov ah, byte ptr [0x69999] */ tick(s,UINT32_C(0x1d9bb),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69999))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d9c1): { /* neg esi */ tick(s,UINT32_C(0x1d9c1),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x1d9c3): { /* test ah, ah */ tick(s,UINT32_C(0x1d9c3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d9c5): { /* je 0x1d9eb */ tick(s,UINT32_C(0x1d9c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d9eb);return;} }
case UINT32_C(0x1d9c7): { /* cmp byte ptr [0x6999a], 0 */ tick(s,UINT32_C(0x1d9c7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6999a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d9ce): { /* je 0x1d9eb */ tick(s,UINT32_C(0x1d9ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d9eb);return;} }
case UINT32_C(0x1d9d0): { /* cmp esi, 0x10 */ tick(s,UINT32_C(0x1d9d0),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d9d3): { /* jne 0x1d9eb */ tick(s,UINT32_C(0x1d9d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d9eb);return;} }
case UINT32_C(0x1d9d5): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x1d9d5),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d9d8): { /* jle 0x1d9eb */ tick(s,UINT32_C(0x1d9d8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d9eb);return;} }
case UINT32_C(0x1d9da): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1d9da),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1d9dd): { /* mov edx, esi */ tick(s,UINT32_C(0x1d9dd),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1d9df): { /* call 0x20418 */ tick(s,UINT32_C(0x1d9df),5); uint32_t target=UINT32_C(0x20418);push(s,UINT32_C(0x1d9e4),32);s->ip=target;return; }
case UINT32_C(0x1d9e4): { /* test eax, eax */ tick(s,UINT32_C(0x1d9e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d9e6): { /* jne 0x1d9eb */ tick(s,UINT32_C(0x1d9e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d9eb);return;} }
case UINT32_C(0x1d9e8): { /* dec esi */ tick(s,UINT32_C(0x1d9e8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1d9e9): { /* jmp 0x1d9d5 */ tick(s,UINT32_C(0x1d9e9),2); s->ip=UINT32_C(0x1d9d5);return; }
case UINT32_C(0x1d9eb): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1d9eb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1d9ee): { /* test edx, edx */ tick(s,UINT32_C(0x1d9ee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d9f0): { /* jne 0x1d9f7 */ tick(s,UINT32_C(0x1d9f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d9f7);return;} }
case UINT32_C(0x1d9f2): { /* mov dword ptr [ebp - 0xa], esi */ tick(s,UINT32_C(0x1d9f2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1d9f5): { /* jmp 0x1da0c */ tick(s,UINT32_C(0x1d9f5),2); s->ip=UINT32_C(0x1da0c);return; }
case UINT32_C(0x1d9f7): { /* cmp esi, edx */ tick(s,UINT32_C(0x1d9f7),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d9f9): { /* je 0x1da0c */ tick(s,UINT32_C(0x1d9f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1da0c);return;} }
case UINT32_C(0x1d9fb): { /* mov eax, 0x64050 */ tick(s,UINT32_C(0x1d9fb),5); s->r[0]=(UINT32_C(0x64050)); }
case UINT32_C(0x1da00): { /* mov edx, 0x738 */ tick(s,UINT32_C(0x1da00),5); s->r[2]=(UINT32_C(0x738)); }
case UINT32_C(0x1da05): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1da05),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1da0a),32);s->ip=target;return; }
case UINT32_C(0x1da0a): { /* test eax, eax */ tick(s,UINT32_C(0x1da0a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1da0c): { /* mov edx, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1da0c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1da0f): { /* mov eax, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1da0f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1da12): { /* test dword ptr [edx*4 + 0x69c94], eax */ tick(s,UINT32_C(0x1da12),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[2] * 4u))),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1da19): { /* jne 0x1da20 */ tick(s,UINT32_C(0x1da19),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1da20);return;} }
case UINT32_C(0x1da1b): { /* xor eax, eax */ tick(s,UINT32_C(0x1da1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1da1d): { /* mov dword ptr [ebp - 0x62], eax */ tick(s,UINT32_C(0x1da1d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1da20): { /* cmp esi, 9 */ tick(s,UINT32_C(0x1da20),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x1da23): { /* jne 0x1da2e */ tick(s,UINT32_C(0x1da23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1da2e);return;} }
case UINT32_C(0x1da25): { /* mov eax, 4 */ tick(s,UINT32_C(0x1da25),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1da2a): { /* xor edx, edx */ tick(s,UINT32_C(0x1da2a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1da2c): { /* jmp 0x1da41 */ tick(s,UINT32_C(0x1da2c),2); s->ip=UINT32_C(0x1da41);return; }
case UINT32_C(0x1da2e): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x1da2e),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x1da31): { /* jne 0x1da3c */ tick(s,UINT32_C(0x1da31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1da3c);return;} }
case UINT32_C(0x1da33): { /* mov eax, 2 */ tick(s,UINT32_C(0x1da33),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1da38): { /* xor edx, edx */ tick(s,UINT32_C(0x1da38),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1da3a): { /* jmp 0x1da41 */ tick(s,UINT32_C(0x1da3a),2); s->ip=UINT32_C(0x1da41);return; }
case UINT32_C(0x1da3c): { /* mov edx, dword ptr [ebp - 0x62] */ tick(s,UINT32_C(0x1da3c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9e) + s->r[5])),32)); }
case UINT32_C(0x1da3f): { /* xor eax, eax */ tick(s,UINT32_C(0x1da3f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1da41): { /* mov ebx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1da41),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1da44): { /* push ebx */ tick(s,UINT32_C(0x1da44),1); push(s,s->r[3],32); }
case UINT32_C(0x1da45): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1da45),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1da48): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1da48),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1da4b): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x1da4b),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x1da50),32);s->ip=target;return; }
case UINT32_C(0x1da50): { /* mov ecx, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1da50),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32)); }
case UINT32_C(0x1da53): { /* mov dword ptr [ebp - 0xe], eax */ tick(s,UINT32_C(0x1da53),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1da56): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1da56),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1da58): { /* jne 0x1da5f */ tick(s,UINT32_C(0x1da58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1da5f);return;} }
case UINT32_C(0x1da5a): { /* xor eax, ecx */ tick(s,UINT32_C(0x1da5a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1da5c): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1da5c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1da5f): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1da5f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1da66): { /* jle 0x1da7a */ tick(s,UINT32_C(0x1da66),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1da7a);return;} }
case UINT32_C(0x1da68): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1da68),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1da6b): { /* push edx */ tick(s,UINT32_C(0x1da6b),1); push(s,s->r[2],32); }
case UINT32_C(0x1da6c): { /* push esi */ tick(s,UINT32_C(0x1da6c),1); push(s,s->r[6],32); }
case UINT32_C(0x1da6d): { /* push 0x640d4 */ tick(s,UINT32_C(0x1da6d),5); push(s,UINT32_C(0x640d4),32); }
case UINT32_C(0x1da72): { /* call 0x53b9b */ tick(s,UINT32_C(0x1da72),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1da77),32);s->ip=target;return; }
case UINT32_C(0x1da77): { /* add esp, 0xc */ tick(s,UINT32_C(0x1da77),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1da7a): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1da7a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1da7d): { /* mov eax, esi */ tick(s,UINT32_C(0x1da7d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1da7f): { /* call 0x20260 */ tick(s,UINT32_C(0x1da7f),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1da84),32);s->ip=target;return; }
case UINT32_C(0x1da84): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1da84),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1da87): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x1da87),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x1da8e): { /* or ebx, eax */ tick(s,UINT32_C(0x1da8e),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1da90): { /* mov dword ptr [ebp - 0x66], ebx */ tick(s,UINT32_C(0x1da90),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1da93): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1da93),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1da97): { /* je 0x1dab6 */ tick(s,UINT32_C(0x1da97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dab6);return;} }
case UINT32_C(0x1da99): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1da99),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x1da9c): { /* cmp eax, dword ptr [ebp - 0x52] */ tick(s,UINT32_C(0x1da9c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1da9f): { /* jne 0x1daa9 */ tick(s,UINT32_C(0x1da9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1daa9);return;} }
case UINT32_C(0x1daa1): { /* mov eax, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1daa1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1daa4): { /* mov dword ptr [ebp - 0x52], eax */ tick(s,UINT32_C(0x1daa4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffae) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1daa7): { /* jmp 0x1dad1 */ tick(s,UINT32_C(0x1daa7),2); s->ip=UINT32_C(0x1dad1);return; }
case UINT32_C(0x1daa9): { /* cmp eax, dword ptr [ebp - 0x5a] */ tick(s,UINT32_C(0x1daa9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1daac): { /* jne 0x1dad1 */ tick(s,UINT32_C(0x1daac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dad1);return;} }
case UINT32_C(0x1daae): { /* mov eax, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1daae),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1dab1): { /* mov dword ptr [ebp - 0x5a], eax */ tick(s,UINT32_C(0x1dab1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dab4): { /* jmp 0x1dad1 */ tick(s,UINT32_C(0x1dab4),2); s->ip=UINT32_C(0x1dad1);return; }
case UINT32_C(0x1dab6): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x1dab6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x1dab9): { /* cmp eax, dword ptr [ebp - 0x56] */ tick(s,UINT32_C(0x1dab9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dabc): { /* jne 0x1dac6 */ tick(s,UINT32_C(0x1dabc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dac6);return;} }
case UINT32_C(0x1dabe): { /* mov eax, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1dabe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1dac1): { /* mov dword ptr [ebp - 0x56], eax */ tick(s,UINT32_C(0x1dac1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffaa) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dac4): { /* jmp 0x1dad1 */ tick(s,UINT32_C(0x1dac4),2); s->ip=UINT32_C(0x1dad1);return; }
case UINT32_C(0x1dac6): { /* cmp eax, dword ptr [ebp - 0x3e] */ tick(s,UINT32_C(0x1dac6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dac9): { /* jne 0x1dad1 */ tick(s,UINT32_C(0x1dac9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dad1);return;} }
case UINT32_C(0x1dacb): { /* mov eax, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x1dacb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x1dace): { /* mov dword ptr [ebp - 0x3e], eax */ tick(s,UINT32_C(0x1dace),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dad1): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1dad1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dad4): { /* mov bh, byte ptr [edi] */ tick(s,UINT32_C(0x1dad4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1dad6): { /* mov byte ptr [ebp + 0x6a], al */ tick(s,UINT32_C(0x1dad6),3); wr(s,(sb(s,2)+(UINT32_C(0x6a) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1dad9): { /* cmp bh, 0x1e */ tick(s,UINT32_C(0x1dad9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dadc): { /* jne 0x1dbb0 */ tick(s,UINT32_C(0x1dadc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dbb0);return;} }
case UINT32_C(0x1dae2): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x1dae2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dae4): { /* jne 0x1dbb0 */ tick(s,UINT32_C(0x1dae4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dbb0);return;} }
case UINT32_C(0x1daea): { /* cmp byte ptr [0x69997], 0 */ tick(s,UINT32_C(0x1daea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69997))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1daf1): { /* je 0x1dafd */ tick(s,UINT32_C(0x1daf1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dafd);return;} }
case UINT32_C(0x1daf3): { /* test byte ptr [ebp + 0x7a], 5 */ tick(s,UINT32_C(0x1daf3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x5),v=alu(s,4,a,b,8); }
case UINT32_C(0x1daf7): { /* jne 0x1dbb0 */ tick(s,UINT32_C(0x1daf7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dbb0);return;} }
case UINT32_C(0x1dafd): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1dafd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1db00): { /* mov dword ptr [ebp + 0xe], eax */ tick(s,UINT32_C(0x1db00),3); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1db03): { /* mov eax, edi */ tick(s,UINT32_C(0x1db03),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1db05): { /* mov ebx, edi */ tick(s,UINT32_C(0x1db05),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x1db07): { /* call 0x2553c */ tick(s,UINT32_C(0x1db07),5); uint32_t target=UINT32_C(0x2553c);push(s,UINT32_C(0x1db0c),32);s->ip=target;return; }
case UINT32_C(0x1db0c): { /* mov dword ptr [ebp - 0x3a], eax */ tick(s,UINT32_C(0x1db0c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1db0f): { /* cmp eax, 2 */ tick(s,UINT32_C(0x1db0f),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1db12): { /* jge 0x1db2a */ tick(s,UINT32_C(0x1db12),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1db2a);return;} }
case UINT32_C(0x1db14): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1db14),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1db17): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1db17),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db1a): { /* jne 0x1db99 */ tick(s,UINT32_C(0x1db1a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db99);return;} }
case UINT32_C(0x1db20): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1db20),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db24): { /* jne 0x1db99 */ tick(s,UINT32_C(0x1db24),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db99);return;} }
case UINT32_C(0x1db2a): { /* cmp dword ptr [ebp - 0x3a], 0 */ tick(s,UINT32_C(0x1db2a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1db2e): { /* jne 0x1db37 */ tick(s,UINT32_C(0x1db2e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db37);return;} }
case UINT32_C(0x1db30): { /* mov dword ptr [ebp - 0x3a], 4 */ tick(s,UINT32_C(0x1db30),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),UINT32_C(0x4),32); }
case UINT32_C(0x1db37): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1db37),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1db3a): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x1db3a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1db3c): { /* cmp cl, 0x4c */ tick(s,UINT32_C(0x1db3c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db3f): { /* je 0x1db52 */ tick(s,UINT32_C(0x1db3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1db52);return;} }
case UINT32_C(0x1db41): { /* cmp cl, 0x51 */ tick(s,UINT32_C(0x1db41),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db44): { /* jne 0x1db60 */ tick(s,UINT32_C(0x1db44),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db60);return;} }
case UINT32_C(0x1db46): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1db46),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1db49): { /* call 0x1b0d0 */ tick(s,UINT32_C(0x1db49),5); uint32_t target=UINT32_C(0x1b0d0);push(s,UINT32_C(0x1db4e),32);s->ip=target;return; }
case UINT32_C(0x1db4e): { /* test eax, eax */ tick(s,UINT32_C(0x1db4e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1db50): { /* je 0x1db60 */ tick(s,UINT32_C(0x1db50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1db60);return;} }
case UINT32_C(0x1db52): { /* mov ah, byte ptr [ebp + 0xa2] */ tick(s,UINT32_C(0x1db52),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1db58): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1db58),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1db5b): { /* cmp ah, 1 */ tick(s,UINT32_C(0x1db5b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db5e): { /* jmp 0x1db74 */ tick(s,UINT32_C(0x1db5e),2); s->ip=UINT32_C(0x1db74);return; }
case UINT32_C(0x1db60): { /* mov dh, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1db60),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1db63): { /* cmp dh, 2 */ tick(s,UINT32_C(0x1db63),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db66): { /* je 0x1db6d */ tick(s,UINT32_C(0x1db66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1db6d);return;} }
case UINT32_C(0x1db68): { /* cmp dh, 3 */ tick(s,UINT32_C(0x1db68),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db6b): { /* jne 0x1db81 */ tick(s,UINT32_C(0x1db6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db81);return;} }
case UINT32_C(0x1db6d): { /* cmp byte ptr [ebp + 0xa2], 1 */ tick(s,UINT32_C(0x1db6d),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db74): { /* setne al */ tick(s,UINT32_C(0x1db74),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1db77): { /* and eax, 0xff */ tick(s,UINT32_C(0x1db77),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1db7c): { /* mov byte ptr [eax + ebp + 0x5e], 2 */ tick(s,UINT32_C(0x1db7c),5); wr(s,(sb(s,3)+(UINT32_C(0x5e) + s->r[0] + (s->r[5] * 1u))),UINT32_C(0x2),8); }
case UINT32_C(0x1db81): { /* cmp byte ptr [edi], 2 */ tick(s,UINT32_C(0x1db81),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db84): { /* jne 0x1db99 */ tick(s,UINT32_C(0x1db84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db99);return;} }
case UINT32_C(0x1db86): { /* cmp byte ptr [edi + 3], 0xe */ tick(s,UINT32_C(0x1db86),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db8a): { /* jne 0x1db99 */ tick(s,UINT32_C(0x1db8a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1db99);return;} }
case UINT32_C(0x1db8c): { /* xor eax, eax */ tick(s,UINT32_C(0x1db8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1db8e): { /* mov al, byte ptr [edi + 4] */ tick(s,UINT32_C(0x1db8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1db91): { /* mov dword ptr [ebp - 0x5e], eax */ tick(s,UINT32_C(0x1db91),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1db94): { /* jmp 0x1e195 */ tick(s,UINT32_C(0x1db94),5); s->ip=UINT32_C(0x1e195);return; }
case UINT32_C(0x1db99): { /* mov eax, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1db99),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1db9c): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1db9c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dba2): { /* je 0x1dbae */ tick(s,UINT32_C(0x1dba2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dbae);return;} }
case UINT32_C(0x1dba4): { /* mov eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1dba4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1dba9): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1dba9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dbac): { /* jmp 0x1dbb0 */ tick(s,UINT32_C(0x1dbac),2); s->ip=UINT32_C(0x1dbb0);return; }
case UINT32_C(0x1dbae): { /* mov edi, ebx */ tick(s,UINT32_C(0x1dbae),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1dbb0): { /* mov ch, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1dbb0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1dbb3): { /* test ch, 0x10 */ tick(s,UINT32_C(0x1dbb3),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x1dbb6): { /* je 0x1e057 */ tick(s,UINT32_C(0x1dbb6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e057);return;} }
case UINT32_C(0x1dbbc): { /* mov al, byte ptr [edi + 2] */ tick(s,UINT32_C(0x1dbbc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dbbf): { /* and al, 7 */ tick(s,UINT32_C(0x1dbbf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dbc1): { /* cmp al, 1 */ tick(s,UINT32_C(0x1dbc1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dbc3): { /* sete al */ tick(s,UINT32_C(0x1dbc3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dbc6): { /* and eax, 0xff */ tick(s,UINT32_C(0x1dbc6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dbcb): { /* mov edx, dword ptr [ebp - 0x76] */ tick(s,UINT32_C(0x1dbcb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8a) + s->r[5])),32)); }
case UINT32_C(0x1dbce): { /* or edx, eax */ tick(s,UINT32_C(0x1dbce),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1dbd0): { /* mov ah, byte ptr [0x6a5d3] */ tick(s,UINT32_C(0x1dbd0),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1dbd6): { /* xor al, al */ tick(s,UINT32_C(0x1dbd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dbd8): { /* mov dword ptr [ebp - 0x76], edx */ tick(s,UINT32_C(0x1dbd8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff8a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1dbdb): { /* mov byte ptr [ebp + 0x66], al */ tick(s,UINT32_C(0x1dbdb),3); wr(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1dbde): { /* test ah, ah */ tick(s,UINT32_C(0x1dbde),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1dbe0): { /* jne 0x1dc08 */ tick(s,UINT32_C(0x1dbe0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dc08);return;} }
case UINT32_C(0x1dbe2): { /* mov dl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1dbe2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dbe5): { /* cmp dl, 9 */ tick(s,UINT32_C(0x1dbe5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dbe8): { /* je 0x1dbff */ tick(s,UINT32_C(0x1dbe8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dbff);return;} }
case UINT32_C(0x1dbea): { /* cmp dl, 8 */ tick(s,UINT32_C(0x1dbea),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dbed): { /* je 0x1dbff */ tick(s,UINT32_C(0x1dbed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dbff);return;} }
case UINT32_C(0x1dbef): { /* mov eax, dword ptr [ebp - 0x7e] */ tick(s,UINT32_C(0x1dbef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff82) + s->r[5])),32)); }
case UINT32_C(0x1dbf2): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x1dbf2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dbf5): { /* cmp bl, 9 */ tick(s,UINT32_C(0x1dbf5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dbf8): { /* je 0x1dbff */ tick(s,UINT32_C(0x1dbf8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dbff);return;} }
case UINT32_C(0x1dbfa): { /* cmp bl, 8 */ tick(s,UINT32_C(0x1dbfa),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dbfd): { /* jne 0x1dc08 */ tick(s,UINT32_C(0x1dbfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dc08);return;} }
case UINT32_C(0x1dbff): { /* mov byte ptr [ebp + 0x66], 1 */ tick(s,UINT32_C(0x1dbff),4); wr(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x1dc03): { /* jmp 0x1dcfb */ tick(s,UINT32_C(0x1dc03),5); s->ip=UINT32_C(0x1dcfb);return; }
case UINT32_C(0x1dc08): { /* mov ebx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1dc08),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1dc0b): { /* cmp ebx, 0x65 */ tick(s,UINT32_C(0x1dc0b),3); uint32_t a=s->r[3],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dc0e): { /* je 0x1dc1e */ tick(s,UINT32_C(0x1dc0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dc1e);return;} }
case UINT32_C(0x1dc10): { /* cmp ebx, 0x67 */ tick(s,UINT32_C(0x1dc10),3); uint32_t a=s->r[3],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dc13): { /* je 0x1dc1e */ tick(s,UINT32_C(0x1dc13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dc1e);return;} }
case UINT32_C(0x1dc15): { /* cmp ebx, 0x69 */ tick(s,UINT32_C(0x1dc15),3); uint32_t a=s->r[3],b=UINT32_C(0x69),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dc18): { /* jne 0x1dcfb */ tick(s,UINT32_C(0x1dc18),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dc1e): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dc1e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dc21): { /* xor edx, edx */ tick(s,UINT32_C(0x1dc21),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1dc23): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x1dc23),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dc25): { /* mov ch, 1 */ tick(s,UINT32_C(0x1dc25),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1dc27): { /* mov bl, byte ptr [edx + 0x6a3b8] */ tick(s,UINT32_C(0x1dc27),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dc2d): { /* mov byte ptr [ebp + 0x66], ch */ tick(s,UINT32_C(0x1dc2d),3); wr(s,(sb(s,2)+(UINT32_C(0x66) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1dc30): { /* test bl, 2 */ tick(s,UINT32_C(0x1dc30),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x1dc33): { /* je 0x1dcfb */ tick(s,UINT32_C(0x1dc33),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dc39): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x1dc39),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1dc3c): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x1dc3c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1dc3e): { /* mov dword ptr [ebp + 0xe], eax */ tick(s,UINT32_C(0x1dc3e),3); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dc41): { /* cmp bh, 2 */ tick(s,UINT32_C(0x1dc41),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dc44): { /* jne 0x1dc7e */ tick(s,UINT32_C(0x1dc44),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dc7e);return;} }
case UINT32_C(0x1dc46): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1dc46),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dc4a): { /* jne 0x1dc7e */ tick(s,UINT32_C(0x1dc4a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dc7e);return;} }
case UINT32_C(0x1dc4c): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1dc4c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1dc4f): { /* test edx, edx */ tick(s,UINT32_C(0x1dc4f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1dc51): { /* je 0x1dc7e */ tick(s,UINT32_C(0x1dc51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dc7e);return;} }
case UINT32_C(0x1dc53): { /* mov eax, 4 */ tick(s,UINT32_C(0x1dc53),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x1dc58): { /* call 0x182e0 */ tick(s,UINT32_C(0x1dc58),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x1dc5d),32);s->ip=target;return; }
case UINT32_C(0x1dc5d): { /* mov ecx, eax */ tick(s,UINT32_C(0x1dc5d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1dc5f): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dc5f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dc62): { /* xor edx, edx */ tick(s,UINT32_C(0x1dc62),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1dc64): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x1dc64),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x1dc69): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1dc69),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dc6c): { /* call 0x18228 */ tick(s,UINT32_C(0x1dc6c),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1dc71),32);s->ip=target;return; }
case UINT32_C(0x1dc71): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x1dc71),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x1dc74): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dc74),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1dc77): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x1dc77),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1dc7e): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1dc7e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dc85): { /* je 0x1dcfb */ tick(s,UINT32_C(0x1dc85),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dc8b): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dc8b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dc8e): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x1dc8e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dc91): { /* jne 0x1dcfb */ tick(s,UINT32_C(0x1dc91),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dc93): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dc93),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1dc96): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x1dc96),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dc99): { /* jne 0x1dca8 */ tick(s,UINT32_C(0x1dc99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dca8);return;} }
case UINT32_C(0x1dc9b): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1dc9b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1dc9e): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x1dc9e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dca0): { /* mov dword ptr [ebp + 0xe], eax */ tick(s,UINT32_C(0x1dca0),3); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dca3): { /* cmp bl, 2 */ tick(s,UINT32_C(0x1dca3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dca6): { /* je 0x1dcb6 */ tick(s,UINT32_C(0x1dca6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dcb6);return;} }
case UINT32_C(0x1dca8): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dca8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1dcab): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x1dcab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dcae): { /* jne 0x1dcfb */ tick(s,UINT32_C(0x1dcae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dcb0): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1dcb0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dcb4): { /* jne 0x1dcfb */ tick(s,UINT32_C(0x1dcb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dcb6): { /* mov edx, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dcb6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1dcb9): { /* xor eax, eax */ tick(s,UINT32_C(0x1dcb9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dcbb): { /* mov al, byte ptr [edx + 0x10] */ tick(s,UINT32_C(0x1dcbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dcbe): { /* shl eax, 5 */ tick(s,UINT32_C(0x1dcbe),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1dcc1): { /* and eax, 0xc00 */ tick(s,UINT32_C(0x1dcc1),5); uint32_t a=s->r[0],b=UINT32_C(0xc00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dcc6): { /* je 0x1dcfb */ tick(s,UINT32_C(0x1dcc6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dcfb);return;} }
case UINT32_C(0x1dcc8): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dcc8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dccb): { /* mov edx, eax */ tick(s,UINT32_C(0x1dccb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1dccd): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x1dccd),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x1dcd0): { /* xor eax, eax */ tick(s,UINT32_C(0x1dcd0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dcd2): { /* sar edx, 0xa */ tick(s,UINT32_C(0x1dcd2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0xa),32);s->r[2]=(v); }
case UINT32_C(0x1dcd5): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1dcd5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dcd8): { /* call 0x182e0 */ tick(s,UINT32_C(0x1dcd8),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x1dcdd),32);s->ip=target;return; }
case UINT32_C(0x1dcdd): { /* mov ecx, eax */ tick(s,UINT32_C(0x1dcdd),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1dcdf): { /* xor edx, edx */ tick(s,UINT32_C(0x1dcdf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1dce1): { /* mov eax, 0x28 */ tick(s,UINT32_C(0x1dce1),5); s->r[0]=(UINT32_C(0x28)); }
case UINT32_C(0x1dce6): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1dce6),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dce9): { /* call 0x18228 */ tick(s,UINT32_C(0x1dce9),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x1dcee),32);s->ip=target;return; }
case UINT32_C(0x1dcee): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dcee),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dcf1): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x1dcf1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1dcf4): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dcf4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1dcf7): { /* and byte ptr [eax + 0x10], 0x9f */ tick(s,UINT32_C(0x1dcf7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8),b=UINT32_C(0x9f),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,8); }
case UINT32_C(0x1dcfb): { /* mov eax, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1dcfb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1dcfe): { /* mov ebx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x1dcfe),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x1dd04): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dd04),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dd07): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1dd07),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1dd09): { /* je 0x1deb8 */ tick(s,UINT32_C(0x1dd09),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1deb8);return;} }
case UINT32_C(0x1dd0f): { /* mov ecx, dword ptr [ebp - 0x6a] */ tick(s,UINT32_C(0x1dd0f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff96) + s->r[5])),32)); }
case UINT32_C(0x1dd12): { /* cmp ecx, 0x65 */ tick(s,UINT32_C(0x1dd12),3); uint32_t a=s->r[1],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dd15): { /* je 0x1dd28 */ tick(s,UINT32_C(0x1dd15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dd28);return;} }
case UINT32_C(0x1dd17): { /* cmp ecx, 0x67 */ tick(s,UINT32_C(0x1dd17),3); uint32_t a=s->r[1],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dd1a): { /* je 0x1dd28 */ tick(s,UINT32_C(0x1dd1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dd28);return;} }
case UINT32_C(0x1dd1c): { /* cmp ecx, 0x69 */ tick(s,UINT32_C(0x1dd1c),3); uint32_t a=s->r[1],b=UINT32_C(0x69),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dd1f): { /* je 0x1dd28 */ tick(s,UINT32_C(0x1dd1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dd28);return;} }
case UINT32_C(0x1dd21): { /* mov eax, 1 */ tick(s,UINT32_C(0x1dd21),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1dd26): { /* jmp 0x1dd2a */ tick(s,UINT32_C(0x1dd26),2); s->ip=UINT32_C(0x1dd2a);return; }
case UINT32_C(0x1dd28): { /* xor eax, eax */ tick(s,UINT32_C(0x1dd28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dd2a): { /* test eax, eax */ tick(s,UINT32_C(0x1dd2a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1dd2c): { /* je 0x1deb8 */ tick(s,UINT32_C(0x1dd2c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1deb8);return;} }
case UINT32_C(0x1dd32): { /* mov eax, edi */ tick(s,UINT32_C(0x1dd32),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1dd34): { /* call 0x2553c */ tick(s,UINT32_C(0x1dd34),5); uint32_t target=UINT32_C(0x2553c);push(s,UINT32_C(0x1dd39),32);s->ip=target;return; }
case UINT32_C(0x1dd39): { /* mov dword ptr [ebp - 0x3a], eax */ tick(s,UINT32_C(0x1dd39),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dd3c): { /* test eax, eax */ tick(s,UINT32_C(0x1dd3c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1dd3e): { /* je 0x1deb8 */ tick(s,UINT32_C(0x1dd3e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1deb8);return;} }
case UINT32_C(0x1dd44): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1dd44),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x1dd47): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dd47),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dd4a): { /* mov dword ptr [ebp + 0xe], eax */ tick(s,UINT32_C(0x1dd4a),3); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dd4d): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x1dd4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dd4f): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x1dd4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd51): { /* je 0x1dd63 */ tick(s,UINT32_C(0x1dd51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dd63);return;} }
case UINT32_C(0x1dd53): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x1dd53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd55): { /* jne 0x1dd71 */ tick(s,UINT32_C(0x1dd55),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dd71);return;} }
case UINT32_C(0x1dd57): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dd57),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1dd5a): { /* call 0x1b0d0 */ tick(s,UINT32_C(0x1dd5a),5); uint32_t target=UINT32_C(0x1b0d0);push(s,UINT32_C(0x1dd5f),32);s->ip=target;return; }
case UINT32_C(0x1dd5f): { /* test eax, eax */ tick(s,UINT32_C(0x1dd5f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1dd61): { /* je 0x1dd71 */ tick(s,UINT32_C(0x1dd61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dd71);return;} }
case UINT32_C(0x1dd63): { /* mov dl, byte ptr [ebp + 0xa2] */ tick(s,UINT32_C(0x1dd63),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dd69): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1dd69),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1dd6c): { /* cmp dl, 1 */ tick(s,UINT32_C(0x1dd6c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd6f): { /* jmp 0x1dd85 */ tick(s,UINT32_C(0x1dd6f),2); s->ip=UINT32_C(0x1dd85);return; }
case UINT32_C(0x1dd71): { /* mov bl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1dd71),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dd74): { /* cmp bl, 2 */ tick(s,UINT32_C(0x1dd74),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd77): { /* je 0x1dd7e */ tick(s,UINT32_C(0x1dd77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dd7e);return;} }
case UINT32_C(0x1dd79): { /* cmp bl, 3 */ tick(s,UINT32_C(0x1dd79),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd7c): { /* jne 0x1dd92 */ tick(s,UINT32_C(0x1dd7c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dd92);return;} }
case UINT32_C(0x1dd7e): { /* cmp byte ptr [ebp + 0xa2], 1 */ tick(s,UINT32_C(0x1dd7e),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd85): { /* setne al */ tick(s,UINT32_C(0x1dd85),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dd88): { /* and eax, 0xff */ tick(s,UINT32_C(0x1dd88),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dd8d): { /* mov byte ptr [eax + ebp + 0x5e], 2 */ tick(s,UINT32_C(0x1dd8d),5); wr(s,(sb(s,3)+(UINT32_C(0x5e) + s->r[0] + (s->r[5] * 1u))),UINT32_C(0x2),8); }
case UINT32_C(0x1dd92): { /* cmp byte ptr [ebp + 0xa2], 1 */ tick(s,UINT32_C(0x1dd92),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa2) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dd99): { /* setne al */ tick(s,UINT32_C(0x1dd99),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dd9c): { /* and eax, 0xff */ tick(s,UINT32_C(0x1dd9c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dda1): { /* lea edx, [ebp - 0x8e] */ tick(s,UINT32_C(0x1dda1),6); s->r[2]=((UINT32_C(0xffffff72) + s->r[5])); }
case UINT32_C(0x1dda7): { /* shl eax, 2 */ tick(s,UINT32_C(0x1dda7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1ddaa): { /* add edx, eax */ tick(s,UINT32_C(0x1ddaa),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ddac): { /* mov ebx, dword ptr [ebp - 0x3a] */ tick(s,UINT32_C(0x1ddac),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc6) + s->r[5])),32)); }
case UINT32_C(0x1ddaf): { /* mov dword ptr [ebp + 0x42], edx */ tick(s,UINT32_C(0x1ddaf),3); wr(s,(sb(s,2)+(UINT32_C(0x42) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1ddb2): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x1ddb2),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ddb5): { /* je 0x1ddbc */ tick(s,UINT32_C(0x1ddb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ddbc);return;} }
case UINT32_C(0x1ddb7): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x1ddb7),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ddba): { /* jne 0x1de01 */ tick(s,UINT32_C(0x1ddba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1de01);return;} }
case UINT32_C(0x1ddbc): { /* mov eax, dword ptr [ebp + 0x42] */ tick(s,UINT32_C(0x1ddbc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x42) + s->r[5])),32)); }
case UINT32_C(0x1ddbf): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x1ddbf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x1ddc1): { /* cmp byte ptr [edi], 2 */ tick(s,UINT32_C(0x1ddc1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ddc4): { /* jne 0x1dde4 */ tick(s,UINT32_C(0x1ddc4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dde4);return;} }
case UINT32_C(0x1ddc6): { /* cmp byte ptr [edi + 3], 0xe */ tick(s,UINT32_C(0x1ddc6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ddca): { /* jne 0x1dde4 */ tick(s,UINT32_C(0x1ddca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dde4);return;} }
case UINT32_C(0x1ddcc): { /* movzx esi, byte ptr [edi + 4] */ tick(s,UINT32_C(0x1ddcc),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)); }
case UINT32_C(0x1ddd0): { /* mov edx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1ddd0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1ddd3): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x1ddd3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x1ddda): { /* or edx, eax */ tick(s,UINT32_C(0x1ddda),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1dddc): { /* mov dword ptr [ebp - 0x66], edx */ tick(s,UINT32_C(0x1dddc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1dddf): { /* jmp 0x1deb8 */ tick(s,UINT32_C(0x1dddf),5); s->ip=UINT32_C(0x1deb8);return; }
case UINT32_C(0x1dde4): { /* push 0 */ tick(s,UINT32_C(0x1dde4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1dde6): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1dde6),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1dde9): { /* xor eax, eax */ tick(s,UINT32_C(0x1dde9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ddeb): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1ddeb),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1ddee): { /* mov al, byte ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1ddee),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ddf1): { /* xor edx, edx */ tick(s,UINT32_C(0x1ddf1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1ddf3): { /* and al, 0xef */ tick(s,UINT32_C(0x1ddf3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xef),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ddf5): { /* call 0x3c990 */ tick(s,UINT32_C(0x1ddf5),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1ddfa),32);s->ip=target;return; }
case UINT32_C(0x1ddfa): { /* mov esi, eax */ tick(s,UINT32_C(0x1ddfa),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1ddfc): { /* jmp 0x1deb8 */ tick(s,UINT32_C(0x1ddfc),5); s->ip=UINT32_C(0x1deb8);return; }
case UINT32_C(0x1de01): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x1de01),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1de04): { /* jne 0x1deb8 */ tick(s,UINT32_C(0x1de04),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1deb8);return;} }
case UINT32_C(0x1de0a): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x1de0a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1de11): { /* jne 0x1de23 */ tick(s,UINT32_C(0x1de11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1de23);return;} }
case UINT32_C(0x1de13): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1de13),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1de16): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x1de16),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1de19): { /* cmp ecx, -0x80 */ tick(s,UINT32_C(0x1de19),3); uint32_t a=s->r[1],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x1de1c): { /* jl 0x1de3f */ tick(s,UINT32_C(0x1de1c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1de3f);return;} }
case UINT32_C(0x1de1e): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x1de1e),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1de21): { /* jg 0x1de3f */ tick(s,UINT32_C(0x1de21),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1de3f);return;} }
case UINT32_C(0x1de23): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1de23),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1de26): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1de26),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1de2a): { /* jne 0x1de32 */ tick(s,UINT32_C(0x1de2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1de32);return;} }
case UINT32_C(0x1de2c): { /* cmp byte ptr [eax + 4], 8 */ tick(s,UINT32_C(0x1de2c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1de30): { /* jbe 0x1de39 */ tick(s,UINT32_C(0x1de30),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1de39);return;} }
case UINT32_C(0x1de32): { /* mov eax, 1 */ tick(s,UINT32_C(0x1de32),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1de37): { /* jmp 0x1de3b */ tick(s,UINT32_C(0x1de37),2); s->ip=UINT32_C(0x1de3b);return; }
case UINT32_C(0x1de39): { /* xor eax, eax */ tick(s,UINT32_C(0x1de39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1de3b): { /* test eax, eax */ tick(s,UINT32_C(0x1de3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1de3d): { /* je 0x1dead */ tick(s,UINT32_C(0x1de3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dead);return;} }
case UINT32_C(0x1de3f): { /* mov ebx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1de3f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1de42): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x1de42),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x1de49): { /* push 0 */ tick(s,UINT32_C(0x1de49),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1de4b): { /* mov dword ptr [ebp + 0x2e], eax */ tick(s,UINT32_C(0x1de4b),3); wr(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1de4e): { /* mov eax, dword ptr [eax + 0x69c94] */ tick(s,UINT32_C(0x1de4e),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[0])),32)); }
case UINT32_C(0x1de54): { /* mov ecx, dword ptr [ebp - 0x72] */ tick(s,UINT32_C(0x1de54),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff8e) + s->r[5])),32)); }
case UINT32_C(0x1de57): { /* not eax */ tick(s,UINT32_C(0x1de57),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x1de59): { /* xor edx, edx */ tick(s,UINT32_C(0x1de59),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1de5b): { /* and ebx, eax */ tick(s,UINT32_C(0x1de5b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1de5d): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1de5d),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x1de62): { /* mov dword ptr [ebp - 0x66], ebx */ tick(s,UINT32_C(0x1de62),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[3],32); }
case UINT32_C(0x1de65): { /* lea ebx, [ebp - 0x66] */ tick(s,UINT32_C(0x1de65),3); s->r[3]=((UINT32_C(0xffffff9a) + s->r[5])); }
case UINT32_C(0x1de68): { /* call 0x3c990 */ tick(s,UINT32_C(0x1de68),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x1de6d),32);s->ip=target;return; }
case UINT32_C(0x1de6d): { /* mov edx, dword ptr [ebp + 0x42] */ tick(s,UINT32_C(0x1de6d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x42) + s->r[5])),32)); }
case UINT32_C(0x1de70): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1de70),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1de72): { /* mov eax, dword ptr [ebp + 0x2e] */ tick(s,UINT32_C(0x1de72),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[5])),32)); }
case UINT32_C(0x1de75): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1de75),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1de78): { /* or ecx, dword ptr [eax + 0x69c94] */ tick(s,UINT32_C(0x1de78),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[0])),32),v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1de7e): { /* mov eax, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1de7e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1de81): { /* mov dword ptr [ebp - 0x66], ecx */ tick(s,UINT32_C(0x1de81),3); wr(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),s->r[1],32); }
case UINT32_C(0x1de84): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x1de84),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x1de88): { /* jne 0x1de90 */ tick(s,UINT32_C(0x1de88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1de90);return;} }
case UINT32_C(0x1de8a): { /* cmp byte ptr [eax + 4], 8 */ tick(s,UINT32_C(0x1de8a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1de8e): { /* jbe 0x1deb8 */ tick(s,UINT32_C(0x1de8e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1deb8);return;} }
case UINT32_C(0x1de90): { /* mov edx, dword ptr [ebp + 0x42] */ tick(s,UINT32_C(0x1de90),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x42) + s->r[5])),32)); }
case UINT32_C(0x1de93): { /* mov ebx, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1de93),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1de96): { /* xor eax, eax */ tick(s,UINT32_C(0x1de96),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1de98): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x1de98),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1de9a): { /* mov al, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x1de9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1de9d): { /* call 0x20260 */ tick(s,UINT32_C(0x1de9d),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1dea2),32);s->ip=target;return; }
case UINT32_C(0x1dea2): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1dea2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1dea6): { /* je 0x1dec3 */ tick(s,UINT32_C(0x1dea6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dec3);return;} }
case UINT32_C(0x1dea8): { /* mov dword ptr [ebp - 0x3e], esi */ tick(s,UINT32_C(0x1dea8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1deab): { /* jmp 0x1dec6 */ tick(s,UINT32_C(0x1deab),2); s->ip=UINT32_C(0x1dec6);return; }
case UINT32_C(0x1dead): { /* mov edx, dword ptr [ebp + 0xe] */ tick(s,UINT32_C(0x1dead),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[5])),32)); }
case UINT32_C(0x1deb0): { /* mov al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x1deb0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1deb3): { /* mov edx, dword ptr [ebp + 0x42] */ tick(s,UINT32_C(0x1deb3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x42) + s->r[5])),32)); }
case UINT32_C(0x1deb6): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1deb6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1deb8): { /* test byte ptr [ebp + 0x7a], 0x20 */ tick(s,UINT32_C(0x1deb8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x1debc): { /* je 0x1dec3 */ tick(s,UINT32_C(0x1debc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dec3);return;} }
case UINT32_C(0x1debe): { /* mov dword ptr [ebp - 0x3e], esi */ tick(s,UINT32_C(0x1debe),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc2) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1dec1): { /* jmp 0x1dec6 */ tick(s,UINT32_C(0x1dec1),2); s->ip=UINT32_C(0x1dec6);return; }
case UINT32_C(0x1dec3): { /* mov dword ptr [ebp - 0x5a], esi */ tick(s,UINT32_C(0x1dec3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa6) + s->r[5])),s->r[6],32); }
case UINT32_C(0x1dec6): { /* cmp byte ptr [edi + 1], 0x22 */ tick(s,UINT32_C(0x1dec6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1deca): { /* jne 0x1dedf */ tick(s,UINT32_C(0x1deca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dedf);return;} }
case UINT32_C(0x1decc): { /* mov eax, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1decc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1decf): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1decf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ded5): { /* jne 0x1dedf */ tick(s,UINT32_C(0x1ded5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dedf);return;} }
case UINT32_C(0x1ded7): { /* mov eax, dword ptr [0x69d8c] */ tick(s,UINT32_C(0x1ded7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69d8c))),32)); }
case UINT32_C(0x1dedc): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1dedc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dedf): { /* cmp byte ptr [edi + 1], 0x22 */ tick(s,UINT32_C(0x1dedf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dee3): { /* je 0x1def8 */ tick(s,UINT32_C(0x1dee3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1def8);return;} }
case UINT32_C(0x1dee5): { /* mov eax, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1dee5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1dee8): { /* cmp eax, dword ptr [0x69d8c] */ tick(s,UINT32_C(0x1dee8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69d8c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1deee): { /* jne 0x1def8 */ tick(s,UINT32_C(0x1deee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1def8);return;} }
case UINT32_C(0x1def0): { /* mov eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x1def0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x1def5): { /* mov dword ptr [ebp - 0x46], eax */ tick(s,UINT32_C(0x1def5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1def8): { /* cmp byte ptr [0x6999e], 0 */ tick(s,UINT32_C(0x1def8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6999e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1deff): { /* je 0x1df37 */ tick(s,UINT32_C(0x1deff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1df37);return;} }
case UINT32_C(0x1df01): { /* cmp byte ptr [ebp + 0x52], 1 */ tick(s,UINT32_C(0x1df01),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df05): { /* jne 0x1df1c */ tick(s,UINT32_C(0x1df05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1df1c);return;} }
case UINT32_C(0x1df07): { /* mov ecx, dword ptr [ebp - 0x8e] */ tick(s,UINT32_C(0x1df07),6); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff72) + s->r[5])),32)); }
case UINT32_C(0x1df0d): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x1df0d),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1df10): { /* je 0x1df17 */ tick(s,UINT32_C(0x1df10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1df17);return;} }
case UINT32_C(0x1df12): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x1df12),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1df15): { /* jne 0x1df1c */ tick(s,UINT32_C(0x1df15),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1df1c);return;} }
case UINT32_C(0x1df17): { /* xor al, al */ tick(s,UINT32_C(0x1df17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1df19): { /* mov byte ptr [ebp + 0x52], al */ tick(s,UINT32_C(0x1df19),3); wr(s,(sb(s,2)+(UINT32_C(0x52) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1df1c): { /* cmp byte ptr [ebp + 0x53], 1 */ tick(s,UINT32_C(0x1df1c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x53) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df20): { /* jne 0x1df37 */ tick(s,UINT32_C(0x1df20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1df37);return;} }
case UINT32_C(0x1df22): { /* mov edx, dword ptr [ebp - 0x8a] */ tick(s,UINT32_C(0x1df22),6); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff76) + s->r[5])),32)); }
case UINT32_C(0x1df28): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1df28),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1df2b): { /* je 0x1df32 */ tick(s,UINT32_C(0x1df2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1df32);return;} }
case UINT32_C(0x1df2d): { /* cmp edx, 2 */ tick(s,UINT32_C(0x1df2d),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1df30): { /* jne 0x1df37 */ tick(s,UINT32_C(0x1df30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1df37);return;} }
case UINT32_C(0x1df32): { /* xor dl, dl */ tick(s,UINT32_C(0x1df32),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1df34): { /* mov byte ptr [ebp + 0x53], dl */ tick(s,UINT32_C(0x1df34),3); wr(s,(sb(s,2)+(UINT32_C(0x53) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1df37): { /* mov ecx, dword ptr [ebp - 0x66] */ tick(s,UINT32_C(0x1df37),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffff9a) + s->r[5])),32)); }
case UINT32_C(0x1df3a): { /* mov al, byte ptr [0x69d90] */ tick(s,UINT32_C(0x1df3a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1df3f): { /* mov bl, byte ptr [edi] */ tick(s,UINT32_C(0x1df3f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1df41): { /* xor dh, dh */ tick(s,UINT32_C(0x1df41),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1df43): { /* mov byte ptr [ebp + 0x92], al */ tick(s,UINT32_C(0x1df43),6); wr(s,(sb(s,2)+(UINT32_C(0x92) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1df49): { /* mov byte ptr [0x69d90], dh */ tick(s,UINT32_C(0x1df49),6); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1df4f): { /* cmp bl, 2 */ tick(s,UINT32_C(0x1df4f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df52): { /* jne 0x1df74 */ tick(s,UINT32_C(0x1df52),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1df74);return;} }
case UINT32_C(0x1df54): { /* test byte ptr [edi + 8], 1 */ tick(s,UINT32_C(0x1df54),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1df58): { /* je 0x1df74 */ tick(s,UINT32_C(0x1df58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1df74);return;} }
case UINT32_C(0x1df5a): { /* cmp byte ptr [0x6a594], 0 */ tick(s,UINT32_C(0x1df5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a594))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df61): { /* je 0x1df74 */ tick(s,UINT32_C(0x1df61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1df74);return;} }
case UINT32_C(0x1df63): { /* mov ah, byte ptr [edi + 1] */ tick(s,UINT32_C(0x1df63),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1df66): { /* test ah, 0xc0 */ tick(s,UINT32_C(0x1df66),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x1df69): { /* jne 0x1df74 */ tick(s,UINT32_C(0x1df69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1df74);return;} }
case UINT32_C(0x1df6b): { /* cmp ah, 1 */ tick(s,UINT32_C(0x1df6b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df6e): { /* jbe 0x1df74 */ tick(s,UINT32_C(0x1df6e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1df74);return;} }
case UINT32_C(0x1df70): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1df70),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1df72): { /* jmp 0x1df76 */ tick(s,UINT32_C(0x1df72),2); s->ip=UINT32_C(0x1df76);return; }
case UINT32_C(0x1df74): { /* mov ebx, esi */ tick(s,UINT32_C(0x1df74),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1df76): { /* mov edx, dword ptr [ebp - 0x46] */ tick(s,UINT32_C(0x1df76),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffba) + s->r[5])),32)); }
case UINT32_C(0x1df79): { /* mov eax, edi */ tick(s,UINT32_C(0x1df79),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1df7b): { /* call 0x1b130 */ tick(s,UINT32_C(0x1df7b),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x1df80),32);s->ip=target;return; }
case UINT32_C(0x1df80): { /* mov dword ptr [ebp - 0x5e], eax */ tick(s,UINT32_C(0x1df80),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1df83): { /* mov al, byte ptr [ebp + 0x92] */ tick(s,UINT32_C(0x1df83),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x92) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1df89): { /* mov dh, byte ptr [edi] */ tick(s,UINT32_C(0x1df89),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1df8b): { /* mov byte ptr [0x69d90], al */ tick(s,UINT32_C(0x1df8b),5); wr(s,(sb(s,3)+(UINT32_C(0x69d90))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1df90): { /* cmp dh, 0x73 */ tick(s,UINT32_C(0x1df90),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df93): { /* jne 0x1dfc9 */ tick(s,UINT32_C(0x1df93),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dfc9);return;} }
case UINT32_C(0x1df95): { /* mov ebx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x1df95),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x1df98): { /* mov cl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x1df98),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1df9b): { /* cmp cl, 0xc */ tick(s,UINT32_C(0x1df9b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x1df9e): { /* jne 0x1dfc9 */ tick(s,UINT32_C(0x1df9e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dfc9);return;} }
case UINT32_C(0x1dfa0): { /* cmp cl, cl */ tick(s,UINT32_C(0x1dfa0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dfa2): { /* jne 0x1dfa9 */ tick(s,UINT32_C(0x1dfa2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1dfa9);return;} }
case UINT32_C(0x1dfa4): { /* mov ebx, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x1dfa4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x1dfa7): { /* jmp 0x1dfba */ tick(s,UINT32_C(0x1dfa7),2); s->ip=UINT32_C(0x1dfba);return; }
case UINT32_C(0x1dfa9): { /* mov bl, cl */ tick(s,UINT32_C(0x1dfa9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1dfab): { /* and ebx, 0xff */ tick(s,UINT32_C(0x1dfab),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1dfb1): { /* mov ebx, dword ptr [ebx + 0x69899] */ tick(s,UINT32_C(0x1dfb1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69899) + s->r[3])),32)); }
case UINT32_C(0x1dfb7): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x1dfb7),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x1dfba): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x1dfba),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x1dfbf): { /* mov edx, 8 */ tick(s,UINT32_C(0x1dfbf),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1dfc4): { /* call 0x25abc */ tick(s,UINT32_C(0x1dfc4),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x1dfc9),32);s->ip=target;return; }
case UINT32_C(0x1dfc9): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x1dfc9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dfd0): { /* jle 0x1dfdf */ tick(s,UINT32_C(0x1dfd0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1dfdf);return;} }
case UINT32_C(0x1dfd2): { /* push 0x640ec */ tick(s,UINT32_C(0x1dfd2),5); push(s,UINT32_C(0x640ec),32); }
case UINT32_C(0x1dfd7): { /* call 0x53b9b */ tick(s,UINT32_C(0x1dfd7),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x1dfdc),32);s->ip=target;return; }
case UINT32_C(0x1dfdc): { /* add esp, 4 */ tick(s,UINT32_C(0x1dfdc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dfdf): { /* mov ecx, dword ptr [ebp - 0x5e] */ tick(s,UINT32_C(0x1dfdf),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),32)); }
case UINT32_C(0x1dfe2): { /* cmp ecx, 0x28 */ tick(s,UINT32_C(0x1dfe2),3); uint32_t a=s->r[1],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dfe5): { /* jle 0x1dffa */ tick(s,UINT32_C(0x1dfe5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1dffa);return;} }
case UINT32_C(0x1dfe7): { /* lea eax, [ecx - 0x28] */ tick(s,UINT32_C(0x1dfe7),3); s->r[0]=((UINT32_C(0xffffffd8) + s->r[1])); }
case UINT32_C(0x1dfea): { /* mov dword ptr [ebp - 0x5e], eax */ tick(s,UINT32_C(0x1dfea),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffa2) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1dfed): { /* cmp esi, eax */ tick(s,UINT32_C(0x1dfed),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1dfef): { /* je 0x1e003 */ tick(s,UINT32_C(0x1dfef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1e003);return;} }
case UINT32_C(0x1dff1): { /* mov edx, esi */ tick(s,UINT32_C(0x1dff1),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1dff3): { /* call 0x202e8 */ tick(s,UINT32_C(0x1dff3),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x1dff8),32);s->ip=target;return; }
case UINT32_C(0x1dff8): { /* jmp 0x1e003 */ tick(s,UINT32_C(0x1dff8),2); s->ip=UINT32_C(0x1e003);return; }
case UINT32_C(0x1dffa): { /* mov eax, ecx */ tick(s,UINT32_C(0x1dffa),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1dffc): { /* mov edx, esi */ tick(s,UINT32_C(0x1dffc),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1dffe): { /* call 0x20260 */ tick(s,UINT32_C(0x1dffe),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x1e003),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
