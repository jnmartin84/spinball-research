static void page_52(CPU *s) { switch(s->ip) {
case UINT32_C(0x52001): { /* mov eax, dword ptr [edi + 0x14] */ tick(s,UINT32_C(0x52001),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),32)); }
case UINT32_C(0x52004): { /* call 0x4311c */ tick(s,UINT32_C(0x52004),5); uint32_t target=UINT32_C(0x4311c);push(s,UINT32_C(0x52009),32);s->ip=target;return; }
case UINT32_C(0x52009): { /* mov esi, eax */ tick(s,UINT32_C(0x52009),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x5200b): { /* mov dword ptr [edi + 0x14], eax */ tick(s,UINT32_C(0x5200b),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),s->r[0],32); }
case UINT32_C(0x5200e): { /* test esi, esi */ tick(s,UINT32_C(0x5200e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52010): { /* je 0x520d6 */ tick(s,UINT32_C(0x52010),6); if((s->flags&ZF)){s->ip=UINT32_C(0x520d6);return;} }
case UINT32_C(0x52016): { /* cmp word ptr [esi], 0 */ tick(s,UINT32_C(0x52016),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5201a): { /* je 0x520d6 */ tick(s,UINT32_C(0x5201a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x520d6);return;} }
case UINT32_C(0x52020): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52020),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52023): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52023),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52026): { /* call 0x509c4 */ tick(s,UINT32_C(0x52026),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x5202b),32);s->ip=target;return; }
case UINT32_C(0x5202b): { /* test al, al */ tick(s,UINT32_C(0x5202b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5202d): { /* jne 0x520ce */ tick(s,UINT32_C(0x5202d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x520ce);return;} }
case UINT32_C(0x52033): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52033),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52036): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x52036),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5203c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x5203c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5203f): { /* mov edx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x5203f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x52042): { /* cmp byte ptr [edx + 0x1b], 2 */ tick(s,UINT32_C(0x52042),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x52046): { /* je 0x520ce */ tick(s,UINT32_C(0x52046),6); if((s->flags&ZF)){s->ip=UINT32_C(0x520ce);return;} }
case UINT32_C(0x5204c): { /* cmp byte ptr [esi + 2], 1 */ tick(s,UINT32_C(0x5204c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x52050): { /* je 0x5206c */ tick(s,UINT32_C(0x52050),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5206c);return;} }
case UINT32_C(0x52052): { /* mov edx, eax */ tick(s,UINT32_C(0x52052),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52054): { /* and eax, 0x1f */ tick(s,UINT32_C(0x52054),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52057): { /* mov ebx, dword ptr [0x712e0] */ tick(s,UINT32_C(0x52057),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x5205d): { /* mov cl, al */ tick(s,UINT32_C(0x5205d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5205f): { /* mov eax, 1 */ tick(s,UINT32_C(0x5205f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x52064): { /* shr edx, 5 */ tick(s,UINT32_C(0x52064),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x52067): { /* shl eax, cl */ tick(s,UINT32_C(0x52067),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x52069): { /* or dword ptr [ebx + edx*4], eax */ tick(s,UINT32_C(0x52069),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x5206c): { /* cmp byte ptr [esi + 2], 1 */ tick(s,UINT32_C(0x5206c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x52070): { /* jne 0x520ce */ tick(s,UINT32_C(0x52070),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x520ce);return;} }
case UINT32_C(0x52072): { /* mov edx, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52072),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52075): { /* mov eax, dword ptr [0x712e0] */ tick(s,UINT32_C(0x52075),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x5207a): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x5207a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x5207d): { /* call 0x434d4 */ tick(s,UINT32_C(0x5207d),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x52082),32);s->ip=target;return; }
case UINT32_C(0x52082): { /* test al, al */ tick(s,UINT32_C(0x52082),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52084): { /* jne 0x520ce */ tick(s,UINT32_C(0x52084),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x520ce);return;} }
case UINT32_C(0x52086): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52086),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52089): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52089),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5208c): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x5208c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x52093): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x52093),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x52098): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x52098),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x5209b): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x5209b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x5209e): { /* xor edx, edx */ tick(s,UINT32_C(0x5209e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x520a0): { /* push 0 */ tick(s,UINT32_C(0x520a0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x520a2): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x520a2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x520a5): { /* xor ecx, ecx */ tick(s,UINT32_C(0x520a5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x520a7): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x520a7),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x520ae): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x520ae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x520b4): { /* push 0 */ tick(s,UINT32_C(0x520b4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x520b6): { /* mov cx, word ptr [eax] */ tick(s,UINT32_C(0x520b6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520b9): { /* mov eax, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x520b9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x520bc): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x520bc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x520bf): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x520bf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x520c2): { /* add ecx, eax */ tick(s,UINT32_C(0x520c2),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x520c4): { /* mov eax, 7 */ tick(s,UINT32_C(0x520c4),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x520c9): { /* call 0x439a0 */ tick(s,UINT32_C(0x520c9),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x520ce),32);s->ip=target;return; }
case UINT32_C(0x520ce): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x520ce),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x520d1): { /* jmp 0x5200e */ tick(s,UINT32_C(0x520d1),5); s->ip=UINT32_C(0x5200e);return; }
case UINT32_C(0x520d6): { /* mov eax, dword ptr [edi + 0x14] */ tick(s,UINT32_C(0x520d6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),32)); }
case UINT32_C(0x520d9): { /* call 0x4311c */ tick(s,UINT32_C(0x520d9),5); uint32_t target=UINT32_C(0x4311c);push(s,UINT32_C(0x520de),32);s->ip=target;return; }
case UINT32_C(0x520de): { /* mov dword ptr [edi + 0x14], eax */ tick(s,UINT32_C(0x520de),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),s->r[0],32); }
case UINT32_C(0x520e1): { /* pop ebp */ tick(s,UINT32_C(0x520e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x520e2): { /* pop edi */ tick(s,UINT32_C(0x520e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x520e3): { /* pop esi */ tick(s,UINT32_C(0x520e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x520e4): { /* pop edx */ tick(s,UINT32_C(0x520e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x520e5): { /* pop ecx */ tick(s,UINT32_C(0x520e5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x520e6): { /* pop ebx */ tick(s,UINT32_C(0x520e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x520e7): { /* ret  */ tick(s,UINT32_C(0x520e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x520e8): { /* push ebx */ tick(s,UINT32_C(0x520e8),1); push(s,s->r[3],32); }
case UINT32_C(0x520e9): { /* push ecx */ tick(s,UINT32_C(0x520e9),1); push(s,s->r[1],32); }
case UINT32_C(0x520ea): { /* push edx */ tick(s,UINT32_C(0x520ea),1); push(s,s->r[2],32); }
case UINT32_C(0x520eb): { /* push ebp */ tick(s,UINT32_C(0x520eb),1); push(s,s->r[5],32); }
case UINT32_C(0x520ec): { /* mov ebp, esp */ tick(s,UINT32_C(0x520ec),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x520ee): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x520ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x520f3): { /* call 0x52de4 */ tick(s,UINT32_C(0x520f3),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x520f8),32);s->ip=target;return; }
case UINT32_C(0x520f8): { /* mov ebx, eax */ tick(s,UINT32_C(0x520f8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x520fa): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x520fa),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x520ff): { /* xor ah, ah */ tick(s,UINT32_C(0x520ff),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52101): { /* mov byte ptr [0x712e5], ah */ tick(s,UINT32_C(0x52101),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x52107): { /* cmp byte ptr [0x712e5], 0 */ tick(s,UINT32_C(0x52107),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712e5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5210e): { /* jne 0x5212e */ tick(s,UINT32_C(0x5210e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5212e);return;} }
case UINT32_C(0x52110): { /* mov cl, 1 */ tick(s,UINT32_C(0x52110),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52112): { /* mov edx, ebx */ tick(s,UINT32_C(0x52112),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x52114): { /* mov byte ptr [0x712e5], cl */ tick(s,UINT32_C(0x52114),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5211a): { /* test edx, edx */ tick(s,UINT32_C(0x5211a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x5211c): { /* je 0x52107 */ tick(s,UINT32_C(0x5211c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52107);return;} }
case UINT32_C(0x5211e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x5211e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x52120): { /* test eax, eax */ tick(s,UINT32_C(0x52120),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52122): { /* je 0x52107 */ tick(s,UINT32_C(0x52122),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52107);return;} }
case UINT32_C(0x52124): { /* call 0x51eb8 */ tick(s,UINT32_C(0x52124),5); uint32_t target=UINT32_C(0x51eb8);push(s,UINT32_C(0x52129),32);s->ip=target;return; }
case UINT32_C(0x52129): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x52129),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x5212c): { /* jmp 0x5211a */ tick(s,UINT32_C(0x5212c),2); s->ip=UINT32_C(0x5211a);return; }
case UINT32_C(0x5212e): { /* mov edx, dword ptr [0x70c00] */ tick(s,UINT32_C(0x5212e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x52134): { /* test edx, edx */ tick(s,UINT32_C(0x52134),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52136): { /* je 0x52148 */ tick(s,UINT32_C(0x52136),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52148);return;} }
case UINT32_C(0x52138): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x52138),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x5213a): { /* test eax, eax */ tick(s,UINT32_C(0x5213a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5213c): { /* je 0x52148 */ tick(s,UINT32_C(0x5213c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52148);return;} }
case UINT32_C(0x5213e): { /* call 0x51fe0 */ tick(s,UINT32_C(0x5213e),5); uint32_t target=UINT32_C(0x51fe0);push(s,UINT32_C(0x52143),32);s->ip=target;return; }
case UINT32_C(0x52143): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x52143),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x52146): { /* jmp 0x52134 */ tick(s,UINT32_C(0x52146),2); s->ip=UINT32_C(0x52134);return; }
case UINT32_C(0x52148): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x52148),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x5214d): { /* call 0x52de4 */ tick(s,UINT32_C(0x5214d),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x52152),32);s->ip=target;return; }
case UINT32_C(0x52152): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x52152),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x52157): { /* pop ebp */ tick(s,UINT32_C(0x52157),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52158): { /* pop edx */ tick(s,UINT32_C(0x52158),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52159): { /* pop ecx */ tick(s,UINT32_C(0x52159),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5215a): { /* pop ebx */ tick(s,UINT32_C(0x5215a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5215b): { /* ret  */ tick(s,UINT32_C(0x5215b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5215c): { /* push ebx */ tick(s,UINT32_C(0x5215c),1); push(s,s->r[3],32); }
case UINT32_C(0x5215d): { /* push ecx */ tick(s,UINT32_C(0x5215d),1); push(s,s->r[1],32); }
case UINT32_C(0x5215e): { /* push esi */ tick(s,UINT32_C(0x5215e),1); push(s,s->r[6],32); }
case UINT32_C(0x5215f): { /* push edi */ tick(s,UINT32_C(0x5215f),1); push(s,s->r[7],32); }
case UINT32_C(0x52160): { /* push ebp */ tick(s,UINT32_C(0x52160),1); push(s,s->r[5],32); }
case UINT32_C(0x52161): { /* mov ebp, esp */ tick(s,UINT32_C(0x52161),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52163): { /* sub esp, 4 */ tick(s,UINT32_C(0x52163),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52166): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x52166),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5216a): { /* mov ebx, edx */ tick(s,UINT32_C(0x5216a),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5216c): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x5216c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x5216f): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x5216f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52172): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x52172),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x52179): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x52179),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5217e): { /* mov edx, dword ptr [edx + eax] */ tick(s,UINT32_C(0x5217e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x52181): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x52181),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x52184): { /* mov eax, edx */ tick(s,UINT32_C(0x52184),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x52186): { /* mov esi, 1 */ tick(s,UINT32_C(0x52186),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x5218b): { /* call 0x4346c */ tick(s,UINT32_C(0x5218b),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x52190),32);s->ip=target;return; }
case UINT32_C(0x52190): { /* jmp 0x521f8 */ tick(s,UINT32_C(0x52190),2); s->ip=UINT32_C(0x521f8);return; }
case UINT32_C(0x52192): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x52192),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x52197): { /* lea ecx, [edx*4] */ tick(s,UINT32_C(0x52197),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x5219e): { /* mov ebx, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x5219e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x521a1): { /* cmp byte ptr [ebx + 0x1b], 2 */ tick(s,UINT32_C(0x521a1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x521a5): { /* je 0x521f7 */ tick(s,UINT32_C(0x521a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x521f7);return;} }
case UINT32_C(0x521a7): { /* cmp byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x521a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x521ab): { /* jne 0x521f7 */ tick(s,UINT32_C(0x521ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x521f7);return;} }
case UINT32_C(0x521ad): { /* cmp si, word ptr [ebp - 4] */ tick(s,UINT32_C(0x521ad),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x521b1): { /* je 0x521f7 */ tick(s,UINT32_C(0x521b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x521f7);return;} }
case UINT32_C(0x521b3): { /* mov ebx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x521b3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x521b6): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x521b6),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x521b9): { /* lea edi, [ebx*4] */ tick(s,UINT32_C(0x521b9),7); s->r[7]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x521c0): { /* add eax, edi */ tick(s,UINT32_C(0x521c0),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x521c2): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x521c2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x521c4): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x521c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x521c7): { /* call 0x434d4 */ tick(s,UINT32_C(0x521c7),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x521cc),32);s->ip=target;return; }
case UINT32_C(0x521cc): { /* test al, al */ tick(s,UINT32_C(0x521cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x521ce): { /* je 0x521f7 */ tick(s,UINT32_C(0x521ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x521f7);return;} }
case UINT32_C(0x521d0): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x521d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x521d5): { /* mov edx, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x521d5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x521d8): { /* mov eax, ebx */ tick(s,UINT32_C(0x521d8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x521da): { /* shr eax, 5 */ tick(s,UINT32_C(0x521da),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x521dd): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x521dd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x521e0): { /* shl eax, 2 */ tick(s,UINT32_C(0x521e0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x521e3): { /* and ebx, 0x1f */ tick(s,UINT32_C(0x521e3),3); uint32_t a=s->r[3],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x521e6): { /* add edx, eax */ tick(s,UINT32_C(0x521e6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x521e8): { /* mov cl, bl */ tick(s,UINT32_C(0x521e8),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x521ea): { /* mov eax, 1 */ tick(s,UINT32_C(0x521ea),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x521ef): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x521ef),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x521f1): { /* shl eax, cl */ tick(s,UINT32_C(0x521f1),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x521f3): { /* or ebx, eax */ tick(s,UINT32_C(0x521f3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x521f5): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x521f5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x521f7): { /* inc esi */ tick(s,UINT32_C(0x521f7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x521f8): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x521f8),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x521fe): { /* movsx edx, si */ tick(s,UINT32_C(0x521fe),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x52201): { /* cmp edx, ecx */ tick(s,UINT32_C(0x52201),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x52203): { /* jl 0x52192 */ tick(s,UINT32_C(0x52203),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x52192);return;} }
case UINT32_C(0x52205): { /* mov esp, ebp */ tick(s,UINT32_C(0x52205),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52207): { /* pop ebp */ tick(s,UINT32_C(0x52207),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52208): { /* pop edi */ tick(s,UINT32_C(0x52208),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52209): { /* pop esi */ tick(s,UINT32_C(0x52209),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5220a): { /* pop ecx */ tick(s,UINT32_C(0x5220a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5220b): { /* pop ebx */ tick(s,UINT32_C(0x5220b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5220c): { /* ret  */ tick(s,UINT32_C(0x5220c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52210): { /* push ebx */ tick(s,UINT32_C(0x52210),1); push(s,s->r[3],32); }
case UINT32_C(0x52211): { /* push ecx */ tick(s,UINT32_C(0x52211),1); push(s,s->r[1],32); }
case UINT32_C(0x52212): { /* push edx */ tick(s,UINT32_C(0x52212),1); push(s,s->r[2],32); }
case UINT32_C(0x52213): { /* push esi */ tick(s,UINT32_C(0x52213),1); push(s,s->r[6],32); }
case UINT32_C(0x52214): { /* push edi */ tick(s,UINT32_C(0x52214),1); push(s,s->r[7],32); }
case UINT32_C(0x52215): { /* push ebp */ tick(s,UINT32_C(0x52215),1); push(s,s->r[5],32); }
case UINT32_C(0x52216): { /* mov ebp, esp */ tick(s,UINT32_C(0x52216),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52218): { /* mov edi, eax */ tick(s,UINT32_C(0x52218),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x5221a): { /* mov esi, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x5221a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x5221d): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x5221d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x52220): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x52220),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x52225): { /* call 0x43408 */ tick(s,UINT32_C(0x52225),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x5222a),32);s->ip=target;return; }
case UINT32_C(0x5222a): { /* test esi, esi */ tick(s,UINT32_C(0x5222a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x5222c): { /* je 0x5232a */ tick(s,UINT32_C(0x5222c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5232a);return;} }
case UINT32_C(0x52232): { /* cmp word ptr [esi], 0 */ tick(s,UINT32_C(0x52232),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52236): { /* je 0x5232a */ tick(s,UINT32_C(0x52236),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5232a);return;} }
case UINT32_C(0x5223c): { /* cmp byte ptr [esi + 2], 1 */ tick(s,UINT32_C(0x5223c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x52240): { /* jne 0x5226d */ tick(s,UINT32_C(0x52240),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5226d);return;} }
case UINT32_C(0x52242): { /* mov ecx, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52242),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52245): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x52245),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x52248): { /* mov eax, ecx */ tick(s,UINT32_C(0x52248),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5224a): { /* shr eax, 5 */ tick(s,UINT32_C(0x5224a),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x5224d): { /* mov edx, dword ptr [0x712cc] */ tick(s,UINT32_C(0x5224d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x52253): { /* shl eax, 2 */ tick(s,UINT32_C(0x52253),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x52256): { /* add eax, edx */ tick(s,UINT32_C(0x52256),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52258): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x52258),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5225b): { /* mov edx, 1 */ tick(s,UINT32_C(0x5225b),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x52260): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x52260),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52262): { /* shl edx, cl */ tick(s,UINT32_C(0x52262),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x52264): { /* or ebx, edx */ tick(s,UINT32_C(0x52264),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52266): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x52266),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x52268): { /* jmp 0x52322 */ tick(s,UINT32_C(0x52268),5); s->ip=UINT32_C(0x52322);return; }
case UINT32_C(0x5226d): { /* mov edx, dword ptr [esi - 2] */ tick(s,UINT32_C(0x5226d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52270): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x52270),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x52275): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x52275),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x52278): { /* call 0x434d4 */ tick(s,UINT32_C(0x52278),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x5227d),32);s->ip=target;return; }
case UINT32_C(0x5227d): { /* test al, al */ tick(s,UINT32_C(0x5227d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5227f): { /* jne 0x522fb */ tick(s,UINT32_C(0x5227f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x522fb);return;} }
case UINT32_C(0x52285): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52285),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52288): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x52288),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5228e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x5228e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52291): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x52291),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x52294): { /* cmp byte ptr [eax + 0x19], 8 */ tick(s,UINT32_C(0x52294),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x52298): { /* je 0x522fb */ tick(s,UINT32_C(0x52298),2); if((s->flags&ZF)){s->ip=UINT32_C(0x522fb);return;} }
case UINT32_C(0x5229a): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x5229a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x5229d): { /* call 0x4cf5c */ tick(s,UINT32_C(0x5229d),5); uint32_t target=UINT32_C(0x4cf5c);push(s,UINT32_C(0x522a2),32);s->ip=target;return; }
case UINT32_C(0x522a2): { /* test al, al */ tick(s,UINT32_C(0x522a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x522a4): { /* je 0x522f7 */ tick(s,UINT32_C(0x522a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x522f7);return;} }
case UINT32_C(0x522a6): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x522a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x522a9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x522a9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x522ac): { /* call 0x509c4 */ tick(s,UINT32_C(0x522ac),5); uint32_t target=UINT32_C(0x509c4);push(s,UINT32_C(0x522b1),32);s->ip=target;return; }
case UINT32_C(0x522b1): { /* test al, al */ tick(s,UINT32_C(0x522b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x522b3): { /* jne 0x522f7 */ tick(s,UINT32_C(0x522b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x522f7);return;} }
case UINT32_C(0x522b5): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x522b5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x522b8): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x522b8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x522be): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x522be),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x522c1): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x522c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x522c4): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x522c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x522c7): { /* xor edx, edx */ tick(s,UINT32_C(0x522c7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x522c9): { /* push 0 */ tick(s,UINT32_C(0x522c9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x522cb): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x522cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x522ce): { /* xor ecx, ecx */ tick(s,UINT32_C(0x522ce),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x522d0): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x522d0),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x522d7): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x522d7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x522dd): { /* push 0 */ tick(s,UINT32_C(0x522dd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x522df): { /* mov cx, word ptr [eax] */ tick(s,UINT32_C(0x522df),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522e2): { /* mov eax, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x522e2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x522e5): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x522e5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x522e8): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x522e8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x522eb): { /* add ecx, eax */ tick(s,UINT32_C(0x522eb),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x522ed): { /* mov eax, 8 */ tick(s,UINT32_C(0x522ed),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x522f2): { /* call 0x439a0 */ tick(s,UINT32_C(0x522f2),5); uint32_t target=UINT32_C(0x439a0);push(s,UINT32_C(0x522f7),32);s->ip=target;return; }
case UINT32_C(0x522f7): { /* mov byte ptr [edi + 0x22], 0 */ tick(s,UINT32_C(0x522f7),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[7])),UINT32_C(0x0),8); }
case UINT32_C(0x522fb): { /* mov eax, dword ptr [esi - 2] */ tick(s,UINT32_C(0x522fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x522fe): { /* mov edx, dword ptr [0x712cc] */ tick(s,UINT32_C(0x522fe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x52304): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52304),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52307): { /* call 0x5215c */ tick(s,UINT32_C(0x52307),5); uint32_t target=UINT32_C(0x5215c);push(s,UINT32_C(0x5230c),32);s->ip=target;return; }
case UINT32_C(0x5230c): { /* cmp byte ptr [esi + 2], 0 */ tick(s,UINT32_C(0x5230c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52310): { /* jne 0x52322 */ tick(s,UINT32_C(0x52310),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52322);return;} }
case UINT32_C(0x52312): { /* mov edx, dword ptr [esi - 2] */ tick(s,UINT32_C(0x52312),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[6])),32)); }
case UINT32_C(0x52315): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x52315),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x5231a): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x5231a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x5231d): { /* call 0x434a4 */ tick(s,UINT32_C(0x5231d),5); uint32_t target=UINT32_C(0x434a4);push(s,UINT32_C(0x52322),32);s->ip=target;return; }
case UINT32_C(0x52322): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52322),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x52325): { /* jmp 0x5222a */ tick(s,UINT32_C(0x52325),5); s->ip=UINT32_C(0x5222a);return; }
case UINT32_C(0x5232a): { /* pop ebp */ tick(s,UINT32_C(0x5232a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5232b): { /* pop edi */ tick(s,UINT32_C(0x5232b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5232c): { /* pop esi */ tick(s,UINT32_C(0x5232c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5232d): { /* pop edx */ tick(s,UINT32_C(0x5232d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5232e): { /* pop ecx */ tick(s,UINT32_C(0x5232e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5232f): { /* pop ebx */ tick(s,UINT32_C(0x5232f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52330): { /* ret  */ tick(s,UINT32_C(0x52330),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52334): { /* push edx */ tick(s,UINT32_C(0x52334),1); push(s,s->r[2],32); }
case UINT32_C(0x52335): { /* push ebp */ tick(s,UINT32_C(0x52335),1); push(s,s->r[5],32); }
case UINT32_C(0x52336): { /* mov ebp, esp */ tick(s,UINT32_C(0x52336),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52338): { /* mov edx, dword ptr [0x712c0] */ tick(s,UINT32_C(0x52338),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712c0))),32)); }
case UINT32_C(0x5233e): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x5233e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x52343): { /* call 0x43408 */ tick(s,UINT32_C(0x52343),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x52348),32);s->ip=target;return; }
case UINT32_C(0x52348): { /* pop ebp */ tick(s,UINT32_C(0x52348),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52349): { /* pop edx */ tick(s,UINT32_C(0x52349),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5234a): { /* ret  */ tick(s,UINT32_C(0x5234a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5234c): { /* push ecx */ tick(s,UINT32_C(0x5234c),1); push(s,s->r[1],32); }
case UINT32_C(0x5234d): { /* push edx */ tick(s,UINT32_C(0x5234d),1); push(s,s->r[2],32); }
case UINT32_C(0x5234e): { /* push ebp */ tick(s,UINT32_C(0x5234e),1); push(s,s->r[5],32); }
case UINT32_C(0x5234f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5234f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52351): { /* movsx ecx, ax */ tick(s,UINT32_C(0x52351),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x52354): { /* mov eax, ecx */ tick(s,UINT32_C(0x52354),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x52356): { /* shr eax, 5 */ tick(s,UINT32_C(0x52356),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x52359): { /* mov edx, dword ptr [0x712cc] */ tick(s,UINT32_C(0x52359),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x5235f): { /* shl eax, 2 */ tick(s,UINT32_C(0x5235f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x52362): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x52362),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52365): { /* add eax, edx */ tick(s,UINT32_C(0x52365),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52367): { /* mov edx, 1 */ tick(s,UINT32_C(0x52367),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x5236c): { /* shl edx, cl */ tick(s,UINT32_C(0x5236c),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x5236e): { /* mov ecx, edx */ tick(s,UINT32_C(0x5236e),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x52370): { /* or dword ptr [eax], ecx */ tick(s,UINT32_C(0x52370),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[1],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x52372): { /* pop ebp */ tick(s,UINT32_C(0x52372),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52373): { /* pop edx */ tick(s,UINT32_C(0x52373),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52374): { /* pop ecx */ tick(s,UINT32_C(0x52374),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52375): { /* ret  */ tick(s,UINT32_C(0x52375),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52378): { /* push edx */ tick(s,UINT32_C(0x52378),1); push(s,s->r[2],32); }
case UINT32_C(0x52379): { /* push ebp */ tick(s,UINT32_C(0x52379),1); push(s,s->r[5],32); }
case UINT32_C(0x5237a): { /* mov ebp, esp */ tick(s,UINT32_C(0x5237a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5237c): { /* mov edx, dword ptr [0x712cc] */ tick(s,UINT32_C(0x5237c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x52382): { /* cwde  */ tick(s,UINT32_C(0x52382),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x52383): { /* call 0x5215c */ tick(s,UINT32_C(0x52383),5); uint32_t target=UINT32_C(0x5215c);push(s,UINT32_C(0x52388),32);s->ip=target;return; }
case UINT32_C(0x52388): { /* pop ebp */ tick(s,UINT32_C(0x52388),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52389): { /* pop edx */ tick(s,UINT32_C(0x52389),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5238a): { /* ret  */ tick(s,UINT32_C(0x5238a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5238c): { /* push ebx */ tick(s,UINT32_C(0x5238c),1); push(s,s->r[3],32); }
case UINT32_C(0x5238d): { /* push edx */ tick(s,UINT32_C(0x5238d),1); push(s,s->r[2],32); }
case UINT32_C(0x5238e): { /* push ebp */ tick(s,UINT32_C(0x5238e),1); push(s,s->r[5],32); }
case UINT32_C(0x5238f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5238f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52391): { /* mov edx, eax */ tick(s,UINT32_C(0x52391),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52393): { /* mov ebx, eax */ tick(s,UINT32_C(0x52393),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52395): { /* test edx, edx */ tick(s,UINT32_C(0x52395),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52397): { /* je 0x523a9 */ tick(s,UINT32_C(0x52397),2); if((s->flags&ZF)){s->ip=UINT32_C(0x523a9);return;} }
case UINT32_C(0x52399): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x52399),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x5239b): { /* test eax, eax */ tick(s,UINT32_C(0x5239b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5239d): { /* je 0x523a9 */ tick(s,UINT32_C(0x5239d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x523a9);return;} }
case UINT32_C(0x5239f): { /* call 0x52210 */ tick(s,UINT32_C(0x5239f),5); uint32_t target=UINT32_C(0x52210);push(s,UINT32_C(0x523a4),32);s->ip=target;return; }
case UINT32_C(0x523a4): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x523a4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x523a7): { /* jmp 0x52395 */ tick(s,UINT32_C(0x523a7),2); s->ip=UINT32_C(0x52395);return; }
case UINT32_C(0x523a9): { /* call 0x433c0 */ tick(s,UINT32_C(0x523a9),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x523ae),32);s->ip=target;return; }
case UINT32_C(0x523ae): { /* mov dword ptr [0x712c0], eax */ tick(s,UINT32_C(0x523ae),5); wr(s,(sb(s,3)+(UINT32_C(0x712c0))),s->r[0],32); }
case UINT32_C(0x523b3): { /* test ebx, ebx */ tick(s,UINT32_C(0x523b3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x523b5): { /* je 0x523cd */ tick(s,UINT32_C(0x523b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x523cd);return;} }
case UINT32_C(0x523b7): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x523b7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x523b9): { /* test eax, eax */ tick(s,UINT32_C(0x523b9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x523bb): { /* je 0x523cd */ tick(s,UINT32_C(0x523bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x523cd);return;} }
case UINT32_C(0x523bd): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x523bd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x523c0): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x523c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x523c3): { /* call 0x4cdd8 */ tick(s,UINT32_C(0x523c3),5); uint32_t target=UINT32_C(0x4cdd8);push(s,UINT32_C(0x523c8),32);s->ip=target;return; }
case UINT32_C(0x523c8): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x523c8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x523cb): { /* jmp 0x523b3 */ tick(s,UINT32_C(0x523cb),2); s->ip=UINT32_C(0x523b3);return; }
case UINT32_C(0x523cd): { /* pop ebp */ tick(s,UINT32_C(0x523cd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x523ce): { /* pop edx */ tick(s,UINT32_C(0x523ce),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x523cf): { /* pop ebx */ tick(s,UINT32_C(0x523cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x523d0): { /* ret  */ tick(s,UINT32_C(0x523d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x523d4): { /* push ebx */ tick(s,UINT32_C(0x523d4),1); push(s,s->r[3],32); }
case UINT32_C(0x523d5): { /* push ebp */ tick(s,UINT32_C(0x523d5),1); push(s,s->r[5],32); }
case UINT32_C(0x523d6): { /* mov ebp, esp */ tick(s,UINT32_C(0x523d6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x523d8): { /* mov ebx, eax */ tick(s,UINT32_C(0x523d8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x523da): { /* mov byte ptr [0x712e4], dl */ tick(s,UINT32_C(0x523da),6); wr(s,(sb(s,3)+(UINT32_C(0x712e4))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x523e0): { /* call 0x51e7c */ tick(s,UINT32_C(0x523e0),5); uint32_t target=UINT32_C(0x51e7c);push(s,UINT32_C(0x523e5),32);s->ip=target;return; }
case UINT32_C(0x523e5): { /* test dl, dl */ tick(s,UINT32_C(0x523e5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x523e7): { /* jne 0x523ee */ tick(s,UINT32_C(0x523e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x523ee);return;} }
case UINT32_C(0x523e9): { /* call 0x520e8 */ tick(s,UINT32_C(0x523e9),5); uint32_t target=UINT32_C(0x520e8);push(s,UINT32_C(0x523ee),32);s->ip=target;return; }
case UINT32_C(0x523ee): { /* mov eax, ebx */ tick(s,UINT32_C(0x523ee),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x523f0): { /* call 0x5238c */ tick(s,UINT32_C(0x523f0),5); uint32_t target=UINT32_C(0x5238c);push(s,UINT32_C(0x523f5),32);s->ip=target;return; }
case UINT32_C(0x523f5): { /* call 0x51adc */ tick(s,UINT32_C(0x523f5),5); uint32_t target=UINT32_C(0x51adc);push(s,UINT32_C(0x523fa),32);s->ip=target;return; }
case UINT32_C(0x523fa): { /* call 0x51578 */ tick(s,UINT32_C(0x523fa),5); uint32_t target=UINT32_C(0x51578);push(s,UINT32_C(0x523ff),32);s->ip=target;return; }
case UINT32_C(0x523ff): { /* pop ebp */ tick(s,UINT32_C(0x523ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52400): { /* pop ebx */ tick(s,UINT32_C(0x52400),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52401): { /* ret  */ tick(s,UINT32_C(0x52401),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52404): { /* push ebp */ tick(s,UINT32_C(0x52404),1); push(s,s->r[5],32); }
case UINT32_C(0x52405): { /* mov ebp, esp */ tick(s,UINT32_C(0x52405),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52407): { /* mov eax, dword ptr [0x712d8] */ tick(s,UINT32_C(0x52407),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d8))),32)); }
case UINT32_C(0x5240c): { /* pop ebp */ tick(s,UINT32_C(0x5240c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5240d): { /* ret  */ tick(s,UINT32_C(0x5240d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52410): { /* push ebp */ tick(s,UINT32_C(0x52410),1); push(s,s->r[5],32); }
case UINT32_C(0x52411): { /* mov ebp, esp */ tick(s,UINT32_C(0x52411),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52413): { /* mov eax, dword ptr [0x712d4] */ tick(s,UINT32_C(0x52413),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d4))),32)); }
case UINT32_C(0x52418): { /* pop ebp */ tick(s,UINT32_C(0x52418),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52419): { /* ret  */ tick(s,UINT32_C(0x52419),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5241c): { /* push ebp */ tick(s,UINT32_C(0x5241c),1); push(s,s->r[5],32); }
case UINT32_C(0x5241d): { /* mov ebp, esp */ tick(s,UINT32_C(0x5241d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5241f): { /* mov eax, dword ptr [0x712d0] */ tick(s,UINT32_C(0x5241f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d0))),32)); }
case UINT32_C(0x52424): { /* pop ebp */ tick(s,UINT32_C(0x52424),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52425): { /* ret  */ tick(s,UINT32_C(0x52425),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52430): { /* push ebx */ tick(s,UINT32_C(0x52430),1); push(s,s->r[3],32); }
case UINT32_C(0x52431): { /* push ecx */ tick(s,UINT32_C(0x52431),1); push(s,s->r[1],32); }
case UINT32_C(0x52432): { /* push edx */ tick(s,UINT32_C(0x52432),1); push(s,s->r[2],32); }
case UINT32_C(0x52433): { /* push ebp */ tick(s,UINT32_C(0x52433),1); push(s,s->r[5],32); }
case UINT32_C(0x52434): { /* mov ebp, esp */ tick(s,UINT32_C(0x52434),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52436): { /* mov ecx, eax */ tick(s,UINT32_C(0x52436),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x52438): { /* mov ebx, dword ptr [0x70bb8] */ tick(s,UINT32_C(0x52438),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb8))),32)); }
case UINT32_C(0x5243e): { /* test ebx, ebx */ tick(s,UINT32_C(0x5243e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52440): { /* je 0x52458 */ tick(s,UINT32_C(0x52440),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52458);return;} }
case UINT32_C(0x52442): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x52442),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x52444): { /* test eax, eax */ tick(s,UINT32_C(0x52444),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52446): { /* je 0x52458 */ tick(s,UINT32_C(0x52446),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52458);return;} }
case UINT32_C(0x52448): { /* mov edx, ecx */ tick(s,UINT32_C(0x52448),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x5244a): { /* call 0x477c8 */ tick(s,UINT32_C(0x5244a),5); uint32_t target=UINT32_C(0x477c8);push(s,UINT32_C(0x5244f),32);s->ip=target;return; }
case UINT32_C(0x5244f): { /* test eax, eax */ tick(s,UINT32_C(0x5244f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52451): { /* je 0x5245a */ tick(s,UINT32_C(0x52451),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5245a);return;} }
case UINT32_C(0x52453): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x52453),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x52456): { /* jmp 0x5243e */ tick(s,UINT32_C(0x52456),2); s->ip=UINT32_C(0x5243e);return; }
case UINT32_C(0x52458): { /* xor ebx, ebx */ tick(s,UINT32_C(0x52458),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5245a): { /* mov eax, ebx */ tick(s,UINT32_C(0x5245a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5245c): { /* pop ebp */ tick(s,UINT32_C(0x5245c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5245d): { /* pop edx */ tick(s,UINT32_C(0x5245d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5245e): { /* pop ecx */ tick(s,UINT32_C(0x5245e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5245f): { /* pop ebx */ tick(s,UINT32_C(0x5245f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52460): { /* ret  */ tick(s,UINT32_C(0x52460),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52464): { /* push ebx */ tick(s,UINT32_C(0x52464),1); push(s,s->r[3],32); }
case UINT32_C(0x52465): { /* push edx */ tick(s,UINT32_C(0x52465),1); push(s,s->r[2],32); }
case UINT32_C(0x52466): { /* push ebp */ tick(s,UINT32_C(0x52466),1); push(s,s->r[5],32); }
case UINT32_C(0x52467): { /* mov ebp, esp */ tick(s,UINT32_C(0x52467),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52469): { /* mov ebx, eax */ tick(s,UINT32_C(0x52469),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5246b): { /* call 0x52430 */ tick(s,UINT32_C(0x5246b),5); uint32_t target=UINT32_C(0x52430);push(s,UINT32_C(0x52470),32);s->ip=target;return; }
case UINT32_C(0x52470): { /* test eax, eax */ tick(s,UINT32_C(0x52470),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52472): { /* jne 0x524a5 */ tick(s,UINT32_C(0x52472),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x524a5);return;} }
case UINT32_C(0x52474): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x52474),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x52479): { /* call 0x17f98 */ tick(s,UINT32_C(0x52479),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x5247e),32);s->ip=target;return; }
case UINT32_C(0x5247e): { /* mov dword ptr [eax + 8], 1 */ tick(s,UINT32_C(0x5247e),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x52485): { /* mov edx, eax */ tick(s,UINT32_C(0x52485),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52487): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x52487),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x52489): { /* mov eax, ebx */ tick(s,UINT32_C(0x52489),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5248b): { /* call 0x4849c */ tick(s,UINT32_C(0x5248b),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x52490),32);s->ip=target;return; }
case UINT32_C(0x52490): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x52490),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52493): { /* mov eax, dword ptr [0x70bb8] */ tick(s,UINT32_C(0x52493),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb8))),32)); }
case UINT32_C(0x52498): { /* mov dword ptr [0x70bb8], edx */ tick(s,UINT32_C(0x52498),6); wr(s,(sb(s,3)+(UINT32_C(0x70bb8))),s->r[2],32); }
case UINT32_C(0x5249e): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x5249e),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x524a1): { /* pop ebp */ tick(s,UINT32_C(0x524a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x524a2): { /* pop edx */ tick(s,UINT32_C(0x524a2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x524a3): { /* pop ebx */ tick(s,UINT32_C(0x524a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x524a4): { /* ret  */ tick(s,UINT32_C(0x524a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x524a5): { /* inc dword ptr [eax + 8] */ tick(s,UINT32_C(0x524a5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x524a8): { /* pop ebp */ tick(s,UINT32_C(0x524a8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x524a9): { /* pop edx */ tick(s,UINT32_C(0x524a9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x524aa): { /* pop ebx */ tick(s,UINT32_C(0x524aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x524ab): { /* ret  */ tick(s,UINT32_C(0x524ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x524ac): { /* push ebp */ tick(s,UINT32_C(0x524ac),1); push(s,s->r[5],32); }
case UINT32_C(0x524ad): { /* mov ebp, esp */ tick(s,UINT32_C(0x524ad),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x524af): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x524af),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x524b4): { /* call 0x17f98 */ tick(s,UINT32_C(0x524b4),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x524b9),32);s->ip=target;return; }
case UINT32_C(0x524b9): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x524b9),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x524bf): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x524bf),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x524c6): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x524c6),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x524cd): { /* mov dword ptr [0x70bb8], eax */ tick(s,UINT32_C(0x524cd),5); wr(s,(sb(s,3)+(UINT32_C(0x70bb8))),s->r[0],32); }
case UINT32_C(0x524d2): { /* mov dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x524d2),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x524d9): { /* pop ebp */ tick(s,UINT32_C(0x524d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x524da): { /* ret  */ tick(s,UINT32_C(0x524da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x524dc): { /* push ebx */ tick(s,UINT32_C(0x524dc),1); push(s,s->r[3],32); }
case UINT32_C(0x524dd): { /* push ecx */ tick(s,UINT32_C(0x524dd),1); push(s,s->r[1],32); }
case UINT32_C(0x524de): { /* push edx */ tick(s,UINT32_C(0x524de),1); push(s,s->r[2],32); }
case UINT32_C(0x524df): { /* push esi */ tick(s,UINT32_C(0x524df),1); push(s,s->r[6],32); }
case UINT32_C(0x524e0): { /* push edi */ tick(s,UINT32_C(0x524e0),1); push(s,s->r[7],32); }
case UINT32_C(0x524e1): { /* push ebp */ tick(s,UINT32_C(0x524e1),1); push(s,s->r[5],32); }
case UINT32_C(0x524e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x524e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x524e4): { /* sub esp, 8 */ tick(s,UINT32_C(0x524e4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x524e7): { /* mov esi, eax */ tick(s,UINT32_C(0x524e7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x524e9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x524e9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x524eb): { /* mov edx, dword ptr [0x70bb8] */ tick(s,UINT32_C(0x524eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb8))),32)); }
case UINT32_C(0x524f1): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x524f1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x524f4): { /* test edx, edx */ tick(s,UINT32_C(0x524f4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x524f6): { /* je 0x52578 */ tick(s,UINT32_C(0x524f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52578);return;} }
case UINT32_C(0x524fc): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x524fc),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x524fe): { /* test ebx, ebx */ tick(s,UINT32_C(0x524fe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52500): { /* je 0x52578 */ tick(s,UINT32_C(0x52500),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52578);return;} }
case UINT32_C(0x52506): { /* mov eax, ebx */ tick(s,UINT32_C(0x52506),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52508): { /* call 0x42b50 */ tick(s,UINT32_C(0x52508),5); uint32_t target=UINT32_C(0x42b50);push(s,UINT32_C(0x5250d),32);s->ip=target;return; }
case UINT32_C(0x5250d): { /* test al, al */ tick(s,UINT32_C(0x5250d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5250f): { /* jne 0x52570 */ tick(s,UINT32_C(0x5250f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52570);return;} }
case UINT32_C(0x52515): { /* cmp esi, 1 */ tick(s,UINT32_C(0x52515),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x52518): { /* jne 0x52525 */ tick(s,UINT32_C(0x52518),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52525);return;} }
case UINT32_C(0x5251a): { /* mov eax, ebx */ tick(s,UINT32_C(0x5251a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5251c): { /* call 0x426bc */ tick(s,UINT32_C(0x5251c),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x52521),32);s->ip=target;return; }
case UINT32_C(0x52521): { /* test al, al */ tick(s,UINT32_C(0x52521),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52523): { /* jne 0x52570 */ tick(s,UINT32_C(0x52523),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52570);return;} }
case UINT32_C(0x52525): { /* cmp esi, 2 */ tick(s,UINT32_C(0x52525),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x52528): { /* jne 0x52535 */ tick(s,UINT32_C(0x52528),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52535);return;} }
case UINT32_C(0x5252a): { /* mov eax, ebx */ tick(s,UINT32_C(0x5252a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5252c): { /* call 0x426bc */ tick(s,UINT32_C(0x5252c),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x52531),32);s->ip=target;return; }
case UINT32_C(0x52531): { /* test al, al */ tick(s,UINT32_C(0x52531),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52533): { /* je 0x52570 */ tick(s,UINT32_C(0x52533),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52570);return;} }
case UINT32_C(0x52535): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x52535),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5253c): { /* je 0x5254a */ tick(s,UINT32_C(0x5253c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5254a);return;} }
case UINT32_C(0x5253e): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x5253e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x52541): { /* cmp eax, 2 */ tick(s,UINT32_C(0x52541),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x52544): { /* ja 0x52565 */ tick(s,UINT32_C(0x52544),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x52565);return;} }
case UINT32_C(0x52546): { /* xor eax, eax */ tick(s,UINT32_C(0x52546),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52548): { /* jmp 0x52565 */ tick(s,UINT32_C(0x52548),2); s->ip=UINT32_C(0x52565);return; }
case UINT32_C(0x5254a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x5254a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x5254d): { /* cmp eax, 2 */ tick(s,UINT32_C(0x5254d),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x52550): { /* ja 0x52556 */ tick(s,UINT32_C(0x52550),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x52556);return;} }
case UINT32_C(0x52552): { /* xor eax, eax */ tick(s,UINT32_C(0x52552),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52554): { /* jmp 0x52565 */ tick(s,UINT32_C(0x52554),2); s->ip=UINT32_C(0x52565);return; }
case UINT32_C(0x52556): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x52556),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52559): { /* shl eax, 2 */ tick(s,UINT32_C(0x52559),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x5255c): { /* add eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5255c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5255f): { /* shl eax, 2 */ tick(s,UINT32_C(0x5255f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x52562): { /* add eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x52562),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52565): { /* cmp eax, ecx */ tick(s,UINT32_C(0x52565),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x52567): { /* jbe 0x52570 */ tick(s,UINT32_C(0x52567),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x52570);return;} }
case UINT32_C(0x52569): { /* mov ecx, eax */ tick(s,UINT32_C(0x52569),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5256b): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x5256b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x5256e): { /* mov edi, edx */ tick(s,UINT32_C(0x5256e),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x52570): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x52570),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x52573): { /* jmp 0x524f4 */ tick(s,UINT32_C(0x52573),5); s->ip=UINT32_C(0x524f4);return; }
case UINT32_C(0x52578): { /* mov eax, dword ptr [0x712e6] */ tick(s,UINT32_C(0x52578),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712e6))),32)); }
case UINT32_C(0x5257d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x5257d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52580): { /* add eax, 3 */ tick(s,UINT32_C(0x52580),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52583): { /* cmp ecx, eax */ tick(s,UINT32_C(0x52583),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x52585): { /* jbe 0x52593 */ tick(s,UINT32_C(0x52585),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x52593);return;} }
case UINT32_C(0x52587): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52587),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5258a): { /* mov dword ptr [edi + 8], 0 */ tick(s,UINT32_C(0x5258a),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x52591): { /* jmp 0x52595 */ tick(s,UINT32_C(0x52591),2); s->ip=UINT32_C(0x52595);return; }
case UINT32_C(0x52593): { /* xor eax, eax */ tick(s,UINT32_C(0x52593),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52595): { /* mov esp, ebp */ tick(s,UINT32_C(0x52595),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52597): { /* pop ebp */ tick(s,UINT32_C(0x52597),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52598): { /* pop edi */ tick(s,UINT32_C(0x52598),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52599): { /* pop esi */ tick(s,UINT32_C(0x52599),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5259a): { /* pop edx */ tick(s,UINT32_C(0x5259a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5259b): { /* pop ecx */ tick(s,UINT32_C(0x5259b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5259c): { /* pop ebx */ tick(s,UINT32_C(0x5259c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5259d): { /* ret  */ tick(s,UINT32_C(0x5259d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x525a0): { /* push ebx */ tick(s,UINT32_C(0x525a0),1); push(s,s->r[3],32); }
case UINT32_C(0x525a1): { /* push ecx */ tick(s,UINT32_C(0x525a1),1); push(s,s->r[1],32); }
case UINT32_C(0x525a2): { /* push edx */ tick(s,UINT32_C(0x525a2),1); push(s,s->r[2],32); }
case UINT32_C(0x525a3): { /* push ebp */ tick(s,UINT32_C(0x525a3),1); push(s,s->r[5],32); }
case UINT32_C(0x525a4): { /* mov ebp, esp */ tick(s,UINT32_C(0x525a4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x525a6): { /* xor edx, edx */ tick(s,UINT32_C(0x525a6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x525a8): { /* mov ah, byte ptr [0x6bb17] */ tick(s,UINT32_C(0x525a8),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x525ae): { /* mov word ptr [0x712e8], dx */ tick(s,UINT32_C(0x525ae),7); wr(s,(sb(s,3)+(UINT32_C(0x712e8))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x525b5): { /* test ah, ah */ tick(s,UINT32_C(0x525b5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x525b7): { /* je 0x525d6 */ tick(s,UINT32_C(0x525b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x525d6);return;} }
case UINT32_C(0x525b9): { /* call 0x52410 */ tick(s,UINT32_C(0x525b9),5); uint32_t target=UINT32_C(0x52410);push(s,UINT32_C(0x525be),32);s->ip=target;return; }
case UINT32_C(0x525be): { /* mov edx, dword ptr [0x70c18] */ tick(s,UINT32_C(0x525be),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c18))),32)); }
case UINT32_C(0x525c4): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x525c4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x525c7): { /* cmp eax, edx */ tick(s,UINT32_C(0x525c7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x525c9): { /* jne 0x5260e */ tick(s,UINT32_C(0x525c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5260e);return;} }
case UINT32_C(0x525cb): { /* mov word ptr [0x712e8], 1 */ tick(s,UINT32_C(0x525cb),9); wr(s,(sb(s,3)+(UINT32_C(0x712e8))),UINT32_C(0x1),16); }
case UINT32_C(0x525d4): { /* jmp 0x5260e */ tick(s,UINT32_C(0x525d4),2); s->ip=UINT32_C(0x5260e);return; }
case UINT32_C(0x525d6): { /* mov edx, dword ptr [0x70c18] */ tick(s,UINT32_C(0x525d6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c18))),32)); }
case UINT32_C(0x525dc): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x525dc),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x525df): { /* dec edx */ tick(s,UINT32_C(0x525df),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x525e0): { /* call 0x52410 */ tick(s,UINT32_C(0x525e0),5); uint32_t target=UINT32_C(0x52410);push(s,UINT32_C(0x525e5),32);s->ip=target;return; }
case UINT32_C(0x525e5): { /* cmp eax, edx */ tick(s,UINT32_C(0x525e5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x525e7): { /* jne 0x5260e */ tick(s,UINT32_C(0x525e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5260e);return;} }
case UINT32_C(0x525e9): { /* mov edx, dword ptr [0x70c1c] */ tick(s,UINT32_C(0x525e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1c))),32)); }
case UINT32_C(0x525ef): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x525ef),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x525f2): { /* dec edx */ tick(s,UINT32_C(0x525f2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x525f3): { /* call 0x52404 */ tick(s,UINT32_C(0x525f3),5); uint32_t target=UINT32_C(0x52404);push(s,UINT32_C(0x525f8),32);s->ip=target;return; }
case UINT32_C(0x525f8): { /* cmp eax, edx */ tick(s,UINT32_C(0x525f8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x525fa): { /* jne 0x5260e */ tick(s,UINT32_C(0x525fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5260e);return;} }
case UINT32_C(0x525fc): { /* cmp byte ptr [0x70c36], 0 */ tick(s,UINT32_C(0x525fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c36))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52603): { /* jne 0x5260e */ tick(s,UINT32_C(0x52603),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5260e);return;} }
case UINT32_C(0x52605): { /* mov word ptr [0x712e8], 3 */ tick(s,UINT32_C(0x52605),9); wr(s,(sb(s,3)+(UINT32_C(0x712e8))),UINT32_C(0x3),16); }
case UINT32_C(0x5260e): { /* call 0x524ac */ tick(s,UINT32_C(0x5260e),5); uint32_t target=UINT32_C(0x524ac);push(s,UINT32_C(0x52613),32);s->ip=target;return; }
case UINT32_C(0x52613): { /* call 0x47ba0 */ tick(s,UINT32_C(0x52613),5); uint32_t target=UINT32_C(0x47ba0);push(s,UINT32_C(0x52618),32);s->ip=target;return; }
case UINT32_C(0x52618): { /* mov eax, 1 */ tick(s,UINT32_C(0x52618),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x5261d): { /* call 0x524dc */ tick(s,UINT32_C(0x5261d),5); uint32_t target=UINT32_C(0x524dc);push(s,UINT32_C(0x52622),32);s->ip=target;return; }
case UINT32_C(0x52622): { /* mov edx, eax */ tick(s,UINT32_C(0x52622),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52624): { /* test eax, eax */ tick(s,UINT32_C(0x52624),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52626): { /* je 0x5267a */ tick(s,UINT32_C(0x52626),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5267a);return;} }
case UINT32_C(0x52628): { /* mov ebx, 1 */ tick(s,UINT32_C(0x52628),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x5262d): { /* movsx eax, bl */ tick(s,UINT32_C(0x5262d),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x52630): { /* call 0x50888 */ tick(s,UINT32_C(0x52630),5); uint32_t target=UINT32_C(0x50888);push(s,UINT32_C(0x52635),32);s->ip=target;return; }
case UINT32_C(0x52635): { /* movsx ecx, ax */ tick(s,UINT32_C(0x52635),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x52638): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x52638),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5263b): { /* je 0x5267a */ tick(s,UINT32_C(0x5263b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5267a);return;} }
case UINT32_C(0x5263d): { /* movsx ecx, ax */ tick(s,UINT32_C(0x5263d),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x52640): { /* mov eax, edx */ tick(s,UINT32_C(0x52640),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x52642): { /* mov edx, ecx */ tick(s,UINT32_C(0x52642),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x52644): { /* call 0x47930 */ tick(s,UINT32_C(0x52644),5); uint32_t target=UINT32_C(0x47930);push(s,UINT32_C(0x52649),32);s->ip=target;return; }
case UINT32_C(0x52649): { /* test al, al */ tick(s,UINT32_C(0x52649),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5264b): { /* jne 0x5265a */ tick(s,UINT32_C(0x5264b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5265a);return;} }
case UINT32_C(0x5264d): { /* movsx eax, bl */ tick(s,UINT32_C(0x5264d),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x52650): { /* call 0x50928 */ tick(s,UINT32_C(0x52650),5); uint32_t target=UINT32_C(0x50928);push(s,UINT32_C(0x52655),32);s->ip=target;return; }
case UINT32_C(0x52655): { /* pop ebp */ tick(s,UINT32_C(0x52655),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52656): { /* pop edx */ tick(s,UINT32_C(0x52656),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52657): { /* pop ecx */ tick(s,UINT32_C(0x52657),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52658): { /* pop ebx */ tick(s,UINT32_C(0x52658),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52659): { /* ret  */ tick(s,UINT32_C(0x52659),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5265a): { /* mov eax, 1 */ tick(s,UINT32_C(0x5265a),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x5265f): { /* call 0x524dc */ tick(s,UINT32_C(0x5265f),5); uint32_t target=UINT32_C(0x524dc);push(s,UINT32_C(0x52664),32);s->ip=target;return; }
case UINT32_C(0x52664): { /* mov edx, eax */ tick(s,UINT32_C(0x52664),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52666): { /* test eax, eax */ tick(s,UINT32_C(0x52666),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52668): { /* je 0x5267a */ tick(s,UINT32_C(0x52668),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5267a);return;} }
case UINT32_C(0x5266a): { /* movsx eax, bl */ tick(s,UINT32_C(0x5266a),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x5266d): { /* call 0x50888 */ tick(s,UINT32_C(0x5266d),5); uint32_t target=UINT32_C(0x50888);push(s,UINT32_C(0x52672),32);s->ip=target;return; }
case UINT32_C(0x52672): { /* movsx ecx, ax */ tick(s,UINT32_C(0x52672),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x52675): { /* cmp ecx, -1 */ tick(s,UINT32_C(0x52675),3); uint32_t a=s->r[1],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52678): { /* jne 0x5263d */ tick(s,UINT32_C(0x52678),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5263d);return;} }
case UINT32_C(0x5267a): { /* pop ebp */ tick(s,UINT32_C(0x5267a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5267b): { /* pop edx */ tick(s,UINT32_C(0x5267b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5267c): { /* pop ecx */ tick(s,UINT32_C(0x5267c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5267d): { /* pop ebx */ tick(s,UINT32_C(0x5267d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5267e): { /* ret  */ tick(s,UINT32_C(0x5267e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x526bc): { /* push edx */ tick(s,UINT32_C(0x526bc),1); push(s,s->r[2],32); }
case UINT32_C(0x526bd): { /* push ebp */ tick(s,UINT32_C(0x526bd),1); push(s,s->r[5],32); }
case UINT32_C(0x526be): { /* mov ebp, esp */ tick(s,UINT32_C(0x526be),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x526c0): { /* xor eax, eax */ tick(s,UINT32_C(0x526c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x526c2): { /* mov edx, dword ptr [0x70bb4] */ tick(s,UINT32_C(0x526c2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb4))),32)); }
case UINT32_C(0x526c8): { /* mov dword ptr [edx + eax*4], 0 */ tick(s,UINT32_C(0x526c8),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x526cf): { /* inc eax */ tick(s,UINT32_C(0x526cf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x526d0): { /* cmp eax, 0xc8 */ tick(s,UINT32_C(0x526d0),5); uint32_t a=s->r[0],b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x526d5): { /* jl 0x526c2 */ tick(s,UINT32_C(0x526d5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x526c2);return;} }
case UINT32_C(0x526d7): { /* pop ebp */ tick(s,UINT32_C(0x526d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x526d8): { /* pop edx */ tick(s,UINT32_C(0x526d8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x526d9): { /* ret  */ tick(s,UINT32_C(0x526d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x526dc): { /* push ebp */ tick(s,UINT32_C(0x526dc),1); push(s,s->r[5],32); }
case UINT32_C(0x526dd): { /* mov ebp, esp */ tick(s,UINT32_C(0x526dd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x526df): { /* xor eax, eax */ tick(s,UINT32_C(0x526df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x526e1): { /* pop ebp */ tick(s,UINT32_C(0x526e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x526e2): { /* ret  */ tick(s,UINT32_C(0x526e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x526e4): { /* push ecx */ tick(s,UINT32_C(0x526e4),1); push(s,s->r[1],32); }
case UINT32_C(0x526e5): { /* push edx */ tick(s,UINT32_C(0x526e5),1); push(s,s->r[2],32); }
case UINT32_C(0x526e6): { /* push ebp */ tick(s,UINT32_C(0x526e6),1); push(s,s->r[5],32); }
case UINT32_C(0x526e7): { /* mov ebp, esp */ tick(s,UINT32_C(0x526e7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x526e9): { /* xor edx, edx */ tick(s,UINT32_C(0x526e9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x526eb): { /* call 0x526dc */ tick(s,UINT32_C(0x526eb),5); uint32_t target=UINT32_C(0x526dc);push(s,UINT32_C(0x526f0),32);s->ip=target;return; }
case UINT32_C(0x526f0): { /* mov ecx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x526f0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x526f6): { /* inc edx */ tick(s,UINT32_C(0x526f6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x526f7): { /* mov dword ptr [ecx + edx*4 - 4], eax */ tick(s,UINT32_C(0x526f7),4); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[1] + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x526fb): { /* cmp edx, 0x28 */ tick(s,UINT32_C(0x526fb),3); uint32_t a=s->r[2],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x526fe): { /* jl 0x526eb */ tick(s,UINT32_C(0x526fe),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x526eb);return;} }
case UINT32_C(0x52700): { /* pop ebp */ tick(s,UINT32_C(0x52700),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52701): { /* pop edx */ tick(s,UINT32_C(0x52701),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52702): { /* pop ecx */ tick(s,UINT32_C(0x52702),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52703): { /* ret  */ tick(s,UINT32_C(0x52703),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52704): { /* push esi */ tick(s,UINT32_C(0x52704),1); push(s,s->r[6],32); }
case UINT32_C(0x52705): { /* push edi */ tick(s,UINT32_C(0x52705),1); push(s,s->r[7],32); }
case UINT32_C(0x52706): { /* push ebp */ tick(s,UINT32_C(0x52706),1); push(s,s->r[5],32); }
case UINT32_C(0x52707): { /* mov ebp, esp */ tick(s,UINT32_C(0x52707),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52709): { /* sub esp, 8 */ tick(s,UINT32_C(0x52709),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5270c): { /* mov esi, eax */ tick(s,UINT32_C(0x5270c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x5270e): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x5270e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52711): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x52711),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x52714): { /* xor ebx, ebx */ tick(s,UINT32_C(0x52714),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52716): { /* jmp 0x52788 */ tick(s,UINT32_C(0x52716),2); s->ip=UINT32_C(0x52788);return; }
case UINT32_C(0x52718): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52718),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x5271d): { /* lea edi, [ebx*4] */ tick(s,UINT32_C(0x5271d),7); s->r[7]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x52724): { /* mov eax, dword ptr [edi + eax] */ tick(s,UINT32_C(0x52724),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x52727): { /* mov edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x52727),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x5272a): { /* cmp edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x5272a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5272d): { /* jne 0x52787 */ tick(s,UINT32_C(0x5272d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52787);return;} }
case UINT32_C(0x5272f): { /* mov edx, esi */ tick(s,UINT32_C(0x5272f),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x52731): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52731),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52733): { /* call 0x46cbc */ tick(s,UINT32_C(0x52733),5); uint32_t target=UINT32_C(0x46cbc);push(s,UINT32_C(0x52738),32);s->ip=target;return; }
case UINT32_C(0x52738): { /* test al, al */ tick(s,UINT32_C(0x52738),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5273a): { /* je 0x52787 */ tick(s,UINT32_C(0x5273a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52787);return;} }
case UINT32_C(0x5273c): { /* mov edx, dword ptr [0x70b78] */ tick(s,UINT32_C(0x5273c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b78))),32)); }
case UINT32_C(0x52742): { /* add edx, 0x1c */ tick(s,UINT32_C(0x52742),3); uint32_t a=s->r[2],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52745): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x52745),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x5274a): { /* mov dword ptr [0x70b78], edx */ tick(s,UINT32_C(0x5274a),6); wr(s,(sb(s,3)+(UINT32_C(0x70b78))),s->r[2],32); }
case UINT32_C(0x52750): { /* call 0x17f98 */ tick(s,UINT32_C(0x52750),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x52755),32);s->ip=target;return; }
case UINT32_C(0x52755): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x52755),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x52759): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x52759),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x5275c): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x5275c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x5275e): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x5275e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x52761): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52761),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x52764): { /* mov ebx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52764),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x5276a): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x5276a),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x5276d): { /* mov ecx, dword ptr [edi + ebx] */ tick(s,UINT32_C(0x5276d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x52770): { /* mov ecx, dword ptr [ecx + 0x14] */ tick(s,UINT32_C(0x52770),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),32)); }
case UINT32_C(0x52773): { /* mov dword ptr [eax + 0x14], ecx */ tick(s,UINT32_C(0x52773),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[1],32); }
case UINT32_C(0x52776): { /* mov ecx, dword ptr [edi + ebx] */ tick(s,UINT32_C(0x52776),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x52779): { /* inc dword ptr [ecx + 0x18] */ tick(s,UINT32_C(0x52779),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[1])),v,32); }
case UINT32_C(0x5277c): { /* mov ebx, dword ptr [edi + ebx] */ tick(s,UINT32_C(0x5277c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x5277f): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x5277f),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x52782): { /* jmp 0x5285c */ tick(s,UINT32_C(0x52782),5); s->ip=UINT32_C(0x5285c);return; }
case UINT32_C(0x52787): { /* inc ebx */ tick(s,UINT32_C(0x52787),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52788): { /* mov edi, dword ptr [0x70b34] */ tick(s,UINT32_C(0x52788),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32)); }
case UINT32_C(0x5278e): { /* cmp ebx, edi */ tick(s,UINT32_C(0x5278e),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x52790): { /* jl 0x52718 */ tick(s,UINT32_C(0x52790),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x52718);return;} }
case UINT32_C(0x52792): { /* cmp edi, 0x28 */ tick(s,UINT32_C(0x52792),3); uint32_t a=s->r[7],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x52795): { /* jge 0x5285c */ tick(s,UINT32_C(0x52795),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5285c);return;} }
case UINT32_C(0x5279b): { /* call 0x526dc */ tick(s,UINT32_C(0x5279b),5); uint32_t target=UINT32_C(0x526dc);push(s,UINT32_C(0x527a0),32);s->ip=target;return; }
case UINT32_C(0x527a0): { /* mov edi, dword ptr [0x70b34] */ tick(s,UINT32_C(0x527a0),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32)); }
case UINT32_C(0x527a6): { /* mov edx, dword ptr [0x70b78] */ tick(s,UINT32_C(0x527a6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b78))),32)); }
case UINT32_C(0x527ac): { /* mov ebx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x527ac),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x527b2): { /* add edx, 0x1c */ tick(s,UINT32_C(0x527b2),3); uint32_t a=s->r[2],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x527b5): { /* mov dword ptr [ebx + edi*4], eax */ tick(s,UINT32_C(0x527b5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[7] * 4u))),s->r[0],32); }
case UINT32_C(0x527b8): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x527b8),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x527bd): { /* mov dword ptr [0x70b78], edx */ tick(s,UINT32_C(0x527bd),6); wr(s,(sb(s,3)+(UINT32_C(0x70b78))),s->r[2],32); }
case UINT32_C(0x527c3): { /* call 0x17f98 */ tick(s,UINT32_C(0x527c3),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x527c8),32);s->ip=target;return; }
case UINT32_C(0x527c8): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x527c8),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x527cc): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x527cc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x527cf): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x527cf),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x527d6): { /* mov ebx, dword ptr [0x70b34] */ tick(s,UINT32_C(0x527d6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32)); }
case UINT32_C(0x527dc): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x527dc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x527de): { /* mov ecx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x527de),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x527e4): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x527e4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x527e7): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x527e7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x527ea): { /* shl ebx, 2 */ tick(s,UINT32_C(0x527ea),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x527ed): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x527ed),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x527f0): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x527f0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x527f3): { /* add ebx, ecx */ tick(s,UINT32_C(0x527f3),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x527f5): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x527f5),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x527f8): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x527f8),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x527fa): { /* mov dword ptr [eax + 0x14], ecx */ tick(s,UINT32_C(0x527fa),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[1],32); }
case UINT32_C(0x527fd): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x527fd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x527ff): { /* mov ebx, dword ptr [0x70b78] */ tick(s,UINT32_C(0x527ff),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b78))),32)); }
case UINT32_C(0x52805): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52805),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x52808): { /* add ebx, 0x1c */ tick(s,UINT32_C(0x52808),3); uint32_t a=s->r[3],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5280b): { /* mov eax, 0x1c */ tick(s,UINT32_C(0x5280b),5); s->r[0]=(UINT32_C(0x1c)); }
case UINT32_C(0x52810): { /* mov dword ptr [0x70b78], ebx */ tick(s,UINT32_C(0x52810),6); wr(s,(sb(s,3)+(UINT32_C(0x70b78))),s->r[3],32); }
case UINT32_C(0x52816): { /* call 0x17f98 */ tick(s,UINT32_C(0x52816),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x5281b),32);s->ip=target;return; }
case UINT32_C(0x5281b): { /* mov byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x5281b),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x5281f): { /* mov ebx, dword ptr [0x70b34] */ tick(s,UINT32_C(0x5281f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32)); }
case UINT32_C(0x52825): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x52825),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x52827): { /* mov ecx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52827),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x5282d): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x5282d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x52830): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x52830),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x52833): { /* shl ebx, 2 */ tick(s,UINT32_C(0x52833),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x52836): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x52836),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x52839): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52839),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x5283c): { /* add ebx, ecx */ tick(s,UINT32_C(0x5283c),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5283e): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x5283e),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x52841): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x52841),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x52843): { /* mov dword ptr [eax + 0x14], ecx */ tick(s,UINT32_C(0x52843),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[1],32); }
case UINT32_C(0x52846): { /* mov ecx, dword ptr [0x70b34] */ tick(s,UINT32_C(0x52846),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32)); }
case UINT32_C(0x5284c): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x5284c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5284e): { /* inc ecx */ tick(s,UINT32_C(0x5284e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5284f): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x5284f),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52856): { /* mov dword ptr [0x70b34], ecx */ tick(s,UINT32_C(0x52856),6); wr(s,(sb(s,3)+(UINT32_C(0x70b34))),s->r[1],32); }
case UINT32_C(0x5285c): { /* mov esp, ebp */ tick(s,UINT32_C(0x5285c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5285e): { /* pop ebp */ tick(s,UINT32_C(0x5285e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5285f): { /* pop edi */ tick(s,UINT32_C(0x5285f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52860): { /* pop esi */ tick(s,UINT32_C(0x52860),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52861): { /* ret 0xc */ tick(s,UINT32_C(0x52861),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,12);return; }
case UINT32_C(0x52864): { /* push ebx */ tick(s,UINT32_C(0x52864),1); push(s,s->r[3],32); }
case UINT32_C(0x52865): { /* push ecx */ tick(s,UINT32_C(0x52865),1); push(s,s->r[1],32); }
case UINT32_C(0x52866): { /* push edx */ tick(s,UINT32_C(0x52866),1); push(s,s->r[2],32); }
case UINT32_C(0x52867): { /* push esi */ tick(s,UINT32_C(0x52867),1); push(s,s->r[6],32); }
case UINT32_C(0x52868): { /* push ebp */ tick(s,UINT32_C(0x52868),1); push(s,s->r[5],32); }
case UINT32_C(0x52869): { /* mov ebp, esp */ tick(s,UINT32_C(0x52869),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5286b): { /* mov ecx, eax */ tick(s,UINT32_C(0x5286b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5286d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x5286d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5286f): { /* cmp ebx, dword ptr [0x70b34] */ tick(s,UINT32_C(0x5286f),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52875): { /* jl 0x5287d */ tick(s,UINT32_C(0x52875),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5287d);return;} }
case UINT32_C(0x52877): { /* pop ebp */ tick(s,UINT32_C(0x52877),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52878): { /* pop esi */ tick(s,UINT32_C(0x52878),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52879): { /* pop edx */ tick(s,UINT32_C(0x52879),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5287a): { /* pop ecx */ tick(s,UINT32_C(0x5287a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5287b): { /* pop ebx */ tick(s,UINT32_C(0x5287b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5287c): { /* ret  */ tick(s,UINT32_C(0x5287c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5287d): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x5287d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x52882): { /* lea esi, [ebx*4] */ tick(s,UINT32_C(0x52882),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x52889): { /* mov eax, dword ptr [esi + eax] */ tick(s,UINT32_C(0x52889),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x5288c): { /* mov edx, ecx */ tick(s,UINT32_C(0x5288c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x5288e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x5288e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52890): { /* call 0x46cbc */ tick(s,UINT32_C(0x52890),5); uint32_t target=UINT32_C(0x46cbc);push(s,UINT32_C(0x52895),32);s->ip=target;return; }
case UINT32_C(0x52895): { /* test al, al */ tick(s,UINT32_C(0x52895),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52897): { /* je 0x528b5 */ tick(s,UINT32_C(0x52897),2); if((s->flags&ZF)){s->ip=UINT32_C(0x528b5);return;} }
case UINT32_C(0x52899): { /* mov ebx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52899),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x5289f): { /* mov ebx, dword ptr [esi + ebx] */ tick(s,UINT32_C(0x5289f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x528a2): { /* mov dword ptr [ebx], 0 */ tick(s,UINT32_C(0x528a2),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x528a8): { /* mov dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x528a8),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x528af): { /* mov byte ptr [ebx + 8], 1 */ tick(s,UINT32_C(0x528af),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x528b3): { /* jmp 0x528be */ tick(s,UINT32_C(0x528b3),2); s->ip=UINT32_C(0x528be);return; }
case UINT32_C(0x528b5): { /* inc ebx */ tick(s,UINT32_C(0x528b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x528b6): { /* cmp ebx, dword ptr [0x70b34] */ tick(s,UINT32_C(0x528b6),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x528bc): { /* jl 0x5287d */ tick(s,UINT32_C(0x528bc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5287d);return;} }
case UINT32_C(0x528be): { /* pop ebp */ tick(s,UINT32_C(0x528be),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x528bf): { /* pop esi */ tick(s,UINT32_C(0x528bf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x528c0): { /* pop edx */ tick(s,UINT32_C(0x528c0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x528c1): { /* pop ecx */ tick(s,UINT32_C(0x528c1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x528c2): { /* pop ebx */ tick(s,UINT32_C(0x528c2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x528c3): { /* ret  */ tick(s,UINT32_C(0x528c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x528c4): { /* push esi */ tick(s,UINT32_C(0x528c4),1); push(s,s->r[6],32); }
case UINT32_C(0x528c5): { /* push edi */ tick(s,UINT32_C(0x528c5),1); push(s,s->r[7],32); }
case UINT32_C(0x528c6): { /* push ebp */ tick(s,UINT32_C(0x528c6),1); push(s,s->r[5],32); }
case UINT32_C(0x528c7): { /* mov ebp, esp */ tick(s,UINT32_C(0x528c7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x528c9): { /* sub esp, 8 */ tick(s,UINT32_C(0x528c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x528cc): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x528cc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x528cf): { /* mov esi, edx */ tick(s,UINT32_C(0x528cf),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x528d1): { /* mov edi, ebx */ tick(s,UINT32_C(0x528d1),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x528d3): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x528d3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x528d6): { /* mov ebx, eax */ tick(s,UINT32_C(0x528d6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x528d8): { /* test ebx, ebx */ tick(s,UINT32_C(0x528d8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x528da): { /* je 0x52925 */ tick(s,UINT32_C(0x528da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52925);return;} }
case UINT32_C(0x528dc): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x528dc),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x528de): { /* test ecx, ecx */ tick(s,UINT32_C(0x528de),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x528e0): { /* je 0x52925 */ tick(s,UINT32_C(0x528e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52925);return;} }
case UINT32_C(0x528e2): { /* cmp byte ptr [0x70c37], 0 */ tick(s,UINT32_C(0x528e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c37))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x528e9): { /* jne 0x528f0 */ tick(s,UINT32_C(0x528e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x528f0);return;} }
case UINT32_C(0x528eb): { /* cmp edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x528eb),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x528ee): { /* jne 0x52925 */ tick(s,UINT32_C(0x528ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52925);return;} }
case UINT32_C(0x528f0): { /* mov eax, esi */ tick(s,UINT32_C(0x528f0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x528f2): { /* mov edx, ecx */ tick(s,UINT32_C(0x528f2),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x528f4): { /* call 0x46cbc */ tick(s,UINT32_C(0x528f4),5); uint32_t target=UINT32_C(0x46cbc);push(s,UINT32_C(0x528f9),32);s->ip=target;return; }
case UINT32_C(0x528f9): { /* test al, al */ tick(s,UINT32_C(0x528f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x528fb): { /* je 0x52920 */ tick(s,UINT32_C(0x528fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52920);return;} }
case UINT32_C(0x528fd): { /* cmp esi, ecx */ tick(s,UINT32_C(0x528fd),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x528ff): { /* je 0x52920 */ tick(s,UINT32_C(0x528ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52920);return;} }
case UINT32_C(0x52901): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x52901),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x52904): { /* push eax */ tick(s,UINT32_C(0x52904),1); push(s,s->r[0],32); }
case UINT32_C(0x52905): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x52905),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x52908): { /* push edx */ tick(s,UINT32_C(0x52908),1); push(s,s->r[2],32); }
case UINT32_C(0x52909): { /* mov eax, ecx */ tick(s,UINT32_C(0x52909),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5290b): { /* push edi */ tick(s,UINT32_C(0x5290b),1); push(s,s->r[7],32); }
case UINT32_C(0x5290c): { /* mov ecx, esi */ tick(s,UINT32_C(0x5290c),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x5290e): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x5290e),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x52911): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x52911),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x52914): { /* mov ebx, edi */ tick(s,UINT32_C(0x52914),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x52916): { /* call 0x52704 */ tick(s,UINT32_C(0x52916),5); uint32_t target=UINT32_C(0x52704);push(s,UINT32_C(0x5291b),32);s->ip=target;return; }
case UINT32_C(0x5291b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5291b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5291e): { /* jmp 0x5294f */ tick(s,UINT32_C(0x5291e),2); s->ip=UINT32_C(0x5294f);return; }
case UINT32_C(0x52920): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x52920),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x52923): { /* jmp 0x528d8 */ tick(s,UINT32_C(0x52923),2); s->ip=UINT32_C(0x528d8);return; }
case UINT32_C(0x52925): { /* mov ebx, dword ptr [0x70b7c] */ tick(s,UINT32_C(0x52925),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b7c))),32)); }
case UINT32_C(0x5292b): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x5292b),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5292e): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x5292e),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x52933): { /* mov dword ptr [0x70b7c], ebx */ tick(s,UINT32_C(0x52933),6); wr(s,(sb(s,3)+(UINT32_C(0x70b7c))),s->r[3],32); }
case UINT32_C(0x52939): { /* call 0x17f98 */ tick(s,UINT32_C(0x52939),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x5293e),32);s->ip=target;return; }
case UINT32_C(0x5293e): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x5293e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x52940): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x52940),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x52943): { /* mov dword ptr [eax + 8], edi */ tick(s,UINT32_C(0x52943),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[7],32); }
case UINT32_C(0x52946): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x52946),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x52949): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52949),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5294c): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x5294c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x5294f): { /* mov esp, ebp */ tick(s,UINT32_C(0x5294f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52951): { /* pop ebp */ tick(s,UINT32_C(0x52951),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52952): { /* pop edi */ tick(s,UINT32_C(0x52952),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52953): { /* pop esi */ tick(s,UINT32_C(0x52953),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52954): { /* ret 4 */ tick(s,UINT32_C(0x52954),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x52958): { /* push esi */ tick(s,UINT32_C(0x52958),1); push(s,s->r[6],32); }
case UINT32_C(0x52959): { /* push ebp */ tick(s,UINT32_C(0x52959),1); push(s,s->r[5],32); }
case UINT32_C(0x5295a): { /* mov ebp, esp */ tick(s,UINT32_C(0x5295a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5295c): { /* cmp byte ptr [0x70c37], 0 */ tick(s,UINT32_C(0x5295c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c37))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52963): { /* je 0x5296b */ tick(s,UINT32_C(0x52963),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5296b);return;} }
case UINT32_C(0x52965): { /* cmp byte ptr [ebx + 0x4b], 0 */ tick(s,UINT32_C(0x52965),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52969): { /* jne 0x52989 */ tick(s,UINT32_C(0x52969),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52989);return;} }
case UINT32_C(0x5296b): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x5296b),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x52972): { /* push eax */ tick(s,UINT32_C(0x52972),1); push(s,s->r[0],32); }
case UINT32_C(0x52973): { /* mov eax, dword ptr [0x70bb4] */ tick(s,UINT32_C(0x52973),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb4))),32)); }
case UINT32_C(0x52978): { /* mov eax, dword ptr [esi + eax] */ tick(s,UINT32_C(0x52978),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x5297b): { /* call 0x528c4 */ tick(s,UINT32_C(0x5297b),5); uint32_t target=UINT32_C(0x528c4);push(s,UINT32_C(0x52980),32);s->ip=target;return; }
case UINT32_C(0x52980): { /* mov edx, dword ptr [0x70bb4] */ tick(s,UINT32_C(0x52980),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb4))),32)); }
case UINT32_C(0x52986): { /* mov dword ptr [edx + esi], eax */ tick(s,UINT32_C(0x52986),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))),s->r[0],32); }
case UINT32_C(0x52989): { /* pop ebp */ tick(s,UINT32_C(0x52989),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5298a): { /* pop esi */ tick(s,UINT32_C(0x5298a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5298b): { /* ret  */ tick(s,UINT32_C(0x5298b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5298c): { /* push ebx */ tick(s,UINT32_C(0x5298c),1); push(s,s->r[3],32); }
case UINT32_C(0x5298d): { /* push ecx */ tick(s,UINT32_C(0x5298d),1); push(s,s->r[1],32); }
case UINT32_C(0x5298e): { /* push edx */ tick(s,UINT32_C(0x5298e),1); push(s,s->r[2],32); }
case UINT32_C(0x5298f): { /* push esi */ tick(s,UINT32_C(0x5298f),1); push(s,s->r[6],32); }
case UINT32_C(0x52990): { /* push edi */ tick(s,UINT32_C(0x52990),1); push(s,s->r[7],32); }
case UINT32_C(0x52991): { /* push ebp */ tick(s,UINT32_C(0x52991),1); push(s,s->r[5],32); }
case UINT32_C(0x52992): { /* mov ebp, esp */ tick(s,UINT32_C(0x52992),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52994): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x52994),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52997): { /* xor ah, ah */ tick(s,UINT32_C(0x52997),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52999): { /* mov edx, dword ptr [0x70b98] */ tick(s,UINT32_C(0x52999),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b98))),32)); }
case UINT32_C(0x5299f): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x5299f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x529a2): { /* cmp edx, dword ptr [0x70b9c] */ tick(s,UINT32_C(0x529a2),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x529a8): { /* jl 0x52b97 */ tick(s,UINT32_C(0x529a8),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x52b97);return;} }
case UINT32_C(0x529ae): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x529ae),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x529b3): { /* xor edx, edx */ tick(s,UINT32_C(0x529b3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x529b5): { /* xor esi, esi */ tick(s,UINT32_C(0x529b5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x529b7): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x529b7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x529ba): { /* jmp 0x52a28 */ tick(s,UINT32_C(0x529ba),5); s->ip=UINT32_C(0x52a28);return; }
case UINT32_C(0x529bf): { /* cmp byte ptr [0x6ad0d], 0 */ tick(s,UINT32_C(0x529bf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad0d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x529c6): { /* jne 0x529d7 */ tick(s,UINT32_C(0x529c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x529d7);return;} }
case UINT32_C(0x529c8): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x529c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x529cd): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x529cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x529d0): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x529d0),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x529d7): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x529d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x529dc): { /* lea ebx, [esi*4] */ tick(s,UINT32_C(0x529dc),7); s->r[3]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x529e3): { /* mov edi, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x529e3),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x529e6): { /* cmp dword ptr [edi + 0xc], 0 */ tick(s,UINT32_C(0x529e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x529ea): { /* je 0x52a27 */ tick(s,UINT32_C(0x529ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a27);return;} }
case UINT32_C(0x529ec): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x529ec),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x529ee): { /* test eax, eax */ tick(s,UINT32_C(0x529ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x529f0): { /* je 0x52a27 */ tick(s,UINT32_C(0x529f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a27);return;} }
case UINT32_C(0x529f2): { /* call 0x46790 */ tick(s,UINT32_C(0x529f2),5); uint32_t target=UINT32_C(0x46790);push(s,UINT32_C(0x529f7),32);s->ip=target;return; }
case UINT32_C(0x529f7): { /* mov edi, eax */ tick(s,UINT32_C(0x529f7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x529f9): { /* cmp eax, edx */ tick(s,UINT32_C(0x529f9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x529fb): { /* jb 0x52a27 */ tick(s,UINT32_C(0x529fb),2); if((s->flags&CF)){s->ip=UINT32_C(0x52a27);return;} }
case UINT32_C(0x529fd): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x529fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x52a02): { /* add ebx, eax */ tick(s,UINT32_C(0x52a02),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52a04): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x52a04),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x52a06): { /* mov ebx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x52a06),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x52a09): { /* add ebx, ebx */ tick(s,UINT32_C(0x52a09),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52a0b): { /* add ebx, edi */ tick(s,UINT32_C(0x52a0b),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52a0d): { /* cmp ebx, 0x10 */ tick(s,UINT32_C(0x52a0d),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x52a10): { /* jb 0x52a27 */ tick(s,UINT32_C(0x52a10),2); if((s->flags&CF)){s->ip=UINT32_C(0x52a27);return;} }
case UINT32_C(0x52a12): { /* cmp edi, 0xc */ tick(s,UINT32_C(0x52a12),3); uint32_t a=s->r[7],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x52a15): { /* jb 0x52a27 */ tick(s,UINT32_C(0x52a15),2); if((s->flags&CF)){s->ip=UINT32_C(0x52a27);return;} }
case UINT32_C(0x52a17): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52a17),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52a19): { /* call 0x472f0 */ tick(s,UINT32_C(0x52a19),5); uint32_t target=UINT32_C(0x472f0);push(s,UINT32_C(0x52a1e),32);s->ip=target;return; }
case UINT32_C(0x52a1e): { /* test al, al */ tick(s,UINT32_C(0x52a1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52a20): { /* je 0x52a27 */ tick(s,UINT32_C(0x52a20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a27);return;} }
case UINT32_C(0x52a22): { /* mov edx, edi */ tick(s,UINT32_C(0x52a22),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x52a24): { /* mov dword ptr [ebp - 0x14], esi */ tick(s,UINT32_C(0x52a24),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[6],32); }
case UINT32_C(0x52a27): { /* inc esi */ tick(s,UINT32_C(0x52a27),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x52a28): { /* cmp esi, dword ptr [0x70b34] */ tick(s,UINT32_C(0x52a28),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52a2e): { /* jl 0x529bf */ tick(s,UINT32_C(0x52a2e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x529bf);return;} }
case UINT32_C(0x52a30): { /* cmp dword ptr [ebp - 0x14], -1 */ tick(s,UINT32_C(0x52a30),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52a34): { /* je 0x52b97 */ tick(s,UINT32_C(0x52a34),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b97);return;} }
case UINT32_C(0x52a3a): { /* xor al, al */ tick(s,UINT32_C(0x52a3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a3c): { /* mov edx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52a3c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x52a42): { /* mov byte ptr [ebp - 8], al */ tick(s,UINT32_C(0x52a42),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52a45): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x52a45),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x52a48): { /* mov esi, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x52a48),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x52a4b): { /* mov bh, 1 */ tick(s,UINT32_C(0x52a4b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52a4d): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52a4d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x52a50): { /* mov byte ptr [ebp - 0x10], bh */ tick(s,UINT32_C(0x52a50),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x52a53): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x52a53),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52a56): { /* xor ah, ah */ tick(s,UINT32_C(0x52a56),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52a58): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x52a58),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x52a5b): { /* mov byte ptr [ebp - 0xc], ah */ tick(s,UINT32_C(0x52a5b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x52a5e): { /* test esi, esi */ tick(s,UINT32_C(0x52a5e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52a60): { /* je 0x52a73 */ tick(s,UINT32_C(0x52a60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a73);return;} }
case UINT32_C(0x52a62): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x52a62),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x52a65): { /* cmp eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52a65),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52a68): { /* jne 0x52a6e */ tick(s,UINT32_C(0x52a68),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a6e);return;} }
case UINT32_C(0x52a6a): { /* mov byte ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x52a6a),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x52a6e): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x52a6e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x52a71): { /* jmp 0x52a5e */ tick(s,UINT32_C(0x52a71),2); s->ip=UINT32_C(0x52a5e);return; }
case UINT32_C(0x52a73): { /* cmp byte ptr [0x6ad0e], 0 */ tick(s,UINT32_C(0x52a73),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad0e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52a7a): { /* je 0x52a80 */ tick(s,UINT32_C(0x52a7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a80);return;} }
case UINT32_C(0x52a7c): { /* mov byte ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x52a7c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x52a80): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x52a80),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x52a83): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52a83),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x52a88): { /* mov esi, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x52a88),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x52a8b): { /* test esi, esi */ tick(s,UINT32_C(0x52a8b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52a8d): { /* je 0x52b86 */ tick(s,UINT32_C(0x52a8d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b86);return;} }
case UINT32_C(0x52a93): { /* mov edi, dword ptr [esi] */ tick(s,UINT32_C(0x52a93),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x52a95): { /* test edi, edi */ tick(s,UINT32_C(0x52a95),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x52a97): { /* je 0x52b86 */ tick(s,UINT32_C(0x52a97),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b86);return;} }
case UINT32_C(0x52a9d): { /* cmp byte ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x52a9d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52aa1): { /* je 0x52aba */ tick(s,UINT32_C(0x52aa1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52aba);return;} }
case UINT32_C(0x52aa3): { /* xor al, al */ tick(s,UINT32_C(0x52aa3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52aa5): { /* mov ah, 1 */ tick(s,UINT32_C(0x52aa5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52aa7): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x52aa7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52aaa): { /* mov byte ptr [ebp - 8], ah */ tick(s,UINT32_C(0x52aaa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x52aad): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52aad),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x52ab0): { /* mov ecx, edi */ tick(s,UINT32_C(0x52ab0),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x52ab2): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x52ab2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52ab5): { /* jmp 0x52b7e */ tick(s,UINT32_C(0x52ab5),5); s->ip=UINT32_C(0x52b7e);return; }
case UINT32_C(0x52aba): { /* mov eax, ecx */ tick(s,UINT32_C(0x52aba),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x52abc): { /* mov edx, edi */ tick(s,UINT32_C(0x52abc),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x52abe): { /* call 0x46cbc */ tick(s,UINT32_C(0x52abe),5); uint32_t target=UINT32_C(0x46cbc);push(s,UINT32_C(0x52ac3),32);s->ip=target;return; }
case UINT32_C(0x52ac3): { /* test al, al */ tick(s,UINT32_C(0x52ac3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52ac5): { /* je 0x52b7e */ tick(s,UINT32_C(0x52ac5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b7e);return;} }
case UINT32_C(0x52acb): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x52acb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52acf): { /* je 0x52b5d */ tick(s,UINT32_C(0x52acf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b5d);return;} }
case UINT32_C(0x52ad5): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x52ad5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52ad9): { /* jne 0x52b00 */ tick(s,UINT32_C(0x52ad9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52b00);return;} }
case UINT32_C(0x52adb): { /* mov eax, ecx */ tick(s,UINT32_C(0x52adb),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x52add): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x52add),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x52ae0): { /* xor edx, edx */ tick(s,UINT32_C(0x52ae0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52ae2): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x52ae2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x52ae5): { /* call 0x47400 */ tick(s,UINT32_C(0x52ae5),5); uint32_t target=UINT32_C(0x47400);push(s,UINT32_C(0x52aea),32);s->ip=target;return; }
case UINT32_C(0x52aea): { /* mov ecx, eax */ tick(s,UINT32_C(0x52aea),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x52aec): { /* test eax, eax */ tick(s,UINT32_C(0x52aec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52aee): { /* je 0x52b97 */ tick(s,UINT32_C(0x52aee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b97);return;} }
case UINT32_C(0x52af4): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x52af4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x52af7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52af7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52af9): { /* call 0x4c960 */ tick(s,UINT32_C(0x52af9),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x52afe),32);s->ip=target;return; }
case UINT32_C(0x52afe): { /* jmp 0x52b19 */ tick(s,UINT32_C(0x52afe),2); s->ip=UINT32_C(0x52b19);return; }
case UINT32_C(0x52b00): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x52b00),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x52b03): { /* mov eax, ecx */ tick(s,UINT32_C(0x52b03),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x52b05): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x52b05),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x52b08): { /* mov ecx, edx */ tick(s,UINT32_C(0x52b08),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x52b0a): { /* call 0x47400 */ tick(s,UINT32_C(0x52b0a),5); uint32_t target=UINT32_C(0x47400);push(s,UINT32_C(0x52b0f),32);s->ip=target;return; }
case UINT32_C(0x52b0f): { /* mov ecx, eax */ tick(s,UINT32_C(0x52b0f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x52b11): { /* test eax, eax */ tick(s,UINT32_C(0x52b11),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52b13): { /* je 0x52b97 */ tick(s,UINT32_C(0x52b13),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52b97);return;} }
case UINT32_C(0x52b19): { /* mov bh, 1 */ tick(s,UINT32_C(0x52b19),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52b1b): { /* xor bl, bl */ tick(s,UINT32_C(0x52b1b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52b1d): { /* mov al, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x52b1d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52b22): { /* mov byte ptr [ebp - 8], bl */ tick(s,UINT32_C(0x52b22),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52b25): { /* mov byte ptr [ebp - 4], bh */ tick(s,UINT32_C(0x52b25),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x52b28): { /* test al, al */ tick(s,UINT32_C(0x52b28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52b2a): { /* jne 0x52b5d */ tick(s,UINT32_C(0x52b2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52b5d);return;} }
case UINT32_C(0x52b2c): { /* mov eax, edi */ tick(s,UINT32_C(0x52b2c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52b2e): { /* call 0x46790 */ tick(s,UINT32_C(0x52b2e),5); uint32_t target=UINT32_C(0x46790);push(s,UINT32_C(0x52b33),32);s->ip=target;return; }
case UINT32_C(0x52b33): { /* push eax */ tick(s,UINT32_C(0x52b33),1); push(s,s->r[0],32); }
case UINT32_C(0x52b34): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x52b34),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x52b37): { /* push ebx */ tick(s,UINT32_C(0x52b37),1); push(s,s->r[3],32); }
case UINT32_C(0x52b38): { /* push 0x66780 */ tick(s,UINT32_C(0x52b38),5); push(s,UINT32_C(0x66780),32); }
case UINT32_C(0x52b3d): { /* xor edx, edx */ tick(s,UINT32_C(0x52b3d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52b3f): { /* call 0x53b9b */ tick(s,UINT32_C(0x52b3f),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52b44),32);s->ip=target;return; }
case UINT32_C(0x52b44): { /* add esp, 0xc */ tick(s,UINT32_C(0x52b44),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52b47): { /* xor ebx, ebx */ tick(s,UINT32_C(0x52b47),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52b49): { /* mov eax, edi */ tick(s,UINT32_C(0x52b49),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52b4b): { /* call 0x3d890 */ tick(s,UINT32_C(0x52b4b),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x52b50),32);s->ip=target;return; }
case UINT32_C(0x52b50): { /* push 0x667a4 */ tick(s,UINT32_C(0x52b50),5); push(s,UINT32_C(0x667a4),32); }
case UINT32_C(0x52b55): { /* call 0x53b9b */ tick(s,UINT32_C(0x52b55),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52b5a),32);s->ip=target;return; }
case UINT32_C(0x52b5a): { /* add esp, 4 */ tick(s,UINT32_C(0x52b5a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52b5d): { /* mov eax, edi */ tick(s,UINT32_C(0x52b5d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52b5f): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52b5f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x52b62): { /* call 0x47598 */ tick(s,UINT32_C(0x52b62),5); uint32_t target=UINT32_C(0x47598);push(s,UINT32_C(0x52b67),32);s->ip=target;return; }
case UINT32_C(0x52b67): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x52b67),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52b6b): { /* je 0x52b74 */ tick(s,UINT32_C(0x52b6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52b74);return;} }
case UINT32_C(0x52b6d): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52b6d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x52b70): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52b70),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52b72): { /* jmp 0x52b77 */ tick(s,UINT32_C(0x52b72),2); s->ip=UINT32_C(0x52b77);return; }
case UINT32_C(0x52b74): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x52b74),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x52b77): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52b77),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52b79): { /* call 0x4c960 */ tick(s,UINT32_C(0x52b79),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x52b7e),32);s->ip=target;return; }
case UINT32_C(0x52b7e): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x52b7e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x52b81): { /* jmp 0x52a8b */ tick(s,UINT32_C(0x52b81),5); s->ip=UINT32_C(0x52a8b);return; }
case UINT32_C(0x52b86): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x52b86),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x52b89): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x52b89),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x52b8e): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x52b8e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x52b91): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x52b91),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52b97): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x52b97),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52b9a): { /* mov esp, ebp */ tick(s,UINT32_C(0x52b9a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52b9c): { /* pop ebp */ tick(s,UINT32_C(0x52b9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52b9d): { /* pop edi */ tick(s,UINT32_C(0x52b9d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52b9e): { /* pop esi */ tick(s,UINT32_C(0x52b9e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52b9f): { /* pop edx */ tick(s,UINT32_C(0x52b9f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52ba0): { /* pop ecx */ tick(s,UINT32_C(0x52ba0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52ba1): { /* pop ebx */ tick(s,UINT32_C(0x52ba1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52ba2): { /* ret  */ tick(s,UINT32_C(0x52ba2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52bb0): { /* push ebp */ tick(s,UINT32_C(0x52bb0),1); push(s,s->r[5],32); }
case UINT32_C(0x52bb1): { /* mov ebp, esp */ tick(s,UINT32_C(0x52bb1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52bb3): { /* mov dword ptr [0x70b00], eax */ tick(s,UINT32_C(0x52bb3),5); wr(s,(sb(s,3)+(UINT32_C(0x70b00))),s->r[0],32); }
case UINT32_C(0x52bb8): { /* pop ebp */ tick(s,UINT32_C(0x52bb8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52bb9): { /* ret  */ tick(s,UINT32_C(0x52bb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52bbc): { /* push edx */ tick(s,UINT32_C(0x52bbc),1); push(s,s->r[2],32); }
case UINT32_C(0x52bbd): { /* push ebp */ tick(s,UINT32_C(0x52bbd),1); push(s,s->r[5],32); }
case UINT32_C(0x52bbe): { /* mov ebp, esp */ tick(s,UINT32_C(0x52bbe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52bc0): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x52bc0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x52bc6): { /* test edx, edx */ tick(s,UINT32_C(0x52bc6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bc8): { /* je 0x52bd3 */ tick(s,UINT32_C(0x52bc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52bd3);return;} }
case UINT32_C(0x52bca): { /* cmp dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x52bca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x52bce): { /* jne 0x52bd3 */ tick(s,UINT32_C(0x52bce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52bd3);return;} }
case UINT32_C(0x52bd0): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x52bd0),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52bd3): { /* pop ebp */ tick(s,UINT32_C(0x52bd3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52bd4): { /* pop edx */ tick(s,UINT32_C(0x52bd4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52bd5): { /* ret  */ tick(s,UINT32_C(0x52bd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52bd8): { /* push esi */ tick(s,UINT32_C(0x52bd8),1); push(s,s->r[6],32); }
case UINT32_C(0x52bd9): { /* push ebp */ tick(s,UINT32_C(0x52bd9),1); push(s,s->r[5],32); }
case UINT32_C(0x52bda): { /* mov ebp, esp */ tick(s,UINT32_C(0x52bda),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52bdc): { /* sub esp, 4 */ tick(s,UINT32_C(0x52bdc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52bdf): { /* mov esi, dword ptr [0x70b00] */ tick(s,UINT32_C(0x52bdf),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x52be5): { /* mov byte ptr [ebp - 4], cl */ tick(s,UINT32_C(0x52be5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52be8): { /* test esi, esi */ tick(s,UINT32_C(0x52be8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bea): { /* je 0x52c37 */ tick(s,UINT32_C(0x52bea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c37);return;} }
case UINT32_C(0x52bec): { /* test eax, eax */ tick(s,UINT32_C(0x52bec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bee): { /* je 0x52bf3 */ tick(s,UINT32_C(0x52bee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52bf3);return;} }
case UINT32_C(0x52bf0): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x52bf0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x52bf3): { /* cmp byte ptr [0x70c34], 0 */ tick(s,UINT32_C(0x52bf3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c34))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52bfa): { /* je 0x52c0e */ tick(s,UINT32_C(0x52bfa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c0e);return;} }
case UINT32_C(0x52bfc): { /* mov cl, byte ptr [esi + 0x21] */ tick(s,UINT32_C(0x52bfc),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52bff): { /* mov eax, esi */ tick(s,UINT32_C(0x52bff),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x52c01): { /* test cl, cl */ tick(s,UINT32_C(0x52c01),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x52c03): { /* jne 0x52c0e */ tick(s,UINT32_C(0x52c03),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52c0e);return;} }
case UINT32_C(0x52c05): { /* mov cl, byte ptr [0x70c38] */ tick(s,UINT32_C(0x52c05),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c38))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52c0b): { /* mov byte ptr [esi + 0x21], cl */ tick(s,UINT32_C(0x52c0b),3); wr(s,(sb(s,3)+(UINT32_C(0x21) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52c0e): { /* xor ch, ch */ tick(s,UINT32_C(0x52c0e),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52c10): { /* mov byte ptr [0x70c38], ch */ tick(s,UINT32_C(0x52c10),6); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x52c16): { /* cmp edx, -1 */ tick(s,UINT32_C(0x52c16),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52c19): { /* je 0x52c1e */ tick(s,UINT32_C(0x52c19),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c1e);return;} }
case UINT32_C(0x52c1b): { /* mov dword ptr [esi + 0x58], edx */ tick(s,UINT32_C(0x52c1b),3); wr(s,(sb(s,3)+(UINT32_C(0x58) + s->r[6])),s->r[2],32); }
case UINT32_C(0x52c1e): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x52c1e),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52c21): { /* je 0x52c26 */ tick(s,UINT32_C(0x52c21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c26);return;} }
case UINT32_C(0x52c23): { /* mov dword ptr [esi + 0x5c], ebx */ tick(s,UINT32_C(0x52c23),3); wr(s,(sb(s,3)+(UINT32_C(0x5c) + s->r[6])),s->r[3],32); }
case UINT32_C(0x52c26): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x52c26),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x52c29): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x52c29),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x52c2c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x52c2c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52c2f): { /* je 0x52c37 */ tick(s,UINT32_C(0x52c2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c37);return;} }
case UINT32_C(0x52c31): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x52c31),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52c34): { /* mov byte ptr [esi + 0x60], dl */ tick(s,UINT32_C(0x52c34),3); wr(s,(sb(s,3)+(UINT32_C(0x60) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52c37): { /* mov dword ptr [0x70b00], esi */ tick(s,UINT32_C(0x52c37),6); wr(s,(sb(s,3)+(UINT32_C(0x70b00))),s->r[6],32); }
case UINT32_C(0x52c3d): { /* mov esp, ebp */ tick(s,UINT32_C(0x52c3d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52c3f): { /* pop ebp */ tick(s,UINT32_C(0x52c3f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52c40): { /* pop esi */ tick(s,UINT32_C(0x52c40),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52c41): { /* ret  */ tick(s,UINT32_C(0x52c41),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52c44): { /* push ebx */ tick(s,UINT32_C(0x52c44),1); push(s,s->r[3],32); }
case UINT32_C(0x52c45): { /* push ecx */ tick(s,UINT32_C(0x52c45),1); push(s,s->r[1],32); }
case UINT32_C(0x52c46): { /* push edx */ tick(s,UINT32_C(0x52c46),1); push(s,s->r[2],32); }
case UINT32_C(0x52c47): { /* push esi */ tick(s,UINT32_C(0x52c47),1); push(s,s->r[6],32); }
case UINT32_C(0x52c48): { /* push ebp */ tick(s,UINT32_C(0x52c48),1); push(s,s->r[5],32); }
case UINT32_C(0x52c49): { /* mov ebp, esp */ tick(s,UINT32_C(0x52c49),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52c4b): { /* mov ebx, eax */ tick(s,UINT32_C(0x52c4b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52c4d): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x52c4d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52c54): { /* jne 0x52d4b */ tick(s,UINT32_C(0x52c54),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52d4b);return;} }
case UINT32_C(0x52c5a): { /* test ebx, ebx */ tick(s,UINT32_C(0x52c5a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52c5c): { /* je 0x52d4b */ tick(s,UINT32_C(0x52c5c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52d4b);return;} }
case UINT32_C(0x52c62): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x52c62),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x52c64): { /* test edx, edx */ tick(s,UINT32_C(0x52c64),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52c66): { /* je 0x52d4b */ tick(s,UINT32_C(0x52c66),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52d4b);return;} }
case UINT32_C(0x52c6c): { /* mov eax, dword ptr [edx + 0x5d] */ tick(s,UINT32_C(0x52c6c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5d) + s->r[2])),32)); }
case UINT32_C(0x52c6f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x52c6f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x52c72): { /* push eax */ tick(s,UINT32_C(0x52c72),1); push(s,s->r[0],32); }
case UINT32_C(0x52c73): { /* mov ecx, dword ptr [edx + 0x58] */ tick(s,UINT32_C(0x52c73),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x58) + s->r[2])),32)); }
case UINT32_C(0x52c76): { /* push ecx */ tick(s,UINT32_C(0x52c76),1); push(s,s->r[1],32); }
case UINT32_C(0x52c77): { /* mov esi, dword ptr [edx + 0x4c] */ tick(s,UINT32_C(0x52c77),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[2])),32)); }
case UINT32_C(0x52c7a): { /* mov eax, dword ptr [edx + 0x22] */ tick(s,UINT32_C(0x52c7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[2])),32)); }
case UINT32_C(0x52c7d): { /* push esi */ tick(s,UINT32_C(0x52c7d),1); push(s,s->r[6],32); }
case UINT32_C(0x52c7e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52c7e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52c81): { /* push eax */ tick(s,UINT32_C(0x52c81),1); push(s,s->r[0],32); }
case UINT32_C(0x52c82): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x52c82),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x52c84): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52c84),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52c87): { /* push eax */ tick(s,UINT32_C(0x52c87),1); push(s,s->r[0],32); }
case UINT32_C(0x52c88): { /* mov eax, dword ptr [edx - 2] */ tick(s,UINT32_C(0x52c88),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x52c8b): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52c8b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52c8e): { /* push eax */ tick(s,UINT32_C(0x52c8e),1); push(s,s->r[0],32); }
case UINT32_C(0x52c8f): { /* push 0x667a8 */ tick(s,UINT32_C(0x52c8f),5); push(s,UINT32_C(0x667a8),32); }
case UINT32_C(0x52c94): { /* call 0x53b9b */ tick(s,UINT32_C(0x52c94),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52c99),32);s->ip=target;return; }
case UINT32_C(0x52c99): { /* add esp, 0x1c */ tick(s,UINT32_C(0x52c99),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52c9c): { /* push 0x667e0 */ tick(s,UINT32_C(0x52c9c),5); push(s,UINT32_C(0x667e0),32); }
case UINT32_C(0x52ca1): { /* call 0x53b9b */ tick(s,UINT32_C(0x52ca1),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52ca6),32);s->ip=target;return; }
case UINT32_C(0x52ca6): { /* add esp, 4 */ tick(s,UINT32_C(0x52ca6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ca9): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x52ca9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x52cac): { /* test ecx, ecx */ tick(s,UINT32_C(0x52cac),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x52cae): { /* je 0x52ccf */ tick(s,UINT32_C(0x52cae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52ccf);return;} }
case UINT32_C(0x52cb0): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x52cb0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x52cb2): { /* test eax, eax */ tick(s,UINT32_C(0x52cb2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52cb4): { /* je 0x52ccf */ tick(s,UINT32_C(0x52cb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52ccf);return;} }
case UINT32_C(0x52cb6): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x52cb6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x52cb9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52cb9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52cbc): { /* push eax */ tick(s,UINT32_C(0x52cbc),1); push(s,s->r[0],32); }
case UINT32_C(0x52cbd): { /* push 0x667f0 */ tick(s,UINT32_C(0x52cbd),5); push(s,UINT32_C(0x667f0),32); }
case UINT32_C(0x52cc2): { /* call 0x53b9b */ tick(s,UINT32_C(0x52cc2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52cc7),32);s->ip=target;return; }
case UINT32_C(0x52cc7): { /* add esp, 8 */ tick(s,UINT32_C(0x52cc7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52cca): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x52cca),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x52ccd): { /* jmp 0x52cac */ tick(s,UINT32_C(0x52ccd),2); s->ip=UINT32_C(0x52cac);return; }
case UINT32_C(0x52ccf): { /* push 0x667f8 */ tick(s,UINT32_C(0x52ccf),5); push(s,UINT32_C(0x667f8),32); }
case UINT32_C(0x52cd4): { /* call 0x53b9b */ tick(s,UINT32_C(0x52cd4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52cd9),32);s->ip=target;return; }
case UINT32_C(0x52cd9): { /* add esp, 4 */ tick(s,UINT32_C(0x52cd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52cdc): { /* push 0x667fc */ tick(s,UINT32_C(0x52cdc),5); push(s,UINT32_C(0x667fc),32); }
case UINT32_C(0x52ce1): { /* call 0x53b9b */ tick(s,UINT32_C(0x52ce1),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52ce6),32);s->ip=target;return; }
case UINT32_C(0x52ce6): { /* add esp, 4 */ tick(s,UINT32_C(0x52ce6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ce9): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x52ce9),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x52cec): { /* test ecx, ecx */ tick(s,UINT32_C(0x52cec),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x52cee): { /* je 0x52d0f */ tick(s,UINT32_C(0x52cee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52d0f);return;} }
case UINT32_C(0x52cf0): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x52cf0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x52cf2): { /* test eax, eax */ tick(s,UINT32_C(0x52cf2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52cf4): { /* je 0x52d0f */ tick(s,UINT32_C(0x52cf4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52d0f);return;} }
case UINT32_C(0x52cf6): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x52cf6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x52cf9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x52cf9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52cfc): { /* push eax */ tick(s,UINT32_C(0x52cfc),1); push(s,s->r[0],32); }
case UINT32_C(0x52cfd): { /* push 0x667f0 */ tick(s,UINT32_C(0x52cfd),5); push(s,UINT32_C(0x667f0),32); }
case UINT32_C(0x52d02): { /* call 0x53b9b */ tick(s,UINT32_C(0x52d02),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52d07),32);s->ip=target;return; }
case UINT32_C(0x52d07): { /* add esp, 8 */ tick(s,UINT32_C(0x52d07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52d0a): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x52d0a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x52d0d): { /* jmp 0x52cec */ tick(s,UINT32_C(0x52d0d),2); s->ip=UINT32_C(0x52cec);return; }
case UINT32_C(0x52d0f): { /* push 0x667f8 */ tick(s,UINT32_C(0x52d0f),5); push(s,UINT32_C(0x667f8),32); }
case UINT32_C(0x52d14): { /* call 0x53b9b */ tick(s,UINT32_C(0x52d14),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52d19),32);s->ip=target;return; }
case UINT32_C(0x52d19): { /* add esp, 4 */ tick(s,UINT32_C(0x52d19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52d1c): { /* push 0x667f8 */ tick(s,UINT32_C(0x52d1c),5); push(s,UINT32_C(0x667f8),32); }
case UINT32_C(0x52d21): { /* call 0x53b9b */ tick(s,UINT32_C(0x52d21),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52d26),32);s->ip=target;return; }
case UINT32_C(0x52d26): { /* add esp, 4 */ tick(s,UINT32_C(0x52d26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52d29): { /* push 0x667f8 */ tick(s,UINT32_C(0x52d29),5); push(s,UINT32_C(0x667f8),32); }
case UINT32_C(0x52d2e): { /* call 0x53b9b */ tick(s,UINT32_C(0x52d2e),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x52d33),32);s->ip=target;return; }
case UINT32_C(0x52d33): { /* add esp, 4 */ tick(s,UINT32_C(0x52d33),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52d36): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x52d36),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x52d39): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x52d39),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x52d3c): { /* mov edx, ecx */ tick(s,UINT32_C(0x52d3c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x52d3e): { /* call 0x49aa8 */ tick(s,UINT32_C(0x52d3e),5); uint32_t target=UINT32_C(0x49aa8);push(s,UINT32_C(0x52d43),32);s->ip=target;return; }
case UINT32_C(0x52d43): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x52d43),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x52d46): { /* jmp 0x52c5a */ tick(s,UINT32_C(0x52d46),5); s->ip=UINT32_C(0x52c5a);return; }
case UINT32_C(0x52d4b): { /* pop ebp */ tick(s,UINT32_C(0x52d4b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52d4c): { /* pop esi */ tick(s,UINT32_C(0x52d4c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52d4d): { /* pop edx */ tick(s,UINT32_C(0x52d4d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52d4e): { /* pop ecx */ tick(s,UINT32_C(0x52d4e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52d4f): { /* pop ebx */ tick(s,UINT32_C(0x52d4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52d50): { /* ret  */ tick(s,UINT32_C(0x52d50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52d54): { /* push edx */ tick(s,UINT32_C(0x52d54),1); push(s,s->r[2],32); }
case UINT32_C(0x52d55): { /* push ebp */ tick(s,UINT32_C(0x52d55),1); push(s,s->r[5],32); }
case UINT32_C(0x52d56): { /* mov ebp, esp */ tick(s,UINT32_C(0x52d56),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52d58): { /* xor edx, edx */ tick(s,UINT32_C(0x52d58),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52d5a): { /* mov dword ptr [0x70bcc], edx */ tick(s,UINT32_C(0x52d5a),6); wr(s,(sb(s,3)+(UINT32_C(0x70bcc))),s->r[2],32); }
case UINT32_C(0x52d60): { /* call 0x52f7c */ tick(s,UINT32_C(0x52d60),5); uint32_t target=UINT32_C(0x52f7c);push(s,UINT32_C(0x52d65),32);s->ip=target;return; }
case UINT32_C(0x52d65): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x52d65),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x52d6a): { /* call 0x52f7c */ tick(s,UINT32_C(0x52d6a),5); uint32_t target=UINT32_C(0x52f7c);push(s,UINT32_C(0x52d6f),32);s->ip=target;return; }
case UINT32_C(0x52d6f): { /* mov dword ptr [0x70c0c], eax */ tick(s,UINT32_C(0x52d6f),5); wr(s,(sb(s,3)+(UINT32_C(0x70c0c))),s->r[0],32); }
case UINT32_C(0x52d74): { /* pop ebp */ tick(s,UINT32_C(0x52d74),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52d75): { /* pop edx */ tick(s,UINT32_C(0x52d75),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52d76): { /* ret  */ tick(s,UINT32_C(0x52d76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52d78): { /* push ebx */ tick(s,UINT32_C(0x52d78),1); push(s,s->r[3],32); }
case UINT32_C(0x52d79): { /* push edx */ tick(s,UINT32_C(0x52d79),1); push(s,s->r[2],32); }
case UINT32_C(0x52d7a): { /* push ebp */ tick(s,UINT32_C(0x52d7a),1); push(s,s->r[5],32); }
case UINT32_C(0x52d7b): { /* mov ebp, esp */ tick(s,UINT32_C(0x52d7b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52d7d): { /* mov edx, eax */ tick(s,UINT32_C(0x52d7d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52d7f): { /* mov byte ptr [eax + 0x20], 1 */ tick(s,UINT32_C(0x52d7f),4); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x52d83): { /* mov ebx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x52d83),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x52d86): { /* test ebx, ebx */ tick(s,UINT32_C(0x52d86),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52d88): { /* je 0x52da0 */ tick(s,UINT32_C(0x52d88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52da0);return;} }
case UINT32_C(0x52d8a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x52d8a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x52d8c): { /* test eax, eax */ tick(s,UINT32_C(0x52d8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52d8e): { /* je 0x52da0 */ tick(s,UINT32_C(0x52d8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52da0);return;} }
case UINT32_C(0x52d90): { /* cmp byte ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x52d90),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52d94): { /* jne 0x52d9b */ tick(s,UINT32_C(0x52d94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52d9b);return;} }
case UINT32_C(0x52d96): { /* call 0x52d78 */ tick(s,UINT32_C(0x52d96),5); uint32_t target=UINT32_C(0x52d78);push(s,UINT32_C(0x52d9b),32);s->ip=target;return; }
case UINT32_C(0x52d9b): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x52d9b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x52d9e): { /* jmp 0x52d86 */ tick(s,UINT32_C(0x52d9e),2); s->ip=UINT32_C(0x52d86);return; }
case UINT32_C(0x52da0): { /* mov eax, dword ptr [0x70bcc] */ tick(s,UINT32_C(0x52da0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bcc))),32)); }
case UINT32_C(0x52da5): { /* mov word ptr [edx + 2], ax */ tick(s,UINT32_C(0x52da5),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52da9): { /* dec eax */ tick(s,UINT32_C(0x52da9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52daa): { /* mov ebx, dword ptr [0x70c00] */ tick(s,UINT32_C(0x52daa),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x52db0): { /* mov dword ptr [0x70bcc], eax */ tick(s,UINT32_C(0x52db0),5); wr(s,(sb(s,3)+(UINT32_C(0x70bcc))),s->r[0],32); }
case UINT32_C(0x52db5): { /* mov eax, ebx */ tick(s,UINT32_C(0x52db5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52db7): { /* call 0x52fac */ tick(s,UINT32_C(0x52db7),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x52dbc),32);s->ip=target;return; }
case UINT32_C(0x52dbc): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x52dbc),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x52dc1): { /* pop ebp */ tick(s,UINT32_C(0x52dc1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52dc2): { /* pop edx */ tick(s,UINT32_C(0x52dc2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52dc3): { /* pop ebx */ tick(s,UINT32_C(0x52dc3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52dc4): { /* ret  */ tick(s,UINT32_C(0x52dc4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52dc8): { /* push edx */ tick(s,UINT32_C(0x52dc8),1); push(s,s->r[2],32); }
case UINT32_C(0x52dc9): { /* push ebp */ tick(s,UINT32_C(0x52dc9),1); push(s,s->r[5],32); }
case UINT32_C(0x52dca): { /* mov ebp, esp */ tick(s,UINT32_C(0x52dca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52dcc): { /* mov dx, word ptr [0x70bcc] */ tick(s,UINT32_C(0x52dcc),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70bcc))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52dd3): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52dd3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52dd5): { /* mov word ptr [0x712f4], dx */ tick(s,UINT32_C(0x52dd5),7); wr(s,(sb(s,3)+(UINT32_C(0x712f4))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52ddc): { /* call 0x52d78 */ tick(s,UINT32_C(0x52ddc),5); uint32_t target=UINT32_C(0x52d78);push(s,UINT32_C(0x52de1),32);s->ip=target;return; }
case UINT32_C(0x52de1): { /* pop ebp */ tick(s,UINT32_C(0x52de1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52de2): { /* pop edx */ tick(s,UINT32_C(0x52de2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52de3): { /* ret  */ tick(s,UINT32_C(0x52de3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52de4): { /* push ebx */ tick(s,UINT32_C(0x52de4),1); push(s,s->r[3],32); }
case UINT32_C(0x52de5): { /* push ecx */ tick(s,UINT32_C(0x52de5),1); push(s,s->r[1],32); }
case UINT32_C(0x52de6): { /* push edx */ tick(s,UINT32_C(0x52de6),1); push(s,s->r[2],32); }
case UINT32_C(0x52de7): { /* push ebp */ tick(s,UINT32_C(0x52de7),1); push(s,s->r[5],32); }
case UINT32_C(0x52de8): { /* mov ebp, esp */ tick(s,UINT32_C(0x52de8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52dea): { /* mov edx, eax */ tick(s,UINT32_C(0x52dea),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52dec): { /* test eax, eax */ tick(s,UINT32_C(0x52dec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52dee): { /* je 0x52e0c */ tick(s,UINT32_C(0x52dee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e0c);return;} }
case UINT32_C(0x52df0): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x52df0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x52df3): { /* test eax, eax */ tick(s,UINT32_C(0x52df3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52df5): { /* je 0x52e07 */ tick(s,UINT32_C(0x52df5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e07);return;} }
case UINT32_C(0x52df7): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x52df7),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x52dfa): { /* test ecx, ecx */ tick(s,UINT32_C(0x52dfa),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x52dfc): { /* je 0x52e07 */ tick(s,UINT32_C(0x52dfc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e07);return;} }
case UINT32_C(0x52dfe): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x52dfe),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x52e01): { /* mov ebx, eax */ tick(s,UINT32_C(0x52e01),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52e03): { /* mov eax, ecx */ tick(s,UINT32_C(0x52e03),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x52e05): { /* jmp 0x52df3 */ tick(s,UINT32_C(0x52e05),2); s->ip=UINT32_C(0x52df3);return; }
case UINT32_C(0x52e07): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x52e07),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52e0a): { /* mov eax, ebx */ tick(s,UINT32_C(0x52e0a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52e0c): { /* pop ebp */ tick(s,UINT32_C(0x52e0c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52e0d): { /* pop edx */ tick(s,UINT32_C(0x52e0d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52e0e): { /* pop ecx */ tick(s,UINT32_C(0x52e0e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52e0f): { /* pop ebx */ tick(s,UINT32_C(0x52e0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52e10): { /* ret  */ tick(s,UINT32_C(0x52e10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52e14): { /* push ebx */ tick(s,UINT32_C(0x52e14),1); push(s,s->r[3],32); }
case UINT32_C(0x52e15): { /* push edx */ tick(s,UINT32_C(0x52e15),1); push(s,s->r[2],32); }
case UINT32_C(0x52e16): { /* push ebp */ tick(s,UINT32_C(0x52e16),1); push(s,s->r[5],32); }
case UINT32_C(0x52e17): { /* mov ebp, esp */ tick(s,UINT32_C(0x52e17),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52e19): { /* mov edx, dword ptr [0x70b58] */ tick(s,UINT32_C(0x52e19),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b58))),32)); }
case UINT32_C(0x52e1f): { /* add edx, 0x64 */ tick(s,UINT32_C(0x52e1f),3); uint32_t a=s->r[2],b=UINT32_C(0x64),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52e22): { /* mov eax, 0x64 */ tick(s,UINT32_C(0x52e22),5); s->r[0]=(UINT32_C(0x64)); }
case UINT32_C(0x52e27): { /* mov dword ptr [0x70b58], edx */ tick(s,UINT32_C(0x52e27),6); wr(s,(sb(s,3)+(UINT32_C(0x70b58))),s->r[2],32); }
case UINT32_C(0x52e2d): { /* call 0x17f98 */ tick(s,UINT32_C(0x52e2d),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x52e32),32);s->ip=target;return; }
case UINT32_C(0x52e32): { /* mov word ptr [eax], 0xffff */ tick(s,UINT32_C(0x52e32),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x52e37): { /* mov word ptr [eax + 2], 0xffff */ tick(s,UINT32_C(0x52e37),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x52e3d): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x52e3d),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52e44): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x52e44),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52e4b): { /* mov dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x52e4b),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52e52): { /* mov dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x52e52),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52e59): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x52e59),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52e60): { /* mov byte ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x52e60),4); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x52e64): { /* mov edx, eax */ tick(s,UINT32_C(0x52e64),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52e66): { /* mov byte ptr [eax + 0x4b], 0 */ tick(s,UINT32_C(0x52e66),4); wr(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x52e6a): { /* mov ebx, eax */ tick(s,UINT32_C(0x52e6a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52e6c): { /* mov byte ptr [eax + 0x54], 0 */ tick(s,UINT32_C(0x52e6c),4); wr(s,(sb(s,3)+(UINT32_C(0x54) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x52e70): { /* call 0x433c0 */ tick(s,UINT32_C(0x52e70),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x52e75),32);s->ip=target;return; }
case UINT32_C(0x52e75): { /* mov dword ptr [edx + 0x18], eax */ tick(s,UINT32_C(0x52e75),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52e78): { /* call 0x433c0 */ tick(s,UINT32_C(0x52e78),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x52e7d),32);s->ip=target;return; }
case UINT32_C(0x52e7d): { /* mov dword ptr [edx + 0x30], eax */ tick(s,UINT32_C(0x52e7d),3); wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52e80): { /* call 0x433c0 */ tick(s,UINT32_C(0x52e80),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x52e85),32);s->ip=target;return; }
case UINT32_C(0x52e85): { /* mov dword ptr [edx + 0x1c], eax */ tick(s,UINT32_C(0x52e85),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52e88): { /* cmp byte ptr [0x70c34], 0 */ tick(s,UINT32_C(0x52e88),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c34))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52e8f): { /* je 0x52eba */ tick(s,UINT32_C(0x52e8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52eba);return;} }
case UINT32_C(0x52e91): { /* mov word ptr [edx + 0x24], 0x7f */ tick(s,UINT32_C(0x52e91),6); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[2])),UINT32_C(0x7f),16); }
case UINT32_C(0x52e97): { /* call 0x433c0 */ tick(s,UINT32_C(0x52e97),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x52e9c),32);s->ip=target;return; }
case UINT32_C(0x52e9c): { /* mov byte ptr [edx + 0x21], 0 */ tick(s,UINT32_C(0x52e9c),4); wr(s,(sb(s,3)+(UINT32_C(0x21) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x52ea0): { /* mov byte ptr [edx + 0x22], 1 */ tick(s,UINT32_C(0x52ea0),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[2])),UINT32_C(0x1),8); }
case UINT32_C(0x52ea4): { /* mov dword ptr [edx + 0x2c], 0 */ tick(s,UINT32_C(0x52ea4),7); wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x52eab): { /* mov byte ptr [edx + 0x48], 0 */ tick(s,UINT32_C(0x52eab),4); wr(s,(sb(s,3)+(UINT32_C(0x48) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x52eaf): { /* mov byte ptr [edx + 0x49], 0 */ tick(s,UINT32_C(0x52eaf),4); wr(s,(sb(s,3)+(UINT32_C(0x49) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x52eb3): { /* mov byte ptr [edx + 0x4a], 0 */ tick(s,UINT32_C(0x52eb3),4); wr(s,(sb(s,3)+(UINT32_C(0x4a) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x52eb7): { /* mov dword ptr [edx + 0x28], eax */ tick(s,UINT32_C(0x52eb7),3); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52eba): { /* mov dword ptr [ebx + 0x4c], 0xffffffff */ tick(s,UINT32_C(0x52eba),7); wr(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x52ec1): { /* mov dword ptr [ebx + 0x50], 0xffffffff */ tick(s,UINT32_C(0x52ec1),7); wr(s,(sb(s,3)+(UINT32_C(0x50) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x52ec8): { /* mov dword ptr [ebx + 0x58], 0xffffffff */ tick(s,UINT32_C(0x52ec8),7); wr(s,(sb(s,3)+(UINT32_C(0x58) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x52ecf): { /* mov dword ptr [ebx + 0x5c], 0xffffffff */ tick(s,UINT32_C(0x52ecf),7); wr(s,(sb(s,3)+(UINT32_C(0x5c) + s->r[3])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x52ed6): { /* mov byte ptr [ebx + 0x60], 0xff */ tick(s,UINT32_C(0x52ed6),4); wr(s,(sb(s,3)+(UINT32_C(0x60) + s->r[3])),UINT32_C(0xff),8); }
case UINT32_C(0x52eda): { /* mov eax, ebx */ tick(s,UINT32_C(0x52eda),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52edc): { /* mov byte ptr [ebx + 0x61], 0 */ tick(s,UINT32_C(0x52edc),4); wr(s,(sb(s,3)+(UINT32_C(0x61) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x52ee0): { /* pop ebp */ tick(s,UINT32_C(0x52ee0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52ee1): { /* pop edx */ tick(s,UINT32_C(0x52ee1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52ee2): { /* pop ebx */ tick(s,UINT32_C(0x52ee2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52ee3): { /* ret  */ tick(s,UINT32_C(0x52ee3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52ee4): { /* push esi */ tick(s,UINT32_C(0x52ee4),1); push(s,s->r[6],32); }
case UINT32_C(0x52ee5): { /* push edi */ tick(s,UINT32_C(0x52ee5),1); push(s,s->r[7],32); }
case UINT32_C(0x52ee6): { /* push ebp */ tick(s,UINT32_C(0x52ee6),1); push(s,s->r[5],32); }
case UINT32_C(0x52ee7): { /* mov ebp, esp */ tick(s,UINT32_C(0x52ee7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52ee9): { /* sub esp, 4 */ tick(s,UINT32_C(0x52ee9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52eec): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x52eec),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52ef0): { /* mov esi, edx */ tick(s,UINT32_C(0x52ef0),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x52ef2): { /* mov edi, ebx */ tick(s,UINT32_C(0x52ef2),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x52ef4): { /* mov edx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x52ef4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x52ef7): { /* mov eax, dword ptr [0x70c0c] */ tick(s,UINT32_C(0x52ef7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c0c))),32)); }
case UINT32_C(0x52efc): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x52efc),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x52eff): { /* call 0x5300c */ tick(s,UINT32_C(0x52eff),5); uint32_t target=UINT32_C(0x5300c);push(s,UINT32_C(0x52f04),32);s->ip=target;return; }
case UINT32_C(0x52f04): { /* mov ebx, eax */ tick(s,UINT32_C(0x52f04),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52f06): { /* test eax, eax */ tick(s,UINT32_C(0x52f06),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52f08): { /* jne 0x52f35 */ tick(s,UINT32_C(0x52f08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52f35);return;} }
case UINT32_C(0x52f0a): { /* call 0x52e14 */ tick(s,UINT32_C(0x52f0a),5); uint32_t target=UINT32_C(0x52e14);push(s,UINT32_C(0x52f0f),32);s->ip=target;return; }
case UINT32_C(0x52f0f): { /* mov edx, eax */ tick(s,UINT32_C(0x52f0f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52f11): { /* mov ebx, eax */ tick(s,UINT32_C(0x52f11),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52f13): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x52f13),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x52f16): { /* mov word ptr [edx], ax */ tick(s,UINT32_C(0x52f16),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52f19): { /* mov eax, dword ptr [0x70c0c] */ tick(s,UINT32_C(0x52f19),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c0c))),32)); }
case UINT32_C(0x52f1e): { /* call 0x52fac */ tick(s,UINT32_C(0x52f1e),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x52f23),32);s->ip=target;return; }
case UINT32_C(0x52f23): { /* mov edx, dword ptr [0x70bcc] */ tick(s,UINT32_C(0x52f23),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bcc))),32)); }
case UINT32_C(0x52f29): { /* inc edx */ tick(s,UINT32_C(0x52f29),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52f2a): { /* mov dword ptr [0x70c0c], eax */ tick(s,UINT32_C(0x52f2a),5); wr(s,(sb(s,3)+(UINT32_C(0x70c0c))),s->r[0],32); }
case UINT32_C(0x52f2f): { /* mov dword ptr [0x70bcc], edx */ tick(s,UINT32_C(0x52f2f),6); wr(s,(sb(s,3)+(UINT32_C(0x70bcc))),s->r[2],32); }
case UINT32_C(0x52f35): { /* cmp esi, -1 */ tick(s,UINT32_C(0x52f35),3); uint32_t a=s->r[6],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52f38): { /* je 0x52f3d */ tick(s,UINT32_C(0x52f38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f3d);return;} }
case UINT32_C(0x52f3a): { /* mov dword ptr [ebx + 0x4c], esi */ tick(s,UINT32_C(0x52f3a),3); wr(s,(sb(s,3)+(UINT32_C(0x4c) + s->r[3])),s->r[6],32); }
case UINT32_C(0x52f3d): { /* cmp edi, -1 */ tick(s,UINT32_C(0x52f3d),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x52f40): { /* je 0x52f45 */ tick(s,UINT32_C(0x52f40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f45);return;} }
case UINT32_C(0x52f42): { /* mov dword ptr [ebx + 0x50], edi */ tick(s,UINT32_C(0x52f42),3); wr(s,(sb(s,3)+(UINT32_C(0x50) + s->r[3])),s->r[7],32); }
case UINT32_C(0x52f45): { /* mov eax, ebx */ tick(s,UINT32_C(0x52f45),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52f47): { /* mov byte ptr [ebx + 0x61], cl */ tick(s,UINT32_C(0x52f47),3); wr(s,(sb(s,3)+(UINT32_C(0x61) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52f4a): { /* mov esp, ebp */ tick(s,UINT32_C(0x52f4a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52f4c): { /* pop ebp */ tick(s,UINT32_C(0x52f4c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52f4d): { /* pop edi */ tick(s,UINT32_C(0x52f4d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52f4e): { /* pop esi */ tick(s,UINT32_C(0x52f4e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52f4f): { /* ret  */ tick(s,UINT32_C(0x52f4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52f50): { /* push ebp */ tick(s,UINT32_C(0x52f50),1); push(s,s->r[5],32); }
case UINT32_C(0x52f51): { /* mov ebp, esp */ tick(s,UINT32_C(0x52f51),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52f53): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x52f53),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52f5a): { /* pop ebp */ tick(s,UINT32_C(0x52f5a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52f5b): { /* ret  */ tick(s,UINT32_C(0x52f5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52f5c): { /* push ebp */ tick(s,UINT32_C(0x52f5c),1); push(s,s->r[5],32); }
case UINT32_C(0x52f5d): { /* mov ebp, esp */ tick(s,UINT32_C(0x52f5d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52f5f): { /* mov eax, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x52f5f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x52f62): { /* call 0x4335c */ tick(s,UINT32_C(0x52f62),5); uint32_t target=UINT32_C(0x4335c);push(s,UINT32_C(0x52f67),32);s->ip=target;return; }
case UINT32_C(0x52f67): { /* pop ebp */ tick(s,UINT32_C(0x52f67),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52f68): { /* ret  */ tick(s,UINT32_C(0x52f68),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52f6c): { /* push ebp */ tick(s,UINT32_C(0x52f6c),1); push(s,s->r[5],32); }
case UINT32_C(0x52f6d): { /* mov ebp, esp */ tick(s,UINT32_C(0x52f6d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52f6f): { /* mov eax, dword ptr [eax + 0x28] */ tick(s,UINT32_C(0x52f6f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),32)); }
case UINT32_C(0x52f72): { /* call 0x4335c */ tick(s,UINT32_C(0x52f72),5); uint32_t target=UINT32_C(0x4335c);push(s,UINT32_C(0x52f77),32);s->ip=target;return; }
case UINT32_C(0x52f77): { /* pop ebp */ tick(s,UINT32_C(0x52f77),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52f78): { /* ret  */ tick(s,UINT32_C(0x52f78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52f7c): { /* push edx */ tick(s,UINT32_C(0x52f7c),1); push(s,s->r[2],32); }
case UINT32_C(0x52f7d): { /* push ebp */ tick(s,UINT32_C(0x52f7d),1); push(s,s->r[5],32); }
case UINT32_C(0x52f7e): { /* mov ebp, esp */ tick(s,UINT32_C(0x52f7e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52f80): { /* mov edx, dword ptr [0x70b50] */ tick(s,UINT32_C(0x52f80),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b50))),32)); }
case UINT32_C(0x52f86): { /* add edx, 8 */ tick(s,UINT32_C(0x52f86),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52f89): { /* mov eax, 8 */ tick(s,UINT32_C(0x52f89),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x52f8e): { /* mov dword ptr [0x70b50], edx */ tick(s,UINT32_C(0x52f8e),6); wr(s,(sb(s,3)+(UINT32_C(0x70b50))),s->r[2],32); }
case UINT32_C(0x52f94): { /* call 0x17f98 */ tick(s,UINT32_C(0x52f94),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x52f99),32);s->ip=target;return; }
case UINT32_C(0x52f99): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x52f99),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52f9f): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x52f9f),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x52fa6): { /* pop ebp */ tick(s,UINT32_C(0x52fa6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52fa7): { /* pop edx */ tick(s,UINT32_C(0x52fa7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52fa8): { /* ret  */ tick(s,UINT32_C(0x52fa8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52fac): { /* push ebx */ tick(s,UINT32_C(0x52fac),1); push(s,s->r[3],32); }
case UINT32_C(0x52fad): { /* push ecx */ tick(s,UINT32_C(0x52fad),1); push(s,s->r[1],32); }
case UINT32_C(0x52fae): { /* push ebp */ tick(s,UINT32_C(0x52fae),1); push(s,s->r[5],32); }
case UINT32_C(0x52faf): { /* mov ebp, esp */ tick(s,UINT32_C(0x52faf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52fb1): { /* mov ebx, eax */ tick(s,UINT32_C(0x52fb1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52fb3): { /* mov ecx, dword ptr [0x70b50] */ tick(s,UINT32_C(0x52fb3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b50))),32)); }
case UINT32_C(0x52fb9): { /* add ecx, 8 */ tick(s,UINT32_C(0x52fb9),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52fbc): { /* mov eax, 8 */ tick(s,UINT32_C(0x52fbc),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x52fc1): { /* mov dword ptr [0x70b50], ecx */ tick(s,UINT32_C(0x52fc1),6); wr(s,(sb(s,3)+(UINT32_C(0x70b50))),s->r[1],32); }
case UINT32_C(0x52fc7): { /* call 0x17f98 */ tick(s,UINT32_C(0x52fc7),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x52fcc),32);s->ip=target;return; }
case UINT32_C(0x52fcc): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x52fcc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x52fcf): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x52fcf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x52fd1): { /* pop ebp */ tick(s,UINT32_C(0x52fd1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52fd2): { /* pop ecx */ tick(s,UINT32_C(0x52fd2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52fd3): { /* pop ebx */ tick(s,UINT32_C(0x52fd3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52fd4): { /* ret  */ tick(s,UINT32_C(0x52fd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52fd8): { /* push ebx */ tick(s,UINT32_C(0x52fd8),1); push(s,s->r[3],32); }
case UINT32_C(0x52fd9): { /* push edx */ tick(s,UINT32_C(0x52fd9),1); push(s,s->r[2],32); }
case UINT32_C(0x52fda): { /* push ebp */ tick(s,UINT32_C(0x52fda),1); push(s,s->r[5],32); }
case UINT32_C(0x52fdb): { /* mov ebp, esp */ tick(s,UINT32_C(0x52fdb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52fdd): { /* mov ebx, eax */ tick(s,UINT32_C(0x52fdd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52fdf): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x52fdf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x52fe5): { /* test edx, edx */ tick(s,UINT32_C(0x52fe5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52fe7): { /* je 0x53007 */ tick(s,UINT32_C(0x52fe7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x53007);return;} }
case UINT32_C(0x52fe9): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x52fe9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x52fec): { /* mov edx, ebx */ tick(s,UINT32_C(0x52fec),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x52fee): { /* call 0x52fac */ tick(s,UINT32_C(0x52fee),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x52ff3),32);s->ip=target;return; }
case UINT32_C(0x52ff3): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x52ff3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x52ff9): { /* mov dword ptr [edx + 0x10], eax */ tick(s,UINT32_C(0x52ff9),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[0],32); }
case UINT32_C(0x52ffc): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x52ffc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x52fff): { /* call 0x52fac */ tick(s,UINT32_C(0x52fff),5); uint32_t target=UINT32_C(0x52fac);push(s,UINT32_C(0x53004),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
