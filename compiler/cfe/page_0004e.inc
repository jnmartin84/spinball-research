static void page_4e(CPU *s) { switch(s->ip) {
case UINT32_C(0x4e002): { /* jne 0x4e048 */ tick(s,UINT32_C(0x4e002),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e048);return;} }
case UINT32_C(0x4e004): { /* mov edx, eax */ tick(s,UINT32_C(0x4e004),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e006): { /* sar edx, 3 */ tick(s,UINT32_C(0x4e006),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x4e009): { /* movzx edx, byte ptr [ebp + edx - 0x30] */ tick(s,UINT32_C(0x4e009),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5] + (s->r[2] * 1u))),8)); }
case UINT32_C(0x4e00e): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4e00e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4e011): { /* mov edx, eax */ tick(s,UINT32_C(0x4e011),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e013): { /* and edx, 7 */ tick(s,UINT32_C(0x4e013),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e016): { /* movzx edx, byte ptr [edx + 0x65f70] */ tick(s,UINT32_C(0x4e016),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x65f70) + s->r[2])),8)); }
case UINT32_C(0x4e01d): { /* test dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4e01d),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e020): { /* sete dl */ tick(s,UINT32_C(0x4e020),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e023): { /* movzx edx, dl */ tick(s,UINT32_C(0x4e023),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e026): { /* cmp edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4e026),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e029): { /* je 0x4e035 */ tick(s,UINT32_C(0x4e029),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e035);return;} }
case UINT32_C(0x4e02b): { /* push ebx */ tick(s,UINT32_C(0x4e02b),1); push(s,s->r[3],32); }
case UINT32_C(0x4e02c): { /* push eax */ tick(s,UINT32_C(0x4e02c),1); push(s,s->r[0],32); }
case UINT32_C(0x4e02d): { /* call dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4e02d),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32);push(s,UINT32_C(0x4e030),32);s->ip=target;return; }
case UINT32_C(0x4e030): { /* add esp, 8 */ tick(s,UINT32_C(0x4e030),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e033): { /* jmp 0x4e048 */ tick(s,UINT32_C(0x4e033),2); s->ip=UINT32_C(0x4e048);return; }
case UINT32_C(0x4e035): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e035),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e038): { /* dec edi */ tick(s,UINT32_C(0x4e038),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4e039): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4e039),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e03d): { /* je 0x4dff1 */ tick(s,UINT32_C(0x4e03d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4dff1);return;} }
case UINT32_C(0x4e03f): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4e03f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e042): { /* mov byte ptr es:[esi], al */ tick(s,UINT32_C(0x4e042),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e045): { /* inc esi */ tick(s,UINT32_C(0x4e045),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e046): { /* jmp 0x4dff1 */ tick(s,UINT32_C(0x4e046),2); s->ip=UINT32_C(0x4dff1);return; }
case UINT32_C(0x4e048): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4e048),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e04c): { /* je 0x4e052 */ tick(s,UINT32_C(0x4e04c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e052);return;} }
case UINT32_C(0x4e04e): { /* mov byte ptr es:[esi], 0 */ tick(s,UINT32_C(0x4e04e),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x4e052): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e052),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4e055): { /* jmp 0x4deec */ tick(s,UINT32_C(0x4e055),5); s->ip=UINT32_C(0x4deec);return; }
case UINT32_C(0x4e05a): { /* push ebx */ tick(s,UINT32_C(0x4e05a),1); push(s,s->r[3],32); }
case UINT32_C(0x4e05b): { /* push esi */ tick(s,UINT32_C(0x4e05b),1); push(s,s->r[6],32); }
case UINT32_C(0x4e05c): { /* push edi */ tick(s,UINT32_C(0x4e05c),1); push(s,s->r[7],32); }
case UINT32_C(0x4e05d): { /* push es */ tick(s,UINT32_C(0x4e05d),1); push(s,s->seg[0],32); }
case UINT32_C(0x4e05e): { /* push ebp */ tick(s,UINT32_C(0x4e05e),1); push(s,s->r[5],32); }
case UINT32_C(0x4e05f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e05f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e061): { /* sub esp, 0x70 */ tick(s,UINT32_C(0x4e061),3); uint32_t a=s->r[4],b=UINT32_C(0x70),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e064): { /* mov edi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e064),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e067): { /* xor eax, eax */ tick(s,UINT32_C(0x4e067),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e069): { /* lea esi, [ebp - 0x70] */ tick(s,UINT32_C(0x4e069),3); s->r[6]=((UINT32_C(0xffffff90) + s->r[5])); }
case UINT32_C(0x4e06c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4e06c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e06f): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4e06f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e072): { /* push edi */ tick(s,UINT32_C(0x4e072),1); push(s,s->r[7],32); }
case UINT32_C(0x4e073): { /* call dword ptr [edi] */ tick(s,UINT32_C(0x4e073),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32);push(s,UINT32_C(0x4e075),32);s->ip=target;return; }
case UINT32_C(0x4e075): { /* mov dl, al */ tick(s,UINT32_C(0x4e075),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e077): { /* inc dl */ tick(s,UINT32_C(0x4e077),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e079): { /* add esp, 4 */ tick(s,UINT32_C(0x4e079),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e07c): { /* movzx edx, dl */ tick(s,UINT32_C(0x4e07c),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e07f): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e07f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e081): { /* test byte ptr [edx + 0x65e30], 2 */ tick(s,UINT32_C(0x4e081),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e088): { /* je 0x4e08f */ tick(s,UINT32_C(0x4e088),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e08f);return;} }
case UINT32_C(0x4e08a): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e08a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e08d): { /* jmp 0x4e072 */ tick(s,UINT32_C(0x4e08d),2); s->ip=UINT32_C(0x4e072);return; }
case UINT32_C(0x4e08f): { /* test byte ptr [edi + 0x10], 2 */ tick(s,UINT32_C(0x4e08f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e093): { /* jne 0x4e27d */ tick(s,UINT32_C(0x4e093),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e099): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x4e099),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x4e09c): { /* dec dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x4e09c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),v,32); }
case UINT32_C(0x4e09f): { /* test edx, edx */ tick(s,UINT32_C(0x4e09f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e0a1): { /* je 0x4e275 */ tick(s,UINT32_C(0x4e0a1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e275);return;} }
case UINT32_C(0x4e0a7): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x4e0a7),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0aa): { /* je 0x4e0b1 */ tick(s,UINT32_C(0x4e0aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e0b1);return;} }
case UINT32_C(0x4e0ac): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x4e0ac),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0af): { /* jne 0x4e0cb */ tick(s,UINT32_C(0x4e0af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e0cb);return;} }
case UINT32_C(0x4e0b1): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e0b1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e0b4): { /* push edi */ tick(s,UINT32_C(0x4e0b4),1); push(s,s->r[7],32); }
case UINT32_C(0x4e0b5): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e0b5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e0b7): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e0b7),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e0bc),32);s->ip=target;return; }
case UINT32_C(0x4e0bc): { /* inc esi */ tick(s,UINT32_C(0x4e0bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e0bd): { /* add esp, 4 */ tick(s,UINT32_C(0x4e0bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e0c0): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e0c0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e0c2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e0c2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0c5): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e0c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e0cb): { /* mov al, bl */ tick(s,UINT32_C(0x4e0cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e0cd): { /* inc al */ tick(s,UINT32_C(0x4e0cd),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e0cf): { /* movzx eax, al */ tick(s,UINT32_C(0x4e0cf),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e0d2): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e0d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e0d9): { /* jne 0x4e0e4 */ tick(s,UINT32_C(0x4e0d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e0e4);return;} }
case UINT32_C(0x4e0db): { /* cmp ebx, 0x2e */ tick(s,UINT32_C(0x4e0db),3); uint32_t a=s->r[3],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e0de): { /* jne 0x4e275 */ tick(s,UINT32_C(0x4e0de),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e275);return;} }
case UINT32_C(0x4e0e4): { /* xor eax, eax */ tick(s,UINT32_C(0x4e0e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e0e6): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x4e0e6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e0e9): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e0e9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e0ec): { /* mov al, bl */ tick(s,UINT32_C(0x4e0ec),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e0ee): { /* inc al */ tick(s,UINT32_C(0x4e0ee),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e0f0): { /* movzx eax, al */ tick(s,UINT32_C(0x4e0f0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e0f3): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e0f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e0fa): { /* je 0x4e141 */ tick(s,UINT32_C(0x4e0fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e141);return;} }
case UINT32_C(0x4e0fc): { /* mov dword ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x4e0fc),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x4e103): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e103),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e105): { /* inc esi */ tick(s,UINT32_C(0x4e105),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e106): { /* test byte ptr [edi + 0x10], 0x10 */ tick(s,UINT32_C(0x4e106),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e10a): { /* je 0x4e11c */ tick(s,UINT32_C(0x4e10a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e11c);return;} }
case UINT32_C(0x4e10c): { /* imul ax, word ptr [ebp - 0x16], 0xa */ tick(s,UINT32_C(0x4e10c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),16),b=UINT32_C(0xa);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e111): { /* add ax, bx */ tick(s,UINT32_C(0x4e111),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e114): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x4e114),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e118): { /* mov word ptr [ebp - 0x16], ax */ tick(s,UINT32_C(0x4e118),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e11c): { /* push edi */ tick(s,UINT32_C(0x4e11c),1); push(s,s->r[7],32); }
case UINT32_C(0x4e11d): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e11d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e120): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e120),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e125),32);s->ip=target;return; }
case UINT32_C(0x4e125): { /* add esp, 4 */ tick(s,UINT32_C(0x4e125),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e128): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e128),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e12a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e12a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e12d): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e12d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e133): { /* inc al */ tick(s,UINT32_C(0x4e133),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e135): { /* movzx eax, al */ tick(s,UINT32_C(0x4e135),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e138): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e138),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e13f): { /* jne 0x4e103 */ tick(s,UINT32_C(0x4e13f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e103);return;} }
case UINT32_C(0x4e141): { /* cmp ebx, 0x2e */ tick(s,UINT32_C(0x4e141),3); uint32_t a=s->r[3],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e144): { /* jne 0x4e1e6 */ tick(s,UINT32_C(0x4e144),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e1e6);return;} }
case UINT32_C(0x4e14a): { /* push edi */ tick(s,UINT32_C(0x4e14a),1); push(s,s->r[7],32); }
case UINT32_C(0x4e14b): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e14b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e14d): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e14d),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e152),32);s->ip=target;return; }
case UINT32_C(0x4e152): { /* inc esi */ tick(s,UINT32_C(0x4e152),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e153): { /* add esp, 4 */ tick(s,UINT32_C(0x4e153),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e156): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e156),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e158): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e158),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e15b): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e15b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e161): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x4e161),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e165): { /* jne 0x4e179 */ tick(s,UINT32_C(0x4e165),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e179);return;} }
case UINT32_C(0x4e167): { /* inc al */ tick(s,UINT32_C(0x4e167),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e169): { /* movzx eax, al */ tick(s,UINT32_C(0x4e169),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e16c): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e16c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e173): { /* je 0x4e275 */ tick(s,UINT32_C(0x4e173),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e275);return;} }
case UINT32_C(0x4e179): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e179),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e17c): { /* mov al, bl */ tick(s,UINT32_C(0x4e17c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e17e): { /* inc al */ tick(s,UINT32_C(0x4e17e),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e180): { /* movzx eax, al */ tick(s,UINT32_C(0x4e180),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e183): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e183),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e18a): { /* je 0x4e1a2 */ tick(s,UINT32_C(0x4e18a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e1a2);return;} }
case UINT32_C(0x4e18c): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e18c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e18f): { /* push edi */ tick(s,UINT32_C(0x4e18f),1); push(s,s->r[7],32); }
case UINT32_C(0x4e190): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e190),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e192): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e192),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e197),32);s->ip=target;return; }
case UINT32_C(0x4e197): { /* inc esi */ tick(s,UINT32_C(0x4e197),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e198): { /* add esp, 4 */ tick(s,UINT32_C(0x4e198),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e19b): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e19b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e19d): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e19d),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e1a0): { /* jne 0x4e17c */ tick(s,UINT32_C(0x4e1a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e17c);return;} }
case UINT32_C(0x4e1a2): { /* test byte ptr [edi + 0x10], 0x10 */ tick(s,UINT32_C(0x4e1a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e1a6): { /* je 0x4e1dd */ tick(s,UINT32_C(0x4e1a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e1dd);return;} }
case UINT32_C(0x4e1a8): { /* mov dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x4e1a8),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4e1af): { /* mov dword ptr [ebp - 0x14], esi */ tick(s,UINT32_C(0x4e1af),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4e1b2): { /* dec dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4e1b2),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),v,32); }
case UINT32_C(0x4e1b5): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4e1b5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4e1b8): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x4e1b8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e1bb): { /* je 0x4e1d5 */ tick(s,UINT32_C(0x4e1bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e1d5);return;} }
case UINT32_C(0x4e1bd): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4e1bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e1bf): { /* sub al, 0x30 */ tick(s,UINT32_C(0x4e1bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e1c1): { /* mov ecx, 0xa */ tick(s,UINT32_C(0x4e1c1),5); s->r[1]=(UINT32_C(0xa)); }
case UINT32_C(0x4e1c6): { /* mov byte ptr [ebp - 0xe], al */ tick(s,UINT32_C(0x4e1c6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e1c9): { /* xor edx, edx */ tick(s,UINT32_C(0x4e1c9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e1cb): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4e1cb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4e1ce): { /* div ecx */ tick(s,UINT32_C(0x4e1ce),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x4e1d0): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4e1d0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e1d3): { /* jmp 0x4e1b2 */ tick(s,UINT32_C(0x4e1d3),2); s->ip=UINT32_C(0x4e1b2);return; }
case UINT32_C(0x4e1d5): { /* mov ax, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4e1d5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e1d9): { /* mov word ptr [ebp - 0x18], ax */ tick(s,UINT32_C(0x4e1d9),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e1dd): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x4e1dd),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e1e0): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e1e0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e1e6): { /* test byte ptr [edi + 0x10], 0x10 */ tick(s,UINT32_C(0x4e1e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e1ea): { /* jne 0x4e275 */ tick(s,UINT32_C(0x4e1ea),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e275);return;} }
case UINT32_C(0x4e1f0): { /* cmp ebx, 0x65 */ tick(s,UINT32_C(0x4e1f0),3); uint32_t a=s->r[3],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e1f3): { /* je 0x4e1fe */ tick(s,UINT32_C(0x4e1f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e1fe);return;} }
case UINT32_C(0x4e1f5): { /* cmp ebx, 0x45 */ tick(s,UINT32_C(0x4e1f5),3); uint32_t a=s->r[3],b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e1f8): { /* jne 0x4e275 */ tick(s,UINT32_C(0x4e1f8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e275);return;} }
case UINT32_C(0x4e1fe): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e1fe),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e201): { /* push edi */ tick(s,UINT32_C(0x4e201),1); push(s,s->r[7],32); }
case UINT32_C(0x4e202): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e202),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e204): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e204),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e209),32);s->ip=target;return; }
case UINT32_C(0x4e209): { /* inc esi */ tick(s,UINT32_C(0x4e209),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e20a): { /* add esp, 4 */ tick(s,UINT32_C(0x4e20a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e20d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e20d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e20f): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e20f),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e212): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e212),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e218): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x4e218),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e21b): { /* je 0x4e222 */ tick(s,UINT32_C(0x4e21b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e222);return;} }
case UINT32_C(0x4e21d): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x4e21d),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e220): { /* jne 0x4e238 */ tick(s,UINT32_C(0x4e220),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e238);return;} }
case UINT32_C(0x4e222): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e222),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e225): { /* push edi */ tick(s,UINT32_C(0x4e225),1); push(s,s->r[7],32); }
case UINT32_C(0x4e226): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e226),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e228): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e228),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e22d),32);s->ip=target;return; }
case UINT32_C(0x4e22d): { /* inc esi */ tick(s,UINT32_C(0x4e22d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e22e): { /* add esp, 4 */ tick(s,UINT32_C(0x4e22e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e231): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e231),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e233): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e233),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e236): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e236),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e238): { /* mov al, bl */ tick(s,UINT32_C(0x4e238),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e23a): { /* inc al */ tick(s,UINT32_C(0x4e23a),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e23c): { /* movzx eax, al */ tick(s,UINT32_C(0x4e23c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e23f): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e23f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e246): { /* jne 0x4e251 */ tick(s,UINT32_C(0x4e246),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e251);return;} }
case UINT32_C(0x4e248): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4e248),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4e24f): { /* jmp 0x4e275 */ tick(s,UINT32_C(0x4e24f),2); s->ip=UINT32_C(0x4e275);return; }
case UINT32_C(0x4e251): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e251),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e254): { /* push edi */ tick(s,UINT32_C(0x4e254),1); push(s,s->r[7],32); }
case UINT32_C(0x4e255): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x4e255),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e257): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e257),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e25c),32);s->ip=target;return; }
case UINT32_C(0x4e25c): { /* inc esi */ tick(s,UINT32_C(0x4e25c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e25d): { /* add esp, 4 */ tick(s,UINT32_C(0x4e25d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e260): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e260),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e262): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e262),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e265): { /* je 0x4e27d */ tick(s,UINT32_C(0x4e265),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e27d);return;} }
case UINT32_C(0x4e267): { /* inc al */ tick(s,UINT32_C(0x4e267),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e269): { /* movzx eax, al */ tick(s,UINT32_C(0x4e269),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e26c): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x4e26c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e273): { /* jne 0x4e251 */ tick(s,UINT32_C(0x4e273),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e251);return;} }
case UINT32_C(0x4e275): { /* push edi */ tick(s,UINT32_C(0x4e275),1); push(s,s->r[7],32); }
case UINT32_C(0x4e276): { /* push ebx */ tick(s,UINT32_C(0x4e276),1); push(s,s->r[3],32); }
case UINT32_C(0x4e277): { /* call dword ptr [edi + 4] */ tick(s,UINT32_C(0x4e277),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32);push(s,UINT32_C(0x4e27a),32);s->ip=target;return; }
case UINT32_C(0x4e27a): { /* add esp, 8 */ tick(s,UINT32_C(0x4e27a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e27d): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4e27d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e281): { /* jle 0x4e2b6 */ tick(s,UINT32_C(0x4e281),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e2b6);return;} }
case UINT32_C(0x4e283): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e283),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4e286): { /* add dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4e286),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e289): { /* test byte ptr [edi + 0x10], 1 */ tick(s,UINT32_C(0x4e289),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e28d): { /* je 0x4e2be */ tick(s,UINT32_C(0x4e28d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2be);return;} }
case UINT32_C(0x4e28f): { /* mov byte ptr [esi], 0 */ tick(s,UINT32_C(0x4e28f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x4e292): { /* test byte ptr [edi + 0x10], 0x10 */ tick(s,UINT32_C(0x4e292),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e296): { /* je 0x4e2a3 */ tick(s,UINT32_C(0x4e296),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2a3);return;} }
case UINT32_C(0x4e298): { /* cmp byte ptr [ebp - 0x70], 0x2d */ tick(s,UINT32_C(0x4e298),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffff90) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e29c): { /* jne 0x4e2be */ tick(s,UINT32_C(0x4e29c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e2be);return;} }
case UINT32_C(0x4e29e): { /* neg dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4e29e),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x4e2a1): { /* jmp 0x4e2be */ tick(s,UINT32_C(0x4e2a1),2); s->ip=UINT32_C(0x4e2be);return; }
case UINT32_C(0x4e2a3): { /* lea eax, [ebp - 0x20] */ tick(s,UINT32_C(0x4e2a3),3); s->r[0]=((UINT32_C(0xffffffe0) + s->r[5])); }
case UINT32_C(0x4e2a6): { /* push eax */ tick(s,UINT32_C(0x4e2a6),1); push(s,s->r[0],32); }
case UINT32_C(0x4e2a7): { /* lea eax, [ebp - 0x70] */ tick(s,UINT32_C(0x4e2a7),3); s->r[0]=((UINT32_C(0xffffff90) + s->r[5])); }
case UINT32_C(0x4e2aa): { /* push eax */ tick(s,UINT32_C(0x4e2aa),1); push(s,s->r[0],32); }
case UINT32_C(0x4e2ab): { /* call dword ptr [0x6c7d4] */ tick(s,UINT32_C(0x4e2ab),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c7d4))),32);push(s,UINT32_C(0x4e2b1),32);s->ip=target;return; }
case UINT32_C(0x4e2b1): { /* add esp, 8 */ tick(s,UINT32_C(0x4e2b1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e2b4): { /* jmp 0x4e2be */ tick(s,UINT32_C(0x4e2b4),2); s->ip=UINT32_C(0x4e2be);return; }
case UINT32_C(0x4e2b6): { /* xor eax, eax */ tick(s,UINT32_C(0x4e2b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e2b8): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x4e2b8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e2bb): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x4e2bb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e2be): { /* test byte ptr [edi + 0x10], 1 */ tick(s,UINT32_C(0x4e2be),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e2c2): { /* je 0x4ddfe */ tick(s,UINT32_C(0x4e2c2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4ddfe);return;} }
case UINT32_C(0x4e2c8): { /* test byte ptr [edi + 0x10], 4 */ tick(s,UINT32_C(0x4e2c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e2cc): { /* je 0x4e2db */ tick(s,UINT32_C(0x4e2cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2db);return;} }
case UINT32_C(0x4e2ce): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e2ce),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e2d1): { /* add dword ptr [eax], 8 */ tick(s,UINT32_C(0x4e2d1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4e2d4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4e2d4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4e2d6): { /* les ebx, ptr [eax - 8] */ tick(s,UINT32_C(0x4e2d6),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[3]=(v);s->seg[0]=sel; }
case UINT32_C(0x4e2d9): { /* jmp 0x4e2ee */ tick(s,UINT32_C(0x4e2d9),2); s->ip=UINT32_C(0x4e2ee);return; }
case UINT32_C(0x4e2db): { /* test byte ptr [edi + 0x10], 8 */ tick(s,UINT32_C(0x4e2db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e2df): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e2df),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e2e2): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4e2e2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4e2e5): { /* mov edx, ds */ tick(s,UINT32_C(0x4e2e5),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4e2e7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4e2e7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4e2e9): { /* mov es, edx */ tick(s,UINT32_C(0x4e2e9),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4e2eb): { /* mov ebx, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4e2eb),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4e2ee): { /* test byte ptr [edi + 0x10], 0x10 */ tick(s,UINT32_C(0x4e2ee),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e2f2): { /* je 0x4e2f9 */ tick(s,UINT32_C(0x4e2f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e2f9);return;} }
case UINT32_C(0x4e2f4): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x4e2f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x4e2f7): { /* jmp 0x4e322 */ tick(s,UINT32_C(0x4e2f7),2); s->ip=UINT32_C(0x4e322);return; }
case UINT32_C(0x4e2f9): { /* test byte ptr [edi + 0x10], 0x20 */ tick(s,UINT32_C(0x4e2f9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e2fd): { /* jne 0x4e305 */ tick(s,UINT32_C(0x4e2fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e305);return;} }
case UINT32_C(0x4e2ff): { /* test byte ptr [edi + 0x10], 0x40 */ tick(s,UINT32_C(0x4e2ff),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e303): { /* je 0x4e317 */ tick(s,UINT32_C(0x4e303),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e317);return;} }
case UINT32_C(0x4e305): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4e305),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4e308): { /* mov dword ptr es:[ebx], eax */ tick(s,UINT32_C(0x4e308),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4e30b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4e30b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4e30e): { /* mov dword ptr es:[ebx + 4], eax */ tick(s,UINT32_C(0x4e30e),4); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4e312): { /* jmp 0x4ddfe */ tick(s,UINT32_C(0x4e312),5); s->ip=UINT32_C(0x4ddfe);return; }
case UINT32_C(0x4e317): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4e317),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4e31a): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4e31a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4e31d): { /* call 0x52770 */ tick(s,UINT32_C(0x4e31d),5); uint32_t target=UINT32_C(0x52770);push(s,UINT32_C(0x4e322),32);s->ip=target;return; }
case UINT32_C(0x4e322): { /* mov dword ptr es:[ebx], eax */ tick(s,UINT32_C(0x4e322),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4e325): { /* jmp 0x4ddfe */ tick(s,UINT32_C(0x4e325),5); s->ip=UINT32_C(0x4ddfe);return; }
case UINT32_C(0x4e32a): { /* push ebx */ tick(s,UINT32_C(0x4e32a),1); push(s,s->r[3],32); }
case UINT32_C(0x4e32b): { /* push esi */ tick(s,UINT32_C(0x4e32b),1); push(s,s->r[6],32); }
case UINT32_C(0x4e32c): { /* push edi */ tick(s,UINT32_C(0x4e32c),1); push(s,s->r[7],32); }
case UINT32_C(0x4e32d): { /* push es */ tick(s,UINT32_C(0x4e32d),1); push(s,s->seg[0],32); }
case UINT32_C(0x4e32e): { /* push ebp */ tick(s,UINT32_C(0x4e32e),1); push(s,s->r[5],32); }
case UINT32_C(0x4e32f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e32f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e331): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4e331),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e334): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e334),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e337): { /* mov esi, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4e337),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4e33a): { /* xor eax, eax */ tick(s,UINT32_C(0x4e33a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e33c): { /* xor edi, edi */ tick(s,UINT32_C(0x4e33c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e33e): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4e33e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e341): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4e341),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e344): { /* push ebx */ tick(s,UINT32_C(0x4e344),1); push(s,s->r[3],32); }
case UINT32_C(0x4e345): { /* call dword ptr [ebx] */ tick(s,UINT32_C(0x4e345),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32);push(s,UINT32_C(0x4e347),32);s->ip=target;return; }
case UINT32_C(0x4e347): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e347),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e34a): { /* mov dl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4e34a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e34d): { /* inc dl */ tick(s,UINT32_C(0x4e34d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e34f): { /* movzx edx, dl */ tick(s,UINT32_C(0x4e34f),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4e352): { /* add esp, 4 */ tick(s,UINT32_C(0x4e352),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e355): { /* test byte ptr [edx + 0x65e30], 2 */ tick(s,UINT32_C(0x4e355),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e35c): { /* je 0x4e363 */ tick(s,UINT32_C(0x4e35c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e363);return;} }
case UINT32_C(0x4e35e): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e35e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e361): { /* jmp 0x4e344 */ tick(s,UINT32_C(0x4e361),2); s->ip=UINT32_C(0x4e344);return; }
case UINT32_C(0x4e363): { /* test byte ptr [ebx + 0x10], 2 */ tick(s,UINT32_C(0x4e363),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e367): { /* jne 0x4e4c1 */ tick(s,UINT32_C(0x4e367),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e36d): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4e36d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4e370): { /* dec dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4e370),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x4e373): { /* test edx, edx */ tick(s,UINT32_C(0x4e373),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e375): { /* je 0x4e4b7 */ tick(s,UINT32_C(0x4e375),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4b7);return;} }
case UINT32_C(0x4e37b): { /* mov dword ptr [ebp - 0x10], 0x2b */ tick(s,UINT32_C(0x4e37b),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x2b),32); }
case UINT32_C(0x4e382): { /* cmp dword ptr [ebp + 0x24], 0 */ tick(s,UINT32_C(0x4e382),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e386): { /* je 0x4e3b0 */ tick(s,UINT32_C(0x4e386),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e3b0);return;} }
case UINT32_C(0x4e388): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x4e388),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e38b): { /* je 0x4e392 */ tick(s,UINT32_C(0x4e38b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e392);return;} }
case UINT32_C(0x4e38d): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x4e38d),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e390): { /* jne 0x4e3b0 */ tick(s,UINT32_C(0x4e390),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e3b0);return;} }
case UINT32_C(0x4e392): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e392),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e395): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4e395),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4e398): { /* push ebx */ tick(s,UINT32_C(0x4e398),1); push(s,s->r[3],32); }
case UINT32_C(0x4e399): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4e399),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e39c): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e39c),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e3a1),32);s->ip=target;return; }
case UINT32_C(0x4e3a1): { /* add esp, 4 */ tick(s,UINT32_C(0x4e3a1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e3a4): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e3a4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e3a7): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e3a7),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3aa): { /* je 0x4e4c1 */ tick(s,UINT32_C(0x4e3aa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e3b0): { /* test esi, esi */ tick(s,UINT32_C(0x4e3b0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e3b2): { /* jne 0x4e410 */ tick(s,UINT32_C(0x4e3b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e410);return;} }
case UINT32_C(0x4e3b4): { /* cmp dword ptr [ebp - 0xc], 0x30 */ tick(s,UINT32_C(0x4e3b4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3b8): { /* jne 0x4e409 */ tick(s,UINT32_C(0x4e3b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e409);return;} }
case UINT32_C(0x4e3ba): { /* push ebx */ tick(s,UINT32_C(0x4e3ba),1); push(s,s->r[3],32); }
case UINT32_C(0x4e3bb): { /* mov edi, 1 */ tick(s,UINT32_C(0x4e3bb),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x4e3c0): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e3c0),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e3c5),32);s->ip=target;return; }
case UINT32_C(0x4e3c5): { /* add esp, 4 */ tick(s,UINT32_C(0x4e3c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e3c8): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e3c8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e3cb): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e3cb),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3ce): { /* je 0x4e4c1 */ tick(s,UINT32_C(0x4e3ce),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e3d4): { /* cmp eax, 0x78 */ tick(s,UINT32_C(0x4e3d4),3); uint32_t a=s->r[0],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3d7): { /* je 0x4e3de */ tick(s,UINT32_C(0x4e3d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e3de);return;} }
case UINT32_C(0x4e3d9): { /* cmp eax, 0x58 */ tick(s,UINT32_C(0x4e3d9),3); uint32_t a=s->r[0],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3dc): { /* jne 0x4e402 */ tick(s,UINT32_C(0x4e3dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e402);return;} }
case UINT32_C(0x4e3de): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e3de),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e3e1): { /* push ebx */ tick(s,UINT32_C(0x4e3e1),1); push(s,s->r[3],32); }
case UINT32_C(0x4e3e2): { /* xor edi, edi */ tick(s,UINT32_C(0x4e3e2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e3e4): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e3e4),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e3e9),32);s->ip=target;return; }
case UINT32_C(0x4e3e9): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e3e9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e3ec): { /* add esp, 4 */ tick(s,UINT32_C(0x4e3ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e3ef): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e3ef),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e3f2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e3f2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e3f5): { /* je 0x4e4c1 */ tick(s,UINT32_C(0x4e3f5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e3fb): { /* mov esi, 0x10 */ tick(s,UINT32_C(0x4e3fb),5); s->r[6]=(UINT32_C(0x10)); }
case UINT32_C(0x4e400): { /* jmp 0x4e45c */ tick(s,UINT32_C(0x4e400),2); s->ip=UINT32_C(0x4e45c);return; }
case UINT32_C(0x4e402): { /* mov esi, 8 */ tick(s,UINT32_C(0x4e402),5); s->r[6]=(UINT32_C(0x8)); }
case UINT32_C(0x4e407): { /* jmp 0x4e45c */ tick(s,UINT32_C(0x4e407),2); s->ip=UINT32_C(0x4e45c);return; }
case UINT32_C(0x4e409): { /* mov esi, 0xa */ tick(s,UINT32_C(0x4e409),5); s->r[6]=(UINT32_C(0xa)); }
case UINT32_C(0x4e40e): { /* jmp 0x4e45c */ tick(s,UINT32_C(0x4e40e),2); s->ip=UINT32_C(0x4e45c);return; }
case UINT32_C(0x4e410): { /* cmp esi, 0x10 */ tick(s,UINT32_C(0x4e410),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e413): { /* jne 0x4e45c */ tick(s,UINT32_C(0x4e413),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e45c);return;} }
case UINT32_C(0x4e415): { /* cmp dword ptr [ebp - 0xc], 0x30 */ tick(s,UINT32_C(0x4e415),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e419): { /* jne 0x4e45c */ tick(s,UINT32_C(0x4e419),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e45c);return;} }
case UINT32_C(0x4e41b): { /* push ebx */ tick(s,UINT32_C(0x4e41b),1); push(s,s->r[3],32); }
case UINT32_C(0x4e41c): { /* mov edi, 1 */ tick(s,UINT32_C(0x4e41c),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x4e421): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e421),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e426),32);s->ip=target;return; }
case UINT32_C(0x4e426): { /* add esp, 4 */ tick(s,UINT32_C(0x4e426),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e429): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e429),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e42c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e42c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e42f): { /* je 0x4e4c1 */ tick(s,UINT32_C(0x4e42f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e435): { /* cmp eax, 0x78 */ tick(s,UINT32_C(0x4e435),3); uint32_t a=s->r[0],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e438): { /* je 0x4e43f */ tick(s,UINT32_C(0x4e438),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e43f);return;} }
case UINT32_C(0x4e43a): { /* cmp eax, 0x58 */ tick(s,UINT32_C(0x4e43a),3); uint32_t a=s->r[0],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e43d): { /* jne 0x4e45c */ tick(s,UINT32_C(0x4e43d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e45c);return;} }
case UINT32_C(0x4e43f): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e43f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e442): { /* push ebx */ tick(s,UINT32_C(0x4e442),1); push(s,s->r[3],32); }
case UINT32_C(0x4e443): { /* xor edi, edi */ tick(s,UINT32_C(0x4e443),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e445): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e445),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e44a),32);s->ip=target;return; }
case UINT32_C(0x4e44a): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e44a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x4e44d): { /* add esp, 4 */ tick(s,UINT32_C(0x4e44d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e450): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e450),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e453): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e453),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e456): { /* je 0x4e4c1 */ tick(s,UINT32_C(0x4e456),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e45c): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4e45c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x4e45f): { /* call 0x4e523 */ tick(s,UINT32_C(0x4e45f),5); uint32_t target=UINT32_C(0x4e523);push(s,UINT32_C(0x4e464),32);s->ip=target;return; }
case UINT32_C(0x4e464): { /* add esp, 4 */ tick(s,UINT32_C(0x4e464),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e467): { /* cmp eax, esi */ tick(s,UINT32_C(0x4e467),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e469): { /* jge 0x4e47f */ tick(s,UINT32_C(0x4e469),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e47f);return;} }
case UINT32_C(0x4e46b): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e46b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e46e): { /* imul edx, esi */ tick(s,UINT32_C(0x4e46e),3); uint32_t a=s->r[2],b=s->r[6];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x4e471): { /* inc edi */ tick(s,UINT32_C(0x4e471),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4e472): { /* add edx, eax */ tick(s,UINT32_C(0x4e472),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e474): { /* push ebx */ tick(s,UINT32_C(0x4e474),1); push(s,s->r[3],32); }
case UINT32_C(0x4e475): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4e475),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4e478): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e478),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e47d),32);s->ip=target;return; }
case UINT32_C(0x4e47d): { /* jmp 0x4e44d */ tick(s,UINT32_C(0x4e47d),2); s->ip=UINT32_C(0x4e44d);return; }
case UINT32_C(0x4e47f): { /* cmp dword ptr [ebp - 0xc], 0x3a */ tick(s,UINT32_C(0x4e47f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e483): { /* jne 0x4e4b7 */ tick(s,UINT32_C(0x4e483),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e4b7);return;} }
case UINT32_C(0x4e485): { /* test byte ptr [ebx + 0x10], 0x80 */ tick(s,UINT32_C(0x4e485),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e489): { /* je 0x4e4b7 */ tick(s,UINT32_C(0x4e489),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4b7);return;} }
case UINT32_C(0x4e48b): { /* push ebx */ tick(s,UINT32_C(0x4e48b),1); push(s,s->r[3],32); }
case UINT32_C(0x4e48c): { /* inc edi */ tick(s,UINT32_C(0x4e48c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4e48d): { /* call 0x4e557 */ tick(s,UINT32_C(0x4e48d),5); uint32_t target=UINT32_C(0x4e557);push(s,UINT32_C(0x4e492),32);s->ip=target;return; }
case UINT32_C(0x4e492): { /* add esp, 4 */ tick(s,UINT32_C(0x4e492),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e495): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4e495),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e498): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4e498),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e49b): { /* je 0x4e4c1 */ tick(s,UINT32_C(0x4e49b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4c1);return;} }
case UINT32_C(0x4e49d): { /* push eax */ tick(s,UINT32_C(0x4e49d),1); push(s,s->r[0],32); }
case UINT32_C(0x4e49e): { /* call 0x4e523 */ tick(s,UINT32_C(0x4e49e),5); uint32_t target=UINT32_C(0x4e523);push(s,UINT32_C(0x4e4a3),32);s->ip=target;return; }
case UINT32_C(0x4e4a3): { /* add esp, 4 */ tick(s,UINT32_C(0x4e4a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e4a6): { /* cmp eax, esi */ tick(s,UINT32_C(0x4e4a6),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e4a8): { /* jge 0x4e4b7 */ tick(s,UINT32_C(0x4e4a8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e4b7);return;} }
case UINT32_C(0x4e4aa): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e4aa),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e4ad): { /* imul edx, esi */ tick(s,UINT32_C(0x4e4ad),3); uint32_t a=s->r[2],b=s->r[6];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x4e4b0): { /* add edx, eax */ tick(s,UINT32_C(0x4e4b0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e4b2): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4e4b2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4e4b5): { /* jmp 0x4e48b */ tick(s,UINT32_C(0x4e4b5),2); s->ip=UINT32_C(0x4e48b);return; }
case UINT32_C(0x4e4b7): { /* push ebx */ tick(s,UINT32_C(0x4e4b7),1); push(s,s->r[3],32); }
case UINT32_C(0x4e4b8): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4e4b8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x4e4bb): { /* call dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4e4bb),3); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32);push(s,UINT32_C(0x4e4be),32);s->ip=target;return; }
case UINT32_C(0x4e4be): { /* add esp, 8 */ tick(s,UINT32_C(0x4e4be),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e4c1): { /* cmp dword ptr [ebp - 0x10], 0x2d */ tick(s,UINT32_C(0x4e4c1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e4c5): { /* jne 0x4e4ca */ tick(s,UINT32_C(0x4e4c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e4ca);return;} }
case UINT32_C(0x4e4c7): { /* neg dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e4c7),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x4e4ca): { /* test edi, edi */ tick(s,UINT32_C(0x4e4ca),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e4cc): { /* jle 0x4e4d1 */ tick(s,UINT32_C(0x4e4cc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4e4d1);return;} }
case UINT32_C(0x4e4ce): { /* add edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4e4ce),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e4d1): { /* test byte ptr [ebx + 0x10], 1 */ tick(s,UINT32_C(0x4e4d1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e4d5): { /* je 0x4deea */ tick(s,UINT32_C(0x4e4d5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4deea);return;} }
case UINT32_C(0x4e4db): { /* test byte ptr [ebx + 0x10], 4 */ tick(s,UINT32_C(0x4e4db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e4df): { /* je 0x4e4ee */ tick(s,UINT32_C(0x4e4df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e4ee);return;} }
case UINT32_C(0x4e4e1): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e4e1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e4e4): { /* add dword ptr [eax], 8 */ tick(s,UINT32_C(0x4e4e4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4e4e7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4e4e7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4e4e9): { /* les eax, ptr [eax - 8] */ tick(s,UINT32_C(0x4e4e9),3); uint32_t a=(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[0]=(v);s->seg[0]=sel; }
case UINT32_C(0x4e4ec): { /* jmp 0x4e501 */ tick(s,UINT32_C(0x4e4ec),2); s->ip=UINT32_C(0x4e501);return; }
case UINT32_C(0x4e4ee): { /* test byte ptr [ebx + 0x10], 8 */ tick(s,UINT32_C(0x4e4ee),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e4f2): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e4f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e4f5): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4e4f5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4e4f8): { /* mov edx, ds */ tick(s,UINT32_C(0x4e4f8),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4e4fa): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4e4fa),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4e4fc): { /* mov es, edx */ tick(s,UINT32_C(0x4e4fc),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4e4fe): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4e4fe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4e501): { /* test byte ptr [ebx + 0x10], 0x10 */ tick(s,UINT32_C(0x4e501),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e505): { /* je 0x4e514 */ tick(s,UINT32_C(0x4e505),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e514);return;} }
case UINT32_C(0x4e507): { /* mov dx, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4e507),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e50b): { /* mov word ptr es:[eax], dx */ tick(s,UINT32_C(0x4e50b),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4e50f): { /* jmp 0x4deea */ tick(s,UINT32_C(0x4e50f),5); s->ip=UINT32_C(0x4deea);return; }
case UINT32_C(0x4e514): { /* test byte ptr [ebx + 0x10], 0x20 */ tick(s,UINT32_C(0x4e514),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e518): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e518),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e51b): { /* mov dword ptr es:[eax], edx */ tick(s,UINT32_C(0x4e51b),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4e51e): { /* jmp 0x4deea */ tick(s,UINT32_C(0x4e51e),5); s->ip=UINT32_C(0x4deea);return; }
case UINT32_C(0x4e523): { /* push ebp */ tick(s,UINT32_C(0x4e523),1); push(s,s->r[5],32); }
case UINT32_C(0x4e524): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e524),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e526): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4e526),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4e529): { /* cmp eax, 0x30 */ tick(s,UINT32_C(0x4e529),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e52c): { /* jl 0x4e538 */ tick(s,UINT32_C(0x4e52c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e538);return;} }
case UINT32_C(0x4e52e): { /* cmp eax, 0x39 */ tick(s,UINT32_C(0x4e52e),3); uint32_t a=s->r[0],b=UINT32_C(0x39),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e531): { /* jg 0x4e538 */ tick(s,UINT32_C(0x4e531),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e538);return;} }
case UINT32_C(0x4e533): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x4e533),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e536): { /* jmp 0x4e555 */ tick(s,UINT32_C(0x4e536),2); s->ip=UINT32_C(0x4e555);return; }
case UINT32_C(0x4e538): { /* push eax */ tick(s,UINT32_C(0x4e538),1); push(s,s->r[0],32); }
case UINT32_C(0x4e539): { /* call 0x4b33c */ tick(s,UINT32_C(0x4e539),5); uint32_t target=UINT32_C(0x4b33c);push(s,UINT32_C(0x4e53e),32);s->ip=target;return; }
case UINT32_C(0x4e53e): { /* add esp, 4 */ tick(s,UINT32_C(0x4e53e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e541): { /* cmp eax, 0x61 */ tick(s,UINT32_C(0x4e541),3); uint32_t a=s->r[0],b=UINT32_C(0x61),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e544): { /* jl 0x4e550 */ tick(s,UINT32_C(0x4e544),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4e550);return;} }
case UINT32_C(0x4e546): { /* cmp eax, 0x66 */ tick(s,UINT32_C(0x4e546),3); uint32_t a=s->r[0],b=UINT32_C(0x66),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e549): { /* jg 0x4e550 */ tick(s,UINT32_C(0x4e549),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e550);return;} }
case UINT32_C(0x4e54b): { /* sub eax, 0x57 */ tick(s,UINT32_C(0x4e54b),3); uint32_t a=s->r[0],b=UINT32_C(0x57),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e54e): { /* jmp 0x4e555 */ tick(s,UINT32_C(0x4e54e),2); s->ip=UINT32_C(0x4e555);return; }
case UINT32_C(0x4e550): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x4e550),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x4e555): { /* pop ebp */ tick(s,UINT32_C(0x4e555),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e556): { /* ret  */ tick(s,UINT32_C(0x4e556),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e557): { /* push ebx */ tick(s,UINT32_C(0x4e557),1); push(s,s->r[3],32); }
case UINT32_C(0x4e558): { /* push ebp */ tick(s,UINT32_C(0x4e558),1); push(s,s->r[5],32); }
case UINT32_C(0x4e559): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e559),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e55b): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4e55b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4e55e): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4e55e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4e561): { /* dec dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4e561),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,32); }
case UINT32_C(0x4e564): { /* test eax, eax */ tick(s,UINT32_C(0x4e564),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e566): { /* je 0x4e574 */ tick(s,UINT32_C(0x4e566),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e574);return;} }
case UINT32_C(0x4e568): { /* push ebx */ tick(s,UINT32_C(0x4e568),1); push(s,s->r[3],32); }
case UINT32_C(0x4e569): { /* call dword ptr [ebx] */ tick(s,UINT32_C(0x4e569),2); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32);push(s,UINT32_C(0x4e56b),32);s->ip=target;return; }
case UINT32_C(0x4e56b): { /* add esp, 4 */ tick(s,UINT32_C(0x4e56b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e56e): { /* test byte ptr [ebx + 0x10], 2 */ tick(s,UINT32_C(0x4e56e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e572): { /* je 0x4e579 */ tick(s,UINT32_C(0x4e572),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e579);return;} }
case UINT32_C(0x4e574): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4e574),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4e579): { /* pop ebp */ tick(s,UINT32_C(0x4e579),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e57a): { /* pop ebx */ tick(s,UINT32_C(0x4e57a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e57b): { /* ret  */ tick(s,UINT32_C(0x4e57b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e57c): { /* push edi */ tick(s,UINT32_C(0x4e57c),1); push(s,s->r[7],32); }
case UINT32_C(0x4e57d): { /* push ebp */ tick(s,UINT32_C(0x4e57d),1); push(s,s->r[5],32); }
case UINT32_C(0x4e57e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e57e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e580): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4e580),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4e583): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4e583),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4e586): { /* mov edi, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4e586),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4e589): { /* push es */ tick(s,UINT32_C(0x4e589),1); push(s,s->seg[0],32); }
case UINT32_C(0x4e58a): { /* jecxz 0x4e597 */ tick(s,UINT32_C(0x4e58a),2); if(!s->r[ECX]){s->ip=UINT32_C(0x4e597);return;} }
case UINT32_C(0x4e58c): { /* mov edx, ds */ tick(s,UINT32_C(0x4e58c),2); s->r[2]=(s->seg[3]); }
case UINT32_C(0x4e58e): { /* mov es, edx */ tick(s,UINT32_C(0x4e58e),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4e590): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x4e590),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x4e592): { /* jne 0x4e597 */ tick(s,UINT32_C(0x4e592),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e597);return;} }
case UINT32_C(0x4e594): { /* dec edi */ tick(s,UINT32_C(0x4e594),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4e595): { /* test ax, 0xcf89 */ tick(s,UINT32_C(0x4e595),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xcf89),v=alu(s,4,a,b,16); }
s->ip=UINT32_C(0x4e599);return;
case UINT32_C(0x4e597): { /* mov edi, ecx */ tick(s,UINT32_C(0x4e597),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x4e599): { /* pop es */ tick(s,UINT32_C(0x4e599),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4e59a): { /* mov eax, edi */ tick(s,UINT32_C(0x4e59a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4e59c): { /* pop ebp */ tick(s,UINT32_C(0x4e59c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e59d): { /* pop edi */ tick(s,UINT32_C(0x4e59d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e59e): { /* ret  */ tick(s,UINT32_C(0x4e59e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e59f): { /* push ebx */ tick(s,UINT32_C(0x4e59f),1); push(s,s->r[3],32); }
case UINT32_C(0x4e5a0): { /* push ebp */ tick(s,UINT32_C(0x4e5a0),1); push(s,s->r[5],32); }
case UINT32_C(0x4e5a1): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e5a1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e5a3): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4e5a3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4e5a6): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4e5a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4e5a9): { /* mov bx, ax */ tick(s,UINT32_C(0x4e5a9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e5ac): { /* xor eax, eax */ tick(s,UINT32_C(0x4e5ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e5ae): { /* mov ah, 0x43 */ tick(s,UINT32_C(0x4e5ae),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x43)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e5b0): { /* int 0x21 */ tick(s,UINT32_C(0x4e5b0),2); interrupt_guest(s,rd(s,UINT32_C(0x4e5b1),8));if(s->halted)return; }
case UINT32_C(0x4e5b2): { /* jb 0x4e5c3 */ tick(s,UINT32_C(0x4e5b2),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e5c3);return;} }
case UINT32_C(0x4e5b4): { /* test bl, 2 */ tick(s,UINT32_C(0x4e5b4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e5b7): { /* je 0x4e5c3 */ tick(s,UINT32_C(0x4e5b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e5c3);return;} }
case UINT32_C(0x4e5b9): { /* test cl, 1 */ tick(s,UINT32_C(0x4e5b9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e5bc): { /* je 0x4e5c3 */ tick(s,UINT32_C(0x4e5bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e5c3);return;} }
case UINT32_C(0x4e5be): { /* mov al, 0 */ tick(s,UINT32_C(0x4e5be),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e5c0): { /* mov ah, 6 */ tick(s,UINT32_C(0x4e5c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e5c2): { /* stc  */ tick(s,UINT32_C(0x4e5c2),1); s->flags|=CF; }
case UINT32_C(0x4e5c3): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x4e5c3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e5c5): { /* mov cx, ax */ tick(s,UINT32_C(0x4e5c5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e5c8): { /* mov eax, ecx */ tick(s,UINT32_C(0x4e5c8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4e5ca): { /* mov edx, eax */ tick(s,UINT32_C(0x4e5ca),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e5cc): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x4e5cc),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4e5cf): { /* push eax */ tick(s,UINT32_C(0x4e5cf),1); push(s,s->r[0],32); }
case UINT32_C(0x4e5d0): { /* and edx, 0xffff */ tick(s,UINT32_C(0x4e5d0),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e5d6): { /* push edx */ tick(s,UINT32_C(0x4e5d6),1); push(s,s->r[2],32); }
case UINT32_C(0x4e5d7): { /* call 0x4d218 */ tick(s,UINT32_C(0x4e5d7),5); uint32_t target=UINT32_C(0x4d218);push(s,UINT32_C(0x4e5dc),32);s->ip=target;return; }
case UINT32_C(0x4e5dc): { /* add esp, 8 */ tick(s,UINT32_C(0x4e5dc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e5df): { /* pop ebp */ tick(s,UINT32_C(0x4e5df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e5e0): { /* pop ebx */ tick(s,UINT32_C(0x4e5e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e5e1): { /* ret  */ tick(s,UINT32_C(0x4e5e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e5e2): { /* push ebp */ tick(s,UINT32_C(0x4e5e2),1); push(s,s->r[5],32); }
case UINT32_C(0x4e5e3): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e5e3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e5e5): { /* push 1 */ tick(s,UINT32_C(0x4e5e5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4e5e7): { /* push 0 */ tick(s,UINT32_C(0x4e5e7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4e5e9): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4e5e9),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4e5ec): { /* call 0x4d183 */ tick(s,UINT32_C(0x4e5ec),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4e5f1),32);s->ip=target;return; }
case UINT32_C(0x4e5f1): { /* add esp, 0xc */ tick(s,UINT32_C(0x4e5f1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e5f4): { /* pop ebp */ tick(s,UINT32_C(0x4e5f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e5f5): { /* ret  */ tick(s,UINT32_C(0x4e5f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e5f6): { /* push ebx */ tick(s,UINT32_C(0x4e5f6),1); push(s,s->r[3],32); }
case UINT32_C(0x4e5f7): { /* push esi */ tick(s,UINT32_C(0x4e5f7),1); push(s,s->r[6],32); }
case UINT32_C(0x4e5f8): { /* push edi */ tick(s,UINT32_C(0x4e5f8),1); push(s,s->r[7],32); }
case UINT32_C(0x4e5f9): { /* push ebp */ tick(s,UINT32_C(0x4e5f9),1); push(s,s->r[5],32); }
case UINT32_C(0x4e5fa): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e5fa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e5fc): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4e5fc),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4e5ff): { /* push edi */ tick(s,UINT32_C(0x4e5ff),1); push(s,s->r[7],32); }
case UINT32_C(0x4e600): { /* call 0x4e673 */ tick(s,UINT32_C(0x4e600),5); uint32_t target=UINT32_C(0x4e673);push(s,UINT32_C(0x4e605),32);s->ip=target;return; }
case UINT32_C(0x4e605): { /* add esp, 4 */ tick(s,UINT32_C(0x4e605),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e608): { /* test al, 0x80 */ tick(s,UINT32_C(0x4e608),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e60a): { /* je 0x4e63c */ tick(s,UINT32_C(0x4e60a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e63c);return;} }
case UINT32_C(0x4e60c): { /* mov al, 2 */ tick(s,UINT32_C(0x4e60c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e60e): { /* mov bx, di */ tick(s,UINT32_C(0x4e60e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e611): { /* xor edx, edx */ tick(s,UINT32_C(0x4e611),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e613): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x4e613),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e615): { /* mov ecx, edx */ tick(s,UINT32_C(0x4e615),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4e617): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x4e617),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x4e61a): { /* int 0x21 */ tick(s,UINT32_C(0x4e61a),2); interrupt_guest(s,rd(s,UINT32_C(0x4e61b),8));if(s->halted)return; }
case UINT32_C(0x4e61c): { /* rcl dx, 1 */ tick(s,UINT32_C(0x4e61c),3); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e61f): { /* ror dx, 1 */ tick(s,UINT32_C(0x4e61f),3); uint32_t v=shift(s,4,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e622): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x4e622),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4e625): { /* mov dx, ax */ tick(s,UINT32_C(0x4e625),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e628): { /* mov esi, edx */ tick(s,UINT32_C(0x4e628),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x4e62a): { /* test edx, edx */ tick(s,UINT32_C(0x4e62a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e62c): { /* jge 0x4e63c */ tick(s,UINT32_C(0x4e62c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e63c);return;} }
case UINT32_C(0x4e62e): { /* movzx eax, dx */ tick(s,UINT32_C(0x4e62e),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4e631): { /* push eax */ tick(s,UINT32_C(0x4e631),1); push(s,s->r[0],32); }
case UINT32_C(0x4e632): { /* call 0x4d258 */ tick(s,UINT32_C(0x4e632),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4e637),32);s->ip=target;return; }
case UINT32_C(0x4e637): { /* add esp, 4 */ tick(s,UINT32_C(0x4e637),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e63a): { /* jmp 0x4e66e */ tick(s,UINT32_C(0x4e63a),2); s->ip=UINT32_C(0x4e66e);return; }
case UINT32_C(0x4e63c): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e63c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e63f): { /* mov ecx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e63f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e642): { /* mov bx, di */ tick(s,UINT32_C(0x4e642),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4e645): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4e645),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e647): { /* int 0x21 */ tick(s,UINT32_C(0x4e647),2); interrupt_guest(s,rd(s,UINT32_C(0x4e648),8));if(s->halted)return; }
case UINT32_C(0x4e649): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4e649),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4e64b): { /* ror eax, 1 */ tick(s,UINT32_C(0x4e64b),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4e64d): { /* mov edx, eax */ tick(s,UINT32_C(0x4e64d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4e64f): { /* mov esi, eax */ tick(s,UINT32_C(0x4e64f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4e651): { /* mov edi, eax */ tick(s,UINT32_C(0x4e651),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4e653): { /* test eax, eax */ tick(s,UINT32_C(0x4e653),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e655): { /* jge 0x4e65c */ tick(s,UINT32_C(0x4e655),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e65c);return;} }
case UINT32_C(0x4e657): { /* movzx eax, ax */ tick(s,UINT32_C(0x4e657),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4e65a): { /* jmp 0x4e631 */ tick(s,UINT32_C(0x4e65a),2); s->ip=UINT32_C(0x4e631);return; }
case UINT32_C(0x4e65c): { /* cmp eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e65c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e65f): { /* je 0x4e66c */ tick(s,UINT32_C(0x4e65f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e66c);return;} }
case UINT32_C(0x4e661): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4e661),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4e666),32);s->ip=target;return; }
case UINT32_C(0x4e666): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x4e666),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x4e66c): { /* mov eax, edi */ tick(s,UINT32_C(0x4e66c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4e66e): { /* pop ebp */ tick(s,UINT32_C(0x4e66e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e66f): { /* pop edi */ tick(s,UINT32_C(0x4e66f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e670): { /* pop esi */ tick(s,UINT32_C(0x4e670),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e671): { /* pop ebx */ tick(s,UINT32_C(0x4e671),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e672): { /* ret  */ tick(s,UINT32_C(0x4e672),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e673): { /* push ebx */ tick(s,UINT32_C(0x4e673),1); push(s,s->r[3],32); }
case UINT32_C(0x4e674): { /* push esi */ tick(s,UINT32_C(0x4e674),1); push(s,s->r[6],32); }
case UINT32_C(0x4e675): { /* push ebp */ tick(s,UINT32_C(0x4e675),1); push(s,s->r[5],32); }
case UINT32_C(0x4e676): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e676),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e678): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4e678),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4e67b): { /* cmp esi, dword ptr [0x6c764] */ tick(s,UINT32_C(0x4e67b),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c764))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e681): { /* jb 0x4e687 */ tick(s,UINT32_C(0x4e681),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e687);return;} }
case UINT32_C(0x4e683): { /* xor eax, eax */ tick(s,UINT32_C(0x4e683),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e685): { /* jmp 0x4e6c1 */ tick(s,UINT32_C(0x4e685),2); s->ip=UINT32_C(0x4e6c1);return; }
case UINT32_C(0x4e687): { /* cmp esi, 5 */ tick(s,UINT32_C(0x4e687),3); uint32_t a=s->r[6],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e68a): { /* jg 0x4e6b9 */ tick(s,UINT32_C(0x4e68a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4e6b9);return;} }
case UINT32_C(0x4e68c): { /* mov ebx, esi */ tick(s,UINT32_C(0x4e68c),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x4e68e): { /* mov eax, dword ptr [0x6c7b8] */ tick(s,UINT32_C(0x4e68e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c7b8))),32)); }
case UINT32_C(0x4e693): { /* shl ebx, 2 */ tick(s,UINT32_C(0x4e693),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x4e696): { /* test byte ptr [ebx + eax + 1], 0x40 */ tick(s,UINT32_C(0x4e696),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e69b): { /* jne 0x4e6b9 */ tick(s,UINT32_C(0x4e69b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e6b9);return;} }
case UINT32_C(0x4e69d): { /* push esi */ tick(s,UINT32_C(0x4e69d),1); push(s,s->r[6],32); }
case UINT32_C(0x4e69e): { /* or byte ptr [ebx + eax + 1], 0x40 */ tick(s,UINT32_C(0x4e69e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4e6a3): { /* call 0x4ebeb */ tick(s,UINT32_C(0x4e6a3),5); uint32_t target=UINT32_C(0x4ebeb);push(s,UINT32_C(0x4e6a8),32);s->ip=target;return; }
case UINT32_C(0x4e6a8): { /* add esp, 4 */ tick(s,UINT32_C(0x4e6a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e6ab): { /* test eax, eax */ tick(s,UINT32_C(0x4e6ab),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e6ad): { /* je 0x4e6b9 */ tick(s,UINT32_C(0x4e6ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e6b9);return;} }
case UINT32_C(0x4e6af): { /* mov eax, dword ptr [0x6c7b8] */ tick(s,UINT32_C(0x4e6af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c7b8))),32)); }
case UINT32_C(0x4e6b4): { /* or byte ptr [eax + ebx + 1], 0x20 */ tick(s,UINT32_C(0x4e6b4),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[3] * 1u))),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[3] * 1u))),v,8); }
case UINT32_C(0x4e6b9): { /* mov eax, dword ptr [0x6c7b8] */ tick(s,UINT32_C(0x4e6b9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c7b8))),32)); }
case UINT32_C(0x4e6be): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x4e6be),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x4e6c1): { /* pop ebp */ tick(s,UINT32_C(0x4e6c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e6c2): { /* pop esi */ tick(s,UINT32_C(0x4e6c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e6c3): { /* pop ebx */ tick(s,UINT32_C(0x4e6c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e6c4): { /* ret  */ tick(s,UINT32_C(0x4e6c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e6c5): { /* push ebx */ tick(s,UINT32_C(0x4e6c5),1); push(s,s->r[3],32); }
case UINT32_C(0x4e6c6): { /* push ebp */ tick(s,UINT32_C(0x4e6c6),1); push(s,s->r[5],32); }
case UINT32_C(0x4e6c7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e6c7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e6c9): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4e6c9),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4e6cc): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4e6cc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4e6cf): { /* mov eax, dword ptr [0x6c7b8] */ tick(s,UINT32_C(0x4e6cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c7b8))),32)); }
case UINT32_C(0x4e6d4): { /* or dh, 0x40 */ tick(s,UINT32_C(0x4e6d4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e6d7): { /* mov dword ptr [eax + ebx*4], edx */ tick(s,UINT32_C(0x4e6d7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),s->r[2],32); }
case UINT32_C(0x4e6da): { /* pop ebp */ tick(s,UINT32_C(0x4e6da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e6db): { /* pop ebx */ tick(s,UINT32_C(0x4e6db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e6dc): { /* ret  */ tick(s,UINT32_C(0x4e6dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e6dd): { /* mov eax, esp */ tick(s,UINT32_C(0x4e6dd),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x4e6df): { /* sub eax, dword ptr [0x6c6ec] */ tick(s,UINT32_C(0x4e6df),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c6ec))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e6e5): { /* ret  */ tick(s,UINT32_C(0x4e6e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e6e8): { /* mov word ptr [0x6c7bc], ss */ tick(s,UINT32_C(0x4e6e8),6); wr(s,(sb(s,3)+(UINT32_C(0x6c7bc))),s->seg[2],16); }
case UINT32_C(0x4e6ee): { /* ret  */ tick(s,UINT32_C(0x4e6ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e71f): { /* mov eax, 0x6c7be */ tick(s,UINT32_C(0x4e71f),5); s->r[0]=(UINT32_C(0x6c7be)); }
case UINT32_C(0x4e724): { /* mov edx, 1 */ tick(s,UINT32_C(0x4e724),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4e729): { /* jmp 0x4ad63 */ tick(s,UINT32_C(0x4e729),5); s->ip=UINT32_C(0x4ad63);return; }
case UINT32_C(0x4e72e): { /* xor byte ptr [ecx], dh */ tick(s,UINT32_C(0x4e72e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x4e730): { /* xor dh, byte ptr [ebx] */ tick(s,UINT32_C(0x4e730),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e732): { /* xor al, 0x35 */ tick(s,UINT32_C(0x4e732),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e734): { /* aaa  */ tick(s,UINT32_C(0x4e734),2); fail(s,"unsupported aaa"); }
case UINT32_C(0x4e736): { /* cmp byte ptr [ecx], bh */ tick(s,UINT32_C(0x4e736),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e738): { /* popal  */ tick(s,UINT32_C(0x4e738),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x4e739): { /* bound esp, qword ptr [ebx + 0x64] */ tick(s,UINT32_C(0x4e739),3); fail(s,"unsupported bound"); }
case UINT32_C(0x4e73c): { /* push 0x6a69 */ tick(s,UINT32_C(0x4e73c),6); push(s,UINT32_C(0x6a69),16); }
case UINT32_C(0x4e742): { /* imul ebp, dword ptr [ebp + ebp*2 + 0x6e], 0x6f */ tick(s,UINT32_C(0x4e742),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5] + (s->r[5] * 2u))),32),b=UINT32_C(0x6f);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[5]=(v); }
case UINT32_C(0x4e747): { /* jo 0x4e7ba */ tick(s,UINT32_C(0x4e747),2); if((s->flags&OF)){s->ip=UINT32_C(0x4e7ba);return;} }
case UINT32_C(0x4e749): { /* jb 0x4e7be */ tick(s,UINT32_C(0x4e749),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e7be);return;} }
case UINT32_C(0x4e74b): { /* je 0x4e7c2 */ tick(s,UINT32_C(0x4e74b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e7c2);return;} }
case UINT32_C(0x4e74d): { /* jbe 0x4e7c6 */ tick(s,UINT32_C(0x4e74d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e7c6);return;} }
case UINT32_C(0x4e74f): { /* js 0x4e7ca */ tick(s,UINT32_C(0x4e74f),2); if((s->flags&SF)){s->ip=UINT32_C(0x4e7ca);return;} }
case UINT32_C(0x4e751): { /* jp 0x4e753 */ tick(s,UINT32_C(0x4e751),2); if((s->flags&PF)){s->ip=UINT32_C(0x4e753);return;} }
case UINT32_C(0x4e753): { /* push ebx */ tick(s,UINT32_C(0x4e753),1); push(s,s->r[3],32); }
case UINT32_C(0x4e754): { /* push esi */ tick(s,UINT32_C(0x4e754),1); push(s,s->r[6],32); }
case UINT32_C(0x4e755): { /* push edi */ tick(s,UINT32_C(0x4e755),1); push(s,s->r[7],32); }
case UINT32_C(0x4e756): { /* push ebp */ tick(s,UINT32_C(0x4e756),1); push(s,s->r[5],32); }
case UINT32_C(0x4e757): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e757),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e759): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x4e759),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e75c): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4e75c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4e75f): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e75f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e762): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e762),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e765): { /* mov byte ptr [ebp - 0x28], 0 */ tick(s,UINT32_C(0x4e765),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x4e769): { /* lea ecx, [ebp - 0x27] */ tick(s,UINT32_C(0x4e769),3); s->r[1]=((UINT32_C(0xffffffd9) + s->r[5])); }
case UINT32_C(0x4e76c): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x4e76c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x4e76f): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x4e76f),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4e772): { /* xor edx, edx */ tick(s,UINT32_C(0x4e772),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e774): { /* div dword ptr [ebx] */ tick(s,UINT32_C(0x4e774),2); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32,0); }
case UINT32_C(0x4e776): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4e776),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4e778): { /* mov al, byte ptr cs:[edx + 0x4e72e] */ tick(s,UINT32_C(0x4e778),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4e72e) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e77f): { /* mov byte ptr [ecx], al */ tick(s,UINT32_C(0x4e77f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e781): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e781),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e784): { /* inc ecx */ tick(s,UINT32_C(0x4e784),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4e785): { /* test eax, eax */ tick(s,UINT32_C(0x4e785),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e787): { /* jne 0x4e76c */ tick(s,UINT32_C(0x4e787),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e76c);return;} }
case UINT32_C(0x4e789): { /* dec ecx */ tick(s,UINT32_C(0x4e789),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4e78a): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x4e78a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e78c): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x4e78c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e78e): { /* inc esi */ tick(s,UINT32_C(0x4e78e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e78f): { /* test al, al */ tick(s,UINT32_C(0x4e78f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e791): { /* jne 0x4e789 */ tick(s,UINT32_C(0x4e791),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e789);return;} }
case UINT32_C(0x4e793): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e793),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e796): { /* leave  */ tick(s,UINT32_C(0x4e796),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4e797): { /* pop edi */ tick(s,UINT32_C(0x4e797),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e798): { /* pop esi */ tick(s,UINT32_C(0x4e798),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e799): { /* pop ebx */ tick(s,UINT32_C(0x4e799),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e79a): { /* ret  */ tick(s,UINT32_C(0x4e79a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e79b): { /* push ebx */ tick(s,UINT32_C(0x4e79b),1); push(s,s->r[3],32); }
case UINT32_C(0x4e79c): { /* push ebp */ tick(s,UINT32_C(0x4e79c),1); push(s,s->r[5],32); }
case UINT32_C(0x4e79d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e79d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e79f): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4e79f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4e7a2): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4e7a2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4e7a5): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4e7a5),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4e7a8): { /* mov edx, ebx */ tick(s,UINT32_C(0x4e7a8),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4e7aa): { /* cmp ecx, 0xa */ tick(s,UINT32_C(0x4e7aa),3); uint32_t a=s->r[1],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e7ad): { /* jne 0x4e7bb */ tick(s,UINT32_C(0x4e7ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e7bb);return;} }
case UINT32_C(0x4e7af): { /* test eax, eax */ tick(s,UINT32_C(0x4e7af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e7b1): { /* jge 0x4e7bb */ tick(s,UINT32_C(0x4e7b1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e7bb);return;} }
case UINT32_C(0x4e7b3): { /* neg eax */ tick(s,UINT32_C(0x4e7b3),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x4e7b5): { /* lea edx, [ebx + 1] */ tick(s,UINT32_C(0x4e7b5),3); s->r[2]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x4e7b8): { /* mov byte ptr [ebx], 0x2d */ tick(s,UINT32_C(0x4e7b8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2d),8); }
s->ip=UINT32_C(0x4e7bb);return;
case UINT32_C(0x4e7ba): { /* sub eax, 0xe8505251 */ tick(s,UINT32_C(0x4e7ba),5); uint32_t a=s->r[0],b=UINT32_C(0xe8505251),v=alu(s,2,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x4e7bf);return;
case UINT32_C(0x4e7bb): { /* push ecx */ tick(s,UINT32_C(0x4e7bb),1); push(s,s->r[1],32); }
case UINT32_C(0x4e7bc): { /* push edx */ tick(s,UINT32_C(0x4e7bc),1); push(s,s->r[2],32); }
case UINT32_C(0x4e7bd): { /* push eax */ tick(s,UINT32_C(0x4e7bd),1); push(s,s->r[0],32); }
case UINT32_C(0x4e7be): { /* call 0x4e753 */ tick(s,UINT32_C(0x4e7be),5); uint32_t target=UINT32_C(0x4e753);push(s,UINT32_C(0x4e7c3),32);s->ip=target;return; }
case UINT32_C(0x4e7bf): { /* nop  */ tick(s,UINT32_C(0x4e7bf),1);  }
s->ip=UINT32_C(0x4e7c0);return;
case UINT32_C(0x4e7c2): { /* inc dword ptr [ebx - 0x2776f33c] */ tick(s,UINT32_C(0x4e7c2),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xd8890cc4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xd8890cc4) + s->r[3])),v,32); }
s->ip=UINT32_C(0x4e7c8);return;
case UINT32_C(0x4e7c3): { /* add esp, 0xc */ tick(s,UINT32_C(0x4e7c3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e7c6): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e7c6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e7c8): { /* pop ebp */ tick(s,UINT32_C(0x4e7c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e7c9): { /* pop ebx */ tick(s,UINT32_C(0x4e7c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e7ca): { /* ret  */ tick(s,UINT32_C(0x4e7ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e7cb): { /* push 1 */ tick(s,UINT32_C(0x4e7cb),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4e7cd): { /* push 0x65cf8 */ tick(s,UINT32_C(0x4e7cd),5); push(s,UINT32_C(0x65cf8),32); }
case UINT32_C(0x4e7d2): { /* jmp 0x4ad63 */ tick(s,UINT32_C(0x4e7d2),5); s->ip=UINT32_C(0x4ad63);return; }
case UINT32_C(0x4e7d7): { /* xor byte ptr [ecx], dh */ tick(s,UINT32_C(0x4e7d7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x4e7d9): { /* xor dh, byte ptr [ebx] */ tick(s,UINT32_C(0x4e7d9),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4e7db): { /* xor al, 0x35 */ tick(s,UINT32_C(0x4e7db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e7dd): { /* aaa  */ tick(s,UINT32_C(0x4e7dd),2); fail(s,"unsupported aaa"); }
case UINT32_C(0x4e7df): { /* cmp byte ptr [ecx], bh */ tick(s,UINT32_C(0x4e7df),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e7e1): { /* popal  */ tick(s,UINT32_C(0x4e7e1),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x4e7e2): { /* bound esp, qword ptr [ebx + 0x64] */ tick(s,UINT32_C(0x4e7e2),3); fail(s,"unsupported bound"); }
case UINT32_C(0x4e7e5): { /* push 0x6a69 */ tick(s,UINT32_C(0x4e7e5),6); push(s,UINT32_C(0x6a69),16); }
case UINT32_C(0x4e7eb): { /* imul ebp, dword ptr [ebp + ebp*2 + 0x6e], 0x6f */ tick(s,UINT32_C(0x4e7eb),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5] + (s->r[5] * 2u))),32),b=UINT32_C(0x6f);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[5]=(v); }
case UINT32_C(0x4e7f0): { /* jo 0x4e863 */ tick(s,UINT32_C(0x4e7f0),2); if((s->flags&OF)){s->ip=UINT32_C(0x4e863);return;} }
case UINT32_C(0x4e7f2): { /* jb 0x4e867 */ tick(s,UINT32_C(0x4e7f2),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e867);return;} }
case UINT32_C(0x4e7f4): { /* je 0x4e86b */ tick(s,UINT32_C(0x4e7f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e86b);return;} }
case UINT32_C(0x4e7f6): { /* jbe 0x4e86f */ tick(s,UINT32_C(0x4e7f6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4e86f);return;} }
case UINT32_C(0x4e7f8): { /* js 0x4e873 */ tick(s,UINT32_C(0x4e7f8),2); if((s->flags&SF)){s->ip=UINT32_C(0x4e873);return;} }
case UINT32_C(0x4e7fa): { /* jp 0x4e7fc */ tick(s,UINT32_C(0x4e7fa),2); if((s->flags&PF)){s->ip=UINT32_C(0x4e7fc);return;} }
case UINT32_C(0x4e7fc): { /* push ebx */ tick(s,UINT32_C(0x4e7fc),1); push(s,s->r[3],32); }
case UINT32_C(0x4e7fd): { /* push esi */ tick(s,UINT32_C(0x4e7fd),1); push(s,s->r[6],32); }
case UINT32_C(0x4e7fe): { /* push edi */ tick(s,UINT32_C(0x4e7fe),1); push(s,s->r[7],32); }
case UINT32_C(0x4e7ff): { /* push ebp */ tick(s,UINT32_C(0x4e7ff),1); push(s,s->r[5],32); }
case UINT32_C(0x4e800): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e800),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e802): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x4e802),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e805): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4e805),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4e808): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e808),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e80b): { /* mov byte ptr [ebp - 0x28], 0 */ tick(s,UINT32_C(0x4e80b),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x4e80f): { /* lea ecx, [ebp - 0x27] */ tick(s,UINT32_C(0x4e80f),3); s->r[1]=((UINT32_C(0xffffffd9) + s->r[5])); }
case UINT32_C(0x4e812): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4e812),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4e815): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x4e815),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4e818): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x4e818),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4e81b): { /* xor edx, edx */ tick(s,UINT32_C(0x4e81b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e81d): { /* div dword ptr [ebx] */ tick(s,UINT32_C(0x4e81d),2); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32,0); }
case UINT32_C(0x4e81f): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x4e81f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4e821): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e821),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e824): { /* mov dl, byte ptr cs:[edi + 0x4e7d7] */ tick(s,UINT32_C(0x4e824),7); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4e7d7) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e82b): { /* mov byte ptr [ecx], dl */ tick(s,UINT32_C(0x4e82b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e82d): { /* inc ecx */ tick(s,UINT32_C(0x4e82d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4e82e): { /* test eax, eax */ tick(s,UINT32_C(0x4e82e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e830): { /* jne 0x4e812 */ tick(s,UINT32_C(0x4e830),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e812);return;} }
case UINT32_C(0x4e832): { /* dec ecx */ tick(s,UINT32_C(0x4e832),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4e833): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x4e833),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e835): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x4e835),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e837): { /* inc esi */ tick(s,UINT32_C(0x4e837),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e838): { /* test al, al */ tick(s,UINT32_C(0x4e838),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e83a): { /* jne 0x4e832 */ tick(s,UINT32_C(0x4e83a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e832);return;} }
case UINT32_C(0x4e83c): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4e83c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4e83f): { /* leave  */ tick(s,UINT32_C(0x4e83f),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4e840): { /* pop edi */ tick(s,UINT32_C(0x4e840),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e841): { /* pop esi */ tick(s,UINT32_C(0x4e841),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e842): { /* pop ebx */ tick(s,UINT32_C(0x4e842),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e843): { /* ret  */ tick(s,UINT32_C(0x4e843),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e844): { /* push ebx */ tick(s,UINT32_C(0x4e844),1); push(s,s->r[3],32); }
case UINT32_C(0x4e845): { /* push ebp */ tick(s,UINT32_C(0x4e845),1); push(s,s->r[5],32); }
case UINT32_C(0x4e846): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e846),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e848): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4e848),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4e84b): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4e84b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4e84e): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4e84e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4e851): { /* mov edx, ebx */ tick(s,UINT32_C(0x4e851),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4e853): { /* cmp ecx, 0xa */ tick(s,UINT32_C(0x4e853),3); uint32_t a=s->r[1],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e856): { /* jne 0x4e864 */ tick(s,UINT32_C(0x4e856),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e864);return;} }
case UINT32_C(0x4e858): { /* test eax, eax */ tick(s,UINT32_C(0x4e858),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e85a): { /* jge 0x4e864 */ tick(s,UINT32_C(0x4e85a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4e864);return;} }
case UINT32_C(0x4e85c): { /* neg eax */ tick(s,UINT32_C(0x4e85c),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x4e85e): { /* lea edx, [ebx + 1] */ tick(s,UINT32_C(0x4e85e),3); s->r[2]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x4e861): { /* mov byte ptr [ebx], 0x2d */ tick(s,UINT32_C(0x4e861),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2d),8); }
s->ip=UINT32_C(0x4e864);return;
case UINT32_C(0x4e863): { /* sub eax, 0xe8505251 */ tick(s,UINT32_C(0x4e863),5); uint32_t a=s->r[0],b=UINT32_C(0xe8505251),v=alu(s,2,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x4e868);return;
case UINT32_C(0x4e864): { /* push ecx */ tick(s,UINT32_C(0x4e864),1); push(s,s->r[1],32); }
case UINT32_C(0x4e865): { /* push edx */ tick(s,UINT32_C(0x4e865),1); push(s,s->r[2],32); }
case UINT32_C(0x4e866): { /* push eax */ tick(s,UINT32_C(0x4e866),1); push(s,s->r[0],32); }
case UINT32_C(0x4e867): { /* call 0x4e7fc */ tick(s,UINT32_C(0x4e867),5); uint32_t target=UINT32_C(0x4e7fc);push(s,UINT32_C(0x4e86c),32);s->ip=target;return; }
case UINT32_C(0x4e868): { /* nop  */ tick(s,UINT32_C(0x4e868),1);  }
s->ip=UINT32_C(0x4e869);return;
case UINT32_C(0x4e86b): { /* inc dword ptr [ebx - 0x2776f33c] */ tick(s,UINT32_C(0x4e86b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xd8890cc4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xd8890cc4) + s->r[3])),v,32); }
s->ip=UINT32_C(0x4e871);return;
case UINT32_C(0x4e86c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4e86c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e86f): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e86f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e871): { /* pop ebp */ tick(s,UINT32_C(0x4e871),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e872): { /* pop ebx */ tick(s,UINT32_C(0x4e872),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e873): { /* ret  */ tick(s,UINT32_C(0x4e873),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e874): { /* push ebx */ tick(s,UINT32_C(0x4e874),1); push(s,s->r[3],32); }
case UINT32_C(0x4e875): { /* and byte ptr [0x6c459], 0xf8 */ tick(s,UINT32_C(0x4e875),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c459))),8),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6c459))),v,8); }
case UINT32_C(0x4e87c): { /* mov ebx, 0x6c418 */ tick(s,UINT32_C(0x4e87c),5); s->r[3]=(UINT32_C(0x6c418)); }
case UINT32_C(0x4e881): { /* or byte ptr [0x6c459], 4 */ tick(s,UINT32_C(0x4e881),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c459))),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6c459))),v,8); }
case UINT32_C(0x4e888): { /* jmp 0x4e8a7 */ tick(s,UINT32_C(0x4e888),2); s->ip=UINT32_C(0x4e8a7);return; }
case UINT32_C(0x4e88a): { /* push 8 */ tick(s,UINT32_C(0x4e88a),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x4e88c): { /* call 0x4a4ae */ tick(s,UINT32_C(0x4e88c),5); uint32_t target=UINT32_C(0x4a4ae);push(s,UINT32_C(0x4e891),32);s->ip=target;return; }
case UINT32_C(0x4e891): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x4e891),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4e894): { /* mov edx, dword ptr [0x7153e] */ tick(s,UINT32_C(0x4e894),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7153e))),32)); }
case UINT32_C(0x4e89a): { /* add esp, 4 */ tick(s,UINT32_C(0x4e89a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e89d): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x4e89d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4e89f): { /* add ebx, 0x1a */ tick(s,UINT32_C(0x4e89f),3); uint32_t a=s->r[3],b=UINT32_C(0x1a),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e8a2): { /* mov dword ptr [0x7153e], eax */ tick(s,UINT32_C(0x4e8a2),5); wr(s,(sb(s,3)+(UINT32_C(0x7153e))),s->r[0],32); }
case UINT32_C(0x4e8a7): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x4e8a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e8ab): { /* jne 0x4e88a */ tick(s,UINT32_C(0x4e8ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e88a);return;} }
case UINT32_C(0x4e8ad): { /* mov dword ptr [0x71504], 0 */ tick(s,UINT32_C(0x4e8ad),10); wr(s,(sb(s,3)+(UINT32_C(0x71504))),UINT32_C(0x0),32); }
case UINT32_C(0x4e8b7): { /* pop ebx */ tick(s,UINT32_C(0x4e8b7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e8b8): { /* ret  */ tick(s,UINT32_C(0x4e8b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e8b9): { /* push 0 */ tick(s,UINT32_C(0x4e8b9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4e8bb): { /* call 0x4e8d3 */ tick(s,UINT32_C(0x4e8bb),5); uint32_t target=UINT32_C(0x4e8d3);push(s,UINT32_C(0x4e8c0),32);s->ip=target;return; }
case UINT32_C(0x4e8c0): { /* add esp, 4 */ tick(s,UINT32_C(0x4e8c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e8c3): { /* jmp 0x4d12e */ tick(s,UINT32_C(0x4e8c3),5); s->ip=UINT32_C(0x4d12e);return; }
case UINT32_C(0x4e8d3): { /* push ebx */ tick(s,UINT32_C(0x4e8d3),1); push(s,s->r[3],32); }
case UINT32_C(0x4e8d4): { /* push esi */ tick(s,UINT32_C(0x4e8d4),1); push(s,s->r[6],32); }
case UINT32_C(0x4e8d5): { /* push edi */ tick(s,UINT32_C(0x4e8d5),1); push(s,s->r[7],32); }
case UINT32_C(0x4e8d6): { /* push ebp */ tick(s,UINT32_C(0x4e8d6),1); push(s,s->r[5],32); }
case UINT32_C(0x4e8d7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e8d7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e8d9): { /* imul edi, dword ptr [ebp + 0x14], 0x1a */ tick(s,UINT32_C(0x4e8d9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=UINT32_C(0x1a);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x4e8dd): { /* mov eax, dword ptr [0x7153e] */ tick(s,UINT32_C(0x4e8dd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7153e))),32)); }
case UINT32_C(0x4e8e2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4e8e2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4e8e4): { /* add edi, 0x6c418 */ tick(s,UINT32_C(0x4e8e4),6); uint32_t a=s->r[7],b=UINT32_C(0x6c418),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4e8ea): { /* jmp 0x4e916 */ tick(s,UINT32_C(0x4e8ea),2); s->ip=UINT32_C(0x4e916);return; }
case UINT32_C(0x4e8ec): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x4e8ec),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4e8ee): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4e8ee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4e8f1): { /* mov edx, 1 */ tick(s,UINT32_C(0x4e8f1),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x4e8f6): { /* test byte ptr [eax + 0xd], 0x40 */ tick(s,UINT32_C(0x4e8f6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e8fa): { /* jne 0x4e909 */ tick(s,UINT32_C(0x4e8fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e909);return;} }
case UINT32_C(0x4e8fc): { /* cmp eax, edi */ tick(s,UINT32_C(0x4e8fc),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4e8fe): { /* jb 0x4e914 */ tick(s,UINT32_C(0x4e8fe),2); if((s->flags&CF)){s->ip=UINT32_C(0x4e914);return;} }
case UINT32_C(0x4e900): { /* cmp eax, 0x6c49a */ tick(s,UINT32_C(0x4e900),5); uint32_t a=s->r[0],b=UINT32_C(0x6c49a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e905): { /* jae 0x4e909 */ tick(s,UINT32_C(0x4e905),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4e909);return;} }
case UINT32_C(0x4e907): { /* xor edx, edx */ tick(s,UINT32_C(0x4e907),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4e909): { /* push edx */ tick(s,UINT32_C(0x4e909),1); push(s,s->r[2],32); }
case UINT32_C(0x4e90a): { /* push eax */ tick(s,UINT32_C(0x4e90a),1); push(s,s->r[0],32); }
case UINT32_C(0x4e90b): { /* inc ebx */ tick(s,UINT32_C(0x4e90b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e90c): { /* call 0x4a9bb */ tick(s,UINT32_C(0x4e90c),5); uint32_t target=UINT32_C(0x4a9bb);push(s,UINT32_C(0x4e911),32);s->ip=target;return; }
case UINT32_C(0x4e911): { /* add esp, 8 */ tick(s,UINT32_C(0x4e911),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e914): { /* mov eax, esi */ tick(s,UINT32_C(0x4e914),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4e916): { /* test eax, eax */ tick(s,UINT32_C(0x4e916),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e918): { /* jne 0x4e8ec */ tick(s,UINT32_C(0x4e918),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e8ec);return;} }
case UINT32_C(0x4e91a): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e91a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e91c): { /* pop ebp */ tick(s,UINT32_C(0x4e91c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4e91d): { /* pop edi */ tick(s,UINT32_C(0x4e91d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4e91e): { /* pop esi */ tick(s,UINT32_C(0x4e91e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4e91f): { /* pop ebx */ tick(s,UINT32_C(0x4e91f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4e920): { /* ret  */ tick(s,UINT32_C(0x4e920),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4e921): { /* push ebx */ tick(s,UINT32_C(0x4e921),1); push(s,s->r[3],32); }
case UINT32_C(0x4e922): { /* push esi */ tick(s,UINT32_C(0x4e922),1); push(s,s->r[6],32); }
case UINT32_C(0x4e923): { /* push edi */ tick(s,UINT32_C(0x4e923),1); push(s,s->r[7],32); }
case UINT32_C(0x4e924): { /* push es */ tick(s,UINT32_C(0x4e924),1); push(s,s->seg[0],32); }
case UINT32_C(0x4e925): { /* push fs */ tick(s,UINT32_C(0x4e925),2); push(s,s->seg[4],32); }
case UINT32_C(0x4e927): { /* push ebp */ tick(s,UINT32_C(0x4e927),1); push(s,s->r[5],32); }
case UINT32_C(0x4e928): { /* mov ebp, esp */ tick(s,UINT32_C(0x4e928),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4e92a): { /* sub esp, 4 */ tick(s,UINT32_C(0x4e92a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e92d): { /* cmp dword ptr [0x6c6b0], 0 */ tick(s,UINT32_C(0x4e92d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4e934): { /* jne 0x4e9fd */ tick(s,UINT32_C(0x4e934),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e9fd);return;} }
case UINT32_C(0x4e93a): { /* lfs eax, ptr [0x6c70c] */ tick(s,UINT32_C(0x4e93a),7); uint32_t a=(sb(s,3)+(UINT32_C(0x6c70c))),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[0]=(v);s->seg[4]=sel; }
case UINT32_C(0x4e941): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4e941),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4e944): { /* mov eax, fs */ tick(s,UINT32_C(0x4e944),2); s->r[0]=(s->seg[4]); }
case UINT32_C(0x4e946): { /* xor esi, esi */ tick(s,UINT32_C(0x4e946),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e948): { /* mov es, eax */ tick(s,UINT32_C(0x4e948),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4e94a): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e94a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e94d): { /* cmp byte ptr es:[eax], 0 */ tick(s,UINT32_C(0x4e94d),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e951): { /* je 0x4e965 */ tick(s,UINT32_C(0x4e951),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e965);return;} }
case UINT32_C(0x4e953): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4e953),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4e956): { /* cmp byte ptr es:[eax], 0 */ tick(s,UINT32_C(0x4e956),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e95a): { /* je 0x4e960 */ tick(s,UINT32_C(0x4e95a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e960);return;} }
case UINT32_C(0x4e95c): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e95c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e95e): { /* jmp 0x4e953 */ tick(s,UINT32_C(0x4e95e),2); s->ip=UINT32_C(0x4e953);return; }
case UINT32_C(0x4e960): { /* mov eax, ebx */ tick(s,UINT32_C(0x4e960),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4e962): { /* inc esi */ tick(s,UINT32_C(0x4e962),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e963): { /* jmp 0x4e94d */ tick(s,UINT32_C(0x4e963),2); s->ip=UINT32_C(0x4e94d);return; }
case UINT32_C(0x4e965): { /* sub eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e965),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e968): { /* jne 0x4e96f */ tick(s,UINT32_C(0x4e968),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e96f);return;} }
case UINT32_C(0x4e96a): { /* mov eax, 1 */ tick(s,UINT32_C(0x4e96a),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4e96f): { /* push eax */ tick(s,UINT32_C(0x4e96f),1); push(s,s->r[0],32); }
case UINT32_C(0x4e970): { /* call 0x4a4ae */ tick(s,UINT32_C(0x4e970),5); uint32_t target=UINT32_C(0x4a4ae);push(s,UINT32_C(0x4e975),32);s->ip=target;return; }
case UINT32_C(0x4e975): { /* mov edi, eax */ tick(s,UINT32_C(0x4e975),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4e977): { /* add esp, 4 */ tick(s,UINT32_C(0x4e977),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e97a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4e97a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4e97c): { /* test eax, eax */ tick(s,UINT32_C(0x4e97c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e97e): { /* je 0x4e9fd */ tick(s,UINT32_C(0x4e97e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4e9fd);return;} }
case UINT32_C(0x4e984): { /* mov eax, esi */ tick(s,UINT32_C(0x4e984),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4e986): { /* shl eax, 2 */ tick(s,UINT32_C(0x4e986),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4e989): { /* add eax, 4 */ tick(s,UINT32_C(0x4e989),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e98c): { /* add esi, eax */ tick(s,UINT32_C(0x4e98c),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e98e): { /* push esi */ tick(s,UINT32_C(0x4e98e),1); push(s,s->r[6],32); }
case UINT32_C(0x4e98f): { /* call 0x4a4ae */ tick(s,UINT32_C(0x4e98f),5); uint32_t target=UINT32_C(0x4a4ae);push(s,UINT32_C(0x4e994),32);s->ip=target;return; }
case UINT32_C(0x4e994): { /* add esp, 4 */ tick(s,UINT32_C(0x4e994),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e997): { /* test eax, eax */ tick(s,UINT32_C(0x4e997),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4e999): { /* je 0x4e9f4 */ tick(s,UINT32_C(0x4e999),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e9f4);return;} }
case UINT32_C(0x4e99b): { /* mov dword ptr [0x6c6b0], eax */ tick(s,UINT32_C(0x4e99b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6b0))),s->r[0],32); }
case UINT32_C(0x4e9a0): { /* xor esi, esi */ tick(s,UINT32_C(0x4e9a0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4e9a2): { /* mov eax, fs */ tick(s,UINT32_C(0x4e9a2),2); s->r[0]=(s->seg[4]); }
case UINT32_C(0x4e9a4): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4e9a4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e9a6): { /* mov es, eax */ tick(s,UINT32_C(0x4e9a6),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4e9a8): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4e9a8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4e9ab): { /* cmp byte ptr es:[eax], 0 */ tick(s,UINT32_C(0x4e9ab),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4e9af): { /* je 0x4e9cb */ tick(s,UINT32_C(0x4e9af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4e9cb);return;} }
case UINT32_C(0x4e9b1): { /* mov edx, dword ptr [0x6c6b0] */ tick(s,UINT32_C(0x4e9b1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6b0))),32)); }
case UINT32_C(0x4e9b7): { /* mov dword ptr [ecx + edx], ebx */ tick(s,UINT32_C(0x4e9b7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),s->r[3],32); }
case UINT32_C(0x4e9ba): { /* mov dl, byte ptr es:[eax] */ tick(s,UINT32_C(0x4e9ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4e9bd): { /* inc eax */ tick(s,UINT32_C(0x4e9bd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4e9be): { /* mov byte ptr [ebx], dl */ tick(s,UINT32_C(0x4e9be),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4e9c0): { /* inc ebx */ tick(s,UINT32_C(0x4e9c0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4e9c1): { /* test dl, dl */ tick(s,UINT32_C(0x4e9c1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4e9c3): { /* jne 0x4e9ba */ tick(s,UINT32_C(0x4e9c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4e9ba);return;} }
case UINT32_C(0x4e9c5): { /* add ecx, 4 */ tick(s,UINT32_C(0x4e9c5),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e9c8): { /* inc esi */ tick(s,UINT32_C(0x4e9c8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4e9c9): { /* jmp 0x4e9ab */ tick(s,UINT32_C(0x4e9c9),2); s->ip=UINT32_C(0x4e9ab);return; }
case UINT32_C(0x4e9cb): { /* mov eax, dword ptr [0x6c6b0] */ tick(s,UINT32_C(0x4e9cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6b0))),32)); }
case UINT32_C(0x4e9d0): { /* mov dword ptr [ecx + eax], 0 */ tick(s,UINT32_C(0x4e9d0),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x4e9d7): { /* push esi */ tick(s,UINT32_C(0x4e9d7),1); push(s,s->r[6],32); }
case UINT32_C(0x4e9d8): { /* mov eax, dword ptr [0x6c6b0] */ tick(s,UINT32_C(0x4e9d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6b0))),32)); }
case UINT32_C(0x4e9dd): { /* add ecx, 4 */ tick(s,UINT32_C(0x4e9dd),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4e9e0): { /* push 0 */ tick(s,UINT32_C(0x4e9e0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4e9e2): { /* add eax, ecx */ tick(s,UINT32_C(0x4e9e2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4e9e4): { /* push eax */ tick(s,UINT32_C(0x4e9e4),1); push(s,s->r[0],32); }
case UINT32_C(0x4e9e5): { /* mov dword ptr [0x6c6b4], eax */ tick(s,UINT32_C(0x4e9e5),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6b4))),s->r[0],32); }
case UINT32_C(0x4e9ea): { /* call 0x4a020 */ tick(s,UINT32_C(0x4e9ea),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x4e9ef),32);s->ip=target;return; }
case UINT32_C(0x4e9ef): { /* add esp, 0xc */ tick(s,UINT32_C(0x4e9ef),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e9f2): { /* jmp 0x4e9fd */ tick(s,UINT32_C(0x4e9f2),2); s->ip=UINT32_C(0x4e9fd);return; }
case UINT32_C(0x4e9f4): { /* push edi */ tick(s,UINT32_C(0x4e9f4),1); push(s,s->r[7],32); }
case UINT32_C(0x4e9f5): { /* call 0x4a2b5 */ tick(s,UINT32_C(0x4e9f5),5); uint32_t target=UINT32_C(0x4a2b5);push(s,UINT32_C(0x4e9fa),32);s->ip=target;return; }
case UINT32_C(0x4e9fa): { /* add esp, 4 */ tick(s,UINT32_C(0x4e9fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4e9fd): { /* leave  */ tick(s,UINT32_C(0x4e9fd),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4e9fe): { /* pop fs */ tick(s,UINT32_C(0x4e9fe),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x4ea00): { /* pop es */ tick(s,UINT32_C(0x4ea00),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4ea01): { /* pop edi */ tick(s,UINT32_C(0x4ea01),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4ea02): { /* pop esi */ tick(s,UINT32_C(0x4ea02),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ea03): { /* pop ebx */ tick(s,UINT32_C(0x4ea03),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ea04): { /* ret  */ tick(s,UINT32_C(0x4ea04),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eab5): { /* push ebx */ tick(s,UINT32_C(0x4eab5),1); push(s,s->r[3],32); }
case UINT32_C(0x4eab6): { /* push esi */ tick(s,UINT32_C(0x4eab6),1); push(s,s->r[6],32); }
case UINT32_C(0x4eab7): { /* push edi */ tick(s,UINT32_C(0x4eab7),1); push(s,s->r[7],32); }
case UINT32_C(0x4eab8): { /* push es */ tick(s,UINT32_C(0x4eab8),1); push(s,s->seg[0],32); }
case UINT32_C(0x4eab9): { /* push ebp */ tick(s,UINT32_C(0x4eab9),1); push(s,s->r[5],32); }
case UINT32_C(0x4eaba): { /* mov ebp, esp */ tick(s,UINT32_C(0x4eaba),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4eabc): { /* sub esp, 4 */ tick(s,UINT32_C(0x4eabc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4eabf): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4eabf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4eac2): { /* cmp eax, dword ptr [0x6c6f0] */ tick(s,UINT32_C(0x4eac2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c6f0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eac8): { /* jb 0x4eb23 */ tick(s,UINT32_C(0x4eac8),2); if((s->flags&CF)){s->ip=UINT32_C(0x4eb23);return;} }
case UINT32_C(0x4eaca): { /* cmp byte ptr [0x6c70a], 0 */ tick(s,UINT32_C(0x4eaca),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4ead1): { /* jne 0x4eb35 */ tick(s,UINT32_C(0x4ead1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eb35);return;} }
case UINT32_C(0x4ead3): { /* add eax, 0xf */ tick(s,UINT32_C(0x4ead3),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ead6): { /* shr eax, 4 */ tick(s,UINT32_C(0x4ead6),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x4ead9): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4ead9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4eadc): { /* test eax, eax */ tick(s,UINT32_C(0x4eadc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eade): { /* jne 0x4eae7 */ tick(s,UINT32_C(0x4eade),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eae7);return;} }
case UINT32_C(0x4eae0): { /* mov dword ptr [ebp - 4], 0xfffffff */ tick(s,UINT32_C(0x4eae0),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0xfffffff),32); }
case UINT32_C(0x4eae7): { /* mov eax, ds */ tick(s,UINT32_C(0x4eae7),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4eae9): { /* movzx ebx, ax */ tick(s,UINT32_C(0x4eae9),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4eaec): { /* mov ah, 0xed */ tick(s,UINT32_C(0x4eaec),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xed)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4eaee): { /* int 0x21 */ tick(s,UINT32_C(0x4eaee),2); interrupt_guest(s,rd(s,UINT32_C(0x4eaef),8));if(s->halted)return; }
case UINT32_C(0x4eaf0): { /* shl eax, 0x1f */ tick(s,UINT32_C(0x4eaf0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x4eaf3): { /* and edi, 0xffff */ tick(s,UINT32_C(0x4eaf3),6); uint32_t a=s->r[7],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4eaf9): { /* or edi, eax */ tick(s,UINT32_C(0x4eaf9),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4eafb): { /* test edi, edi */ tick(s,UINT32_C(0x4eafb),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eafd): { /* jge 0x4eb10 */ tick(s,UINT32_C(0x4eafd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4eb10);return;} }
case UINT32_C(0x4eaff): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4eaff),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4eb02): { /* mov es, edi */ tick(s,UINT32_C(0x4eb02),2); s->seg[0]=(uint16_t)(s->r[7]); }
case UINT32_C(0x4eb04): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x4eb04),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4eb06): { /* int 0x21 */ tick(s,UINT32_C(0x4eb06),2); interrupt_guest(s,rd(s,UINT32_C(0x4eb07),8));if(s->halted)return; }
case UINT32_C(0x4eb08): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4eb08),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4eb0a): { /* ror eax, 1 */ tick(s,UINT32_C(0x4eb0a),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4eb0c): { /* test eax, eax */ tick(s,UINT32_C(0x4eb0c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eb0e): { /* jl 0x4eb23 */ tick(s,UINT32_C(0x4eb0e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4eb23);return;} }
case UINT32_C(0x4eb10): { /* mov eax, ds */ tick(s,UINT32_C(0x4eb10),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4eb12): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4eb12),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4eb15): { /* mov es, eax */ tick(s,UINT32_C(0x4eb15),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4eb17): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x4eb17),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4eb19): { /* int 0x21 */ tick(s,UINT32_C(0x4eb19),2); interrupt_guest(s,rd(s,UINT32_C(0x4eb1a),8));if(s->halted)return; }
case UINT32_C(0x4eb1b): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4eb1b),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4eb1d): { /* ror eax, 1 */ tick(s,UINT32_C(0x4eb1d),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4eb1f): { /* test eax, eax */ tick(s,UINT32_C(0x4eb1f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eb21): { /* jge 0x4eb4b */ tick(s,UINT32_C(0x4eb21),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4eb4b);return;} }
case UINT32_C(0x4eb23): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4eb23),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4eb28),32);s->ip=target;return; }
case UINT32_C(0x4eb28): { /* mov dword ptr [eax], 5 */ tick(s,UINT32_C(0x4eb28),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5),32); }
case UINT32_C(0x4eb2e): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4eb2e),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4eb33): { /* jmp 0x4eb59 */ tick(s,UINT32_C(0x4eb33),2); s->ip=UINT32_C(0x4eb59);return; }
case UINT32_C(0x4eb35): { /* lea ebx, [eax + 0xfff] */ tick(s,UINT32_C(0x4eb35),6); s->r[3]=((UINT32_C(0xfff) + s->r[0])); }
case UINT32_C(0x4eb3b): { /* shr ebx, 0xc */ tick(s,UINT32_C(0x4eb3b),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0xc),32);s->r[3]=(v); }
case UINT32_C(0x4eb3e): { /* test ebx, ebx */ tick(s,UINT32_C(0x4eb3e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eb40): { /* jne 0x4eb47 */ tick(s,UINT32_C(0x4eb40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eb47);return;} }
case UINT32_C(0x4eb42): { /* mov ebx, 0xfffff */ tick(s,UINT32_C(0x4eb42),5); s->r[3]=(UINT32_C(0xfffff)); }
case UINT32_C(0x4eb47): { /* mov eax, ds */ tick(s,UINT32_C(0x4eb47),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4eb49): { /* jmp 0x4eb15 */ tick(s,UINT32_C(0x4eb49),2); s->ip=UINT32_C(0x4eb15);return; }
case UINT32_C(0x4eb4b): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4eb4b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4eb4e): { /* mov eax, dword ptr [0x6c6dc] */ tick(s,UINT32_C(0x4eb4e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6dc))),32)); }
case UINT32_C(0x4eb53): { /* mov dword ptr [0x6c6dc], ebx */ tick(s,UINT32_C(0x4eb53),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6dc))),s->r[3],32); }
case UINT32_C(0x4eb59): { /* leave  */ tick(s,UINT32_C(0x4eb59),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4eb5a): { /* pop es */ tick(s,UINT32_C(0x4eb5a),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4eb5b): { /* pop edi */ tick(s,UINT32_C(0x4eb5b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4eb5c): { /* pop esi */ tick(s,UINT32_C(0x4eb5c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4eb5d): { /* pop ebx */ tick(s,UINT32_C(0x4eb5d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eb5e): { /* ret  */ tick(s,UINT32_C(0x4eb5e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eb5f): { /* sti  */ tick(s,UINT32_C(0x4eb5f),1);  }
case UINT32_C(0x4eb60): { /* ret  */ tick(s,UINT32_C(0x4eb60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eb62): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4eb62),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4eb66): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x4eb66),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x4eb6a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4eb6a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4eb6c): { /* mov eax, edx */ tick(s,UINT32_C(0x4eb6c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4eb6e): { /* mov esp, ebp */ tick(s,UINT32_C(0x4eb6e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4eb70): { /* xchg dword ptr [ebp + 0x28], ecx */ tick(s,UINT32_C(0x4eb70),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=s->r[1];wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),b,32);s->r[1]=(a); }
case UINT32_C(0x4eb73): { /* xchg dword ptr [ebp + 0x2c], eax */ tick(s,UINT32_C(0x4eb73),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),32),b=s->r[0];wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),b,32);s->r[0]=(a); }
case UINT32_C(0x4eb76): { /* pop gs */ tick(s,UINT32_C(0x4eb76),2); uint32_t v=pop(s,32);s->seg[5]=(uint16_t)(v); }
case UINT32_C(0x4eb78): { /* pop fs */ tick(s,UINT32_C(0x4eb78),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x4eb7a): { /* pop es */ tick(s,UINT32_C(0x4eb7a),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4eb7b): { /* pop ds */ tick(s,UINT32_C(0x4eb7b),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4eb7c): { /* pop edi */ tick(s,UINT32_C(0x4eb7c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4eb7d): { /* pop esi */ tick(s,UINT32_C(0x4eb7d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4eb7e): { /* pop ebp */ tick(s,UINT32_C(0x4eb7e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eb7f): { /* pop ebx */ tick(s,UINT32_C(0x4eb7f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eb80): { /* pop ebx */ tick(s,UINT32_C(0x4eb80),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eb81): { /* pop edx */ tick(s,UINT32_C(0x4eb81),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4eb82): { /* retf  */ tick(s,UINT32_C(0x4eb82),1); uint32_t offset=pop(s,32);s->seg[CS]=(uint16_t)pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eb83): { /* push ebx */ tick(s,UINT32_C(0x4eb83),1); push(s,s->r[3],32); }
case UINT32_C(0x4eb84): { /* push ebp */ tick(s,UINT32_C(0x4eb84),1); push(s,s->r[5],32); }
case UINT32_C(0x4eb85): { /* mov ebp, esp */ tick(s,UINT32_C(0x4eb85),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4eb87): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4eb87),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4eb8a): { /* cmp byte ptr [0x6c70a], 2 */ tick(s,UINT32_C(0x4eb8a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb91): { /* jb 0x4eba4 */ tick(s,UINT32_C(0x4eb91),2); if((s->flags&CF)){s->ip=UINT32_C(0x4eba4);return;} }
case UINT32_C(0x4eb93): { /* cmp byte ptr [0x6c70a], 8 */ tick(s,UINT32_C(0x4eb93),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4eb9a): { /* ja 0x4eba4 */ tick(s,UINT32_C(0x4eb9a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4eba4);return;} }
case UINT32_C(0x4eb9c): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x4eb9c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4eba0): { /* mov cl, bl */ tick(s,UINT32_C(0x4eba0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4eba2): { /* jmp 0x4ebb2 */ tick(s,UINT32_C(0x4eba2),2); s->ip=UINT32_C(0x4ebb2);return; }
case UINT32_C(0x4eba4): { /* and ebx, 0xff */ tick(s,UINT32_C(0x4eba4),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ebaa): { /* or bh, 0x35 */ tick(s,UINT32_C(0x4ebaa),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ebad): { /* xor cl, cl */ tick(s,UINT32_C(0x4ebad),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ebaf): { /* mov ax, bx */ tick(s,UINT32_C(0x4ebaf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ebb2): { /* push es */ tick(s,UINT32_C(0x4ebb2),1); push(s,s->seg[0],32); }
case UINT32_C(0x4ebb3): { /* int 0x21 */ tick(s,UINT32_C(0x4ebb3),2); interrupt_guest(s,rd(s,UINT32_C(0x4ebb4),8));if(s->halted)return; }
case UINT32_C(0x4ebb5): { /* mov edx, es */ tick(s,UINT32_C(0x4ebb5),2); s->r[2]=(s->seg[0]); }
case UINT32_C(0x4ebb7): { /* pop es */ tick(s,UINT32_C(0x4ebb7),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4ebb8): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ebb8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ebba): { /* pop ebp */ tick(s,UINT32_C(0x4ebba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ebbb): { /* pop ebx */ tick(s,UINT32_C(0x4ebbb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ebbc): { /* ret  */ tick(s,UINT32_C(0x4ebbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ebbd): { /* cmp dword ptr [0x6c698], 0x52825 */ tick(s,UINT32_C(0x4ebbd),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c698))),32),b=UINT32_C(0x52825),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ebc7): { /* je 0x52884 */ tick(s,UINT32_C(0x4ebc7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52884);return;} }
case UINT32_C(0x4ebcd): { /* mov dword ptr [0x6c714], 0x4a5d9 */ tick(s,UINT32_C(0x4ebcd),10); wr(s,(sb(s,3)+(UINT32_C(0x6c714))),UINT32_C(0x4a5d9),32); }
case UINT32_C(0x4ebd7): { /* call 0x527c8 */ tick(s,UINT32_C(0x4ebd7),5); uint32_t target=UINT32_C(0x527c8);push(s,UINT32_C(0x4ebdc),32);s->ip=target;return; }
case UINT32_C(0x4ebdc): { /* mov dword ptr [0x6c698], 0x52825 */ tick(s,UINT32_C(0x4ebdc),10); wr(s,(sb(s,3)+(UINT32_C(0x6c698))),UINT32_C(0x52825),32); }
case UINT32_C(0x4ebe6): { /* jmp 0x52884 */ tick(s,UINT32_C(0x4ebe6),5); s->ip=UINT32_C(0x52884);return; }
case UINT32_C(0x4ebeb): { /* push ebx */ tick(s,UINT32_C(0x4ebeb),1); push(s,s->r[3],32); }
case UINT32_C(0x4ebec): { /* push ebp */ tick(s,UINT32_C(0x4ebec),1); push(s,s->r[5],32); }
case UINT32_C(0x4ebed): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ebed),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ebef): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4ebef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4ebf2): { /* mov bx, ax */ tick(s,UINT32_C(0x4ebf2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ebf5): { /* mov al, 0 */ tick(s,UINT32_C(0x4ebf5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ebf7): { /* mov ah, 0x44 */ tick(s,UINT32_C(0x4ebf7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x44)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ebf9): { /* int 0x21 */ tick(s,UINT32_C(0x4ebf9),2); interrupt_guest(s,rd(s,UINT32_C(0x4ebfa),8));if(s->halted)return; }
case UINT32_C(0x4ebfb): { /* rcl edx, 1 */ tick(s,UINT32_C(0x4ebfb),2); uint32_t v=shift(s,5,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x4ebfd): { /* ror edx, 1 */ tick(s,UINT32_C(0x4ebfd),2); uint32_t v=shift(s,4,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x4ebff): { /* test dl, 0x80 */ tick(s,UINT32_C(0x4ebff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ec02): { /* setne al */ tick(s,UINT32_C(0x4ec02),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ec05): { /* movzx eax, al */ tick(s,UINT32_C(0x4ec05),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4ec08): { /* pop ebp */ tick(s,UINT32_C(0x4ec08),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ec09): { /* pop ebx */ tick(s,UINT32_C(0x4ec09),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ec0a): { /* ret  */ tick(s,UINT32_C(0x4ec0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ec0b): { /* mov dword ptr [0x6c7dc], 0x8000 */ tick(s,UINT32_C(0x4ec0b),10); wr(s,(sb(s,3)+(UINT32_C(0x6c7dc))),UINT32_C(0x8000),32); }
case UINT32_C(0x4ec15): { /* ret  */ tick(s,UINT32_C(0x4ec15),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ec16): { /* push ebx */ tick(s,UINT32_C(0x4ec16),1); push(s,s->r[3],32); }
case UINT32_C(0x4ec17): { /* push ebp */ tick(s,UINT32_C(0x4ec17),1); push(s,s->r[5],32); }
case UINT32_C(0x4ec18): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ec18),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ec1a): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4ec1a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4ec1d): { /* test bl, 3 */ tick(s,UINT32_C(0x4ec1d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ec20): { /* jne 0x4ec45 */ tick(s,UINT32_C(0x4ec20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ec45);return;} }
case UINT32_C(0x4ec22): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ec22),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ec24): { /* mov ecx, 0x64 */ tick(s,UINT32_C(0x4ec24),5); s->r[1]=(UINT32_C(0x64)); }
case UINT32_C(0x4ec29): { /* cdq  */ tick(s,UINT32_C(0x4ec29),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4ec2a): { /* idiv ecx */ tick(s,UINT32_C(0x4ec2a),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x4ec2c): { /* test edx, edx */ tick(s,UINT32_C(0x4ec2c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec2e): { /* je 0x4ec37 */ tick(s,UINT32_C(0x4ec2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec37);return;} }
case UINT32_C(0x4ec30): { /* mov eax, 1 */ tick(s,UINT32_C(0x4ec30),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4ec35): { /* jmp 0x4ec47 */ tick(s,UINT32_C(0x4ec35),2); s->ip=UINT32_C(0x4ec47);return; }
case UINT32_C(0x4ec37): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ec37),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ec39): { /* mov ecx, 0x190 */ tick(s,UINT32_C(0x4ec39),5); s->r[1]=(UINT32_C(0x190)); }
case UINT32_C(0x4ec3e): { /* cdq  */ tick(s,UINT32_C(0x4ec3e),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4ec3f): { /* idiv ecx */ tick(s,UINT32_C(0x4ec3f),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x4ec41): { /* test edx, edx */ tick(s,UINT32_C(0x4ec41),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec43): { /* je 0x4ec30 */ tick(s,UINT32_C(0x4ec43),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec30);return;} }
case UINT32_C(0x4ec45): { /* xor eax, eax */ tick(s,UINT32_C(0x4ec45),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ec47): { /* pop ebp */ tick(s,UINT32_C(0x4ec47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ec48): { /* pop ebx */ tick(s,UINT32_C(0x4ec48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ec49): { /* ret  */ tick(s,UINT32_C(0x4ec49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ec4a): { /* push ebx */ tick(s,UINT32_C(0x4ec4a),1); push(s,s->r[3],32); }
case UINT32_C(0x4ec4b): { /* push esi */ tick(s,UINT32_C(0x4ec4b),1); push(s,s->r[6],32); }
case UINT32_C(0x4ec4c): { /* push edi */ tick(s,UINT32_C(0x4ec4c),1); push(s,s->r[7],32); }
case UINT32_C(0x4ec4d): { /* push ebp */ tick(s,UINT32_C(0x4ec4d),1); push(s,s->r[5],32); }
case UINT32_C(0x4ec4e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ec4e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ec50): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4ec50),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ec53): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ec53),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4ec56): { /* xor esi, esi */ tick(s,UINT32_C(0x4ec56),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ec58): { /* cmp dword ptr [0x6c834], 0 */ tick(s,UINT32_C(0x4ec58),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c834))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ec5f): { /* jne 0x4ec68 */ tick(s,UINT32_C(0x4ec5f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ec68);return;} }
case UINT32_C(0x4ec61): { /* xor eax, eax */ tick(s,UINT32_C(0x4ec61),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ec63): { /* jmp 0x4eea3 */ tick(s,UINT32_C(0x4ec63),5); s->ip=UINT32_C(0x4eea3);return; }
case UINT32_C(0x4ec68): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4ec68),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4ec6b): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4ec6b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ec6e): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4ec6e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x4ec71): { /* add eax, 0x76c */ tick(s,UINT32_C(0x4ec71),5); uint32_t a=s->r[0],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ec76): { /* push eax */ tick(s,UINT32_C(0x4ec76),1); push(s,s->r[0],32); }
case UINT32_C(0x4ec77): { /* call 0x4ec16 */ tick(s,UINT32_C(0x4ec77),5); uint32_t target=UINT32_C(0x4ec16);push(s,UINT32_C(0x4ec7c),32);s->ip=target;return; }
case UINT32_C(0x4ec7c): { /* mov edx, eax */ tick(s,UINT32_C(0x4ec7c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ec7e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4ec7e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4ec81): { /* add esp, 4 */ tick(s,UINT32_C(0x4ec81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ec84): { /* add eax, eax */ tick(s,UINT32_C(0x4ec84),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ec86): { /* test edx, edx */ tick(s,UINT32_C(0x4ec86),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ec88): { /* je 0x4ec9a */ tick(s,UINT32_C(0x4ec88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ec9a);return;} }
case UINT32_C(0x4ec8a): { /* movsx edx, word ptr [eax + 0x65f94] */ tick(s,UINT32_C(0x4ec8a),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x65f94) + s->r[0])),16),16)); }
case UINT32_C(0x4ec91): { /* movsx eax, word ptr [eax + 0x65f92] */ tick(s,UINT32_C(0x4ec91),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x65f92) + s->r[0])),16),16)); }
case UINT32_C(0x4ec98): { /* jmp 0x4eca8 */ tick(s,UINT32_C(0x4ec98),2); s->ip=UINT32_C(0x4eca8);return; }
case UINT32_C(0x4ec9a): { /* movsx edx, word ptr [eax + 0x65f7a] */ tick(s,UINT32_C(0x4ec9a),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x65f7a) + s->r[0])),16),16)); }
case UINT32_C(0x4eca1): { /* movsx eax, word ptr [eax + 0x65f78] */ tick(s,UINT32_C(0x4eca1),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x65f78) + s->r[0])),16),16)); }
case UINT32_C(0x4eca8): { /* sub edx, eax */ tick(s,UINT32_C(0x4eca8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ecaa): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x4ecaa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4ecad): { /* mov dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x4ecad),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4ecb4): { /* cmp dword ptr [0x6c804], 0 */ tick(s,UINT32_C(0x4ecb4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c804))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecbb): { /* jne 0x4ed46 */ tick(s,UINT32_C(0x4ecbb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed46);return;} }
case UINT32_C(0x4ecc1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4ecc1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4ecc4): { /* cmp eax, dword ptr [0x6c7f4] */ tick(s,UINT32_C(0x4ecc4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c7f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ecca): { /* jle 0x4ecd6 */ tick(s,UINT32_C(0x4ecca),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ecd6);return;} }
case UINT32_C(0x4eccc): { /* mov esi, 1 */ tick(s,UINT32_C(0x4eccc),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4ecd1): { /* jmp 0x4ed86 */ tick(s,UINT32_C(0x4ecd1),5); s->ip=UINT32_C(0x4ed86);return; }
case UINT32_C(0x4ecd6): { /* jne 0x4ed86 */ tick(s,UINT32_C(0x4ecd6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ecdc): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4ecdc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x4ecdf): { /* add eax, 7 */ tick(s,UINT32_C(0x4ecdf),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ece2): { /* sub eax, dword ptr [0x6c7fc] */ tick(s,UINT32_C(0x4ece2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c7fc))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ece8): { /* mov ecx, 7 */ tick(s,UINT32_C(0x4ece8),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x4eced): { /* cdq  */ tick(s,UINT32_C(0x4eced),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4ecee): { /* idiv ecx */ tick(s,UINT32_C(0x4ecee),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x4ecf0): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4ecf0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x4ecf3): { /* dec eax */ tick(s,UINT32_C(0x4ecf3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ecf4): { /* add eax, ecx */ tick(s,UINT32_C(0x4ecf4),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ecf6): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ecf6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ecf9): { /* sub eax, dword ptr [0x6c7fc] */ tick(s,UINT32_C(0x4ecf9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c7fc))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ecff): { /* sub edi, edx */ tick(s,UINT32_C(0x4ecff),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4ed01): { /* cdq  */ tick(s,UINT32_C(0x4ed01),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4ed02): { /* idiv ecx */ tick(s,UINT32_C(0x4ed02),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x4ed04): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ed04),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ed07): { /* dec eax */ tick(s,UINT32_C(0x4ed07),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ed08): { /* sub eax, edx */ tick(s,UINT32_C(0x4ed08),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ed0a): { /* mov edx, eax */ tick(s,UINT32_C(0x4ed0a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ed0c): { /* cmp dword ptr [0x6c7f0], 5 */ tick(s,UINT32_C(0x4ed0c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c7f0))),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed13): { /* jne 0x4ed2d */ tick(s,UINT32_C(0x4ed13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed2d);return;} }
case UINT32_C(0x4ed15): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4ed15),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4ed18): { /* sub eax, ecx */ tick(s,UINT32_C(0x4ed18),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ed1a): { /* cmp edi, eax */ tick(s,UINT32_C(0x4ed1a),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed1c): { /* jle 0x4ed86 */ tick(s,UINT32_C(0x4ed1c),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ed22): { /* mov esi, 1 */ tick(s,UINT32_C(0x4ed22),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4ed27): { /* cmp edx, eax */ tick(s,UINT32_C(0x4ed27),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed29): { /* jg 0x4ed86 */ tick(s,UINT32_C(0x4ed29),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ed2b): { /* jmp 0x4ed83 */ tick(s,UINT32_C(0x4ed2b),2); s->ip=UINT32_C(0x4ed83);return; }
case UINT32_C(0x4ed2d): { /* mov eax, dword ptr [0x6c7f0] */ tick(s,UINT32_C(0x4ed2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c7f0))),32)); }
case UINT32_C(0x4ed32): { /* dec eax */ tick(s,UINT32_C(0x4ed32),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ed33): { /* imul eax, ecx */ tick(s,UINT32_C(0x4ed33),3); uint32_t a=s->r[0],b=s->r[1];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4ed36): { /* inc eax */ tick(s,UINT32_C(0x4ed36),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ed37): { /* cmp edi, eax */ tick(s,UINT32_C(0x4ed37),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed39): { /* jl 0x4ed86 */ tick(s,UINT32_C(0x4ed39),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ed3b): { /* mov esi, 1 */ tick(s,UINT32_C(0x4ed3b),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4ed40): { /* cmp edx, eax */ tick(s,UINT32_C(0x4ed40),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed42): { /* jge 0x4ed86 */ tick(s,UINT32_C(0x4ed42),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ed44): { /* jmp 0x4ed83 */ tick(s,UINT32_C(0x4ed44),2); s->ip=UINT32_C(0x4ed83);return; }
case UINT32_C(0x4ed46): { /* mov edi, dword ptr [0x6c800] */ tick(s,UINT32_C(0x4ed46),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c800))),32)); }
case UINT32_C(0x4ed4c): { /* cmp dword ptr [0x6c804], 1 */ tick(s,UINT32_C(0x4ed4c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c804))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed53): { /* jne 0x4ed77 */ tick(s,UINT32_C(0x4ed53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed77);return;} }
case UINT32_C(0x4ed55): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4ed55),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x4ed58): { /* add eax, 0x76c */ tick(s,UINT32_C(0x4ed58),5); uint32_t a=s->r[0],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ed5d): { /* push eax */ tick(s,UINT32_C(0x4ed5d),1); push(s,s->r[0],32); }
case UINT32_C(0x4ed5e): { /* call 0x4ec16 */ tick(s,UINT32_C(0x4ed5e),5); uint32_t target=UINT32_C(0x4ec16);push(s,UINT32_C(0x4ed63),32);s->ip=target;return; }
case UINT32_C(0x4ed63): { /* add esp, 4 */ tick(s,UINT32_C(0x4ed63),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ed66): { /* test eax, eax */ tick(s,UINT32_C(0x4ed66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ed68): { /* je 0x4ed76 */ tick(s,UINT32_C(0x4ed68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ed76);return;} }
case UINT32_C(0x4ed6a): { /* movsx eax, word ptr [0x65f7c] */ tick(s,UINT32_C(0x4ed6a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x65f7c))),16),16)); }
case UINT32_C(0x4ed71): { /* cmp edi, eax */ tick(s,UINT32_C(0x4ed71),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed73): { /* jle 0x4ed76 */ tick(s,UINT32_C(0x4ed73),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ed76);return;} }
case UINT32_C(0x4ed75): { /* inc edi */ tick(s,UINT32_C(0x4ed75),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4ed76): { /* dec edi */ tick(s,UINT32_C(0x4ed76),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4ed77): { /* cmp edi, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x4ed77),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed7a): { /* jg 0x4ed86 */ tick(s,UINT32_C(0x4ed7a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ed7c): { /* mov esi, 1 */ tick(s,UINT32_C(0x4ed7c),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4ed81): { /* jne 0x4ed86 */ tick(s,UINT32_C(0x4ed81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ed86);return;} }
case UINT32_C(0x4ed83): { /* mov dword ptr [ebp - 0x10], esi */ tick(s,UINT32_C(0x4ed83),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4ed86): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x4ed86),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ed8a): { /* je 0x4eda2 */ tick(s,UINT32_C(0x4ed8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eda2);return;} }
case UINT32_C(0x4ed8c): { /* push 0x6c7e4 */ tick(s,UINT32_C(0x4ed8c),5); push(s,UINT32_C(0x6c7e4),32); }
case UINT32_C(0x4ed91): { /* push ebx */ tick(s,UINT32_C(0x4ed91),1); push(s,s->r[3],32); }
case UINT32_C(0x4ed92): { /* call 0x4eeab */ tick(s,UINT32_C(0x4ed92),5); uint32_t target=UINT32_C(0x4eeab);push(s,UINT32_C(0x4ed97),32);s->ip=target;return; }
case UINT32_C(0x4ed97): { /* add esp, 8 */ tick(s,UINT32_C(0x4ed97),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ed9a): { /* test eax, eax */ tick(s,UINT32_C(0x4ed9a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ed9c): { /* sete al */ tick(s,UINT32_C(0x4ed9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ed9f): { /* movzx esi, al */ tick(s,UINT32_C(0x4ed9f),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4eda2): { /* test esi, esi */ tick(s,UINT32_C(0x4eda2),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eda4): { /* jne 0x4edad */ tick(s,UINT32_C(0x4eda4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4edad);return;} }
case UINT32_C(0x4eda6): { /* mov eax, esi */ tick(s,UINT32_C(0x4eda6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4eda8): { /* jmp 0x4eea3 */ tick(s,UINT32_C(0x4eda8),5); s->ip=UINT32_C(0x4eea3);return; }
case UINT32_C(0x4edad): { /* mov dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4edad),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4edb4): { /* cmp dword ptr [0x6c828], 0 */ tick(s,UINT32_C(0x4edb4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c828))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4edbb): { /* jne 0x4ee47 */ tick(s,UINT32_C(0x4edbb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ee47);return;} }
case UINT32_C(0x4edc1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4edc1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4edc4): { /* cmp eax, dword ptr [0x6c818] */ tick(s,UINT32_C(0x4edc4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c818))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4edca): { /* jle 0x4edd3 */ tick(s,UINT32_C(0x4edca),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4edd3);return;} }
case UINT32_C(0x4edcc): { /* xor esi, esi */ tick(s,UINT32_C(0x4edcc),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4edce): { /* jmp 0x4ee8b */ tick(s,UINT32_C(0x4edce),5); s->ip=UINT32_C(0x4ee8b);return; }
case UINT32_C(0x4edd3): { /* jne 0x4ee8b */ tick(s,UINT32_C(0x4edd3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ee8b);return;} }
case UINT32_C(0x4edd9): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4edd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x4eddc): { /* add eax, 7 */ tick(s,UINT32_C(0x4eddc),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4eddf): { /* sub eax, dword ptr [0x6c820] */ tick(s,UINT32_C(0x4eddf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c820))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ede5): { /* mov edi, 7 */ tick(s,UINT32_C(0x4ede5),5); s->r[7]=(UINT32_C(0x7)); }
case UINT32_C(0x4edea): { /* cdq  */ tick(s,UINT32_C(0x4edea),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4edeb): { /* idiv edi */ tick(s,UINT32_C(0x4edeb),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x4eded): { /* mov eax, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4eded),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x4edf0): { /* dec eax */ tick(s,UINT32_C(0x4edf0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4edf1): { /* mov ecx, 7 */ tick(s,UINT32_C(0x4edf1),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x4edf6): { /* add eax, 7 */ tick(s,UINT32_C(0x4edf6),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4edf9): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4edf9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4edfc): { /* sub eax, dword ptr [0x6c820] */ tick(s,UINT32_C(0x4edfc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c820))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ee02): { /* sub edi, edx */ tick(s,UINT32_C(0x4ee02),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4ee04): { /* cdq  */ tick(s,UINT32_C(0x4ee04),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x4ee05): { /* idiv ecx */ tick(s,UINT32_C(0x4ee05),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x4ee07): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4ee07),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4ee0a): { /* dec eax */ tick(s,UINT32_C(0x4ee0a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ee0b): { /* sub eax, edx */ tick(s,UINT32_C(0x4ee0b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ee0d): { /* xor esi, esi */ tick(s,UINT32_C(0x4ee0d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ee0f): { /* mov edx, eax */ tick(s,UINT32_C(0x4ee0f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4ee11): { /* cmp dword ptr [0x6c814], 5 */ tick(s,UINT32_C(0x4ee11),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c814))),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee18): { /* jne 0x4ee33 */ tick(s,UINT32_C(0x4ee18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ee33);return;} }
case UINT32_C(0x4ee1a): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4ee1a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4ee1d): { /* sub eax, ecx */ tick(s,UINT32_C(0x4ee1d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ee1f): { /* cmp edi, eax */ tick(s,UINT32_C(0x4ee1f),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee21): { /* jg 0x4ee2d */ tick(s,UINT32_C(0x4ee21),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4ee2d);return;} }
case UINT32_C(0x4ee23): { /* mov esi, 1 */ tick(s,UINT32_C(0x4ee23),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4ee28): { /* jmp 0x4ee8b */ tick(s,UINT32_C(0x4ee28),5); s->ip=UINT32_C(0x4ee8b);return; }
case UINT32_C(0x4ee2d): { /* cmp edx, eax */ tick(s,UINT32_C(0x4ee2d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee2f): { /* jg 0x4ee8b */ tick(s,UINT32_C(0x4ee2f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4ee8b);return;} }
case UINT32_C(0x4ee31): { /* jmp 0x4ee84 */ tick(s,UINT32_C(0x4ee31),2); s->ip=UINT32_C(0x4ee84);return; }
case UINT32_C(0x4ee33): { /* mov eax, dword ptr [0x6c814] */ tick(s,UINT32_C(0x4ee33),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c814))),32)); }
case UINT32_C(0x4ee38): { /* dec eax */ tick(s,UINT32_C(0x4ee38),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ee39): { /* imul eax, ecx */ tick(s,UINT32_C(0x4ee39),3); uint32_t a=s->r[0],b=s->r[1];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4ee3c): { /* inc eax */ tick(s,UINT32_C(0x4ee3c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4ee3d): { /* cmp edi, eax */ tick(s,UINT32_C(0x4ee3d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee3f): { /* jl 0x4ee23 */ tick(s,UINT32_C(0x4ee3f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ee23);return;} }
case UINT32_C(0x4ee41): { /* cmp edx, eax */ tick(s,UINT32_C(0x4ee41),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee43): { /* jge 0x4ee8b */ tick(s,UINT32_C(0x4ee43),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4ee8b);return;} }
case UINT32_C(0x4ee45): { /* jmp 0x4ee84 */ tick(s,UINT32_C(0x4ee45),2); s->ip=UINT32_C(0x4ee84);return; }
case UINT32_C(0x4ee47): { /* mov edi, dword ptr [0x6c824] */ tick(s,UINT32_C(0x4ee47),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c824))),32)); }
case UINT32_C(0x4ee4d): { /* cmp dword ptr [0x6c828], 1 */ tick(s,UINT32_C(0x4ee4d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c828))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee54): { /* jne 0x4ee78 */ tick(s,UINT32_C(0x4ee54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ee78);return;} }
case UINT32_C(0x4ee56): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4ee56),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x4ee59): { /* add eax, 0x76c */ tick(s,UINT32_C(0x4ee59),5); uint32_t a=s->r[0],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ee5e): { /* push eax */ tick(s,UINT32_C(0x4ee5e),1); push(s,s->r[0],32); }
case UINT32_C(0x4ee5f): { /* call 0x4ec16 */ tick(s,UINT32_C(0x4ee5f),5); uint32_t target=UINT32_C(0x4ec16);push(s,UINT32_C(0x4ee64),32);s->ip=target;return; }
case UINT32_C(0x4ee64): { /* add esp, 4 */ tick(s,UINT32_C(0x4ee64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ee67): { /* test eax, eax */ tick(s,UINT32_C(0x4ee67),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ee69): { /* je 0x4ee77 */ tick(s,UINT32_C(0x4ee69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ee77);return;} }
case UINT32_C(0x4ee6b): { /* movsx eax, word ptr [0x65f7c] */ tick(s,UINT32_C(0x4ee6b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x65f7c))),16),16)); }
case UINT32_C(0x4ee72): { /* cmp edi, eax */ tick(s,UINT32_C(0x4ee72),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee74): { /* jle 0x4ee77 */ tick(s,UINT32_C(0x4ee74),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ee77);return;} }
case UINT32_C(0x4ee76): { /* inc edi */ tick(s,UINT32_C(0x4ee76),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4ee77): { /* dec edi */ tick(s,UINT32_C(0x4ee77),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4ee78): { /* cmp edi, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x4ee78),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee7b): { /* jg 0x4ee8b */ tick(s,UINT32_C(0x4ee7b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4ee8b);return;} }
case UINT32_C(0x4ee7d): { /* xor esi, esi */ tick(s,UINT32_C(0x4ee7d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ee7f): { /* cmp edi, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x4ee7f),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee82): { /* jne 0x4ee8b */ tick(s,UINT32_C(0x4ee82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ee8b);return;} }
case UINT32_C(0x4ee84): { /* mov dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4ee84),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x4ee8b): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4ee8b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ee8f): { /* je 0x4eea1 */ tick(s,UINT32_C(0x4ee8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4eea1);return;} }
case UINT32_C(0x4ee91): { /* push 0x6c808 */ tick(s,UINT32_C(0x4ee91),5); push(s,UINT32_C(0x6c808),32); }
case UINT32_C(0x4ee96): { /* push ebx */ tick(s,UINT32_C(0x4ee96),1); push(s,s->r[3],32); }
case UINT32_C(0x4ee97): { /* call 0x4eeab */ tick(s,UINT32_C(0x4ee97),5); uint32_t target=UINT32_C(0x4eeab);push(s,UINT32_C(0x4ee9c),32);s->ip=target;return; }
case UINT32_C(0x4ee9c): { /* add esp, 8 */ tick(s,UINT32_C(0x4ee9c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ee9f): { /* mov esi, eax */ tick(s,UINT32_C(0x4ee9f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4eea1): { /* mov eax, esi */ tick(s,UINT32_C(0x4eea1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4eea3): { /* mov dword ptr [ebx + 0x20], esi */ tick(s,UINT32_C(0x4eea3),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4eea6): { /* leave  */ tick(s,UINT32_C(0x4eea6),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4eea7): { /* pop edi */ tick(s,UINT32_C(0x4eea7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4eea8): { /* pop esi */ tick(s,UINT32_C(0x4eea8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4eea9): { /* pop ebx */ tick(s,UINT32_C(0x4eea9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eeaa): { /* ret  */ tick(s,UINT32_C(0x4eeaa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eeab): { /* push ebx */ tick(s,UINT32_C(0x4eeab),1); push(s,s->r[3],32); }
case UINT32_C(0x4eeac): { /* push ebp */ tick(s,UINT32_C(0x4eeac),1); push(s,s->r[5],32); }
case UINT32_C(0x4eead): { /* mov ebp, esp */ tick(s,UINT32_C(0x4eead),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4eeaf): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4eeaf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4eeb2): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4eeb2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4eeb5): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4eeb5),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4eeb8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4eeb8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4eeba): { /* cmp ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4eeba),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eebd): { /* jl 0x4eed1 */ tick(s,UINT32_C(0x4eebd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4eed1);return;} }
case UINT32_C(0x4eebf): { /* jne 0x4eed6 */ tick(s,UINT32_C(0x4eebf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eed6);return;} }
case UINT32_C(0x4eec1): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4eec1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4eec4): { /* cmp ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x4eec4),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eec7): { /* jl 0x4eed1 */ tick(s,UINT32_C(0x4eec7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4eed1);return;} }
case UINT32_C(0x4eec9): { /* jne 0x4eed6 */ tick(s,UINT32_C(0x4eec9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4eed6);return;} }
case UINT32_C(0x4eecb): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4eecb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4eecd): { /* cmp eax, dword ptr [edx] */ tick(s,UINT32_C(0x4eecd),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eecf): { /* jge 0x4eed6 */ tick(s,UINT32_C(0x4eecf),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4eed6);return;} }
case UINT32_C(0x4eed1): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4eed1),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4eed6): { /* mov eax, ebx */ tick(s,UINT32_C(0x4eed6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4eed8): { /* pop ebp */ tick(s,UINT32_C(0x4eed8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4eed9): { /* pop ebx */ tick(s,UINT32_C(0x4eed9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4eeda): { /* ret  */ tick(s,UINT32_C(0x4eeda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4eedb): { /* push ebx */ tick(s,UINT32_C(0x4eedb),1); push(s,s->r[3],32); }
case UINT32_C(0x4eedc): { /* push esi */ tick(s,UINT32_C(0x4eedc),1); push(s,s->r[6],32); }
case UINT32_C(0x4eedd): { /* push edi */ tick(s,UINT32_C(0x4eedd),1); push(s,s->r[7],32); }
case UINT32_C(0x4eede): { /* push ebp */ tick(s,UINT32_C(0x4eede),1); push(s,s->r[5],32); }
case UINT32_C(0x4eedf): { /* mov ebp, esp */ tick(s,UINT32_C(0x4eedf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4eee1): { /* sub esp, 4 */ tick(s,UINT32_C(0x4eee1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4eee4): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4eee4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4eee7): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4eee7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4eeea): { /* mov edi, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4eeea),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4eeed): { /* cmp ebx, 0xa8c0 */ tick(s,UINT32_C(0x4eeed),6); uint32_t a=s->r[3],b=UINT32_C(0xa8c0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4eef3): { /* jae 0x4ef14 */ tick(s,UINT32_C(0x4eef3),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4ef14);return;} }
case UINT32_C(0x4eef5): { /* test eax, eax */ tick(s,UINT32_C(0x4eef5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4eef7): { /* jle 0x4ef14 */ tick(s,UINT32_C(0x4eef7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4ef14);return;} }
case UINT32_C(0x4eef9): { /* add ebx, 0x15180 */ tick(s,UINT32_C(0x4eef9),6); uint32_t a=s->r[3],b=UINT32_C(0x15180),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4eeff): { /* mov esi, 0x15180 */ tick(s,UINT32_C(0x4eeff),5); s->r[6]=(UINT32_C(0x15180)); }
case UINT32_C(0x4ef04): { /* sub ebx, eax */ tick(s,UINT32_C(0x4ef04),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ef06): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef06),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef08): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef08),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef0a): { /* div esi */ tick(s,UINT32_C(0x4ef0a),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef0c): { /* add dword ptr [ebp + 0x14], eax */ tick(s,UINT32_C(0x4ef0c),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4ef0f): { /* dec dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ef0f),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4ef12): { /* jmp 0x4ef24 */ tick(s,UINT32_C(0x4ef12),2); s->ip=UINT32_C(0x4ef24);return; }
case UINT32_C(0x4ef14): { /* mov esi, 0x15180 */ tick(s,UINT32_C(0x4ef14),5); s->r[6]=(UINT32_C(0x15180)); }
case UINT32_C(0x4ef19): { /* sub ebx, eax */ tick(s,UINT32_C(0x4ef19),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ef1b): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef1b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef1d): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef1d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef1f): { /* div esi */ tick(s,UINT32_C(0x4ef1f),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef21): { /* add dword ptr [ebp + 0x14], eax */ tick(s,UINT32_C(0x4ef21),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),v,32); }
case UINT32_C(0x4ef24): { /* mov esi, 0x15180 */ tick(s,UINT32_C(0x4ef24),5); s->r[6]=(UINT32_C(0x15180)); }
case UINT32_C(0x4ef29): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef29),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef2b): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef2b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef2d): { /* div esi */ tick(s,UINT32_C(0x4ef2d),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef2f): { /* mov ebx, edx */ tick(s,UINT32_C(0x4ef2f),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4ef31): { /* mov esi, 0xe10 */ tick(s,UINT32_C(0x4ef31),5); s->r[6]=(UINT32_C(0xe10)); }
case UINT32_C(0x4ef36): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef36),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef38): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef38),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef3a): { /* div esi */ tick(s,UINT32_C(0x4ef3a),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef3c): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef3c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef3e): { /* mov dword ptr [edi + 8], eax */ tick(s,UINT32_C(0x4ef3e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[0],32); }
case UINT32_C(0x4ef41): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef41),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef43): { /* div esi */ tick(s,UINT32_C(0x4ef43),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef45): { /* mov ebx, edx */ tick(s,UINT32_C(0x4ef45),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4ef47): { /* mov esi, 0x3c */ tick(s,UINT32_C(0x4ef47),5); s->r[6]=(UINT32_C(0x3c)); }
case UINT32_C(0x4ef4c): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef4c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef4e): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef4e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef50): { /* div esi */ tick(s,UINT32_C(0x4ef50),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef52): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef52),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef54): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x4ef54),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x4ef57): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ef57),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ef59): { /* div esi */ tick(s,UINT32_C(0x4ef59),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4ef5b): { /* mov ebx, 0x16e */ tick(s,UINT32_C(0x4ef5b),5); s->r[3]=(UINT32_C(0x16e)); }
case UINT32_C(0x4ef60): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ef60),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4ef63): { /* mov dword ptr [edi], edx */ tick(s,UINT32_C(0x4ef63),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[2],32); }
case UINT32_C(0x4ef65): { /* xor edx, edx */ tick(s,UINT32_C(0x4ef65),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4ef67): { /* div ebx */ tick(s,UINT32_C(0x4ef67),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x4ef69): { /* imul ebx, eax, 0x16d */ tick(s,UINT32_C(0x4ef69),6); uint32_t a=s->r[0],b=UINT32_C(0x16d);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x4ef6f): { /* mov esi, eax */ tick(s,UINT32_C(0x4ef6f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4ef71): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ef71),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4ef74): { /* sub eax, ebx */ tick(s,UINT32_C(0x4ef74),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ef76): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ef76),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ef78): { /* test esi, esi */ tick(s,UINT32_C(0x4ef78),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ef7a): { /* jbe 0x4ef84 */ tick(s,UINT32_C(0x4ef7a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4ef84);return;} }
case UINT32_C(0x4ef7c): { /* lea eax, [esi - 1] */ tick(s,UINT32_C(0x4ef7c),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[6])); }
case UINT32_C(0x4ef7f): { /* shr eax, 2 */ tick(s,UINT32_C(0x4ef7f),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4ef82): { /* sub ebx, eax */ tick(s,UINT32_C(0x4ef82),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ef84): { /* lea eax, [esi + 0x76c] */ tick(s,UINT32_C(0x4ef84),6); s->r[0]=((UINT32_C(0x76c) + s->r[6])); }
case UINT32_C(0x4ef8a): { /* push eax */ tick(s,UINT32_C(0x4ef8a),1); push(s,s->r[0],32); }
case UINT32_C(0x4ef8b): { /* call 0x4ec16 */ tick(s,UINT32_C(0x4ef8b),5); uint32_t target=UINT32_C(0x4ec16);push(s,UINT32_C(0x4ef90),32);s->ip=target;return; }
case UINT32_C(0x4ef90): { /* add esp, 4 */ tick(s,UINT32_C(0x4ef90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ef93): { /* add eax, 0x16d */ tick(s,UINT32_C(0x4ef93),5); uint32_t a=s->r[0],b=UINT32_C(0x16d),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ef98): { /* cmp ebx, eax */ tick(s,UINT32_C(0x4ef98),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ef9a): { /* jb 0x4efa1 */ tick(s,UINT32_C(0x4ef9a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4efa1);return;} }
case UINT32_C(0x4ef9c): { /* inc esi */ tick(s,UINT32_C(0x4ef9c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4ef9d): { /* sub ebx, eax */ tick(s,UINT32_C(0x4ef9d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4ef9f): { /* jmp 0x4ef98 */ tick(s,UINT32_C(0x4ef9f),2); s->ip=UINT32_C(0x4ef98);return; }
case UINT32_C(0x4efa1): { /* mov dword ptr [edi + 0x1c], ebx */ tick(s,UINT32_C(0x4efa1),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[7])),s->r[3],32); }
case UINT32_C(0x4efa4): { /* mov dword ptr [edi + 0x14], esi */ tick(s,UINT32_C(0x4efa4),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),s->r[6],32); }
case UINT32_C(0x4efa7): { /* add esi, 0x76c */ tick(s,UINT32_C(0x4efa7),6); uint32_t a=s->r[6],b=UINT32_C(0x76c),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4efad): { /* push esi */ tick(s,UINT32_C(0x4efad),1); push(s,s->r[6],32); }
case UINT32_C(0x4efae): { /* mov dword ptr [ebp - 4], 0x65f78 */ tick(s,UINT32_C(0x4efae),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x65f78),32); }
case UINT32_C(0x4efb5): { /* call 0x4ec16 */ tick(s,UINT32_C(0x4efb5),5); uint32_t target=UINT32_C(0x4ec16);push(s,UINT32_C(0x4efba),32);s->ip=target;return; }
case UINT32_C(0x4efba): { /* add esp, 4 */ tick(s,UINT32_C(0x4efba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4efbd): { /* test eax, eax */ tick(s,UINT32_C(0x4efbd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4efbf): { /* je 0x4efc8 */ tick(s,UINT32_C(0x4efbf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4efc8);return;} }
case UINT32_C(0x4efc1): { /* mov dword ptr [ebp - 4], 0x65f92 */ tick(s,UINT32_C(0x4efc1),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x65f92),32); }
case UINT32_C(0x4efc8): { /* mov esi, 0x1f */ tick(s,UINT32_C(0x4efc8),5); s->r[6]=(UINT32_C(0x1f)); }
case UINT32_C(0x4efcd): { /* mov eax, ebx */ tick(s,UINT32_C(0x4efcd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4efcf): { /* xor edx, edx */ tick(s,UINT32_C(0x4efcf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4efd1): { /* div esi */ tick(s,UINT32_C(0x4efd1),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x4efd3): { /* lea esi, [eax + eax] */ tick(s,UINT32_C(0x4efd3),3); s->r[6]=((UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))); }
case UINT32_C(0x4efd6): { /* add esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4efd6),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4efd9): { /* movsx esi, word ptr [esi + 2] */ tick(s,UINT32_C(0x4efd9),4); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),16)); }
case UINT32_C(0x4efdd): { /* cmp ebx, esi */ tick(s,UINT32_C(0x4efdd),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4efdf): { /* jb 0x4efe2 */ tick(s,UINT32_C(0x4efdf),2); if((s->flags&CF)){s->ip=UINT32_C(0x4efe2);return;} }
case UINT32_C(0x4efe1): { /* inc eax */ tick(s,UINT32_C(0x4efe1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4efe2): { /* mov dword ptr [edi + 0x10], eax */ tick(s,UINT32_C(0x4efe2),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),s->r[0],32); }
case UINT32_C(0x4efe5): { /* add eax, eax */ tick(s,UINT32_C(0x4efe5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4efe7): { /* add eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4efe7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4efea): { /* movsx eax, word ptr [eax] */ tick(s,UINT32_C(0x4efea),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x4efed): { /* xor edx, edx */ tick(s,UINT32_C(0x4efed),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4efef): { /* sub ebx, eax */ tick(s,UINT32_C(0x4efef),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4eff1): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4eff1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4eff4): { /* inc ebx */ tick(s,UINT32_C(0x4eff4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4eff5): { /* inc eax */ tick(s,UINT32_C(0x4eff5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4eff6): { /* mov dword ptr [edi + 0xc], ebx */ tick(s,UINT32_C(0x4eff6),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[3],32); }
case UINT32_C(0x4eff9): { /* mov ebx, 7 */ tick(s,UINT32_C(0x4eff9),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x4effe): { /* div ebx */ tick(s,UINT32_C(0x4effe),2); divide_guest(s,s->r[3],32,0); }
s->ip=UINT32_C(0x4f000);return;
default: fail(s,"untranslated instruction address"); }}
