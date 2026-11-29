static void page_2a(CPU *s) { switch(s->ip) {
case UINT32_C(0x2a001): { /* add esp, 8 */ tick(s,UINT32_C(0x2a001),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a004): { /* jmp 0x2a013 */ tick(s,UINT32_C(0x2a004),2); s->ip=UINT32_C(0x2a013);return; }
case UINT32_C(0x2a006): { /* push dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x2a006),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32),32); }
case UINT32_C(0x2a009): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2a009),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2a00e),32);s->ip=target;return; }
case UINT32_C(0x2a00e): { /* add esp, 4 */ tick(s,UINT32_C(0x2a00e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a011): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a011),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a013): { /* push ebx */ tick(s,UINT32_C(0x2a013),1); push(s,s->r[3],32); }
case UINT32_C(0x2a014): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a014),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a019),32);s->ip=target;return; }
case UINT32_C(0x2a019): { /* add esp, 4 */ tick(s,UINT32_C(0x2a019),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a01c): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x2a01c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a01f): { /* cmp dword ptr [ebp - 0x34], 0 */ tick(s,UINT32_C(0x2a01f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a023): { /* jl 0x2a043 */ tick(s,UINT32_C(0x2a023),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2a043);return;} }
case UINT32_C(0x2a025): { /* movzx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a025),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2a029): { /* push eax */ tick(s,UINT32_C(0x2a029),1); push(s,s->r[0],32); }
case UINT32_C(0x2a02a): { /* push esi */ tick(s,UINT32_C(0x2a02a),1); push(s,s->r[6],32); }
case UINT32_C(0x2a02b): { /* push edi */ tick(s,UINT32_C(0x2a02b),1); push(s,s->r[7],32); }
case UINT32_C(0x2a02c): { /* call 0x2ea5c */ tick(s,UINT32_C(0x2a02c),5); uint32_t target=UINT32_C(0x2ea5c);push(s,UINT32_C(0x2a031),32);s->ip=target;return; }
case UINT32_C(0x2a031): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a031),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a034): { /* test al, al */ tick(s,UINT32_C(0x2a034),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a036): { /* je 0x2a043 */ tick(s,UINT32_C(0x2a036),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a043);return;} }
case UINT32_C(0x2a038): { /* or byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x2a038),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x2a03c): { /* mov dword ptr [ebp - 0x34], 0xfffffc18 */ tick(s,UINT32_C(0x2a03c),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),UINT32_C(0xfffffc18),32); }
case UINT32_C(0x2a043): { /* cmp byte ptr [edi + 0xe], 0 */ tick(s,UINT32_C(0x2a043),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a047): { /* je 0x2a063 */ tick(s,UINT32_C(0x2a047),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a063);return;} }
case UINT32_C(0x2a049): { /* test esi, esi */ tick(s,UINT32_C(0x2a049),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a04b): { /* je 0x2a063 */ tick(s,UINT32_C(0x2a04b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a063);return;} }
case UINT32_C(0x2a04d): { /* movzx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a04d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2a051): { /* push eax */ tick(s,UINT32_C(0x2a051),1); push(s,s->r[0],32); }
case UINT32_C(0x2a052): { /* push ebx */ tick(s,UINT32_C(0x2a052),1); push(s,s->r[3],32); }
case UINT32_C(0x2a053): { /* push esi */ tick(s,UINT32_C(0x2a053),1); push(s,s->r[6],32); }
case UINT32_C(0x2a054): { /* call 0x2e9ec */ tick(s,UINT32_C(0x2a054),5); uint32_t target=UINT32_C(0x2e9ec);push(s,UINT32_C(0x2a059),32);s->ip=target;return; }
case UINT32_C(0x2a059): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a059),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a05c): { /* or byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2a05c),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x2a05f): { /* push ebx */ tick(s,UINT32_C(0x2a05f),1); push(s,s->r[3],32); }
case UINT32_C(0x2a060): { /* push esi */ tick(s,UINT32_C(0x2a060),1); push(s,s->r[6],32); }
case UINT32_C(0x2a061): { /* jmp 0x2a06a */ tick(s,UINT32_C(0x2a061),2); s->ip=UINT32_C(0x2a06a);return; }
case UINT32_C(0x2a063): { /* push ebx */ tick(s,UINT32_C(0x2a063),1); push(s,s->r[3],32); }
case UINT32_C(0x2a064): { /* push dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x2a064),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32),32); }
case UINT32_C(0x2a06a): { /* call 0x2e224 */ tick(s,UINT32_C(0x2a06a),5); uint32_t target=UINT32_C(0x2e224);push(s,UINT32_C(0x2a06f),32);s->ip=target;return; }
case UINT32_C(0x2a06f): { /* add esp, 8 */ tick(s,UINT32_C(0x2a06f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a072): { /* or byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2a072),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x2a075): { /* movzx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a075),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2a079): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x2a079),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a07c): { /* push eax */ tick(s,UINT32_C(0x2a07c),1); push(s,s->r[0],32); }
case UINT32_C(0x2a07d): { /* push ebx */ tick(s,UINT32_C(0x2a07d),1); push(s,s->r[3],32); }
case UINT32_C(0x2a07e): { /* call 0x2e9b8 */ tick(s,UINT32_C(0x2a07e),5); uint32_t target=UINT32_C(0x2e9b8);push(s,UINT32_C(0x2a083),32);s->ip=target;return; }
case UINT32_C(0x2a083): { /* add esp, 8 */ tick(s,UINT32_C(0x2a083),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a086): { /* or byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2a086),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x2a089): { /* push dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2a089),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32); }
case UINT32_C(0x2a08c): { /* push ebx */ tick(s,UINT32_C(0x2a08c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a08d): { /* call 0x2eafc */ tick(s,UINT32_C(0x2a08d),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x2a092),32);s->ip=target;return; }
case UINT32_C(0x2a092): { /* add esp, 8 */ tick(s,UINT32_C(0x2a092),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a095): { /* or byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2a095),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x2a098): { /* jne 0x2a1d7 */ tick(s,UINT32_C(0x2a098),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a1d7);return;} }
case UINT32_C(0x2a09e): { /* cmp byte ptr [edi + 0xe], 0 */ tick(s,UINT32_C(0x2a09e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0a2): { /* je 0x2a0ce */ tick(s,UINT32_C(0x2a0a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a0ce);return;} }
case UINT32_C(0x2a0a4): { /* test esi, esi */ tick(s,UINT32_C(0x2a0a4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a0a6): { /* je 0x2a0ce */ tick(s,UINT32_C(0x2a0a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a0ce);return;} }
case UINT32_C(0x2a0a8): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x2a0a8),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a0ae): { /* je 0x2a0ce */ tick(s,UINT32_C(0x2a0ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a0ce);return;} }
case UINT32_C(0x2a0b0): { /* push dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2a0b0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32); }
case UINT32_C(0x2a0b3): { /* push dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2a0b3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32),32); }
case UINT32_C(0x2a0b6): { /* push esi */ tick(s,UINT32_C(0x2a0b6),1); push(s,s->r[6],32); }
case UINT32_C(0x2a0b7): { /* call 0x2ec54 */ tick(s,UINT32_C(0x2a0b7),5); uint32_t target=UINT32_C(0x2ec54);push(s,UINT32_C(0x2a0bc),32);s->ip=target;return; }
case UINT32_C(0x2a0bc): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a0bc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a0bf): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a0bf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a0c2): { /* inc eax */ tick(s,UINT32_C(0x2a0c2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a0c3): { /* push eax */ tick(s,UINT32_C(0x2a0c3),1); push(s,s->r[0],32); }
case UINT32_C(0x2a0c4): { /* push edi */ tick(s,UINT32_C(0x2a0c4),1); push(s,s->r[7],32); }
case UINT32_C(0x2a0c5): { /* push esi */ tick(s,UINT32_C(0x2a0c5),1); push(s,s->r[6],32); }
case UINT32_C(0x2a0c6): { /* push dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2a0c6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32); }
case UINT32_C(0x2a0c9): { /* jmp 0x2a1ce */ tick(s,UINT32_C(0x2a0c9),5); s->ip=UINT32_C(0x2a1ce);return; }
case UINT32_C(0x2a0ce): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x2a0ce),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0d5): { /* je 0x2a1a7 */ tick(s,UINT32_C(0x2a0d5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a1a7);return;} }
case UINT32_C(0x2a0db): { /* push dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2a0db),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32),32); }
case UINT32_C(0x2a0de): { /* call 0x49060 */ tick(s,UINT32_C(0x2a0de),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2a0e3),32);s->ip=target;return; }
case UINT32_C(0x2a0e3): { /* add esp, 4 */ tick(s,UINT32_C(0x2a0e3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a0e6): { /* test al, al */ tick(s,UINT32_C(0x2a0e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a0e8): { /* je 0x2a184 */ tick(s,UINT32_C(0x2a0e8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a184);return;} }
case UINT32_C(0x2a0ee): { /* movzx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a0ee),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2a0f2): { /* shl eax, 4 */ tick(s,UINT32_C(0x2a0f2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2a0f5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2a0f5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2a0fb): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x2a0fb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2a100): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x2a100),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x2a107): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2a107),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2a10c): { /* cmp word ptr [edx + eax], 0x4e */ tick(s,UINT32_C(0x2a10c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a111): { /* je 0x2a184 */ tick(s,UINT32_C(0x2a111),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a184);return;} }
case UINT32_C(0x2a117): { /* push dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2a117),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32),32); }
case UINT32_C(0x2a11a): { /* call 0x2e16c */ tick(s,UINT32_C(0x2a11a),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2a11f),32);s->ip=target;return; }
case UINT32_C(0x2a11f): { /* add esp, 4 */ tick(s,UINT32_C(0x2a11f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a122): { /* push eax */ tick(s,UINT32_C(0x2a122),1); push(s,s->r[0],32); }
case UINT32_C(0x2a123): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a123),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a128),32);s->ip=target;return; }
case UINT32_C(0x2a128): { /* add esp, 4 */ tick(s,UINT32_C(0x2a128),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a12b): { /* mov edx, dword ptr [0x66e17] */ tick(s,UINT32_C(0x2a12b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x2a131): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x2a131),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a133): { /* cmp dl, 0x4c */ tick(s,UINT32_C(0x2a133),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a136): { /* jb 0x2a141 */ tick(s,UINT32_C(0x2a136),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a141);return;} }
case UINT32_C(0x2a138): { /* jbe 0x2a166 */ tick(s,UINT32_C(0x2a138),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a166);return;} }
case UINT32_C(0x2a13a): { /* cmp dl, 0x4d */ tick(s,UINT32_C(0x2a13a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a13d): { /* jbe 0x2a15b */ tick(s,UINT32_C(0x2a13d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a15b);return;} }
case UINT32_C(0x2a13f): { /* jmp 0x2a146 */ tick(s,UINT32_C(0x2a13f),2); s->ip=UINT32_C(0x2a146);return; }
case UINT32_C(0x2a141): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x2a141),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a144): { /* je 0x2a14a */ tick(s,UINT32_C(0x2a144),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a14a);return;} }
case UINT32_C(0x2a146): { /* xor dl, dl */ tick(s,UINT32_C(0x2a146),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a148): { /* jmp 0x2a168 */ tick(s,UINT32_C(0x2a148),2); s->ip=UINT32_C(0x2a168);return; }
case UINT32_C(0x2a14a): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x2a14a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a14e): { /* setne al */ tick(s,UINT32_C(0x2a14e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a151): { /* movzx eax, al */ tick(s,UINT32_C(0x2a151),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2a154): { /* test eax, eax */ tick(s,UINT32_C(0x2a154),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a156): { /* setne dl */ tick(s,UINT32_C(0x2a156),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a159): { /* jmp 0x2a168 */ tick(s,UINT32_C(0x2a159),2); s->ip=UINT32_C(0x2a168);return; }
case UINT32_C(0x2a15b): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x2a15b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a15f): { /* sete al */ tick(s,UINT32_C(0x2a15f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a162): { /* mov dl, al */ tick(s,UINT32_C(0x2a162),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a164): { /* jmp 0x2a168 */ tick(s,UINT32_C(0x2a164),2); s->ip=UINT32_C(0x2a168);return; }
case UINT32_C(0x2a166): { /* mov dl, 1 */ tick(s,UINT32_C(0x2a166),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a168): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a168),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a16b): { /* inc eax */ tick(s,UINT32_C(0x2a16b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a16c): { /* push eax */ tick(s,UINT32_C(0x2a16c),1); push(s,s->r[0],32); }
case UINT32_C(0x2a16d): { /* push edi */ tick(s,UINT32_C(0x2a16d),1); push(s,s->r[7],32); }
case UINT32_C(0x2a16e): { /* test dl, dl */ tick(s,UINT32_C(0x2a16e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a170): { /* je 0x2a179 */ tick(s,UINT32_C(0x2a170),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a179);return;} }
case UINT32_C(0x2a172): { /* mov eax, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x2a172),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x2a177): { /* jmp 0x2a1c8 */ tick(s,UINT32_C(0x2a177),2); s->ip=UINT32_C(0x2a1c8);return; }
case UINT32_C(0x2a179): { /* push ebx */ tick(s,UINT32_C(0x2a179),1); push(s,s->r[3],32); }
case UINT32_C(0x2a17a): { /* call 0x2ec8c */ tick(s,UINT32_C(0x2a17a),5); uint32_t target=UINT32_C(0x2ec8c);push(s,UINT32_C(0x2a17f),32);s->ip=target;return; }
case UINT32_C(0x2a17f): { /* add esp, 4 */ tick(s,UINT32_C(0x2a17f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a182): { /* jmp 0x2a1c8 */ tick(s,UINT32_C(0x2a182),2); s->ip=UINT32_C(0x2a1c8);return; }
case UINT32_C(0x2a184): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a184),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a187): { /* inc eax */ tick(s,UINT32_C(0x2a187),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a188): { /* push eax */ tick(s,UINT32_C(0x2a188),1); push(s,s->r[0],32); }
case UINT32_C(0x2a189): { /* push edi */ tick(s,UINT32_C(0x2a189),1); push(s,s->r[7],32); }
case UINT32_C(0x2a18a): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2a18a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2a18d): { /* cmp eax, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x2a18d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a193): { /* jne 0x2a19c */ tick(s,UINT32_C(0x2a193),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a19c);return;} }
case UINT32_C(0x2a195): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x2a195),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x2a19a): { /* jmp 0x2a1c8 */ tick(s,UINT32_C(0x2a19a),2); s->ip=UINT32_C(0x2a1c8);return; }
case UINT32_C(0x2a19c): { /* push ebx */ tick(s,UINT32_C(0x2a19c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a19d): { /* call 0x3e920 */ tick(s,UINT32_C(0x2a19d),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2a1a2),32);s->ip=target;return; }
case UINT32_C(0x2a1a2): { /* add esp, 4 */ tick(s,UINT32_C(0x2a1a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a1a5): { /* jmp 0x2a1c8 */ tick(s,UINT32_C(0x2a1a5),2); s->ip=UINT32_C(0x2a1c8);return; }
case UINT32_C(0x2a1a7): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a1a7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a1aa): { /* inc eax */ tick(s,UINT32_C(0x2a1aa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a1ab): { /* push eax */ tick(s,UINT32_C(0x2a1ab),1); push(s,s->r[0],32); }
case UINT32_C(0x2a1ac): { /* push edi */ tick(s,UINT32_C(0x2a1ac),1); push(s,s->r[7],32); }
case UINT32_C(0x2a1ad): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2a1ad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x2a1b0): { /* cmp eax, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x2a1b0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a1b6): { /* jne 0x2a1bf */ tick(s,UINT32_C(0x2a1b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a1bf);return;} }
case UINT32_C(0x2a1b8): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x2a1b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x2a1bd): { /* jmp 0x2a1c8 */ tick(s,UINT32_C(0x2a1bd),2); s->ip=UINT32_C(0x2a1c8);return; }
case UINT32_C(0x2a1bf): { /* push ebx */ tick(s,UINT32_C(0x2a1bf),1); push(s,s->r[3],32); }
case UINT32_C(0x2a1c0): { /* call 0x3e920 */ tick(s,UINT32_C(0x2a1c0),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2a1c5),32);s->ip=target;return; }
case UINT32_C(0x2a1c5): { /* add esp, 4 */ tick(s,UINT32_C(0x2a1c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a1c8): { /* push eax */ tick(s,UINT32_C(0x2a1c8),1); push(s,s->r[0],32); }
case UINT32_C(0x2a1c9): { /* movzx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a1c9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2a1cd): { /* push eax */ tick(s,UINT32_C(0x2a1cd),1); push(s,s->r[0],32); }
case UINT32_C(0x2a1ce): { /* push ebx */ tick(s,UINT32_C(0x2a1ce),1); push(s,s->r[3],32); }
case UINT32_C(0x2a1cf): { /* call 0x2992c */ tick(s,UINT32_C(0x2a1cf),5); uint32_t target=UINT32_C(0x2992c);push(s,UINT32_C(0x2a1d4),32);s->ip=target;return; }
case UINT32_C(0x2a1d4): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2a1d4),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a1d7): { /* inc dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a1d7),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),v,32); }
case UINT32_C(0x2a1da): { /* test esi, esi */ tick(s,UINT32_C(0x2a1da),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a1dc): { /* je 0x2a1e9 */ tick(s,UINT32_C(0x2a1dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a1e9);return;} }
case UINT32_C(0x2a1de): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x2a1de),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a1e4): { /* je 0x2a1e9 */ tick(s,UINT32_C(0x2a1e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a1e9);return;} }
case UINT32_C(0x2a1e6): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x2a1e6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x2a1e9): { /* inc dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a1e9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),v,32); }
case UINT32_C(0x2a1ec): { /* movzx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2a1ec),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)); }
case UINT32_C(0x2a1f0): { /* shl eax, 4 */ tick(s,UINT32_C(0x2a1f0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2a1f3): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2a1f3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2a1f9): { /* movzx ebx, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x2a1f9),5); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2a1fe): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x2a1fe),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2a202): { /* add eax, ebx */ tick(s,UINT32_C(0x2a202),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a204): { /* movzx ebx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a204),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2a208): { /* mov dword ptr [ebp - 0x3c], ebx */ tick(s,UINT32_C(0x2a208),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2a20b): { /* cmp eax, ebx */ tick(s,UINT32_C(0x2a20b),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2a20d): { /* jge 0x29fac */ tick(s,UINT32_C(0x2a20d),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x29fac);return;} }
case UINT32_C(0x2a213): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x2a213),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a219): { /* jne 0x2a233 */ tick(s,UINT32_C(0x2a219),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a233);return;} }
case UINT32_C(0x2a21b): { /* mov eax, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a21b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2a21e): { /* inc eax */ tick(s,UINT32_C(0x2a21e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a21f): { /* push eax */ tick(s,UINT32_C(0x2a21f),1); push(s,s->r[0],32); }
case UINT32_C(0x2a220): { /* push edi */ tick(s,UINT32_C(0x2a220),1); push(s,s->r[7],32); }
case UINT32_C(0x2a221): { /* push dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x2a221),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),32); }
case UINT32_C(0x2a227): { /* push 0 */ tick(s,UINT32_C(0x2a227),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a229): { /* push 0 */ tick(s,UINT32_C(0x2a229),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a22b): { /* call 0x2992c */ tick(s,UINT32_C(0x2a22b),5); uint32_t target=UINT32_C(0x2992c);push(s,UINT32_C(0x2a230),32);s->ip=target;return; }
case UINT32_C(0x2a230): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2a230),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a233): { /* movzx ebx, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a233),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x2a237): { /* push ebx */ tick(s,UINT32_C(0x2a237),1); push(s,s->r[3],32); }
case UINT32_C(0x2a238): { /* push esi */ tick(s,UINT32_C(0x2a238),1); push(s,s->r[6],32); }
case UINT32_C(0x2a239): { /* push edi */ tick(s,UINT32_C(0x2a239),1); push(s,s->r[7],32); }
case UINT32_C(0x2a23a): { /* call 0x2eaac */ tick(s,UINT32_C(0x2a23a),5); uint32_t target=UINT32_C(0x2eaac);push(s,UINT32_C(0x2a23f),32);s->ip=target;return; }
case UINT32_C(0x2a23f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a23f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a242): { /* or byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x2a242),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x2a245): { /* je 0x2a251 */ tick(s,UINT32_C(0x2a245),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a251);return;} }
case UINT32_C(0x2a247): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2a247),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2a24c): { /* leave  */ tick(s,UINT32_C(0x2a24c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2a24d): { /* pop edi */ tick(s,UINT32_C(0x2a24d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a24e): { /* pop esi */ tick(s,UINT32_C(0x2a24e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a24f): { /* pop ebx */ tick(s,UINT32_C(0x2a24f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a250): { /* ret  */ tick(s,UINT32_C(0x2a250),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a251): { /* cmp dword ptr [ebp - 0x34], 0x7fff */ tick(s,UINT32_C(0x2a251),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a258): { /* jle 0x2a268 */ tick(s,UINT32_C(0x2a258),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2a268);return;} }
case UINT32_C(0x2a25a): { /* push 0x7fff */ tick(s,UINT32_C(0x2a25a),5); push(s,UINT32_C(0x7fff),32); }
case UINT32_C(0x2a25f): { /* push ebx */ tick(s,UINT32_C(0x2a25f),1); push(s,s->r[3],32); }
case UINT32_C(0x2a260): { /* call 0x311d4 */ tick(s,UINT32_C(0x2a260),5); uint32_t target=UINT32_C(0x311d4);push(s,UINT32_C(0x2a265),32);s->ip=target;return; }
case UINT32_C(0x2a265): { /* add esp, 8 */ tick(s,UINT32_C(0x2a265),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a268): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x2a268),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a26c): { /* jne 0x2a27b */ tick(s,UINT32_C(0x2a26c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a27b);return;} }
case UINT32_C(0x2a26e): { /* push dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a26e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),32); }
case UINT32_C(0x2a271): { /* push dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x2a271),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),32); }
case UINT32_C(0x2a274): { /* call 0x33f4c */ tick(s,UINT32_C(0x2a274),5); uint32_t target=UINT32_C(0x33f4c);push(s,UINT32_C(0x2a279),32);s->ip=target;return; }
case UINT32_C(0x2a279): { /* jmp 0x2a284 */ tick(s,UINT32_C(0x2a279),2); s->ip=UINT32_C(0x2a284);return; }
case UINT32_C(0x2a27b): { /* push dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2a27b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),32); }
case UINT32_C(0x2a27e): { /* push edi */ tick(s,UINT32_C(0x2a27e),1); push(s,s->r[7],32); }
case UINT32_C(0x2a27f): { /* call 0x33fb8 */ tick(s,UINT32_C(0x2a27f),5); uint32_t target=UINT32_C(0x33fb8);push(s,UINT32_C(0x2a284),32);s->ip=target;return; }
case UINT32_C(0x2a284): { /* add esp, 8 */ tick(s,UINT32_C(0x2a284),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a287): { /* cmp byte ptr [ebp + 0x18], 0 */ tick(s,UINT32_C(0x2a287),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a28b): { /* je 0x2a330 */ tick(s,UINT32_C(0x2a28b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a330);return;} }
case UINT32_C(0x2a291): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x2a291),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a298): { /* jne 0x2a330 */ tick(s,UINT32_C(0x2a298),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a330);return;} }
case UINT32_C(0x2a29e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x2a29e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a2a5): { /* jne 0x2a330 */ tick(s,UINT32_C(0x2a2a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a330);return;} }
case UINT32_C(0x2a2ab): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2a2ab),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x2a2ae): { /* call 0x490d4 */ tick(s,UINT32_C(0x2a2ae),5); uint32_t target=UINT32_C(0x490d4);push(s,UINT32_C(0x2a2b3),32);s->ip=target;return; }
case UINT32_C(0x2a2b3): { /* add esp, 4 */ tick(s,UINT32_C(0x2a2b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a2b6): { /* test al, al */ tick(s,UINT32_C(0x2a2b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a2b8): { /* jne 0x2a2db */ tick(s,UINT32_C(0x2a2b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a2db);return;} }
case UINT32_C(0x2a2ba): { /* cmp byte ptr [0x66eac], 0 */ tick(s,UINT32_C(0x2a2ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66eac))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a2c1): { /* je 0x2a330 */ tick(s,UINT32_C(0x2a2c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a330);return;} }
case UINT32_C(0x2a2c3): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2a2c3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x2a2c6): { /* call 0x49000 */ tick(s,UINT32_C(0x2a2c6),5); uint32_t target=UINT32_C(0x49000);push(s,UINT32_C(0x2a2cb),32);s->ip=target;return; }
case UINT32_C(0x2a2cb): { /* add esp, 4 */ tick(s,UINT32_C(0x2a2cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a2ce): { /* test al, al */ tick(s,UINT32_C(0x2a2ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a2d0): { /* je 0x2a330 */ tick(s,UINT32_C(0x2a2d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a330);return;} }
case UINT32_C(0x2a2d2): { /* cmp byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x2a2d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a2d9): { /* jne 0x2a330 */ tick(s,UINT32_C(0x2a2d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a330);return;} }
case UINT32_C(0x2a2db): { /* call 0x35460 */ tick(s,UINT32_C(0x2a2db),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x2a2e0),32);s->ip=target;return; }
case UINT32_C(0x2a2e0): { /* mov esi, eax */ tick(s,UINT32_C(0x2a2e0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2a2e2): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2a2e2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x2a2e5): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a2e5),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a2ea),32);s->ip=target;return; }
case UINT32_C(0x2a2ea): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a2ea),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a2ec): { /* add esp, 4 */ tick(s,UINT32_C(0x2a2ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a2ef): { /* push 0 */ tick(s,UINT32_C(0x2a2ef),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a2f1): { /* movzx esi, si */ tick(s,UINT32_C(0x2a2f1),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2a2f4): { /* push esi */ tick(s,UINT32_C(0x2a2f4),1); push(s,s->r[6],32); }
case UINT32_C(0x2a2f5): { /* push eax */ tick(s,UINT32_C(0x2a2f5),1); push(s,s->r[0],32); }
case UINT32_C(0x2a2f6): { /* push 5 */ tick(s,UINT32_C(0x2a2f6),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x2a2f8): { /* call 0x35aec */ tick(s,UINT32_C(0x2a2f8),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x2a2fd),32);s->ip=target;return; }
case UINT32_C(0x2a2fd): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2a2fd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a300): { /* push 0 */ tick(s,UINT32_C(0x2a300),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a302): { /* push esi */ tick(s,UINT32_C(0x2a302),1); push(s,s->r[6],32); }
case UINT32_C(0x2a303): { /* call 0x16500 */ tick(s,UINT32_C(0x2a303),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x2a308),32);s->ip=target;return; }
case UINT32_C(0x2a308): { /* add esp, 4 */ tick(s,UINT32_C(0x2a308),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a30b): { /* push eax */ tick(s,UINT32_C(0x2a30b),1); push(s,s->r[0],32); }
case UINT32_C(0x2a30c): { /* push ebx */ tick(s,UINT32_C(0x2a30c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a30d): { /* push 1 */ tick(s,UINT32_C(0x2a30d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2a30f): { /* call 0x46688 */ tick(s,UINT32_C(0x2a30f),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x2a314),32);s->ip=target;return; }
case UINT32_C(0x2a314): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2a314),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a317): { /* push eax */ tick(s,UINT32_C(0x2a317),1); push(s,s->r[0],32); }
case UINT32_C(0x2a318): { /* call 0x33c34 */ tick(s,UINT32_C(0x2a318),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2a31d),32);s->ip=target;return; }
case UINT32_C(0x2a31d): { /* add esp, 4 */ tick(s,UINT32_C(0x2a31d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a320): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a320),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a325),32);s->ip=target;return; }
case UINT32_C(0x2a325): { /* push ebx */ tick(s,UINT32_C(0x2a325),1); push(s,s->r[3],32); }
case UINT32_C(0x2a326): { /* push 0x2f */ tick(s,UINT32_C(0x2a326),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x2a328): { /* call 0x33e0c */ tick(s,UINT32_C(0x2a328),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2a32d),32);s->ip=target;return; }
case UINT32_C(0x2a32d): { /* add esp, 8 */ tick(s,UINT32_C(0x2a32d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a330): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2a330),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x2a333): { /* leave  */ tick(s,UINT32_C(0x2a333),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2a334): { /* pop edi */ tick(s,UINT32_C(0x2a334),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a335): { /* pop esi */ tick(s,UINT32_C(0x2a335),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a336): { /* pop ebx */ tick(s,UINT32_C(0x2a336),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a337): { /* ret  */ tick(s,UINT32_C(0x2a337),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a338): { /* push ebx */ tick(s,UINT32_C(0x2a338),1); push(s,s->r[3],32); }
case UINT32_C(0x2a339): { /* push esi */ tick(s,UINT32_C(0x2a339),1); push(s,s->r[6],32); }
case UINT32_C(0x2a33a): { /* push edi */ tick(s,UINT32_C(0x2a33a),1); push(s,s->r[7],32); }
case UINT32_C(0x2a33b): { /* push ebp */ tick(s,UINT32_C(0x2a33b),1); push(s,s->r[5],32); }
case UINT32_C(0x2a33c): { /* sub esp, 4 */ tick(s,UINT32_C(0x2a33c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a33f): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2a33f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2a344): { /* shl eax, 4 */ tick(s,UINT32_C(0x2a344),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2a347): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2a347),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2a34d): { /* mov ax, word ptr [edi + eax] */ tick(s,UINT32_C(0x2a34d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a351): { /* inc eax */ tick(s,UINT32_C(0x2a351),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2a352): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2a352),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2a355): { /* xor esi, esi */ tick(s,UINT32_C(0x2a355),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2a357): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2a357),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a35d): { /* movzx ebp, ax */ tick(s,UINT32_C(0x2a35d),3); s->r[5]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2a360): { /* mov ebx, ebp */ tick(s,UINT32_C(0x2a360),2); s->r[3]=(s->r[5]); }
case UINT32_C(0x2a362): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2a362),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2a365): { /* add ebx, edi */ tick(s,UINT32_C(0x2a365),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2a367): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x2a367),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x2a36b): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x2a36b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x2a372): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2a372),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2a377): { /* add eax, edx */ tick(s,UINT32_C(0x2a377),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a379): { /* cmp word ptr [eax], 0x4a */ tick(s,UINT32_C(0x2a379),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4a),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a37d): { /* jne 0x2a39c */ tick(s,UINT32_C(0x2a37d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a39c);return;} }
case UINT32_C(0x2a37f): { /* push ebp */ tick(s,UINT32_C(0x2a37f),1); push(s,s->r[5],32); }
case UINT32_C(0x2a380): { /* call 0x3fdcc */ tick(s,UINT32_C(0x2a380),5); uint32_t target=UINT32_C(0x3fdcc);push(s,UINT32_C(0x2a385),32);s->ip=target;return; }
case UINT32_C(0x2a385): { /* add esp, 4 */ tick(s,UINT32_C(0x2a385),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a388): { /* push eax */ tick(s,UINT32_C(0x2a388),1); push(s,s->r[0],32); }
case UINT32_C(0x2a389): { /* push dword ptr [0x6ccc0] */ tick(s,UINT32_C(0x2a389),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccc0))),32),32); }
case UINT32_C(0x2a38f): { /* call 0x46804 */ tick(s,UINT32_C(0x2a38f),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2a394),32);s->ip=target;return; }
case UINT32_C(0x2a394): { /* add esp, 8 */ tick(s,UINT32_C(0x2a394),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a397): { /* jmp 0x2a486 */ tick(s,UINT32_C(0x2a397),5); s->ip=UINT32_C(0x2a486);return; }
case UINT32_C(0x2a39c): { /* cmp word ptr [eax], 0x4e */ tick(s,UINT32_C(0x2a39c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a3a0): { /* jne 0x2a3c1 */ tick(s,UINT32_C(0x2a3a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a3c1);return;} }
case UINT32_C(0x2a3a2): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x2a3a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x2a3a5): { /* shl eax, 4 */ tick(s,UINT32_C(0x2a3a5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2a3a8): { /* movzx eax, word ptr [edi + eax + 0x10] */ tick(s,UINT32_C(0x2a3a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2a3ad): { /* push eax */ tick(s,UINT32_C(0x2a3ad),1); push(s,s->r[0],32); }
case UINT32_C(0x2a3ae): { /* call 0x16500 */ tick(s,UINT32_C(0x2a3ae),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x2a3b3),32);s->ip=target;return; }
case UINT32_C(0x2a3b3): { /* add esp, 4 */ tick(s,UINT32_C(0x2a3b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a3b6): { /* push eax */ tick(s,UINT32_C(0x2a3b6),1); push(s,s->r[0],32); }
case UINT32_C(0x2a3b7): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a3b7),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a3bc),32);s->ip=target;return; }
case UINT32_C(0x2a3bc): { /* add esp, 4 */ tick(s,UINT32_C(0x2a3bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a3bf): { /* mov esi, eax */ tick(s,UINT32_C(0x2a3bf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2a3c1): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x2a3c1),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x2a3c5): { /* push eax */ tick(s,UINT32_C(0x2a3c5),1); push(s,s->r[0],32); }
case UINT32_C(0x2a3c6): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2a3c6),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2a3cb),32);s->ip=target;return; }
case UINT32_C(0x2a3cb): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a3cb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a3cd): { /* add esp, 4 */ tick(s,UINT32_C(0x2a3cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a3d0): { /* mov edi, eax */ tick(s,UINT32_C(0x2a3d0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2a3d2): { /* push eax */ tick(s,UINT32_C(0x2a3d2),1); push(s,s->r[0],32); }
case UINT32_C(0x2a3d3): { /* call 0x2e354 */ tick(s,UINT32_C(0x2a3d3),5); uint32_t target=UINT32_C(0x2e354);push(s,UINT32_C(0x2a3d8),32);s->ip=target;return; }
case UINT32_C(0x2a3d8): { /* add esp, 4 */ tick(s,UINT32_C(0x2a3d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a3db): { /* test al, al */ tick(s,UINT32_C(0x2a3db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a3dd): { /* je 0x2a3ec */ tick(s,UINT32_C(0x2a3dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a3ec);return;} }
case UINT32_C(0x2a3df): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2a3df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2a3e4): { /* add esp, 4 */ tick(s,UINT32_C(0x2a3e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a3e7): { /* pop ebp */ tick(s,UINT32_C(0x2a3e7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a3e8): { /* pop edi */ tick(s,UINT32_C(0x2a3e8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a3e9): { /* pop esi */ tick(s,UINT32_C(0x2a3e9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a3ea): { /* pop ebx */ tick(s,UINT32_C(0x2a3ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a3eb): { /* ret  */ tick(s,UINT32_C(0x2a3eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a3ec): { /* test esi, esi */ tick(s,UINT32_C(0x2a3ec),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a3ee): { /* je 0x2a42d */ tick(s,UINT32_C(0x2a3ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a42d);return;} }
case UINT32_C(0x2a3f0): { /* push ebx */ tick(s,UINT32_C(0x2a3f0),1); push(s,s->r[3],32); }
case UINT32_C(0x2a3f1): { /* call 0x16880 */ tick(s,UINT32_C(0x2a3f1),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a3f6),32);s->ip=target;return; }
case UINT32_C(0x2a3f6): { /* mov ebp, eax */ tick(s,UINT32_C(0x2a3f6),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2a3f8): { /* add esp, 4 */ tick(s,UINT32_C(0x2a3f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a3fb): { /* push esi */ tick(s,UINT32_C(0x2a3fb),1); push(s,s->r[6],32); }
case UINT32_C(0x2a3fc): { /* call 0x16880 */ tick(s,UINT32_C(0x2a3fc),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a401),32);s->ip=target;return; }
case UINT32_C(0x2a401): { /* add esp, 4 */ tick(s,UINT32_C(0x2a401),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a404): { /* cmp ebp, eax */ tick(s,UINT32_C(0x2a404),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2a406): { /* je 0x2a42d */ tick(s,UINT32_C(0x2a406),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a42d);return;} }
case UINT32_C(0x2a408): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x2a408),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a40f): { /* je 0x2a42b */ tick(s,UINT32_C(0x2a40f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a42b);return;} }
case UINT32_C(0x2a411): { /* push ebx */ tick(s,UINT32_C(0x2a411),1); push(s,s->r[3],32); }
case UINT32_C(0x2a412): { /* call 0x16880 */ tick(s,UINT32_C(0x2a412),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a417),32);s->ip=target;return; }
case UINT32_C(0x2a417): { /* add esp, 4 */ tick(s,UINT32_C(0x2a417),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a41a): { /* push eax */ tick(s,UINT32_C(0x2a41a),1); push(s,s->r[0],32); }
case UINT32_C(0x2a41b): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2a41b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x2a420): { /* push eax */ tick(s,UINT32_C(0x2a420),1); push(s,s->r[0],32); }
case UINT32_C(0x2a421): { /* call 0x308f8 */ tick(s,UINT32_C(0x2a421),5); uint32_t target=UINT32_C(0x308f8);push(s,UINT32_C(0x2a426),32);s->ip=target;return; }
case UINT32_C(0x2a426): { /* add esp, 8 */ tick(s,UINT32_C(0x2a426),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a429): { /* jmp 0x2a42d */ tick(s,UINT32_C(0x2a429),2); s->ip=UINT32_C(0x2a42d);return; }
case UINT32_C(0x2a42b): { /* mov edi, esi */ tick(s,UINT32_C(0x2a42b),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x2a42d): { /* push dword ptr [0x6ccc0] */ tick(s,UINT32_C(0x2a42d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccc0))),32),32); }
case UINT32_C(0x2a433): { /* push edi */ tick(s,UINT32_C(0x2a433),1); push(s,s->r[7],32); }
case UINT32_C(0x2a434): { /* call 0x16880 */ tick(s,UINT32_C(0x2a434),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a439),32);s->ip=target;return; }
case UINT32_C(0x2a439): { /* add esp, 4 */ tick(s,UINT32_C(0x2a439),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a43c): { /* push eax */ tick(s,UINT32_C(0x2a43c),1); push(s,s->r[0],32); }
case UINT32_C(0x2a43d): { /* push dword ptr [0x6ccc0] */ tick(s,UINT32_C(0x2a43d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccc0))),32),32); }
case UINT32_C(0x2a443): { /* call 0x46804 */ tick(s,UINT32_C(0x2a443),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2a448),32);s->ip=target;return; }
case UINT32_C(0x2a448): { /* add esp, 8 */ tick(s,UINT32_C(0x2a448),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a44b): { /* push eax */ tick(s,UINT32_C(0x2a44b),1); push(s,s->r[0],32); }
case UINT32_C(0x2a44c): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2a44c),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2a451),32);s->ip=target;return; }
case UINT32_C(0x2a451): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a451),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a453): { /* add esp, 8 */ tick(s,UINT32_C(0x2a453),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a456): { /* mov esi, eax */ tick(s,UINT32_C(0x2a456),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2a458): { /* push edi */ tick(s,UINT32_C(0x2a458),1); push(s,s->r[7],32); }
case UINT32_C(0x2a459): { /* call 0x16880 */ tick(s,UINT32_C(0x2a459),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a45e),32);s->ip=target;return; }
case UINT32_C(0x2a45e): { /* add esp, 4 */ tick(s,UINT32_C(0x2a45e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a461): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2a461),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a464): { /* jbe 0x2a484 */ tick(s,UINT32_C(0x2a464),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a484);return;} }
case UINT32_C(0x2a466): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x2a466),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x2a46b): { /* cmp byte ptr [eax], 0x48 */ tick(s,UINT32_C(0x2a46b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a46e): { /* je 0x2a484 */ tick(s,UINT32_C(0x2a46e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a484);return;} }
case UINT32_C(0x2a470): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2a470),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2a475): { /* push eax */ tick(s,UINT32_C(0x2a475),1); push(s,s->r[0],32); }
case UINT32_C(0x2a476): { /* call 0x30920 */ tick(s,UINT32_C(0x2a476),5); uint32_t target=UINT32_C(0x30920);push(s,UINT32_C(0x2a47b),32);s->ip=target;return; }
case UINT32_C(0x2a47b): { /* add esp, 4 */ tick(s,UINT32_C(0x2a47b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a47e): { /* mov esi, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2a47e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2a484): { /* mov eax, esi */ tick(s,UINT32_C(0x2a484),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2a486): { /* add esp, 4 */ tick(s,UINT32_C(0x2a486),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a489): { /* pop ebp */ tick(s,UINT32_C(0x2a489),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a48a): { /* pop edi */ tick(s,UINT32_C(0x2a48a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a48b): { /* pop esi */ tick(s,UINT32_C(0x2a48b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a48c): { /* pop ebx */ tick(s,UINT32_C(0x2a48c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a48d): { /* ret  */ tick(s,UINT32_C(0x2a48d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a490): { /* push ebx */ tick(s,UINT32_C(0x2a490),1); push(s,s->r[3],32); }
case UINT32_C(0x2a491): { /* push esi */ tick(s,UINT32_C(0x2a491),1); push(s,s->r[6],32); }
case UINT32_C(0x2a492): { /* push edi */ tick(s,UINT32_C(0x2a492),1); push(s,s->r[7],32); }
case UINT32_C(0x2a493): { /* push ebp */ tick(s,UINT32_C(0x2a493),1); push(s,s->r[5],32); }
case UINT32_C(0x2a494): { /* sub esp, 8 */ tick(s,UINT32_C(0x2a494),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a497): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2a497),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x2a49c): { /* shl eax, 4 */ tick(s,UINT32_C(0x2a49c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2a49f): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2a49f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2a4a5): { /* add eax, ebx */ tick(s,UINT32_C(0x2a4a5),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2a4a7): { /* mov di, word ptr [eax] */ tick(s,UINT32_C(0x2a4a7),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a4aa): { /* inc edi */ tick(s,UINT32_C(0x2a4aa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2a4ab): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x2a4ab),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a4ae): { /* add si, word ptr [eax + 2] */ tick(s,UINT32_C(0x2a4ae),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a4b2): { /* movzx ebp, di */ tick(s,UINT32_C(0x2a4b2),3); s->r[5]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2a4b5): { /* push ebp */ tick(s,UINT32_C(0x2a4b5),1); push(s,s->r[5],32); }
case UINT32_C(0x2a4b6): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2a4b6),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2a4bb),32);s->ip=target;return; }
case UINT32_C(0x2a4bb): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a4bb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a4bd): { /* add esp, 4 */ tick(s,UINT32_C(0x2a4bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a4c0): { /* push eax */ tick(s,UINT32_C(0x2a4c0),1); push(s,s->r[0],32); }
case UINT32_C(0x2a4c1): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a4c1),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a4c6),32);s->ip=target;return; }
case UINT32_C(0x2a4c6): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2a4c6),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2a4ca): { /* add esp, 4 */ tick(s,UINT32_C(0x2a4ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a4cd): { /* movzx edi, si */ tick(s,UINT32_C(0x2a4cd),3); s->r[7]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2a4d0): { /* push edi */ tick(s,UINT32_C(0x2a4d0),1); push(s,s->r[7],32); }
case UINT32_C(0x2a4d1): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2a4d1),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2a4d6),32);s->ip=target;return; }
case UINT32_C(0x2a4d6): { /* mov esi, eax */ tick(s,UINT32_C(0x2a4d6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2a4d8): { /* add esp, 4 */ tick(s,UINT32_C(0x2a4d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a4db): { /* push eax */ tick(s,UINT32_C(0x2a4db),1); push(s,s->r[0],32); }
case UINT32_C(0x2a4dc): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a4dc),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a4e1),32);s->ip=target;return; }
case UINT32_C(0x2a4e1): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2a4e1),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2a4e5): { /* add esp, 4 */ tick(s,UINT32_C(0x2a4e5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a4e8): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2a4e8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x2a4ec): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2a4ec),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a4f2): { /* push ebp */ tick(s,UINT32_C(0x2a4f2),1); push(s,s->r[5],32); }
case UINT32_C(0x2a4f3): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2a4f3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2a4f7): { /* call 0x2e588 */ tick(s,UINT32_C(0x2a4f7),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2a4fc),32);s->ip=target;return; }
case UINT32_C(0x2a4fc): { /* add esp, 8 */ tick(s,UINT32_C(0x2a4fc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a4ff): { /* test al, al */ tick(s,UINT32_C(0x2a4ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a501): { /* jne 0x2a514 */ tick(s,UINT32_C(0x2a501),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a514);return;} }
case UINT32_C(0x2a503): { /* push edi */ tick(s,UINT32_C(0x2a503),1); push(s,s->r[7],32); }
case UINT32_C(0x2a504): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2a504),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2a508): { /* call 0x2e588 */ tick(s,UINT32_C(0x2a508),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2a50d),32);s->ip=target;return; }
case UINT32_C(0x2a50d): { /* add esp, 8 */ tick(s,UINT32_C(0x2a50d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a510): { /* test al, al */ tick(s,UINT32_C(0x2a510),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a512): { /* je 0x2a51b */ tick(s,UINT32_C(0x2a512),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a51b);return;} }
case UINT32_C(0x2a514): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2a514),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2a519): { /* jmp 0x2a575 */ tick(s,UINT32_C(0x2a519),2); s->ip=UINT32_C(0x2a575);return; }
case UINT32_C(0x2a51b): { /* push ebx */ tick(s,UINT32_C(0x2a51b),1); push(s,s->r[3],32); }
case UINT32_C(0x2a51c): { /* call 0x49060 */ tick(s,UINT32_C(0x2a51c),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2a521),32);s->ip=target;return; }
case UINT32_C(0x2a521): { /* add esp, 4 */ tick(s,UINT32_C(0x2a521),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a524): { /* test al, al */ tick(s,UINT32_C(0x2a524),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a526): { /* je 0x2a546 */ tick(s,UINT32_C(0x2a526),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a546);return;} }
case UINT32_C(0x2a528): { /* push edi */ tick(s,UINT32_C(0x2a528),1); push(s,s->r[7],32); }
case UINT32_C(0x2a529): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2a529),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2a52d): { /* call 0x2e320 */ tick(s,UINT32_C(0x2a52d),5); uint32_t target=UINT32_C(0x2e320);push(s,UINT32_C(0x2a532),32);s->ip=target;return; }
case UINT32_C(0x2a532): { /* add esp, 8 */ tick(s,UINT32_C(0x2a532),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a535): { /* test al, al */ tick(s,UINT32_C(0x2a535),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a537): { /* je 0x2a553 */ tick(s,UINT32_C(0x2a537),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a553);return;} }
case UINT32_C(0x2a539): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2a539),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2a53e): { /* add esp, 8 */ tick(s,UINT32_C(0x2a53e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a541): { /* pop ebp */ tick(s,UINT32_C(0x2a541),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a542): { /* pop edi */ tick(s,UINT32_C(0x2a542),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a543): { /* pop esi */ tick(s,UINT32_C(0x2a543),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a544): { /* pop ebx */ tick(s,UINT32_C(0x2a544),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a545): { /* ret  */ tick(s,UINT32_C(0x2a545),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a546): { /* push esi */ tick(s,UINT32_C(0x2a546),1); push(s,s->r[6],32); }
case UINT32_C(0x2a547): { /* call 0x49060 */ tick(s,UINT32_C(0x2a547),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2a54c),32);s->ip=target;return; }
case UINT32_C(0x2a54c): { /* add esp, 4 */ tick(s,UINT32_C(0x2a54c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a54f): { /* test al, al */ tick(s,UINT32_C(0x2a54f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a551): { /* je 0x2a569 */ tick(s,UINT32_C(0x2a551),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a569);return;} }
case UINT32_C(0x2a553): { /* push edi */ tick(s,UINT32_C(0x2a553),1); push(s,s->r[7],32); }
case UINT32_C(0x2a554): { /* push ebp */ tick(s,UINT32_C(0x2a554),1); push(s,s->r[5],32); }
case UINT32_C(0x2a555): { /* push esi */ tick(s,UINT32_C(0x2a555),1); push(s,s->r[6],32); }
case UINT32_C(0x2a556): { /* push ebx */ tick(s,UINT32_C(0x2a556),1); push(s,s->r[3],32); }
case UINT32_C(0x2a557): { /* push 0x52 */ tick(s,UINT32_C(0x2a557),2); push(s,UINT32_C(0x52),32); }
case UINT32_C(0x2a559): { /* call 0x2a5f0 */ tick(s,UINT32_C(0x2a559),5); uint32_t target=UINT32_C(0x2a5f0);push(s,UINT32_C(0x2a55e),32);s->ip=target;return; }
case UINT32_C(0x2a55e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2a55e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a561): { /* add esp, 8 */ tick(s,UINT32_C(0x2a561),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a564): { /* pop ebp */ tick(s,UINT32_C(0x2a564),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a565): { /* pop edi */ tick(s,UINT32_C(0x2a565),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a566): { /* pop esi */ tick(s,UINT32_C(0x2a566),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a567): { /* pop ebx */ tick(s,UINT32_C(0x2a567),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a568): { /* ret  */ tick(s,UINT32_C(0x2a568),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a569): { /* push esi */ tick(s,UINT32_C(0x2a569),1); push(s,s->r[6],32); }
case UINT32_C(0x2a56a): { /* push ebx */ tick(s,UINT32_C(0x2a56a),1); push(s,s->r[3],32); }
case UINT32_C(0x2a56b): { /* push 0x52 */ tick(s,UINT32_C(0x2a56b),2); push(s,UINT32_C(0x52),32); }
case UINT32_C(0x2a56d): { /* call 0x2a8f0 */ tick(s,UINT32_C(0x2a56d),5); uint32_t target=UINT32_C(0x2a8f0);push(s,UINT32_C(0x2a572),32);s->ip=target;return; }
case UINT32_C(0x2a572): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a572),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a575): { /* add esp, 8 */ tick(s,UINT32_C(0x2a575),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a578): { /* pop ebp */ tick(s,UINT32_C(0x2a578),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a579): { /* pop edi */ tick(s,UINT32_C(0x2a579),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a57a): { /* pop esi */ tick(s,UINT32_C(0x2a57a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a57b): { /* pop ebx */ tick(s,UINT32_C(0x2a57b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a57c): { /* ret  */ tick(s,UINT32_C(0x2a57c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a580): { /* push ebx */ tick(s,UINT32_C(0x2a580),1); push(s,s->r[3],32); }
case UINT32_C(0x2a581): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2a581),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2a585): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x2a585),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a58c): { /* je 0x2a5e9 */ tick(s,UINT32_C(0x2a58c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a5e9);return;} }
case UINT32_C(0x2a592): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2a592),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a595): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x2a595),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a599): { /* jb 0x2a5a5 */ tick(s,UINT32_C(0x2a599),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a5a5);return;} }
case UINT32_C(0x2a59b): { /* jbe 0x2a5e9 */ tick(s,UINT32_C(0x2a59b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a5e9);return;} }
case UINT32_C(0x2a59d): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x2a59d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a5a1): { /* jbe 0x2a5d6 */ tick(s,UINT32_C(0x2a5a1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a5d6);return;} }
case UINT32_C(0x2a5a3): { /* jmp 0x2a5ab */ tick(s,UINT32_C(0x2a5a3),2); s->ip=UINT32_C(0x2a5ab);return; }
case UINT32_C(0x2a5a5): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2a5a5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a5a9): { /* je 0x2a5dd */ tick(s,UINT32_C(0x2a5a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a5dd);return;} }
case UINT32_C(0x2a5ab): { /* push ebx */ tick(s,UINT32_C(0x2a5ab),1); push(s,s->r[3],32); }
case UINT32_C(0x2a5ac): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a5ac),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a5b1),32);s->ip=target;return; }
case UINT32_C(0x2a5b1): { /* add esp, 4 */ tick(s,UINT32_C(0x2a5b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a5b4): { /* mov edx, eax */ tick(s,UINT32_C(0x2a5b4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2a5b6): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2a5b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a5b9): { /* cmp ax, 4 */ tick(s,UINT32_C(0x2a5b9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a5bd): { /* jb 0x2a5c7 */ tick(s,UINT32_C(0x2a5bd),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a5c7);return;} }
case UINT32_C(0x2a5bf): { /* jbe 0x2a5c7 */ tick(s,UINT32_C(0x2a5bf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a5c7);return;} }
case UINT32_C(0x2a5c1): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2a5c1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a5c5): { /* je 0x2a5d2 */ tick(s,UINT32_C(0x2a5c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a5d2);return;} }
case UINT32_C(0x2a5c7): { /* push ebx */ tick(s,UINT32_C(0x2a5c7),1); push(s,s->r[3],32); }
case UINT32_C(0x2a5c8): { /* call 0x3f220 */ tick(s,UINT32_C(0x2a5c8),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2a5cd),32);s->ip=target;return; }
case UINT32_C(0x2a5cd): { /* add esp, 4 */ tick(s,UINT32_C(0x2a5cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a5d0): { /* mov edx, eax */ tick(s,UINT32_C(0x2a5d0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2a5d2): { /* mov ebx, edx */ tick(s,UINT32_C(0x2a5d2),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2a5d4): { /* jmp 0x2a585 */ tick(s,UINT32_C(0x2a5d4),2); s->ip=UINT32_C(0x2a585);return; }
case UINT32_C(0x2a5d6): { /* mov eax, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x2a5d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x2a5db): { /* pop ebx */ tick(s,UINT32_C(0x2a5db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a5dc): { /* ret  */ tick(s,UINT32_C(0x2a5dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a5dd): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x2a5dd),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x2a5e4): { /* cmp eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x2a5e4),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a5e7): { /* jne 0x2a5d6 */ tick(s,UINT32_C(0x2a5e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a5d6);return;} }
case UINT32_C(0x2a5e9): { /* mov eax, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x2a5e9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x2a5ee): { /* pop ebx */ tick(s,UINT32_C(0x2a5ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a5ef): { /* ret  */ tick(s,UINT32_C(0x2a5ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a5f0): { /* push ebx */ tick(s,UINT32_C(0x2a5f0),1); push(s,s->r[3],32); }
case UINT32_C(0x2a5f1): { /* push esi */ tick(s,UINT32_C(0x2a5f1),1); push(s,s->r[6],32); }
case UINT32_C(0x2a5f2): { /* push edi */ tick(s,UINT32_C(0x2a5f2),1); push(s,s->r[7],32); }
case UINT32_C(0x2a5f3): { /* push ebp */ tick(s,UINT32_C(0x2a5f3),1); push(s,s->r[5],32); }
case UINT32_C(0x2a5f4): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a5f4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a5f6): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x2a5f6),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a5f9): { /* mov edi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x2a5f9),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x2a5fc): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x2a5fc),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x2a5ff): { /* push edi */ tick(s,UINT32_C(0x2a5ff),1); push(s,s->r[7],32); }
case UINT32_C(0x2a600): { /* call 0x49060 */ tick(s,UINT32_C(0x2a600),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2a605),32);s->ip=target;return; }
case UINT32_C(0x2a605): { /* add esp, 4 */ tick(s,UINT32_C(0x2a605),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a608): { /* test al, al */ tick(s,UINT32_C(0x2a608),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a60a): { /* je 0x2a61d */ tick(s,UINT32_C(0x2a60a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a61d);return;} }
case UINT32_C(0x2a60c): { /* mov dword ptr [ebp - 0x20], edi */ tick(s,UINT32_C(0x2a60c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2a60f): { /* mov eax, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x2a60f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x2a612): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2a612),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a615): { /* mov dword ptr [ebp - 0x14], esi */ tick(s,UINT32_C(0x2a615),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2a618): { /* mov eax, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x2a618),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x2a61b): { /* jmp 0x2a62c */ tick(s,UINT32_C(0x2a61b),2); s->ip=UINT32_C(0x2a62c);return; }
case UINT32_C(0x2a61d): { /* mov dword ptr [ebp - 0x20], esi */ tick(s,UINT32_C(0x2a61d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2a620): { /* mov eax, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x2a620),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x2a623): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2a623),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a626): { /* mov dword ptr [ebp - 0x14], edi */ tick(s,UINT32_C(0x2a626),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2a629): { /* mov eax, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x2a629),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x2a62c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2a62c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a62f): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a62f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x2a632): { /* call 0x2a580 */ tick(s,UINT32_C(0x2a632),5); uint32_t target=UINT32_C(0x2a580);push(s,UINT32_C(0x2a637),32);s->ip=target;return; }
case UINT32_C(0x2a637): { /* add esp, 4 */ tick(s,UINT32_C(0x2a637),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a63a): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x2a63a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a63d): { /* push eax */ tick(s,UINT32_C(0x2a63d),1); push(s,s->r[0],32); }
case UINT32_C(0x2a63e): { /* call 0x16880 */ tick(s,UINT32_C(0x2a63e),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a643),32);s->ip=target;return; }
case UINT32_C(0x2a643): { /* add esp, 4 */ tick(s,UINT32_C(0x2a643),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a646): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x2a646),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a649): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a649),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x2a64c): { /* call 0x2e16c */ tick(s,UINT32_C(0x2a64c),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2a651),32);s->ip=target;return; }
case UINT32_C(0x2a651): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a651),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a653): { /* add esp, 4 */ tick(s,UINT32_C(0x2a653),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a656): { /* push eax */ tick(s,UINT32_C(0x2a656),1); push(s,s->r[0],32); }
case UINT32_C(0x2a657): { /* call 0x16880 */ tick(s,UINT32_C(0x2a657),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a65c),32);s->ip=target;return; }
case UINT32_C(0x2a65c): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2a65c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a65f): { /* add esp, 4 */ tick(s,UINT32_C(0x2a65f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a662): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2a662),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a665): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2a665),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x2a668): { /* call 0x48ec8 */ tick(s,UINT32_C(0x2a668),5); uint32_t target=UINT32_C(0x48ec8);push(s,UINT32_C(0x2a66d),32);s->ip=target;return; }
case UINT32_C(0x2a66d): { /* add esp, 4 */ tick(s,UINT32_C(0x2a66d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a670): { /* test al, al */ tick(s,UINT32_C(0x2a670),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a672): { /* jne 0x2a693 */ tick(s,UINT32_C(0x2a672),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a693);return;} }
case UINT32_C(0x2a674): { /* movzx eax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2a674),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)); }
case UINT32_C(0x2a678): { /* push eax */ tick(s,UINT32_C(0x2a678),1); push(s,s->r[0],32); }
case UINT32_C(0x2a679): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2a679),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x2a67c): { /* push ebx */ tick(s,UINT32_C(0x2a67c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a67d): { /* call 0x2e518 */ tick(s,UINT32_C(0x2a67d),5); uint32_t target=UINT32_C(0x2e518);push(s,UINT32_C(0x2a682),32);s->ip=target;return; }
case UINT32_C(0x2a682): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a682),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a685): { /* test al, al */ tick(s,UINT32_C(0x2a685),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a687): { /* je 0x2a693 */ tick(s,UINT32_C(0x2a687),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a693);return;} }
case UINT32_C(0x2a689): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2a689),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2a68e): { /* leave  */ tick(s,UINT32_C(0x2a68e),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2a68f): { /* pop edi */ tick(s,UINT32_C(0x2a68f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a690): { /* pop esi */ tick(s,UINT32_C(0x2a690),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a691): { /* pop ebx */ tick(s,UINT32_C(0x2a691),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a692): { /* ret  */ tick(s,UINT32_C(0x2a692),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a693): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x2a693),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a697): { /* jne 0x2a6a0 */ tick(s,UINT32_C(0x2a697),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a6a0);return;} }
case UINT32_C(0x2a699): { /* mov dword ptr [ebp - 0x10], 1 */ tick(s,UINT32_C(0x2a699),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x2a6a0): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2a6a0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x2a6a3): { /* call 0x3e920 */ tick(s,UINT32_C(0x2a6a3),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2a6a8),32);s->ip=target;return; }
case UINT32_C(0x2a6a8): { /* add esp, 4 */ tick(s,UINT32_C(0x2a6a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a6ab): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a6ab),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a6ad): { /* push eax */ tick(s,UINT32_C(0x2a6ad),1); push(s,s->r[0],32); }
case UINT32_C(0x2a6ae): { /* call 0x48f6c */ tick(s,UINT32_C(0x2a6ae),5); uint32_t target=UINT32_C(0x48f6c);push(s,UINT32_C(0x2a6b3),32);s->ip=target;return; }
case UINT32_C(0x2a6b3): { /* add esp, 4 */ tick(s,UINT32_C(0x2a6b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a6b6): { /* test al, al */ tick(s,UINT32_C(0x2a6b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a6b8): { /* jne 0x2a6d2 */ tick(s,UINT32_C(0x2a6b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a6d2);return;} }
case UINT32_C(0x2a6ba): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x2a6ba),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x2a6be): { /* push eax */ tick(s,UINT32_C(0x2a6be),1); push(s,s->r[0],32); }
case UINT32_C(0x2a6bf): { /* call 0x31144 */ tick(s,UINT32_C(0x2a6bf),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x2a6c4),32);s->ip=target;return; }
case UINT32_C(0x2a6c4): { /* add esp, 4 */ tick(s,UINT32_C(0x2a6c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a6c7): { /* mov ebx, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2a6c7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2a6cd): { /* jmp 0x2a733 */ tick(s,UINT32_C(0x2a6cd),5); s->ip=UINT32_C(0x2a733);return; }
case UINT32_C(0x2a6d2): { /* movsx eax, byte ptr [0x66cdf] */ tick(s,UINT32_C(0x2a6d2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cdf))),8),8)); }
case UINT32_C(0x2a6d9): { /* cmp eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2a6d9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a6dc): { /* jle 0x2a71b */ tick(s,UINT32_C(0x2a6dc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2a71b);return;} }
case UINT32_C(0x2a6de): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x2a6de),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x2a6e5): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x2a6e5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2a6e8): { /* push ebx */ tick(s,UINT32_C(0x2a6e8),1); push(s,s->r[3],32); }
case UINT32_C(0x2a6e9): { /* call 0x16880 */ tick(s,UINT32_C(0x2a6e9),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2a6ee),32);s->ip=target;return; }
case UINT32_C(0x2a6ee): { /* add esp, 4 */ tick(s,UINT32_C(0x2a6ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a6f1): { /* cmp eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2a6f1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a6f4): { /* jbe 0x2a733 */ tick(s,UINT32_C(0x2a6f4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a733);return;} }
case UINT32_C(0x2a6f6): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x2a6f6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x2a6fa): { /* push eax */ tick(s,UINT32_C(0x2a6fa),1); push(s,s->r[0],32); }
case UINT32_C(0x2a6fb): { /* call 0x30ac8 */ tick(s,UINT32_C(0x2a6fb),5); uint32_t target=UINT32_C(0x30ac8);push(s,UINT32_C(0x2a700),32);s->ip=target;return; }
case UINT32_C(0x2a700): { /* add esp, 4 */ tick(s,UINT32_C(0x2a700),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a703): { /* mov eax, ebx */ tick(s,UINT32_C(0x2a703),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2a705): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x2a705),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a709): { /* je 0x2a713 */ tick(s,UINT32_C(0x2a709),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a713);return;} }
case UINT32_C(0x2a70b): { /* mov ebx, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2a70b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2a711): { /* jmp 0x2a733 */ tick(s,UINT32_C(0x2a711),2); s->ip=UINT32_C(0x2a733);return; }
case UINT32_C(0x2a713): { /* mov ebx, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x2a713),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x2a719): { /* jmp 0x2a733 */ tick(s,UINT32_C(0x2a719),2); s->ip=UINT32_C(0x2a733);return; }
case UINT32_C(0x2a71b): { /* jne 0x2a733 */ tick(s,UINT32_C(0x2a71b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a733);return;} }
case UINT32_C(0x2a71d): { /* mov eax, ebx */ tick(s,UINT32_C(0x2a71d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2a71f): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x2a71f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a723): { /* je 0x2a72d */ tick(s,UINT32_C(0x2a723),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a72d);return;} }
case UINT32_C(0x2a725): { /* mov ebx, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x2a725),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x2a72b): { /* jmp 0x2a733 */ tick(s,UINT32_C(0x2a72b),2); s->ip=UINT32_C(0x2a733);return; }
case UINT32_C(0x2a72d): { /* mov ebx, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x2a72d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32)); }
case UINT32_C(0x2a733): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2a733),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x2a736): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a736),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x2a739): { /* movsx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2a739),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),16)); }
case UINT32_C(0x2a73d): { /* push eax */ tick(s,UINT32_C(0x2a73d),1); push(s,s->r[0],32); }
case UINT32_C(0x2a73e): { /* call 0x4029c */ tick(s,UINT32_C(0x2a73e),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2a743),32);s->ip=target;return; }
case UINT32_C(0x2a743): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a743),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a746): { /* test eax, eax */ tick(s,UINT32_C(0x2a746),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a748): { /* jne 0x2a8eb */ tick(s,UINT32_C(0x2a748),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a8eb);return;} }
case UINT32_C(0x2a74e): { /* push edi */ tick(s,UINT32_C(0x2a74e),1); push(s,s->r[7],32); }
case UINT32_C(0x2a74f): { /* call 0x49060 */ tick(s,UINT32_C(0x2a74f),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2a754),32);s->ip=target;return; }
case UINT32_C(0x2a754): { /* add esp, 4 */ tick(s,UINT32_C(0x2a754),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a757): { /* test al, al */ tick(s,UINT32_C(0x2a757),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a759): { /* je 0x2a7e5 */ tick(s,UINT32_C(0x2a759),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2a7e5);return;} }
case UINT32_C(0x2a75f): { /* push edi */ tick(s,UINT32_C(0x2a75f),1); push(s,s->r[7],32); }
case UINT32_C(0x2a760): { /* call 0x49220 */ tick(s,UINT32_C(0x2a760),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a765),32);s->ip=target;return; }
case UINT32_C(0x2a765): { /* add esp, 4 */ tick(s,UINT32_C(0x2a765),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a768): { /* test al, al */ tick(s,UINT32_C(0x2a768),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a76a): { /* je 0x2a7aa */ tick(s,UINT32_C(0x2a76a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a7aa);return;} }
case UINT32_C(0x2a76c): { /* push esi */ tick(s,UINT32_C(0x2a76c),1); push(s,s->r[6],32); }
case UINT32_C(0x2a76d): { /* call 0x49220 */ tick(s,UINT32_C(0x2a76d),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a772),32);s->ip=target;return; }
case UINT32_C(0x2a772): { /* add esp, 4 */ tick(s,UINT32_C(0x2a772),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a775): { /* test al, al */ tick(s,UINT32_C(0x2a775),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a777): { /* je 0x2a78b */ tick(s,UINT32_C(0x2a777),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a78b);return;} }
case UINT32_C(0x2a779): { /* push 0 */ tick(s,UINT32_C(0x2a779),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a77b): { /* push edi */ tick(s,UINT32_C(0x2a77b),1); push(s,s->r[7],32); }
case UINT32_C(0x2a77c): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a77c),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a781),32);s->ip=target;return; }
case UINT32_C(0x2a781): { /* add esp, 8 */ tick(s,UINT32_C(0x2a781),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a784): { /* push ebx */ tick(s,UINT32_C(0x2a784),1); push(s,s->r[3],32); }
case UINT32_C(0x2a785): { /* push esi */ tick(s,UINT32_C(0x2a785),1); push(s,s->r[6],32); }
case UINT32_C(0x2a786): { /* jmp 0x2a87e */ tick(s,UINT32_C(0x2a786),5); s->ip=UINT32_C(0x2a87e);return; }
case UINT32_C(0x2a78b): { /* push ebx */ tick(s,UINT32_C(0x2a78b),1); push(s,s->r[3],32); }
case UINT32_C(0x2a78c): { /* push esi */ tick(s,UINT32_C(0x2a78c),1); push(s,s->r[6],32); }
case UINT32_C(0x2a78d): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a78d),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a792),32);s->ip=target;return; }
case UINT32_C(0x2a792): { /* add esp, 8 */ tick(s,UINT32_C(0x2a792),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a795): { /* push 0 */ tick(s,UINT32_C(0x2a795),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a797): { /* push edi */ tick(s,UINT32_C(0x2a797),1); push(s,s->r[7],32); }
case UINT32_C(0x2a798): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a798),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a79d),32);s->ip=target;return; }
case UINT32_C(0x2a79d): { /* add esp, 8 */ tick(s,UINT32_C(0x2a79d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a7a0): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a7a0),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a7a5),32);s->ip=target;return; }
case UINT32_C(0x2a7a5): { /* jmp 0x2a886 */ tick(s,UINT32_C(0x2a7a5),5); s->ip=UINT32_C(0x2a886);return; }
case UINT32_C(0x2a7aa): { /* push esi */ tick(s,UINT32_C(0x2a7aa),1); push(s,s->r[6],32); }
case UINT32_C(0x2a7ab): { /* call 0x49220 */ tick(s,UINT32_C(0x2a7ab),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a7b0),32);s->ip=target;return; }
case UINT32_C(0x2a7b0): { /* add esp, 4 */ tick(s,UINT32_C(0x2a7b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a7b3): { /* test al, al */ tick(s,UINT32_C(0x2a7b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a7b5): { /* je 0x2a7c9 */ tick(s,UINT32_C(0x2a7b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a7c9);return;} }
case UINT32_C(0x2a7b7): { /* push 0 */ tick(s,UINT32_C(0x2a7b7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a7b9): { /* push edi */ tick(s,UINT32_C(0x2a7b9),1); push(s,s->r[7],32); }
case UINT32_C(0x2a7ba): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a7ba),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a7bf),32);s->ip=target;return; }
case UINT32_C(0x2a7bf): { /* add esp, 8 */ tick(s,UINT32_C(0x2a7bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a7c2): { /* push ebx */ tick(s,UINT32_C(0x2a7c2),1); push(s,s->r[3],32); }
case UINT32_C(0x2a7c3): { /* push esi */ tick(s,UINT32_C(0x2a7c3),1); push(s,s->r[6],32); }
case UINT32_C(0x2a7c4): { /* jmp 0x2a87e */ tick(s,UINT32_C(0x2a7c4),5); s->ip=UINT32_C(0x2a87e);return; }
case UINT32_C(0x2a7c9): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a7c9),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a7ce),32);s->ip=target;return; }
case UINT32_C(0x2a7ce): { /* push 0 */ tick(s,UINT32_C(0x2a7ce),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a7d0): { /* push edi */ tick(s,UINT32_C(0x2a7d0),1); push(s,s->r[7],32); }
case UINT32_C(0x2a7d1): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a7d1),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a7d6),32);s->ip=target;return; }
case UINT32_C(0x2a7d6): { /* add esp, 8 */ tick(s,UINT32_C(0x2a7d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a7d9): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a7d9),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a7de),32);s->ip=target;return; }
case UINT32_C(0x2a7de): { /* push ebx */ tick(s,UINT32_C(0x2a7de),1); push(s,s->r[3],32); }
case UINT32_C(0x2a7df): { /* push esi */ tick(s,UINT32_C(0x2a7df),1); push(s,s->r[6],32); }
case UINT32_C(0x2a7e0): { /* jmp 0x2a87e */ tick(s,UINT32_C(0x2a7e0),5); s->ip=UINT32_C(0x2a87e);return; }
case UINT32_C(0x2a7e5): { /* push edi */ tick(s,UINT32_C(0x2a7e5),1); push(s,s->r[7],32); }
case UINT32_C(0x2a7e6): { /* call 0x49220 */ tick(s,UINT32_C(0x2a7e6),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a7eb),32);s->ip=target;return; }
case UINT32_C(0x2a7eb): { /* add esp, 4 */ tick(s,UINT32_C(0x2a7eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a7ee): { /* test al, al */ tick(s,UINT32_C(0x2a7ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a7f0): { /* je 0x2a839 */ tick(s,UINT32_C(0x2a7f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a839);return;} }
case UINT32_C(0x2a7f2): { /* push esi */ tick(s,UINT32_C(0x2a7f2),1); push(s,s->r[6],32); }
case UINT32_C(0x2a7f3): { /* call 0x49220 */ tick(s,UINT32_C(0x2a7f3),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a7f8),32);s->ip=target;return; }
case UINT32_C(0x2a7f8): { /* add esp, 4 */ tick(s,UINT32_C(0x2a7f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a7fb): { /* test al, al */ tick(s,UINT32_C(0x2a7fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a7fd): { /* je 0x2a82c */ tick(s,UINT32_C(0x2a7fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a82c);return;} }
case UINT32_C(0x2a7ff): { /* push ebx */ tick(s,UINT32_C(0x2a7ff),1); push(s,s->r[3],32); }
case UINT32_C(0x2a800): { /* push edi */ tick(s,UINT32_C(0x2a800),1); push(s,s->r[7],32); }
case UINT32_C(0x2a801): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a801),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a806),32);s->ip=target;return; }
case UINT32_C(0x2a806): { /* add esp, 8 */ tick(s,UINT32_C(0x2a806),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a809): { /* push 0 */ tick(s,UINT32_C(0x2a809),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a80b): { /* push esi */ tick(s,UINT32_C(0x2a80b),1); push(s,s->r[6],32); }
case UINT32_C(0x2a80c): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a80c),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a811),32);s->ip=target;return; }
case UINT32_C(0x2a811): { /* add esp, 8 */ tick(s,UINT32_C(0x2a811),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a814): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a814),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a819),32);s->ip=target;return; }
case UINT32_C(0x2a819): { /* cmp word ptr [ebp + 0x14], 0x52 */ tick(s,UINT32_C(0x2a819),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a81e): { /* jne 0x2a892 */ tick(s,UINT32_C(0x2a81e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a892);return;} }
case UINT32_C(0x2a824): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2a824),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2a827): { /* jmp 0x2a897 */ tick(s,UINT32_C(0x2a827),5); s->ip=UINT32_C(0x2a897);return; }
case UINT32_C(0x2a82c): { /* push 0 */ tick(s,UINT32_C(0x2a82c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a82e): { /* push esi */ tick(s,UINT32_C(0x2a82e),1); push(s,s->r[6],32); }
case UINT32_C(0x2a82f): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a82f),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a834),32);s->ip=target;return; }
case UINT32_C(0x2a834): { /* add esp, 8 */ tick(s,UINT32_C(0x2a834),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a837): { /* jmp 0x2a87c */ tick(s,UINT32_C(0x2a837),2); s->ip=UINT32_C(0x2a87c);return; }
case UINT32_C(0x2a839): { /* push esi */ tick(s,UINT32_C(0x2a839),1); push(s,s->r[6],32); }
case UINT32_C(0x2a83a): { /* call 0x49220 */ tick(s,UINT32_C(0x2a83a),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a83f),32);s->ip=target;return; }
case UINT32_C(0x2a83f): { /* add esp, 4 */ tick(s,UINT32_C(0x2a83f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a842): { /* test al, al */ tick(s,UINT32_C(0x2a842),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a844): { /* je 0x2a86c */ tick(s,UINT32_C(0x2a844),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a86c);return;} }
case UINT32_C(0x2a846): { /* push ebx */ tick(s,UINT32_C(0x2a846),1); push(s,s->r[3],32); }
case UINT32_C(0x2a847): { /* push edi */ tick(s,UINT32_C(0x2a847),1); push(s,s->r[7],32); }
case UINT32_C(0x2a848): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a848),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a84d),32);s->ip=target;return; }
case UINT32_C(0x2a84d): { /* add esp, 8 */ tick(s,UINT32_C(0x2a84d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a850): { /* push 0 */ tick(s,UINT32_C(0x2a850),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a852): { /* push esi */ tick(s,UINT32_C(0x2a852),1); push(s,s->r[6],32); }
case UINT32_C(0x2a853): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a853),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a858),32);s->ip=target;return; }
case UINT32_C(0x2a858): { /* add esp, 8 */ tick(s,UINT32_C(0x2a858),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a85b): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a85b),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a860),32);s->ip=target;return; }
case UINT32_C(0x2a860): { /* cmp word ptr [ebp + 0x14], 0x52 */ tick(s,UINT32_C(0x2a860),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a865): { /* jne 0x2a892 */ tick(s,UINT32_C(0x2a865),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a892);return;} }
case UINT32_C(0x2a867): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2a867),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2a86a): { /* jmp 0x2a897 */ tick(s,UINT32_C(0x2a86a),2); s->ip=UINT32_C(0x2a897);return; }
case UINT32_C(0x2a86c): { /* push 0 */ tick(s,UINT32_C(0x2a86c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2a86e): { /* push esi */ tick(s,UINT32_C(0x2a86e),1); push(s,s->r[6],32); }
case UINT32_C(0x2a86f): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a86f),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a874),32);s->ip=target;return; }
case UINT32_C(0x2a874): { /* add esp, 8 */ tick(s,UINT32_C(0x2a874),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a877): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a877),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a87c),32);s->ip=target;return; }
case UINT32_C(0x2a87c): { /* push ebx */ tick(s,UINT32_C(0x2a87c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a87d): { /* push edi */ tick(s,UINT32_C(0x2a87d),1); push(s,s->r[7],32); }
case UINT32_C(0x2a87e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a87e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a883),32);s->ip=target;return; }
case UINT32_C(0x2a883): { /* add esp, 8 */ tick(s,UINT32_C(0x2a883),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a886): { /* cmp word ptr [ebp + 0x14], 0x52 */ tick(s,UINT32_C(0x2a886),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a88b): { /* jne 0x2a892 */ tick(s,UINT32_C(0x2a88b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a892);return;} }
case UINT32_C(0x2a88d): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2a88d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2a890): { /* jmp 0x2a897 */ tick(s,UINT32_C(0x2a890),2); s->ip=UINT32_C(0x2a897);return; }
case UINT32_C(0x2a892): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2a892),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2a895): { /* neg eax */ tick(s,UINT32_C(0x2a895),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x2a897): { /* push eax */ tick(s,UINT32_C(0x2a897),1); push(s,s->r[0],32); }
case UINT32_C(0x2a898): { /* push ebx */ tick(s,UINT32_C(0x2a898),1); push(s,s->r[3],32); }
case UINT32_C(0x2a899): { /* call 0x339b8 */ tick(s,UINT32_C(0x2a899),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x2a89e),32);s->ip=target;return; }
case UINT32_C(0x2a89e): { /* add esp, 8 */ tick(s,UINT32_C(0x2a89e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a8a1): { /* push dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2a8a1),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),32); }
case UINT32_C(0x2a8a4): { /* push 0x37 */ tick(s,UINT32_C(0x2a8a4),2); push(s,UINT32_C(0x37),32); }
case UINT32_C(0x2a8a6): { /* call 0x33e0c */ tick(s,UINT32_C(0x2a8a6),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2a8ab),32);s->ip=target;return; }
case UINT32_C(0x2a8ab): { /* add esp, 8 */ tick(s,UINT32_C(0x2a8ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a8ae): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a8ae),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2a8b1): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2a8b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a8b4): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2a8b4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a8b8): { /* jb 0x2a8bc */ tick(s,UINT32_C(0x2a8b8),2); if((s->flags&CF)){s->ip=UINT32_C(0x2a8bc);return;} }
case UINT32_C(0x2a8ba): { /* jbe 0x2a8e8 */ tick(s,UINT32_C(0x2a8ba),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2a8e8);return;} }
case UINT32_C(0x2a8bc): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a8bc),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x2a8bf): { /* call 0x2e16c */ tick(s,UINT32_C(0x2a8bf),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2a8c4),32);s->ip=target;return; }
case UINT32_C(0x2a8c4): { /* add esp, 4 */ tick(s,UINT32_C(0x2a8c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a8c7): { /* push eax */ tick(s,UINT32_C(0x2a8c7),1); push(s,s->r[0],32); }
case UINT32_C(0x2a8c8): { /* push 1 */ tick(s,UINT32_C(0x2a8c8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2a8ca): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x2a8ca),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x2a8d1): { /* cmp eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2a8d1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a8d4): { /* sete al */ tick(s,UINT32_C(0x2a8d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a8d7): { /* movzx eax, al */ tick(s,UINT32_C(0x2a8d7),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2a8da): { /* push eax */ tick(s,UINT32_C(0x2a8da),1); push(s,s->r[0],32); }
case UINT32_C(0x2a8db): { /* call 0x46768 */ tick(s,UINT32_C(0x2a8db),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x2a8e0),32);s->ip=target;return; }
case UINT32_C(0x2a8e0): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a8e0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a8e3): { /* leave  */ tick(s,UINT32_C(0x2a8e3),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2a8e4): { /* pop edi */ tick(s,UINT32_C(0x2a8e4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a8e5): { /* pop esi */ tick(s,UINT32_C(0x2a8e5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a8e6): { /* pop ebx */ tick(s,UINT32_C(0x2a8e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a8e7): { /* ret  */ tick(s,UINT32_C(0x2a8e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a8e8): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2a8e8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2a8eb): { /* leave  */ tick(s,UINT32_C(0x2a8eb),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2a8ec): { /* pop edi */ tick(s,UINT32_C(0x2a8ec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a8ed): { /* pop esi */ tick(s,UINT32_C(0x2a8ed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a8ee): { /* pop ebx */ tick(s,UINT32_C(0x2a8ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a8ef): { /* ret  */ tick(s,UINT32_C(0x2a8ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a8f0): { /* push ebx */ tick(s,UINT32_C(0x2a8f0),1); push(s,s->r[3],32); }
case UINT32_C(0x2a8f1): { /* push esi */ tick(s,UINT32_C(0x2a8f1),1); push(s,s->r[6],32); }
case UINT32_C(0x2a8f2): { /* push edi */ tick(s,UINT32_C(0x2a8f2),1); push(s,s->r[7],32); }
case UINT32_C(0x2a8f3): { /* push ebp */ tick(s,UINT32_C(0x2a8f3),1); push(s,s->r[5],32); }
case UINT32_C(0x2a8f4): { /* mov ebp, esp */ tick(s,UINT32_C(0x2a8f4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2a8f6): { /* mov edi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x2a8f6),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x2a8f9): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x2a8f9),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x2a8fc): { /* push esi */ tick(s,UINT32_C(0x2a8fc),1); push(s,s->r[6],32); }
case UINT32_C(0x2a8fd): { /* push edi */ tick(s,UINT32_C(0x2a8fd),1); push(s,s->r[7],32); }
case UINT32_C(0x2a8fe): { /* movsx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2a8fe),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),16)); }
case UINT32_C(0x2a902): { /* push eax */ tick(s,UINT32_C(0x2a902),1); push(s,s->r[0],32); }
case UINT32_C(0x2a903): { /* call 0x4029c */ tick(s,UINT32_C(0x2a903),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2a908),32);s->ip=target;return; }
case UINT32_C(0x2a908): { /* add esp, 0xc */ tick(s,UINT32_C(0x2a908),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a90b): { /* test eax, eax */ tick(s,UINT32_C(0x2a90b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2a90d): { /* je 0x2a916 */ tick(s,UINT32_C(0x2a90d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a916);return;} }
case UINT32_C(0x2a90f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a90f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a911): { /* jmp 0x2a9eb */ tick(s,UINT32_C(0x2a911),5); s->ip=UINT32_C(0x2a9eb);return; }
case UINT32_C(0x2a916): { /* push esi */ tick(s,UINT32_C(0x2a916),1); push(s,s->r[6],32); }
case UINT32_C(0x2a917): { /* push edi */ tick(s,UINT32_C(0x2a917),1); push(s,s->r[7],32); }
case UINT32_C(0x2a918): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2a918),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2a91d),32);s->ip=target;return; }
case UINT32_C(0x2a91d): { /* add esp, 8 */ tick(s,UINT32_C(0x2a91d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a920): { /* mov ebx, eax */ tick(s,UINT32_C(0x2a920),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2a922): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x2a922),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a929): { /* je 0x2a956 */ tick(s,UINT32_C(0x2a929),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a956);return;} }
case UINT32_C(0x2a92b): { /* cmp eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x2a92b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a931): { /* jne 0x2a956 */ tick(s,UINT32_C(0x2a931),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a956);return;} }
case UINT32_C(0x2a933): { /* push edi */ tick(s,UINT32_C(0x2a933),1); push(s,s->r[7],32); }
case UINT32_C(0x2a934): { /* call 0x16a54 */ tick(s,UINT32_C(0x2a934),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2a939),32);s->ip=target;return; }
case UINT32_C(0x2a939): { /* add esp, 4 */ tick(s,UINT32_C(0x2a939),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a93c): { /* cmp eax, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x2a93c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2a942): { /* jne 0x2a956 */ tick(s,UINT32_C(0x2a942),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a956);return;} }
case UINT32_C(0x2a944): { /* push esi */ tick(s,UINT32_C(0x2a944),1); push(s,s->r[6],32); }
case UINT32_C(0x2a945): { /* call 0x49144 */ tick(s,UINT32_C(0x2a945),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x2a94a),32);s->ip=target;return; }
case UINT32_C(0x2a94a): { /* add esp, 4 */ tick(s,UINT32_C(0x2a94a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a94d): { /* test al, al */ tick(s,UINT32_C(0x2a94d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a94f): { /* je 0x2a956 */ tick(s,UINT32_C(0x2a94f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a956);return;} }
case UINT32_C(0x2a951): { /* call 0x30948 */ tick(s,UINT32_C(0x2a951),5); uint32_t target=UINT32_C(0x30948);push(s,UINT32_C(0x2a956),32);s->ip=target;return; }
case UINT32_C(0x2a956): { /* push edi */ tick(s,UINT32_C(0x2a956),1); push(s,s->r[7],32); }
case UINT32_C(0x2a957): { /* call 0x49220 */ tick(s,UINT32_C(0x2a957),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a95c),32);s->ip=target;return; }
case UINT32_C(0x2a95c): { /* add esp, 4 */ tick(s,UINT32_C(0x2a95c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a95f): { /* test al, al */ tick(s,UINT32_C(0x2a95f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a961): { /* je 0x2a997 */ tick(s,UINT32_C(0x2a961),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a997);return;} }
case UINT32_C(0x2a963): { /* push esi */ tick(s,UINT32_C(0x2a963),1); push(s,s->r[6],32); }
case UINT32_C(0x2a964): { /* call 0x49220 */ tick(s,UINT32_C(0x2a964),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a969),32);s->ip=target;return; }
case UINT32_C(0x2a969): { /* add esp, 4 */ tick(s,UINT32_C(0x2a969),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a96c): { /* test al, al */ tick(s,UINT32_C(0x2a96c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a96e): { /* je 0x2a97c */ tick(s,UINT32_C(0x2a96e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a97c);return;} }
case UINT32_C(0x2a970): { /* push ebx */ tick(s,UINT32_C(0x2a970),1); push(s,s->r[3],32); }
case UINT32_C(0x2a971): { /* push edi */ tick(s,UINT32_C(0x2a971),1); push(s,s->r[7],32); }
case UINT32_C(0x2a972): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a972),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a977),32);s->ip=target;return; }
case UINT32_C(0x2a977): { /* add esp, 8 */ tick(s,UINT32_C(0x2a977),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a97a): { /* jmp 0x2a9c4 */ tick(s,UINT32_C(0x2a97a),2); s->ip=UINT32_C(0x2a9c4);return; }
case UINT32_C(0x2a97c): { /* push ebx */ tick(s,UINT32_C(0x2a97c),1); push(s,s->r[3],32); }
case UINT32_C(0x2a97d): { /* push esi */ tick(s,UINT32_C(0x2a97d),1); push(s,s->r[6],32); }
case UINT32_C(0x2a97e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a97e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a983),32);s->ip=target;return; }
case UINT32_C(0x2a983): { /* add esp, 8 */ tick(s,UINT32_C(0x2a983),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a986): { /* push ebx */ tick(s,UINT32_C(0x2a986),1); push(s,s->r[3],32); }
case UINT32_C(0x2a987): { /* push edi */ tick(s,UINT32_C(0x2a987),1); push(s,s->r[7],32); }
case UINT32_C(0x2a988): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a988),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a98d),32);s->ip=target;return; }
case UINT32_C(0x2a98d): { /* add esp, 8 */ tick(s,UINT32_C(0x2a98d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a990): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a990),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a995),32);s->ip=target;return; }
case UINT32_C(0x2a995): { /* jmp 0x2a9ce */ tick(s,UINT32_C(0x2a995),2); s->ip=UINT32_C(0x2a9ce);return; }
case UINT32_C(0x2a997): { /* push esi */ tick(s,UINT32_C(0x2a997),1); push(s,s->r[6],32); }
case UINT32_C(0x2a998): { /* call 0x49220 */ tick(s,UINT32_C(0x2a998),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2a99d),32);s->ip=target;return; }
case UINT32_C(0x2a99d): { /* add esp, 4 */ tick(s,UINT32_C(0x2a99d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9a0): { /* test al, al */ tick(s,UINT32_C(0x2a9a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2a9a2): { /* je 0x2a9b0 */ tick(s,UINT32_C(0x2a9a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2a9b0);return;} }
case UINT32_C(0x2a9a4): { /* push ebx */ tick(s,UINT32_C(0x2a9a4),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9a5): { /* push edi */ tick(s,UINT32_C(0x2a9a5),1); push(s,s->r[7],32); }
case UINT32_C(0x2a9a6): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a9a6),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a9ab),32);s->ip=target;return; }
case UINT32_C(0x2a9ab): { /* add esp, 8 */ tick(s,UINT32_C(0x2a9ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9ae): { /* jmp 0x2a9c4 */ tick(s,UINT32_C(0x2a9ae),2); s->ip=UINT32_C(0x2a9c4);return; }
case UINT32_C(0x2a9b0): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a9b0),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a9b5),32);s->ip=target;return; }
case UINT32_C(0x2a9b5): { /* push ebx */ tick(s,UINT32_C(0x2a9b5),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9b6): { /* push edi */ tick(s,UINT32_C(0x2a9b6),1); push(s,s->r[7],32); }
case UINT32_C(0x2a9b7): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a9b7),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a9bc),32);s->ip=target;return; }
case UINT32_C(0x2a9bc): { /* add esp, 8 */ tick(s,UINT32_C(0x2a9bc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9bf): { /* call 0x341b0 */ tick(s,UINT32_C(0x2a9bf),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2a9c4),32);s->ip=target;return; }
case UINT32_C(0x2a9c4): { /* push ebx */ tick(s,UINT32_C(0x2a9c4),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9c5): { /* push esi */ tick(s,UINT32_C(0x2a9c5),1); push(s,s->r[6],32); }
case UINT32_C(0x2a9c6): { /* call 0x2d85c */ tick(s,UINT32_C(0x2a9c6),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2a9cb),32);s->ip=target;return; }
case UINT32_C(0x2a9cb): { /* add esp, 8 */ tick(s,UINT32_C(0x2a9cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9ce): { /* push ebx */ tick(s,UINT32_C(0x2a9ce),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9cf): { /* cmp word ptr [ebp + 0x14], 0x52 */ tick(s,UINT32_C(0x2a9cf),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a9d4): { /* jne 0x2a9dd */ tick(s,UINT32_C(0x2a9d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a9dd);return;} }
case UINT32_C(0x2a9d6): { /* mov eax, 0xa */ tick(s,UINT32_C(0x2a9d6),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x2a9db): { /* jmp 0x2a9e2 */ tick(s,UINT32_C(0x2a9db),2); s->ip=UINT32_C(0x2a9e2);return; }
case UINT32_C(0x2a9dd): { /* mov eax, 0xc */ tick(s,UINT32_C(0x2a9dd),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x2a9e2): { /* push eax */ tick(s,UINT32_C(0x2a9e2),1); push(s,s->r[0],32); }
case UINT32_C(0x2a9e3): { /* call 0x33e0c */ tick(s,UINT32_C(0x2a9e3),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2a9e8),32);s->ip=target;return; }
case UINT32_C(0x2a9e8): { /* add esp, 8 */ tick(s,UINT32_C(0x2a9e8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9eb): { /* mov eax, ebx */ tick(s,UINT32_C(0x2a9eb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2a9ed): { /* pop ebp */ tick(s,UINT32_C(0x2a9ed),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2a9ee): { /* pop edi */ tick(s,UINT32_C(0x2a9ee),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2a9ef): { /* pop esi */ tick(s,UINT32_C(0x2a9ef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2a9f0): { /* pop ebx */ tick(s,UINT32_C(0x2a9f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2a9f1): { /* ret  */ tick(s,UINT32_C(0x2a9f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2a9f4): { /* push ebx */ tick(s,UINT32_C(0x2a9f4),1); push(s,s->r[3],32); }
case UINT32_C(0x2a9f5): { /* push esi */ tick(s,UINT32_C(0x2a9f5),1); push(s,s->r[6],32); }
case UINT32_C(0x2a9f6): { /* push edi */ tick(s,UINT32_C(0x2a9f6),1); push(s,s->r[7],32); }
case UINT32_C(0x2a9f7): { /* push ebp */ tick(s,UINT32_C(0x2a9f7),1); push(s,s->r[5],32); }
case UINT32_C(0x2a9f8): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2a9f8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2a9fb): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2a9fb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2aa00): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2aa00),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2aa04): { /* mov ebx, eax */ tick(s,UINT32_C(0x2aa04),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2aa06): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2aa06),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2aa09): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2aa09),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2aa0e): { /* add eax, ebx */ tick(s,UINT32_C(0x2aa0e),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2aa10): { /* mov di, word ptr [eax] */ tick(s,UINT32_C(0x2aa10),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2aa13): { /* inc edi */ tick(s,UINT32_C(0x2aa13),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2aa14): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x2aa14),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2aa17): { /* add si, word ptr [eax + 2] */ tick(s,UINT32_C(0x2aa17),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2aa1b): { /* movzx eax, di */ tick(s,UINT32_C(0x2aa1b),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2aa1e): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2aa1e),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2aa22): { /* push eax */ tick(s,UINT32_C(0x2aa22),1); push(s,s->r[0],32); }
case UINT32_C(0x2aa23): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2aa23),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2aa28),32);s->ip=target;return; }
case UINT32_C(0x2aa28): { /* mov ebx, eax */ tick(s,UINT32_C(0x2aa28),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2aa2a): { /* add esp, 4 */ tick(s,UINT32_C(0x2aa2a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa2d): { /* push eax */ tick(s,UINT32_C(0x2aa2d),1); push(s,s->r[0],32); }
case UINT32_C(0x2aa2e): { /* call 0x16a54 */ tick(s,UINT32_C(0x2aa2e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2aa33),32);s->ip=target;return; }
case UINT32_C(0x2aa33): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2aa33),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2aa37): { /* add esp, 4 */ tick(s,UINT32_C(0x2aa37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa3a): { /* movzx edi, si */ tick(s,UINT32_C(0x2aa3a),3); s->r[7]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2aa3d): { /* push edi */ tick(s,UINT32_C(0x2aa3d),1); push(s,s->r[7],32); }
case UINT32_C(0x2aa3e): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2aa3e),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2aa43),32);s->ip=target;return; }
case UINT32_C(0x2aa43): { /* mov esi, eax */ tick(s,UINT32_C(0x2aa43),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2aa45): { /* add esp, 4 */ tick(s,UINT32_C(0x2aa45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa48): { /* push eax */ tick(s,UINT32_C(0x2aa48),1); push(s,s->r[0],32); }
case UINT32_C(0x2aa49): { /* call 0x16a54 */ tick(s,UINT32_C(0x2aa49),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2aa4e),32);s->ip=target;return; }
case UINT32_C(0x2aa4e): { /* mov ebp, eax */ tick(s,UINT32_C(0x2aa4e),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2aa50): { /* add esp, 4 */ tick(s,UINT32_C(0x2aa50),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa53): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2aa53),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2aa57): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2aa57),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2aa5d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2aa5d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2aa61): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2aa61),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2aa65): { /* call 0x2e588 */ tick(s,UINT32_C(0x2aa65),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2aa6a),32);s->ip=target;return; }
case UINT32_C(0x2aa6a): { /* add esp, 8 */ tick(s,UINT32_C(0x2aa6a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa6d): { /* test al, al */ tick(s,UINT32_C(0x2aa6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aa6f): { /* jne 0x2aa7f */ tick(s,UINT32_C(0x2aa6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2aa7f);return;} }
case UINT32_C(0x2aa71): { /* push edi */ tick(s,UINT32_C(0x2aa71),1); push(s,s->r[7],32); }
case UINT32_C(0x2aa72): { /* push ebp */ tick(s,UINT32_C(0x2aa72),1); push(s,s->r[5],32); }
case UINT32_C(0x2aa73): { /* call 0x2e588 */ tick(s,UINT32_C(0x2aa73),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2aa78),32);s->ip=target;return; }
case UINT32_C(0x2aa78): { /* add esp, 8 */ tick(s,UINT32_C(0x2aa78),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa7b): { /* test al, al */ tick(s,UINT32_C(0x2aa7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aa7d): { /* je 0x2aa86 */ tick(s,UINT32_C(0x2aa7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aa86);return;} }
case UINT32_C(0x2aa7f): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2aa7f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2aa84): { /* jmp 0x2aaed */ tick(s,UINT32_C(0x2aa84),2); s->ip=UINT32_C(0x2aaed);return; }
case UINT32_C(0x2aa86): { /* push ebx */ tick(s,UINT32_C(0x2aa86),1); push(s,s->r[3],32); }
case UINT32_C(0x2aa87): { /* call 0x49060 */ tick(s,UINT32_C(0x2aa87),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2aa8c),32);s->ip=target;return; }
case UINT32_C(0x2aa8c): { /* add esp, 4 */ tick(s,UINT32_C(0x2aa8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa8f): { /* test al, al */ tick(s,UINT32_C(0x2aa8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aa91): { /* je 0x2aac6 */ tick(s,UINT32_C(0x2aa91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aac6);return;} }
case UINT32_C(0x2aa93): { /* push esi */ tick(s,UINT32_C(0x2aa93),1); push(s,s->r[6],32); }
case UINT32_C(0x2aa94): { /* call 0x49060 */ tick(s,UINT32_C(0x2aa94),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2aa99),32);s->ip=target;return; }
case UINT32_C(0x2aa99): { /* add esp, 4 */ tick(s,UINT32_C(0x2aa99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aa9c): { /* test al, al */ tick(s,UINT32_C(0x2aa9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aa9e): { /* je 0x2aaad */ tick(s,UINT32_C(0x2aa9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aaad);return;} }
case UINT32_C(0x2aaa0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2aaa0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2aaa4): { /* push esi */ tick(s,UINT32_C(0x2aaa4),1); push(s,s->r[6],32); }
case UINT32_C(0x2aaa5): { /* push ebx */ tick(s,UINT32_C(0x2aaa5),1); push(s,s->r[3],32); }
case UINT32_C(0x2aaa6): { /* call 0x2aaf8 */ tick(s,UINT32_C(0x2aaa6),5); uint32_t target=UINT32_C(0x2aaf8);push(s,UINT32_C(0x2aaab),32);s->ip=target;return; }
case UINT32_C(0x2aaab): { /* jmp 0x2aaea */ tick(s,UINT32_C(0x2aaab),2); s->ip=UINT32_C(0x2aaea);return; }
case UINT32_C(0x2aaad): { /* push edi */ tick(s,UINT32_C(0x2aaad),1); push(s,s->r[7],32); }
case UINT32_C(0x2aaae): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2aaae),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2aab2): { /* push esi */ tick(s,UINT32_C(0x2aab2),1); push(s,s->r[6],32); }
case UINT32_C(0x2aab3): { /* push ebx */ tick(s,UINT32_C(0x2aab3),1); push(s,s->r[3],32); }
case UINT32_C(0x2aab4): { /* push 0x53 */ tick(s,UINT32_C(0x2aab4),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x2aab6): { /* call 0x2a5f0 */ tick(s,UINT32_C(0x2aab6),5); uint32_t target=UINT32_C(0x2a5f0);push(s,UINT32_C(0x2aabb),32);s->ip=target;return; }
case UINT32_C(0x2aabb): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2aabb),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aabe): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aabe),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aac1): { /* pop ebp */ tick(s,UINT32_C(0x2aac1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2aac2): { /* pop edi */ tick(s,UINT32_C(0x2aac2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2aac3): { /* pop esi */ tick(s,UINT32_C(0x2aac3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2aac4): { /* pop ebx */ tick(s,UINT32_C(0x2aac4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2aac5): { /* ret  */ tick(s,UINT32_C(0x2aac5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2aac6): { /* push edi */ tick(s,UINT32_C(0x2aac6),1); push(s,s->r[7],32); }
case UINT32_C(0x2aac7): { /* push ebp */ tick(s,UINT32_C(0x2aac7),1); push(s,s->r[5],32); }
case UINT32_C(0x2aac8): { /* call 0x2e320 */ tick(s,UINT32_C(0x2aac8),5); uint32_t target=UINT32_C(0x2e320);push(s,UINT32_C(0x2aacd),32);s->ip=target;return; }
case UINT32_C(0x2aacd): { /* add esp, 8 */ tick(s,UINT32_C(0x2aacd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aad0): { /* test al, al */ tick(s,UINT32_C(0x2aad0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aad2): { /* je 0x2aae1 */ tick(s,UINT32_C(0x2aad2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aae1);return;} }
case UINT32_C(0x2aad4): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2aad4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2aad9): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aad9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aadc): { /* pop ebp */ tick(s,UINT32_C(0x2aadc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2aadd): { /* pop edi */ tick(s,UINT32_C(0x2aadd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2aade): { /* pop esi */ tick(s,UINT32_C(0x2aade),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2aadf): { /* pop ebx */ tick(s,UINT32_C(0x2aadf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2aae0): { /* ret  */ tick(s,UINT32_C(0x2aae0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2aae1): { /* push esi */ tick(s,UINT32_C(0x2aae1),1); push(s,s->r[6],32); }
case UINT32_C(0x2aae2): { /* push ebx */ tick(s,UINT32_C(0x2aae2),1); push(s,s->r[3],32); }
case UINT32_C(0x2aae3): { /* push 0x53 */ tick(s,UINT32_C(0x2aae3),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x2aae5): { /* call 0x2a8f0 */ tick(s,UINT32_C(0x2aae5),5); uint32_t target=UINT32_C(0x2a8f0);push(s,UINT32_C(0x2aaea),32);s->ip=target;return; }
case UINT32_C(0x2aaea): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aaea),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aaed): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aaed),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aaf0): { /* pop ebp */ tick(s,UINT32_C(0x2aaf0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2aaf1): { /* pop edi */ tick(s,UINT32_C(0x2aaf1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2aaf2): { /* pop esi */ tick(s,UINT32_C(0x2aaf2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2aaf3): { /* pop ebx */ tick(s,UINT32_C(0x2aaf3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2aaf4): { /* ret  */ tick(s,UINT32_C(0x2aaf4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2aaf8): { /* push ebx */ tick(s,UINT32_C(0x2aaf8),1); push(s,s->r[3],32); }
case UINT32_C(0x2aaf9): { /* push esi */ tick(s,UINT32_C(0x2aaf9),1); push(s,s->r[6],32); }
case UINT32_C(0x2aafa): { /* push edi */ tick(s,UINT32_C(0x2aafa),1); push(s,s->r[7],32); }
case UINT32_C(0x2aafb): { /* push ebp */ tick(s,UINT32_C(0x2aafb),1); push(s,s->r[5],32); }
case UINT32_C(0x2aafc): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x2aafc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aaff): { /* mov edi, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x2aaff),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x2ab03): { /* mov esi, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x2ab03),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x2ab07): { /* movzx ebp, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x2ab07),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x2ab0c): { /* mov ebx, ebp */ tick(s,UINT32_C(0x2ab0c),2); s->r[3]=(s->r[5]); }
case UINT32_C(0x2ab0e): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2ab0e),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ab11): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ab11),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ab16): { /* add ebx, eax */ tick(s,UINT32_C(0x2ab16),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ab18): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2ab18),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ab1b): { /* inc eax */ tick(s,UINT32_C(0x2ab1b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ab1c): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2ab1c),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ab20): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2ab20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ab23): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2ab23),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ab27): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x2ab27),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ab2b): { /* push edi */ tick(s,UINT32_C(0x2ab2b),1); push(s,s->r[7],32); }
case UINT32_C(0x2ab2c): { /* call 0x2e16c */ tick(s,UINT32_C(0x2ab2c),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2ab31),32);s->ip=target;return; }
case UINT32_C(0x2ab31): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2ab31),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ab35): { /* add esp, 4 */ tick(s,UINT32_C(0x2ab35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab38): { /* push esi */ tick(s,UINT32_C(0x2ab38),1); push(s,s->r[6],32); }
case UINT32_C(0x2ab39): { /* call 0x2e16c */ tick(s,UINT32_C(0x2ab39),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2ab3e),32);s->ip=target;return; }
case UINT32_C(0x2ab3e): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2ab3e),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ab42): { /* add esp, 4 */ tick(s,UINT32_C(0x2ab42),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab45): { /* push ebp */ tick(s,UINT32_C(0x2ab45),1); push(s,s->r[5],32); }
case UINT32_C(0x2ab46): { /* push esi */ tick(s,UINT32_C(0x2ab46),1); push(s,s->r[6],32); }
case UINT32_C(0x2ab47): { /* push edi */ tick(s,UINT32_C(0x2ab47),1); push(s,s->r[7],32); }
case UINT32_C(0x2ab48): { /* call 0x2e3d4 */ tick(s,UINT32_C(0x2ab48),5); uint32_t target=UINT32_C(0x2e3d4);push(s,UINT32_C(0x2ab4d),32);s->ip=target;return; }
case UINT32_C(0x2ab4d): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ab4d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab50): { /* test al, al */ tick(s,UINT32_C(0x2ab50),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ab52): { /* je 0x2ab5f */ tick(s,UINT32_C(0x2ab52),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ab5f);return;} }
case UINT32_C(0x2ab54): { /* mov ebx, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2ab54),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2ab5a): { /* jmp 0x2aca6 */ tick(s,UINT32_C(0x2ab5a),5); s->ip=UINT32_C(0x2aca6);return; }
case UINT32_C(0x2ab5f): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2ab5f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2ab63): { /* call 0x16880 */ tick(s,UINT32_C(0x2ab63),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2ab68),32);s->ip=target;return; }
case UINT32_C(0x2ab68): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ab68),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ab6a): { /* add esp, 4 */ tick(s,UINT32_C(0x2ab6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab6d): { /* mov ebp, eax */ tick(s,UINT32_C(0x2ab6d),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2ab6f): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2ab6f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2ab74): { /* push eax */ tick(s,UINT32_C(0x2ab74),1); push(s,s->r[0],32); }
case UINT32_C(0x2ab75): { /* push ebx */ tick(s,UINT32_C(0x2ab75),1); push(s,s->r[3],32); }
case UINT32_C(0x2ab76): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ab76),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2ab7a): { /* call 0x2e518 */ tick(s,UINT32_C(0x2ab7a),5); uint32_t target=UINT32_C(0x2e518);push(s,UINT32_C(0x2ab7f),32);s->ip=target;return; }
case UINT32_C(0x2ab7f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ab7f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab82): { /* test al, al */ tick(s,UINT32_C(0x2ab82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ab84): { /* je 0x2ab96 */ tick(s,UINT32_C(0x2ab84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ab96);return;} }
case UINT32_C(0x2ab86): { /* mov ebx, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2ab86),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2ab8c): { /* mov eax, ebx */ tick(s,UINT32_C(0x2ab8c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2ab8e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ab8e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ab91): { /* pop ebp */ tick(s,UINT32_C(0x2ab91),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ab92): { /* pop edi */ tick(s,UINT32_C(0x2ab92),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ab93): { /* pop esi */ tick(s,UINT32_C(0x2ab93),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ab94): { /* pop ebx */ tick(s,UINT32_C(0x2ab94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ab95): { /* ret  */ tick(s,UINT32_C(0x2ab95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ab96): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ab96),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2ab9b): { /* push eax */ tick(s,UINT32_C(0x2ab9b),1); push(s,s->r[0],32); }
case UINT32_C(0x2ab9c): { /* push ebx */ tick(s,UINT32_C(0x2ab9c),1); push(s,s->r[3],32); }
case UINT32_C(0x2ab9d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2ab9d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2aba1): { /* call 0x2e518 */ tick(s,UINT32_C(0x2aba1),5); uint32_t target=UINT32_C(0x2e518);push(s,UINT32_C(0x2aba6),32);s->ip=target;return; }
case UINT32_C(0x2aba6): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aba6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aba9): { /* test al, al */ tick(s,UINT32_C(0x2aba9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2abab): { /* je 0x2abbd */ tick(s,UINT32_C(0x2abab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2abbd);return;} }
case UINT32_C(0x2abad): { /* mov ebx, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2abad),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2abb3): { /* mov eax, ebx */ tick(s,UINT32_C(0x2abb3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2abb5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2abb5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abb8): { /* pop ebp */ tick(s,UINT32_C(0x2abb8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2abb9): { /* pop edi */ tick(s,UINT32_C(0x2abb9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2abba): { /* pop esi */ tick(s,UINT32_C(0x2abba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2abbb): { /* pop ebx */ tick(s,UINT32_C(0x2abbb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2abbc): { /* ret  */ tick(s,UINT32_C(0x2abbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2abbd): { /* test ebx, ebx */ tick(s,UINT32_C(0x2abbd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2abbf): { /* jne 0x2abc6 */ tick(s,UINT32_C(0x2abbf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2abc6);return;} }
case UINT32_C(0x2abc1): { /* mov ebp, 1 */ tick(s,UINT32_C(0x2abc1),5); s->r[5]=(UINT32_C(0x1)); }
case UINT32_C(0x2abc6): { /* push esi */ tick(s,UINT32_C(0x2abc6),1); push(s,s->r[6],32); }
case UINT32_C(0x2abc7): { /* push edi */ tick(s,UINT32_C(0x2abc7),1); push(s,s->r[7],32); }
case UINT32_C(0x2abc8): { /* push 0x53 */ tick(s,UINT32_C(0x2abc8),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x2abca): { /* call 0x4029c */ tick(s,UINT32_C(0x2abca),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2abcf),32);s->ip=target;return; }
case UINT32_C(0x2abcf): { /* add esp, 0xc */ tick(s,UINT32_C(0x2abcf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abd2): { /* test eax, eax */ tick(s,UINT32_C(0x2abd2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2abd4): { /* je 0x2abe2 */ tick(s,UINT32_C(0x2abd4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2abe2);return;} }
case UINT32_C(0x2abd6): { /* mov ebx, eax */ tick(s,UINT32_C(0x2abd6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2abd8): { /* mov eax, ebx */ tick(s,UINT32_C(0x2abd8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2abda): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2abda),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abdd): { /* pop ebp */ tick(s,UINT32_C(0x2abdd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2abde): { /* pop edi */ tick(s,UINT32_C(0x2abde),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2abdf): { /* pop esi */ tick(s,UINT32_C(0x2abdf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2abe0): { /* pop ebx */ tick(s,UINT32_C(0x2abe0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2abe1): { /* ret  */ tick(s,UINT32_C(0x2abe1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2abe2): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x2abe2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x2abe7): { /* cmp byte ptr [eax], 0x48 */ tick(s,UINT32_C(0x2abe7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x2abea): { /* jne 0x2ac03 */ tick(s,UINT32_C(0x2abea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ac03);return;} }
case UINT32_C(0x2abec): { /* push esi */ tick(s,UINT32_C(0x2abec),1); push(s,s->r[6],32); }
case UINT32_C(0x2abed): { /* push edi */ tick(s,UINT32_C(0x2abed),1); push(s,s->r[7],32); }
case UINT32_C(0x2abee): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2abee),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2abf3),32);s->ip=target;return; }
case UINT32_C(0x2abf3): { /* add esp, 8 */ tick(s,UINT32_C(0x2abf3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abf6): { /* push eax */ tick(s,UINT32_C(0x2abf6),1); push(s,s->r[0],32); }
case UINT32_C(0x2abf7): { /* call 0x3f88c */ tick(s,UINT32_C(0x2abf7),5); uint32_t target=UINT32_C(0x3f88c);push(s,UINT32_C(0x2abfc),32);s->ip=target;return; }
case UINT32_C(0x2abfc): { /* add esp, 4 */ tick(s,UINT32_C(0x2abfc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2abff): { /* mov ebx, eax */ tick(s,UINT32_C(0x2abff),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ac01): { /* jmp 0x2ac09 */ tick(s,UINT32_C(0x2ac01),2); s->ip=UINT32_C(0x2ac09);return; }
case UINT32_C(0x2ac03): { /* mov ebx, dword ptr [0x6ccb0] */ tick(s,UINT32_C(0x2ac03),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccb0))),32)); }
case UINT32_C(0x2ac09): { /* push edi */ tick(s,UINT32_C(0x2ac09),1); push(s,s->r[7],32); }
case UINT32_C(0x2ac0a): { /* call 0x49220 */ tick(s,UINT32_C(0x2ac0a),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2ac0f),32);s->ip=target;return; }
case UINT32_C(0x2ac0f): { /* add esp, 4 */ tick(s,UINT32_C(0x2ac0f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac12): { /* test al, al */ tick(s,UINT32_C(0x2ac12),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ac14): { /* je 0x2ac4a */ tick(s,UINT32_C(0x2ac14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ac4a);return;} }
case UINT32_C(0x2ac16): { /* push esi */ tick(s,UINT32_C(0x2ac16),1); push(s,s->r[6],32); }
case UINT32_C(0x2ac17): { /* call 0x49220 */ tick(s,UINT32_C(0x2ac17),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2ac1c),32);s->ip=target;return; }
case UINT32_C(0x2ac1c): { /* add esp, 4 */ tick(s,UINT32_C(0x2ac1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac1f): { /* test al, al */ tick(s,UINT32_C(0x2ac1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ac21): { /* je 0x2ac2f */ tick(s,UINT32_C(0x2ac21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ac2f);return;} }
case UINT32_C(0x2ac23): { /* push ebx */ tick(s,UINT32_C(0x2ac23),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac24): { /* push edi */ tick(s,UINT32_C(0x2ac24),1); push(s,s->r[7],32); }
case UINT32_C(0x2ac25): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ac25),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ac2a),32);s->ip=target;return; }
case UINT32_C(0x2ac2a): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac2a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac2d): { /* jmp 0x2ac77 */ tick(s,UINT32_C(0x2ac2d),2); s->ip=UINT32_C(0x2ac77);return; }
case UINT32_C(0x2ac2f): { /* push ebx */ tick(s,UINT32_C(0x2ac2f),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac30): { /* push esi */ tick(s,UINT32_C(0x2ac30),1); push(s,s->r[6],32); }
case UINT32_C(0x2ac31): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ac31),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ac36),32);s->ip=target;return; }
case UINT32_C(0x2ac36): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac36),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac39): { /* push ebx */ tick(s,UINT32_C(0x2ac39),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac3a): { /* push edi */ tick(s,UINT32_C(0x2ac3a),1); push(s,s->r[7],32); }
case UINT32_C(0x2ac3b): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ac3b),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ac40),32);s->ip=target;return; }
case UINT32_C(0x2ac40): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac40),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac43): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ac43),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ac48),32);s->ip=target;return; }
case UINT32_C(0x2ac48): { /* jmp 0x2ac81 */ tick(s,UINT32_C(0x2ac48),2); s->ip=UINT32_C(0x2ac81);return; }
case UINT32_C(0x2ac4a): { /* push esi */ tick(s,UINT32_C(0x2ac4a),1); push(s,s->r[6],32); }
case UINT32_C(0x2ac4b): { /* call 0x49220 */ tick(s,UINT32_C(0x2ac4b),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2ac50),32);s->ip=target;return; }
case UINT32_C(0x2ac50): { /* add esp, 4 */ tick(s,UINT32_C(0x2ac50),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac53): { /* test al, al */ tick(s,UINT32_C(0x2ac53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ac55): { /* je 0x2ac63 */ tick(s,UINT32_C(0x2ac55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ac63);return;} }
case UINT32_C(0x2ac57): { /* push ebx */ tick(s,UINT32_C(0x2ac57),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac58): { /* push edi */ tick(s,UINT32_C(0x2ac58),1); push(s,s->r[7],32); }
case UINT32_C(0x2ac59): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ac59),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ac5e),32);s->ip=target;return; }
case UINT32_C(0x2ac5e): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac5e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac61): { /* jmp 0x2ac77 */ tick(s,UINT32_C(0x2ac61),2); s->ip=UINT32_C(0x2ac77);return; }
case UINT32_C(0x2ac63): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ac63),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ac68),32);s->ip=target;return; }
case UINT32_C(0x2ac68): { /* push ebx */ tick(s,UINT32_C(0x2ac68),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac69): { /* push edi */ tick(s,UINT32_C(0x2ac69),1); push(s,s->r[7],32); }
case UINT32_C(0x2ac6a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ac6a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ac6f),32);s->ip=target;return; }
case UINT32_C(0x2ac6f): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac6f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac72): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ac72),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ac77),32);s->ip=target;return; }
case UINT32_C(0x2ac77): { /* push ebx */ tick(s,UINT32_C(0x2ac77),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac78): { /* push esi */ tick(s,UINT32_C(0x2ac78),1); push(s,s->r[6],32); }
case UINT32_C(0x2ac79): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ac79),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ac7e),32);s->ip=target;return; }
case UINT32_C(0x2ac7e): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac7e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac81): { /* push ebx */ tick(s,UINT32_C(0x2ac81),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac82): { /* push 0xc */ tick(s,UINT32_C(0x2ac82),2); push(s,UINT32_C(0xc),32); }
case UINT32_C(0x2ac84): { /* call 0x33e0c */ tick(s,UINT32_C(0x2ac84),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2ac89),32);s->ip=target;return; }
case UINT32_C(0x2ac89): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac89),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac8c): { /* cmp ebp, 1 */ tick(s,UINT32_C(0x2ac8c),3); uint32_t a=s->r[5],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2ac8f): { /* je 0x2aca6 */ tick(s,UINT32_C(0x2ac8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aca6);return;} }
case UINT32_C(0x2ac91): { /* push ebp */ tick(s,UINT32_C(0x2ac91),1); push(s,s->r[5],32); }
case UINT32_C(0x2ac92): { /* push ebx */ tick(s,UINT32_C(0x2ac92),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac93): { /* call 0x339b8 */ tick(s,UINT32_C(0x2ac93),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x2ac98),32);s->ip=target;return; }
case UINT32_C(0x2ac98): { /* add esp, 8 */ tick(s,UINT32_C(0x2ac98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ac9b): { /* push ebx */ tick(s,UINT32_C(0x2ac9b),1); push(s,s->r[3],32); }
case UINT32_C(0x2ac9c): { /* push 0x10 */ tick(s,UINT32_C(0x2ac9c),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x2ac9e): { /* call 0x33e0c */ tick(s,UINT32_C(0x2ac9e),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2aca3),32);s->ip=target;return; }
case UINT32_C(0x2aca3): { /* add esp, 8 */ tick(s,UINT32_C(0x2aca3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aca6): { /* mov eax, ebx */ tick(s,UINT32_C(0x2aca6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2aca8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2aca8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2acab): { /* pop ebp */ tick(s,UINT32_C(0x2acab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2acac): { /* pop edi */ tick(s,UINT32_C(0x2acac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2acad): { /* pop esi */ tick(s,UINT32_C(0x2acad),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2acae): { /* pop ebx */ tick(s,UINT32_C(0x2acae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2acaf): { /* ret  */ tick(s,UINT32_C(0x2acaf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2acb0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2acb0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2acb5): { /* push eax */ tick(s,UINT32_C(0x2acb5),1); push(s,s->r[0],32); }
case UINT32_C(0x2acb6): { /* push 0x54 */ tick(s,UINT32_C(0x2acb6),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x2acb8): { /* call 0x2acd8 */ tick(s,UINT32_C(0x2acb8),5); uint32_t target=UINT32_C(0x2acd8);push(s,UINT32_C(0x2acbd),32);s->ip=target;return; }
case UINT32_C(0x2acbd): { /* add esp, 8 */ tick(s,UINT32_C(0x2acbd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2acc0): { /* ret  */ tick(s,UINT32_C(0x2acc0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2acc4): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2acc4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2acc9): { /* push eax */ tick(s,UINT32_C(0x2acc9),1); push(s,s->r[0],32); }
case UINT32_C(0x2acca): { /* push 0x55 */ tick(s,UINT32_C(0x2acca),2); push(s,UINT32_C(0x55),32); }
case UINT32_C(0x2accc): { /* call 0x2acd8 */ tick(s,UINT32_C(0x2accc),5); uint32_t target=UINT32_C(0x2acd8);push(s,UINT32_C(0x2acd1),32);s->ip=target;return; }
case UINT32_C(0x2acd1): { /* add esp, 8 */ tick(s,UINT32_C(0x2acd1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2acd4): { /* ret  */ tick(s,UINT32_C(0x2acd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2acd8): { /* push ebx */ tick(s,UINT32_C(0x2acd8),1); push(s,s->r[3],32); }
case UINT32_C(0x2acd9): { /* push esi */ tick(s,UINT32_C(0x2acd9),1); push(s,s->r[6],32); }
case UINT32_C(0x2acda): { /* push edi */ tick(s,UINT32_C(0x2acda),1); push(s,s->r[7],32); }
case UINT32_C(0x2acdb): { /* push ebp */ tick(s,UINT32_C(0x2acdb),1); push(s,s->r[5],32); }
case UINT32_C(0x2acdc): { /* sub esp, 8 */ tick(s,UINT32_C(0x2acdc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2acdf): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2acdf),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2ace4): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2ace4),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ace7): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ace7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2acec): { /* add ebx, eax */ tick(s,UINT32_C(0x2acec),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2acee): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2acee),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2acf1): { /* inc esi */ tick(s,UINT32_C(0x2acf1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2acf2): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2acf2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2acf5): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2acf5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2acf9): { /* mov ebx, eax */ tick(s,UINT32_C(0x2acf9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2acfb): { /* movzx eax, si */ tick(s,UINT32_C(0x2acfb),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2acfe): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2acfe),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ad01): { /* push eax */ tick(s,UINT32_C(0x2ad01),1); push(s,s->r[0],32); }
case UINT32_C(0x2ad02): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2ad02),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ad07),32);s->ip=target;return; }
case UINT32_C(0x2ad07): { /* mov edi, eax */ tick(s,UINT32_C(0x2ad07),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2ad09): { /* add esp, 4 */ tick(s,UINT32_C(0x2ad09),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad0c): { /* push eax */ tick(s,UINT32_C(0x2ad0c),1); push(s,s->r[0],32); }
case UINT32_C(0x2ad0d): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ad0d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ad12),32);s->ip=target;return; }
case UINT32_C(0x2ad12): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2ad12),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ad16): { /* add esp, 4 */ tick(s,UINT32_C(0x2ad16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad19): { /* movzx esi, bx */ tick(s,UINT32_C(0x2ad19),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ad1c): { /* push esi */ tick(s,UINT32_C(0x2ad1c),1); push(s,s->r[6],32); }
case UINT32_C(0x2ad1d): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2ad1d),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ad22),32);s->ip=target;return; }
case UINT32_C(0x2ad22): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ad22),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ad24): { /* add esp, 4 */ tick(s,UINT32_C(0x2ad24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad27): { /* push eax */ tick(s,UINT32_C(0x2ad27),1); push(s,s->r[0],32); }
case UINT32_C(0x2ad28): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ad28),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ad2d),32);s->ip=target;return; }
case UINT32_C(0x2ad2d): { /* mov ebp, eax */ tick(s,UINT32_C(0x2ad2d),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2ad2f): { /* add esp, 4 */ tick(s,UINT32_C(0x2ad2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad32): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2ad32),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2ad36): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2ad36),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ad3c): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2ad3c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2ad3f): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2ad3f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2ad43): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x2ad43),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x2ad48),32);s->ip=target;return; }
case UINT32_C(0x2ad48): { /* add esp, 8 */ tick(s,UINT32_C(0x2ad48),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad4b): { /* test al, al */ tick(s,UINT32_C(0x2ad4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ad4d): { /* jne 0x2ad5d */ tick(s,UINT32_C(0x2ad4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ad5d);return;} }
case UINT32_C(0x2ad4f): { /* push esi */ tick(s,UINT32_C(0x2ad4f),1); push(s,s->r[6],32); }
case UINT32_C(0x2ad50): { /* push ebp */ tick(s,UINT32_C(0x2ad50),1); push(s,s->r[5],32); }
case UINT32_C(0x2ad51): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x2ad51),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x2ad56),32);s->ip=target;return; }
case UINT32_C(0x2ad56): { /* add esp, 8 */ tick(s,UINT32_C(0x2ad56),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad59): { /* test al, al */ tick(s,UINT32_C(0x2ad59),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ad5b): { /* je 0x2ad67 */ tick(s,UINT32_C(0x2ad5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ad67);return;} }
case UINT32_C(0x2ad5d): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2ad5d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2ad62): { /* jmp 0x2ae47 */ tick(s,UINT32_C(0x2ad62),5); s->ip=UINT32_C(0x2ae47);return; }
case UINT32_C(0x2ad67): { /* push ebx */ tick(s,UINT32_C(0x2ad67),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad68): { /* push edi */ tick(s,UINT32_C(0x2ad68),1); push(s,s->r[7],32); }
case UINT32_C(0x2ad69): { /* movsx ebp, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2ad69),5); s->r[5]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16),16)); }
case UINT32_C(0x2ad6e): { /* push ebp */ tick(s,UINT32_C(0x2ad6e),1); push(s,s->r[5],32); }
case UINT32_C(0x2ad6f): { /* call 0x4029c */ tick(s,UINT32_C(0x2ad6f),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2ad74),32);s->ip=target;return; }
case UINT32_C(0x2ad74): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ad74),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad77): { /* test eax, eax */ tick(s,UINT32_C(0x2ad77),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2ad79): { /* jne 0x2ae47 */ tick(s,UINT32_C(0x2ad79),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ae47);return;} }
case UINT32_C(0x2ad7f): { /* push esi */ tick(s,UINT32_C(0x2ad7f),1); push(s,s->r[6],32); }
case UINT32_C(0x2ad80): { /* push ebx */ tick(s,UINT32_C(0x2ad80),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad81): { /* push ebp */ tick(s,UINT32_C(0x2ad81),1); push(s,s->r[5],32); }
case UINT32_C(0x2ad82): { /* call 0x2e640 */ tick(s,UINT32_C(0x2ad82),5); uint32_t target=UINT32_C(0x2e640);push(s,UINT32_C(0x2ad87),32);s->ip=target;return; }
case UINT32_C(0x2ad87): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ad87),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad8a): { /* test al, al */ tick(s,UINT32_C(0x2ad8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ad8c): { /* je 0x2ad9b */ tick(s,UINT32_C(0x2ad8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ad9b);return;} }
case UINT32_C(0x2ad8e): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2ad8e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2ad93): { /* add esp, 8 */ tick(s,UINT32_C(0x2ad93),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ad96): { /* pop ebp */ tick(s,UINT32_C(0x2ad96),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ad97): { /* pop edi */ tick(s,UINT32_C(0x2ad97),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ad98): { /* pop esi */ tick(s,UINT32_C(0x2ad98),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ad99): { /* pop ebx */ tick(s,UINT32_C(0x2ad99),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ad9a): { /* ret  */ tick(s,UINT32_C(0x2ad9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ad9b): { /* push ebx */ tick(s,UINT32_C(0x2ad9b),1); push(s,s->r[3],32); }
case UINT32_C(0x2ad9c): { /* push edi */ tick(s,UINT32_C(0x2ad9c),1); push(s,s->r[7],32); }
case UINT32_C(0x2ad9d): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2ad9d),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2ada2),32);s->ip=target;return; }
case UINT32_C(0x2ada2): { /* mov esi, eax */ tick(s,UINT32_C(0x2ada2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2ada4): { /* add esp, 8 */ tick(s,UINT32_C(0x2ada4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ada7): { /* mov ebp, eax */ tick(s,UINT32_C(0x2ada7),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2ada9): { /* push edi */ tick(s,UINT32_C(0x2ada9),1); push(s,s->r[7],32); }
case UINT32_C(0x2adaa): { /* call 0x49220 */ tick(s,UINT32_C(0x2adaa),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2adaf),32);s->ip=target;return; }
case UINT32_C(0x2adaf): { /* add esp, 4 */ tick(s,UINT32_C(0x2adaf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2adb2): { /* test al, al */ tick(s,UINT32_C(0x2adb2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2adb4): { /* je 0x2adea */ tick(s,UINT32_C(0x2adb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2adea);return;} }
case UINT32_C(0x2adb6): { /* push ebx */ tick(s,UINT32_C(0x2adb6),1); push(s,s->r[3],32); }
case UINT32_C(0x2adb7): { /* call 0x49220 */ tick(s,UINT32_C(0x2adb7),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2adbc),32);s->ip=target;return; }
case UINT32_C(0x2adbc): { /* add esp, 4 */ tick(s,UINT32_C(0x2adbc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2adbf): { /* test al, al */ tick(s,UINT32_C(0x2adbf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2adc1): { /* je 0x2adcf */ tick(s,UINT32_C(0x2adc1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2adcf);return;} }
case UINT32_C(0x2adc3): { /* push esi */ tick(s,UINT32_C(0x2adc3),1); push(s,s->r[6],32); }
case UINT32_C(0x2adc4): { /* push edi */ tick(s,UINT32_C(0x2adc4),1); push(s,s->r[7],32); }
case UINT32_C(0x2adc5): { /* call 0x2d85c */ tick(s,UINT32_C(0x2adc5),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2adca),32);s->ip=target;return; }
case UINT32_C(0x2adca): { /* add esp, 8 */ tick(s,UINT32_C(0x2adca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2adcd): { /* jmp 0x2ae17 */ tick(s,UINT32_C(0x2adcd),2); s->ip=UINT32_C(0x2ae17);return; }
case UINT32_C(0x2adcf): { /* push esi */ tick(s,UINT32_C(0x2adcf),1); push(s,s->r[6],32); }
case UINT32_C(0x2add0): { /* push ebx */ tick(s,UINT32_C(0x2add0),1); push(s,s->r[3],32); }
case UINT32_C(0x2add1): { /* call 0x2d85c */ tick(s,UINT32_C(0x2add1),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2add6),32);s->ip=target;return; }
case UINT32_C(0x2add6): { /* add esp, 8 */ tick(s,UINT32_C(0x2add6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2add9): { /* push esi */ tick(s,UINT32_C(0x2add9),1); push(s,s->r[6],32); }
case UINT32_C(0x2adda): { /* push edi */ tick(s,UINT32_C(0x2adda),1); push(s,s->r[7],32); }
case UINT32_C(0x2addb): { /* call 0x2d85c */ tick(s,UINT32_C(0x2addb),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ade0),32);s->ip=target;return; }
case UINT32_C(0x2ade0): { /* add esp, 8 */ tick(s,UINT32_C(0x2ade0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ade3): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ade3),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ade8),32);s->ip=target;return; }
case UINT32_C(0x2ade8): { /* jmp 0x2ae21 */ tick(s,UINT32_C(0x2ade8),2); s->ip=UINT32_C(0x2ae21);return; }
case UINT32_C(0x2adea): { /* push ebx */ tick(s,UINT32_C(0x2adea),1); push(s,s->r[3],32); }
case UINT32_C(0x2adeb): { /* call 0x49220 */ tick(s,UINT32_C(0x2adeb),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2adf0),32);s->ip=target;return; }
case UINT32_C(0x2adf0): { /* add esp, 4 */ tick(s,UINT32_C(0x2adf0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2adf3): { /* test al, al */ tick(s,UINT32_C(0x2adf3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2adf5): { /* je 0x2ae03 */ tick(s,UINT32_C(0x2adf5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ae03);return;} }
case UINT32_C(0x2adf7): { /* push esi */ tick(s,UINT32_C(0x2adf7),1); push(s,s->r[6],32); }
case UINT32_C(0x2adf8): { /* push edi */ tick(s,UINT32_C(0x2adf8),1); push(s,s->r[7],32); }
case UINT32_C(0x2adf9): { /* call 0x2d85c */ tick(s,UINT32_C(0x2adf9),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2adfe),32);s->ip=target;return; }
case UINT32_C(0x2adfe): { /* add esp, 8 */ tick(s,UINT32_C(0x2adfe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae01): { /* jmp 0x2ae17 */ tick(s,UINT32_C(0x2ae01),2); s->ip=UINT32_C(0x2ae17);return; }
case UINT32_C(0x2ae03): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ae03),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ae08),32);s->ip=target;return; }
case UINT32_C(0x2ae08): { /* push esi */ tick(s,UINT32_C(0x2ae08),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae09): { /* push edi */ tick(s,UINT32_C(0x2ae09),1); push(s,s->r[7],32); }
case UINT32_C(0x2ae0a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ae0a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ae0f),32);s->ip=target;return; }
case UINT32_C(0x2ae0f): { /* add esp, 8 */ tick(s,UINT32_C(0x2ae0f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae12): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ae12),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ae17),32);s->ip=target;return; }
case UINT32_C(0x2ae17): { /* push esi */ tick(s,UINT32_C(0x2ae17),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae18): { /* push ebx */ tick(s,UINT32_C(0x2ae18),1); push(s,s->r[3],32); }
case UINT32_C(0x2ae19): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ae19),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ae1e),32);s->ip=target;return; }
case UINT32_C(0x2ae1e): { /* add esp, 8 */ tick(s,UINT32_C(0x2ae1e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae21): { /* cmp word ptr [esp + 0x1c], 0x54 */ tick(s,UINT32_C(0x2ae21),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x54),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ae27): { /* jb 0x2ae45 */ tick(s,UINT32_C(0x2ae27),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ae45);return;} }
case UINT32_C(0x2ae29): { /* jbe 0x2ae35 */ tick(s,UINT32_C(0x2ae29),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ae35);return;} }
case UINT32_C(0x2ae2b): { /* cmp word ptr [esp + 0x1c], 0x55 */ tick(s,UINT32_C(0x2ae2b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x55),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ae31): { /* je 0x2ae3a */ tick(s,UINT32_C(0x2ae31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ae3a);return;} }
case UINT32_C(0x2ae33): { /* jmp 0x2ae45 */ tick(s,UINT32_C(0x2ae33),2); s->ip=UINT32_C(0x2ae45);return; }
case UINT32_C(0x2ae35): { /* push ebp */ tick(s,UINT32_C(0x2ae35),1); push(s,s->r[5],32); }
case UINT32_C(0x2ae36): { /* push 0xe */ tick(s,UINT32_C(0x2ae36),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x2ae38): { /* jmp 0x2ae3d */ tick(s,UINT32_C(0x2ae38),2); s->ip=UINT32_C(0x2ae3d);return; }
case UINT32_C(0x2ae3a): { /* push ebp */ tick(s,UINT32_C(0x2ae3a),1); push(s,s->r[5],32); }
case UINT32_C(0x2ae3b): { /* push 0x10 */ tick(s,UINT32_C(0x2ae3b),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x2ae3d): { /* call 0x33e0c */ tick(s,UINT32_C(0x2ae3d),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2ae42),32);s->ip=target;return; }
case UINT32_C(0x2ae42): { /* add esp, 8 */ tick(s,UINT32_C(0x2ae42),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae45): { /* mov eax, ebp */ tick(s,UINT32_C(0x2ae45),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2ae47): { /* add esp, 8 */ tick(s,UINT32_C(0x2ae47),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae4a): { /* pop ebp */ tick(s,UINT32_C(0x2ae4a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ae4b): { /* pop edi */ tick(s,UINT32_C(0x2ae4b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ae4c): { /* pop esi */ tick(s,UINT32_C(0x2ae4c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ae4d): { /* pop ebx */ tick(s,UINT32_C(0x2ae4d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ae4e): { /* ret  */ tick(s,UINT32_C(0x2ae4e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ae50): { /* push ebx */ tick(s,UINT32_C(0x2ae50),1); push(s,s->r[3],32); }
case UINT32_C(0x2ae51): { /* push esi */ tick(s,UINT32_C(0x2ae51),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae52): { /* push edi */ tick(s,UINT32_C(0x2ae52),1); push(s,s->r[7],32); }
case UINT32_C(0x2ae53): { /* push ebp */ tick(s,UINT32_C(0x2ae53),1); push(s,s->r[5],32); }
case UINT32_C(0x2ae54): { /* sub esp, 8 */ tick(s,UINT32_C(0x2ae54),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae57): { /* movzx ebx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2ae57),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x2ae5c): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2ae5c),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ae5f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ae5f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ae64): { /* add ebx, eax */ tick(s,UINT32_C(0x2ae64),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2ae66): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2ae66),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ae69): { /* inc esi */ tick(s,UINT32_C(0x2ae69),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2ae6a): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2ae6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ae6d): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2ae6d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ae71): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ae71),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ae73): { /* movzx eax, si */ tick(s,UINT32_C(0x2ae73),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ae76): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2ae76),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ae79): { /* push eax */ tick(s,UINT32_C(0x2ae79),1); push(s,s->r[0],32); }
case UINT32_C(0x2ae7a): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2ae7a),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ae7f),32);s->ip=target;return; }
case UINT32_C(0x2ae7f): { /* mov edi, eax */ tick(s,UINT32_C(0x2ae7f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2ae81): { /* add esp, 4 */ tick(s,UINT32_C(0x2ae81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae84): { /* push eax */ tick(s,UINT32_C(0x2ae84),1); push(s,s->r[0],32); }
case UINT32_C(0x2ae85): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ae85),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ae8a),32);s->ip=target;return; }
case UINT32_C(0x2ae8a): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2ae8a),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2ae8e): { /* add esp, 4 */ tick(s,UINT32_C(0x2ae8e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae91): { /* movzx esi, bx */ tick(s,UINT32_C(0x2ae91),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ae94): { /* push esi */ tick(s,UINT32_C(0x2ae94),1); push(s,s->r[6],32); }
case UINT32_C(0x2ae95): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2ae95),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ae9a),32);s->ip=target;return; }
case UINT32_C(0x2ae9a): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ae9a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ae9c): { /* add esp, 4 */ tick(s,UINT32_C(0x2ae9c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ae9f): { /* push eax */ tick(s,UINT32_C(0x2ae9f),1); push(s,s->r[0],32); }
case UINT32_C(0x2aea0): { /* call 0x16a54 */ tick(s,UINT32_C(0x2aea0),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2aea5),32);s->ip=target;return; }
case UINT32_C(0x2aea5): { /* mov ebp, eax */ tick(s,UINT32_C(0x2aea5),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2aea7): { /* add esp, 4 */ tick(s,UINT32_C(0x2aea7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aeaa): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2aeaa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x2aeae): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2aeae),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2aeb4): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2aeb4),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2aeb7): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2aeb7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2aebb): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2aebb),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2aec0),32);s->ip=target;return; }
case UINT32_C(0x2aec0): { /* add esp, 8 */ tick(s,UINT32_C(0x2aec0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aec3): { /* test al, al */ tick(s,UINT32_C(0x2aec3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aec5): { /* jne 0x2aed5 */ tick(s,UINT32_C(0x2aec5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2aed5);return;} }
case UINT32_C(0x2aec7): { /* push esi */ tick(s,UINT32_C(0x2aec7),1); push(s,s->r[6],32); }
case UINT32_C(0x2aec8): { /* push ebp */ tick(s,UINT32_C(0x2aec8),1); push(s,s->r[5],32); }
case UINT32_C(0x2aec9): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2aec9),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2aece),32);s->ip=target;return; }
case UINT32_C(0x2aece): { /* add esp, 8 */ tick(s,UINT32_C(0x2aece),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aed1): { /* test al, al */ tick(s,UINT32_C(0x2aed1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2aed3): { /* je 0x2aedf */ tick(s,UINT32_C(0x2aed3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aedf);return;} }
case UINT32_C(0x2aed5): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2aed5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2aeda): { /* jmp 0x2afa3 */ tick(s,UINT32_C(0x2aeda),5); s->ip=UINT32_C(0x2afa3);return; }
case UINT32_C(0x2aedf): { /* push ebx */ tick(s,UINT32_C(0x2aedf),1); push(s,s->r[3],32); }
case UINT32_C(0x2aee0): { /* push edi */ tick(s,UINT32_C(0x2aee0),1); push(s,s->r[7],32); }
case UINT32_C(0x2aee1): { /* push 0x56 */ tick(s,UINT32_C(0x2aee1),2); push(s,UINT32_C(0x56),32); }
case UINT32_C(0x2aee3): { /* call 0x4029c */ tick(s,UINT32_C(0x2aee3),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2aee8),32);s->ip=target;return; }
case UINT32_C(0x2aee8): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aee8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aeeb): { /* test eax, eax */ tick(s,UINT32_C(0x2aeeb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2aeed): { /* jne 0x2afa3 */ tick(s,UINT32_C(0x2aeed),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2afa3);return;} }
case UINT32_C(0x2aef3): { /* push esi */ tick(s,UINT32_C(0x2aef3),1); push(s,s->r[6],32); }
case UINT32_C(0x2aef4): { /* push ebx */ tick(s,UINT32_C(0x2aef4),1); push(s,s->r[3],32); }
case UINT32_C(0x2aef5): { /* push 0x56 */ tick(s,UINT32_C(0x2aef5),2); push(s,UINT32_C(0x56),32); }
case UINT32_C(0x2aef7): { /* call 0x2e640 */ tick(s,UINT32_C(0x2aef7),5); uint32_t target=UINT32_C(0x2e640);push(s,UINT32_C(0x2aefc),32);s->ip=target;return; }
case UINT32_C(0x2aefc): { /* add esp, 0xc */ tick(s,UINT32_C(0x2aefc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2aeff): { /* test al, al */ tick(s,UINT32_C(0x2aeff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2af01): { /* je 0x2af10 */ tick(s,UINT32_C(0x2af01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2af10);return;} }
case UINT32_C(0x2af03): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2af03),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2af08): { /* add esp, 8 */ tick(s,UINT32_C(0x2af08),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af0b): { /* pop ebp */ tick(s,UINT32_C(0x2af0b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2af0c): { /* pop edi */ tick(s,UINT32_C(0x2af0c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2af0d): { /* pop esi */ tick(s,UINT32_C(0x2af0d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2af0e): { /* pop ebx */ tick(s,UINT32_C(0x2af0e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2af0f): { /* ret  */ tick(s,UINT32_C(0x2af0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2af10): { /* push ebx */ tick(s,UINT32_C(0x2af10),1); push(s,s->r[3],32); }
case UINT32_C(0x2af11): { /* push edi */ tick(s,UINT32_C(0x2af11),1); push(s,s->r[7],32); }
case UINT32_C(0x2af12): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2af12),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2af17),32);s->ip=target;return; }
case UINT32_C(0x2af17): { /* mov esi, eax */ tick(s,UINT32_C(0x2af17),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2af19): { /* add esp, 8 */ tick(s,UINT32_C(0x2af19),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af1c): { /* mov ebp, eax */ tick(s,UINT32_C(0x2af1c),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2af1e): { /* push edi */ tick(s,UINT32_C(0x2af1e),1); push(s,s->r[7],32); }
case UINT32_C(0x2af1f): { /* call 0x49220 */ tick(s,UINT32_C(0x2af1f),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2af24),32);s->ip=target;return; }
case UINT32_C(0x2af24): { /* add esp, 4 */ tick(s,UINT32_C(0x2af24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af27): { /* test al, al */ tick(s,UINT32_C(0x2af27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2af29): { /* je 0x2af5f */ tick(s,UINT32_C(0x2af29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2af5f);return;} }
case UINT32_C(0x2af2b): { /* push ebx */ tick(s,UINT32_C(0x2af2b),1); push(s,s->r[3],32); }
case UINT32_C(0x2af2c): { /* call 0x49220 */ tick(s,UINT32_C(0x2af2c),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2af31),32);s->ip=target;return; }
case UINT32_C(0x2af31): { /* add esp, 4 */ tick(s,UINT32_C(0x2af31),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af34): { /* test al, al */ tick(s,UINT32_C(0x2af34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2af36): { /* je 0x2af44 */ tick(s,UINT32_C(0x2af36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2af44);return;} }
case UINT32_C(0x2af38): { /* push esi */ tick(s,UINT32_C(0x2af38),1); push(s,s->r[6],32); }
case UINT32_C(0x2af39): { /* push edi */ tick(s,UINT32_C(0x2af39),1); push(s,s->r[7],32); }
case UINT32_C(0x2af3a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2af3a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2af3f),32);s->ip=target;return; }
case UINT32_C(0x2af3f): { /* add esp, 8 */ tick(s,UINT32_C(0x2af3f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af42): { /* jmp 0x2af8c */ tick(s,UINT32_C(0x2af42),2); s->ip=UINT32_C(0x2af8c);return; }
case UINT32_C(0x2af44): { /* push esi */ tick(s,UINT32_C(0x2af44),1); push(s,s->r[6],32); }
case UINT32_C(0x2af45): { /* push ebx */ tick(s,UINT32_C(0x2af45),1); push(s,s->r[3],32); }
case UINT32_C(0x2af46): { /* call 0x2d85c */ tick(s,UINT32_C(0x2af46),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2af4b),32);s->ip=target;return; }
case UINT32_C(0x2af4b): { /* add esp, 8 */ tick(s,UINT32_C(0x2af4b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af4e): { /* push esi */ tick(s,UINT32_C(0x2af4e),1); push(s,s->r[6],32); }
case UINT32_C(0x2af4f): { /* push edi */ tick(s,UINT32_C(0x2af4f),1); push(s,s->r[7],32); }
case UINT32_C(0x2af50): { /* call 0x2d85c */ tick(s,UINT32_C(0x2af50),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2af55),32);s->ip=target;return; }
case UINT32_C(0x2af55): { /* add esp, 8 */ tick(s,UINT32_C(0x2af55),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af58): { /* call 0x341b0 */ tick(s,UINT32_C(0x2af58),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2af5d),32);s->ip=target;return; }
case UINT32_C(0x2af5d): { /* jmp 0x2af96 */ tick(s,UINT32_C(0x2af5d),2); s->ip=UINT32_C(0x2af96);return; }
case UINT32_C(0x2af5f): { /* push ebx */ tick(s,UINT32_C(0x2af5f),1); push(s,s->r[3],32); }
case UINT32_C(0x2af60): { /* call 0x49220 */ tick(s,UINT32_C(0x2af60),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2af65),32);s->ip=target;return; }
case UINT32_C(0x2af65): { /* add esp, 4 */ tick(s,UINT32_C(0x2af65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af68): { /* test al, al */ tick(s,UINT32_C(0x2af68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2af6a): { /* je 0x2af78 */ tick(s,UINT32_C(0x2af6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2af78);return;} }
case UINT32_C(0x2af6c): { /* push esi */ tick(s,UINT32_C(0x2af6c),1); push(s,s->r[6],32); }
case UINT32_C(0x2af6d): { /* push edi */ tick(s,UINT32_C(0x2af6d),1); push(s,s->r[7],32); }
case UINT32_C(0x2af6e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2af6e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2af73),32);s->ip=target;return; }
case UINT32_C(0x2af73): { /* add esp, 8 */ tick(s,UINT32_C(0x2af73),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af76): { /* jmp 0x2af8c */ tick(s,UINT32_C(0x2af76),2); s->ip=UINT32_C(0x2af8c);return; }
case UINT32_C(0x2af78): { /* call 0x341b0 */ tick(s,UINT32_C(0x2af78),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2af7d),32);s->ip=target;return; }
case UINT32_C(0x2af7d): { /* push esi */ tick(s,UINT32_C(0x2af7d),1); push(s,s->r[6],32); }
case UINT32_C(0x2af7e): { /* push edi */ tick(s,UINT32_C(0x2af7e),1); push(s,s->r[7],32); }
case UINT32_C(0x2af7f): { /* call 0x2d85c */ tick(s,UINT32_C(0x2af7f),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2af84),32);s->ip=target;return; }
case UINT32_C(0x2af84): { /* add esp, 8 */ tick(s,UINT32_C(0x2af84),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af87): { /* call 0x341b0 */ tick(s,UINT32_C(0x2af87),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2af8c),32);s->ip=target;return; }
case UINT32_C(0x2af8c): { /* push esi */ tick(s,UINT32_C(0x2af8c),1); push(s,s->r[6],32); }
case UINT32_C(0x2af8d): { /* push ebx */ tick(s,UINT32_C(0x2af8d),1); push(s,s->r[3],32); }
case UINT32_C(0x2af8e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2af8e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2af93),32);s->ip=target;return; }
case UINT32_C(0x2af93): { /* add esp, 8 */ tick(s,UINT32_C(0x2af93),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2af96): { /* push ebp */ tick(s,UINT32_C(0x2af96),1); push(s,s->r[5],32); }
case UINT32_C(0x2af97): { /* push 0x14 */ tick(s,UINT32_C(0x2af97),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x2af99): { /* call 0x33e0c */ tick(s,UINT32_C(0x2af99),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2af9e),32);s->ip=target;return; }
case UINT32_C(0x2af9e): { /* add esp, 8 */ tick(s,UINT32_C(0x2af9e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2afa1): { /* mov eax, ebp */ tick(s,UINT32_C(0x2afa1),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2afa3): { /* add esp, 8 */ tick(s,UINT32_C(0x2afa3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2afa6): { /* pop ebp */ tick(s,UINT32_C(0x2afa6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2afa7): { /* pop edi */ tick(s,UINT32_C(0x2afa7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2afa8): { /* pop esi */ tick(s,UINT32_C(0x2afa8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2afa9): { /* pop ebx */ tick(s,UINT32_C(0x2afa9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2afaa): { /* ret  */ tick(s,UINT32_C(0x2afaa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2afac): { /* sbb eax, 0x230002b0 */ tick(s,UINT32_C(0x2afac),5); uint32_t a=s->r[0],b=UINT32_C(0x230002b0),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2afb1): { /* mov al, 2 */ tick(s,UINT32_C(0x2afb1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2afb3): { /* add byte ptr [ecx], ch */ tick(s,UINT32_C(0x2afb3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x2afb5): { /* mov al, 2 */ tick(s,UINT32_C(0x2afb5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2afb7): { /* add byte ptr [ebx], bh */ tick(s,UINT32_C(0x2afb7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x2afb9): { /* mov al, 2 */ tick(s,UINT32_C(0x2afb9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2afbb): { /* add byte ptr [0x2f0002b0], dh */ tick(s,UINT32_C(0x2afbb),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2f0002b0))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2f0002b0))),v,8); }
case UINT32_C(0x2afc1): { /* mov al, 2 */ tick(s,UINT32_C(0x2afc1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2afc3): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x2afc3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2afc6);return;
case UINT32_C(0x2afc4): { /* push ebx */ tick(s,UINT32_C(0x2afc4),1); push(s,s->r[3],32); }
case UINT32_C(0x2afc5): { /* push esi */ tick(s,UINT32_C(0x2afc5),1); push(s,s->r[6],32); }
case UINT32_C(0x2afc6): { /* push edi */ tick(s,UINT32_C(0x2afc6),1); push(s,s->r[7],32); }
case UINT32_C(0x2afc7): { /* push ebp */ tick(s,UINT32_C(0x2afc7),1); push(s,s->r[5],32); }
case UINT32_C(0x2afc8): { /* mov ebp, esp */ tick(s,UINT32_C(0x2afc8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2afca): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x2afca),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x2afcd): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x2afcd),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x2afd0): { /* push esi */ tick(s,UINT32_C(0x2afd0),1); push(s,s->r[6],32); }
case UINT32_C(0x2afd1): { /* push ebx */ tick(s,UINT32_C(0x2afd1),1); push(s,s->r[3],32); }
case UINT32_C(0x2afd2): { /* movsx edi, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2afd2),4); s->r[7]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),16)); }
case UINT32_C(0x2afd6): { /* push edi */ tick(s,UINT32_C(0x2afd6),1); push(s,s->r[7],32); }
case UINT32_C(0x2afd7): { /* call 0x4029c */ tick(s,UINT32_C(0x2afd7),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2afdc),32);s->ip=target;return; }
case UINT32_C(0x2afdc): { /* add esp, 0xc */ tick(s,UINT32_C(0x2afdc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2afdf): { /* test eax, eax */ tick(s,UINT32_C(0x2afdf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2afe1): { /* je 0x2aff9 */ tick(s,UINT32_C(0x2afe1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2aff9);return;} }
case UINT32_C(0x2afe3): { /* push 0 */ tick(s,UINT32_C(0x2afe3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2afe5): { /* push 1 */ tick(s,UINT32_C(0x2afe5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2afe7): { /* cmp dword ptr [eax + 8], 1 */ tick(s,UINT32_C(0x2afe7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2afeb): { /* sete al */ tick(s,UINT32_C(0x2afeb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2afee): { /* movzx eax, al */ tick(s,UINT32_C(0x2afee),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2aff1): { /* push eax */ tick(s,UINT32_C(0x2aff1),1); push(s,s->r[0],32); }
case UINT32_C(0x2aff2): { /* call 0x311fc */ tick(s,UINT32_C(0x2aff2),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2aff7),32);s->ip=target;return; }
case UINT32_C(0x2aff7): { /* jmp 0x2b049 */ tick(s,UINT32_C(0x2aff7),2); s->ip=UINT32_C(0x2b049);return; }
case UINT32_C(0x2aff9): { /* push ebx */ tick(s,UINT32_C(0x2aff9),1); push(s,s->r[3],32); }
case UINT32_C(0x2affa): { /* call 0x49144 */ tick(s,UINT32_C(0x2affa),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x2afff),32);s->ip=target;return; }
case UINT32_C(0x2afff): { /* add esp, 4 */ tick(s,UINT32_C(0x2afff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x2b002);return;
default: fail(s,"untranslated instruction address"); }}
