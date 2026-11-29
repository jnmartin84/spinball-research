static void page_43(CPU *s) { switch(s->ip) {
case UINT32_C(0x43050): { /* push esi */ tick(s,UINT32_C(0x43050),1); push(s,s->r[6],32); }
case UINT32_C(0x43051): { /* push edi */ tick(s,UINT32_C(0x43051),1); push(s,s->r[7],32); }
case UINT32_C(0x43052): { /* push ebp */ tick(s,UINT32_C(0x43052),1); push(s,s->r[5],32); }
case UINT32_C(0x43053): { /* mov ebp, esp */ tick(s,UINT32_C(0x43053),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43055): { /* sub esp, 4 */ tick(s,UINT32_C(0x43055),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43058): { /* mov esi, eax */ tick(s,UINT32_C(0x43058),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4305a): { /* mov edi, edx */ tick(s,UINT32_C(0x4305a),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x4305c): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x4305c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4305f): { /* cmp byte ptr [0x708ec], 0 */ tick(s,UINT32_C(0x4305f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x708ec))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43066): { /* je 0x4307f */ tick(s,UINT32_C(0x43066),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4307f);return;} }
case UINT32_C(0x43068): { /* movsx eax, dx */ tick(s,UINT32_C(0x43068),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x4306b): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4306b),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x43072): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x43072),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x43077): { /* mov esi, dword ptr [edx + eax] */ tick(s,UINT32_C(0x43077),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4307a): { /* add dword ptr [esi + 8], ecx */ tick(s,UINT32_C(0x4307a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,32); }
case UINT32_C(0x4307d): { /* jmp 0x430d8 */ tick(s,UINT32_C(0x4307d),2); s->ip=UINT32_C(0x430d8);return; }
case UINT32_C(0x4307f): { /* mov ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4307f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x43082): { /* push ebx */ tick(s,UINT32_C(0x43082),1); push(s,s->r[3],32); }
case UINT32_C(0x43083): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x43083),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x43086): { /* push eax */ tick(s,UINT32_C(0x43086),1); push(s,s->r[0],32); }
case UINT32_C(0x43087): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x43087),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4308a): { /* mov ebx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x4308a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4308d): { /* push edx */ tick(s,UINT32_C(0x4308d),1); push(s,s->r[2],32); }
case UINT32_C(0x4308e): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x4308e),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x43091): { /* mov eax, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x43091),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x43094): { /* movsx edx, di */ tick(s,UINT32_C(0x43094),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x43097): { /* call 0x43174 */ tick(s,UINT32_C(0x43097),5); uint32_t target=UINT32_C(0x43174);push(s,UINT32_C(0x4309c),32);s->ip=target;return; }
case UINT32_C(0x4309c): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4309c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4309f): { /* mov dword ptr [esi + 0x14], eax */ tick(s,UINT32_C(0x4309f),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),s->r[0],32); }
case UINT32_C(0x430a2): { /* cmp dl, 1 */ tick(s,UINT32_C(0x430a2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x430a5): { /* setne al */ tick(s,UINT32_C(0x430a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430a8): { /* and eax, 0xff */ tick(s,UINT32_C(0x430a8),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x430ad): { /* je 0x430d8 */ tick(s,UINT32_C(0x430ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x430d8);return;} }
case UINT32_C(0x430af): { /* cmp byte ptr [0x70c34], 0 */ tick(s,UINT32_C(0x430af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c34))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430b6): { /* je 0x430d8 */ tick(s,UINT32_C(0x430b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x430d8);return;} }
case UINT32_C(0x430b8): { /* movsx ecx, di */ tick(s,UINT32_C(0x430b8),3); s->r[1]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x430bb): { /* mov eax, ecx */ tick(s,UINT32_C(0x430bb),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x430bd): { /* shr eax, 5 */ tick(s,UINT32_C(0x430bd),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x430c0): { /* mov edx, dword ptr [esi + 0x28] */ tick(s,UINT32_C(0x430c0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[6])),32)); }
case UINT32_C(0x430c3): { /* shl eax, 2 */ tick(s,UINT32_C(0x430c3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x430c6): { /* add edx, eax */ tick(s,UINT32_C(0x430c6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x430c8): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x430c8),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x430cb): { /* mov eax, 1 */ tick(s,UINT32_C(0x430cb),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x430d0): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x430d0),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x430d2): { /* shl eax, cl */ tick(s,UINT32_C(0x430d2),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x430d4): { /* or ebx, eax */ tick(s,UINT32_C(0x430d4),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x430d6): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x430d6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x430d8): { /* mov esp, ebp */ tick(s,UINT32_C(0x430d8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x430da): { /* pop ebp */ tick(s,UINT32_C(0x430da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x430db): { /* pop edi */ tick(s,UINT32_C(0x430db),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x430dc): { /* pop esi */ tick(s,UINT32_C(0x430dc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x430dd): { /* ret 0xc */ tick(s,UINT32_C(0x430dd),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,12);return; }
case UINT32_C(0x430e0): { /* push ebx */ tick(s,UINT32_C(0x430e0),1); push(s,s->r[3],32); }
case UINT32_C(0x430e1): { /* push ecx */ tick(s,UINT32_C(0x430e1),1); push(s,s->r[1],32); }
case UINT32_C(0x430e2): { /* push ebp */ tick(s,UINT32_C(0x430e2),1); push(s,s->r[5],32); }
case UINT32_C(0x430e3): { /* mov ebp, esp */ tick(s,UINT32_C(0x430e3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x430e5): { /* mov ebx, eax */ tick(s,UINT32_C(0x430e5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x430e7): { /* cmp byte ptr [0x70c34], 0 */ tick(s,UINT32_C(0x430e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c34))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x430ee): { /* je 0x43116 */ tick(s,UINT32_C(0x430ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43116);return;} }
case UINT32_C(0x430f0): { /* movsx eax, dx */ tick(s,UINT32_C(0x430f0),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x430f3): { /* mov edx, eax */ tick(s,UINT32_C(0x430f3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x430f5): { /* shr edx, 5 */ tick(s,UINT32_C(0x430f5),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x430f8): { /* lea ecx, [edx*4] */ tick(s,UINT32_C(0x430f8),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x430ff): { /* mov edx, dword ptr [ebx + 0x28] */ tick(s,UINT32_C(0x430ff),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[3])),32)); }
case UINT32_C(0x43102): { /* and eax, 0x1f */ tick(s,UINT32_C(0x43102),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43105): { /* add edx, ecx */ tick(s,UINT32_C(0x43105),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43107): { /* mov cl, al */ tick(s,UINT32_C(0x43107),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43109): { /* mov eax, 1 */ tick(s,UINT32_C(0x43109),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4310e): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x4310e),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x43110): { /* shl eax, cl */ tick(s,UINT32_C(0x43110),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x43112): { /* or ebx, eax */ tick(s,UINT32_C(0x43112),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43114): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x43114),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x43116): { /* pop ebp */ tick(s,UINT32_C(0x43116),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43117): { /* pop ecx */ tick(s,UINT32_C(0x43117),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43118): { /* pop ebx */ tick(s,UINT32_C(0x43118),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43119): { /* ret  */ tick(s,UINT32_C(0x43119),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4311c): { /* push ebx */ tick(s,UINT32_C(0x4311c),1); push(s,s->r[3],32); }
case UINT32_C(0x4311d): { /* push ecx */ tick(s,UINT32_C(0x4311d),1); push(s,s->r[1],32); }
case UINT32_C(0x4311e): { /* push edx */ tick(s,UINT32_C(0x4311e),1); push(s,s->r[2],32); }
case UINT32_C(0x4311f): { /* push esi */ tick(s,UINT32_C(0x4311f),1); push(s,s->r[6],32); }
case UINT32_C(0x43120): { /* push ebp */ tick(s,UINT32_C(0x43120),1); push(s,s->r[5],32); }
case UINT32_C(0x43121): { /* mov ebp, esp */ tick(s,UINT32_C(0x43121),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43123): { /* mov edx, eax */ tick(s,UINT32_C(0x43123),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x43125): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x43125),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x43128): { /* test ebx, ebx */ tick(s,UINT32_C(0x43128),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4312a): { /* je 0x4314e */ tick(s,UINT32_C(0x4312a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4314e);return;} }
case UINT32_C(0x4312c): { /* test eax, eax */ tick(s,UINT32_C(0x4312c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4312e): { /* je 0x43142 */ tick(s,UINT32_C(0x4312e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43142);return;} }
case UINT32_C(0x43130): { /* mov esi, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x43130),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x43133): { /* test esi, esi */ tick(s,UINT32_C(0x43133),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x43135): { /* je 0x43142 */ tick(s,UINT32_C(0x43135),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43142);return;} }
case UINT32_C(0x43137): { /* mov ecx, esi */ tick(s,UINT32_C(0x43137),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x43139): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x43139),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4313c): { /* mov ebx, eax */ tick(s,UINT32_C(0x4313c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4313e): { /* mov eax, esi */ tick(s,UINT32_C(0x4313e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x43140): { /* jmp 0x4312c */ tick(s,UINT32_C(0x43140),2); s->ip=UINT32_C(0x4312c);return; }
case UINT32_C(0x43142): { /* mov dword ptr [ecx + 0xc], ebx */ tick(s,UINT32_C(0x43142),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[3],32); }
case UINT32_C(0x43145): { /* mov eax, ecx */ tick(s,UINT32_C(0x43145),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43147): { /* mov dword ptr [edx + 0xc], 0 */ tick(s,UINT32_C(0x43147),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x4314e): { /* pop ebp */ tick(s,UINT32_C(0x4314e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4314f): { /* pop esi */ tick(s,UINT32_C(0x4314f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43150): { /* pop edx */ tick(s,UINT32_C(0x43150),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43151): { /* pop ecx */ tick(s,UINT32_C(0x43151),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43152): { /* pop ebx */ tick(s,UINT32_C(0x43152),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43153): { /* ret  */ tick(s,UINT32_C(0x43153),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43174): { /* push esi */ tick(s,UINT32_C(0x43174),1); push(s,s->r[6],32); }
case UINT32_C(0x43175): { /* push edi */ tick(s,UINT32_C(0x43175),1); push(s,s->r[7],32); }
case UINT32_C(0x43176): { /* push ebp */ tick(s,UINT32_C(0x43176),1); push(s,s->r[5],32); }
case UINT32_C(0x43177): { /* mov ebp, esp */ tick(s,UINT32_C(0x43177),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43179): { /* mov esi, eax */ tick(s,UINT32_C(0x43179),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4317b): { /* cmp bl, 1 */ tick(s,UINT32_C(0x4317b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4317e): { /* je 0x43189 */ tick(s,UINT32_C(0x4317e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43189);return;} }
case UINT32_C(0x43180): { /* add dword ptr [0x70b54], 0x14 */ tick(s,UINT32_C(0x43180),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70b54))),32),b=UINT32_C(0x14),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x70b54))),v,32); }
case UINT32_C(0x43187): { /* jmp 0x43190 */ tick(s,UINT32_C(0x43187),2); s->ip=UINT32_C(0x43190);return; }
case UINT32_C(0x43189): { /* add dword ptr [0x70b54], 0x10 */ tick(s,UINT32_C(0x43189),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70b54))),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x70b54))),v,32); }
case UINT32_C(0x43190): { /* cmp bl, 1 */ tick(s,UINT32_C(0x43190),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x43193): { /* jne 0x4319c */ tick(s,UINT32_C(0x43193),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4319c);return;} }
case UINT32_C(0x43195): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x43195),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x4319a): { /* jmp 0x431a1 */ tick(s,UINT32_C(0x4319a),2); s->ip=UINT32_C(0x431a1);return; }
case UINT32_C(0x4319c): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x4319c),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x431a1): { /* call 0x17f98 */ tick(s,UINT32_C(0x431a1),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x431a6),32);s->ip=target;return; }
case UINT32_C(0x431a6): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x431a6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a9): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x431a9),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x431ac): { /* mov byte ptr [eax + 2], bl */ tick(s,UINT32_C(0x431ac),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431af): { /* mov dword ptr [eax + 4], edi */ tick(s,UINT32_C(0x431af),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[7],32); }
case UINT32_C(0x431b2): { /* mov edi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x431b2),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x431b5): { /* mov dword ptr [eax + 8], edi */ tick(s,UINT32_C(0x431b5),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[7],32); }
case UINT32_C(0x431b8): { /* cmp bl, 1 */ tick(s,UINT32_C(0x431b8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x431bb): { /* je 0x431c3 */ tick(s,UINT32_C(0x431bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x431c3);return;} }
case UINT32_C(0x431bd): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x431bd),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x431c0): { /* mov dword ptr [eax + 0x10], edi */ tick(s,UINT32_C(0x431c0),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[7],32); }
case UINT32_C(0x431c3): { /* mov dword ptr [eax + 0xc], esi */ tick(s,UINT32_C(0x431c3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[6],32); }
case UINT32_C(0x431c6): { /* movsx esi, dx */ tick(s,UINT32_C(0x431c6),3); s->r[6]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x431c9): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x431c9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x431cf): { /* mov esi, dword ptr [edx + esi*4] */ tick(s,UINT32_C(0x431cf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x431d2): { /* add dword ptr [esi + 8], ecx */ tick(s,UINT32_C(0x431d2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,32); }
case UINT32_C(0x431d5): { /* pop ebp */ tick(s,UINT32_C(0x431d5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x431d6): { /* pop edi */ tick(s,UINT32_C(0x431d6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x431d7): { /* pop esi */ tick(s,UINT32_C(0x431d7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x431d8): { /* ret 0xc */ tick(s,UINT32_C(0x431d8),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,12);return; }
case UINT32_C(0x431dc): { /* push edx */ tick(s,UINT32_C(0x431dc),1); push(s,s->r[2],32); }
case UINT32_C(0x431dd): { /* push ebp */ tick(s,UINT32_C(0x431dd),1); push(s,s->r[5],32); }
case UINT32_C(0x431de): { /* mov ebp, esp */ tick(s,UINT32_C(0x431de),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x431e0): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x431e0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x431e4): { /* je 0x431f9 */ tick(s,UINT32_C(0x431e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x431f9);return;} }
case UINT32_C(0x431e6): { /* cwde  */ tick(s,UINT32_C(0x431e6),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x431e7): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x431e7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x431ee): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x431ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x431f3): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x431f3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x431f6): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x431f6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x431f9): { /* pop ebp */ tick(s,UINT32_C(0x431f9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x431fa): { /* pop edx */ tick(s,UINT32_C(0x431fa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x431fb): { /* ret  */ tick(s,UINT32_C(0x431fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43200): { /* push ebx */ tick(s,UINT32_C(0x43200),1); push(s,s->r[3],32); }
case UINT32_C(0x43201): { /* push ecx */ tick(s,UINT32_C(0x43201),1); push(s,s->r[1],32); }
case UINT32_C(0x43202): { /* push edx */ tick(s,UINT32_C(0x43202),1); push(s,s->r[2],32); }
case UINT32_C(0x43203): { /* push esi */ tick(s,UINT32_C(0x43203),1); push(s,s->r[6],32); }
case UINT32_C(0x43204): { /* push edi */ tick(s,UINT32_C(0x43204),1); push(s,s->r[7],32); }
case UINT32_C(0x43205): { /* push ebp */ tick(s,UINT32_C(0x43205),1); push(s,s->r[5],32); }
case UINT32_C(0x43206): { /* mov ebp, esp */ tick(s,UINT32_C(0x43206),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43208): { /* mov ebx, eax */ tick(s,UINT32_C(0x43208),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4320a): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4320a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43211): { /* jne 0x432ca */ tick(s,UINT32_C(0x43211),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x432ca);return;} }
case UINT32_C(0x43217): { /* push 0x65de4 */ tick(s,UINT32_C(0x43217),5); push(s,UINT32_C(0x65de4),32); }
case UINT32_C(0x4321c): { /* call 0x53b9b */ tick(s,UINT32_C(0x4321c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43221),32);s->ip=target;return; }
case UINT32_C(0x43221): { /* mov edx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43221),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32)); }
case UINT32_C(0x43227): { /* add esp, 4 */ tick(s,UINT32_C(0x43227),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4322a): { /* cmp edx, 2 */ tick(s,UINT32_C(0x4322a),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4322d): { /* jle 0x4323c */ tick(s,UINT32_C(0x4322d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4323c);return;} }
case UINT32_C(0x4322f): { /* push 0x65e0c */ tick(s,UINT32_C(0x4322f),5); push(s,UINT32_C(0x65e0c),32); }
case UINT32_C(0x43234): { /* call 0x53b9b */ tick(s,UINT32_C(0x43234),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43239),32);s->ip=target;return; }
case UINT32_C(0x43239): { /* add esp, 4 */ tick(s,UINT32_C(0x43239),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4323c): { /* push 0x65e30 */ tick(s,UINT32_C(0x4323c),5); push(s,UINT32_C(0x65e30),32); }
case UINT32_C(0x43241): { /* call 0x53b9b */ tick(s,UINT32_C(0x43241),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43246),32);s->ip=target;return; }
case UINT32_C(0x43246): { /* add esp, 4 */ tick(s,UINT32_C(0x43246),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43249): { /* push 0x65e34 */ tick(s,UINT32_C(0x43249),5); push(s,UINT32_C(0x65e34),32); }
case UINT32_C(0x4324e): { /* xor esi, esi */ tick(s,UINT32_C(0x4324e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x43250): { /* call 0x53b9b */ tick(s,UINT32_C(0x43250),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43255),32);s->ip=target;return; }
case UINT32_C(0x43255): { /* add esp, 4 */ tick(s,UINT32_C(0x43255),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43258): { /* jmp 0x43289 */ tick(s,UINT32_C(0x43258),2); s->ip=UINT32_C(0x43289);return; }
case UINT32_C(0x4325a): { /* xor edx, edx */ tick(s,UINT32_C(0x4325a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4325c): { /* jmp 0x43280 */ tick(s,UINT32_C(0x4325c),2); s->ip=UINT32_C(0x43280);return; }
case UINT32_C(0x4325e): { /* mov eax, 1 */ tick(s,UINT32_C(0x4325e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x43263): { /* mov cl, dl */ tick(s,UINT32_C(0x43263),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43265): { /* shl eax, cl */ tick(s,UINT32_C(0x43265),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x43267): { /* test dword ptr [ebx], eax */ tick(s,UINT32_C(0x43267),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x43269): { /* je 0x43272 */ tick(s,UINT32_C(0x43269),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43272);return;} }
case UINT32_C(0x4326b): { /* push 0x65e3c */ tick(s,UINT32_C(0x4326b),5); push(s,UINT32_C(0x65e3c),32); }
case UINT32_C(0x43270): { /* jmp 0x43277 */ tick(s,UINT32_C(0x43270),2); s->ip=UINT32_C(0x43277);return; }
case UINT32_C(0x43272): { /* push 0x65e40 */ tick(s,UINT32_C(0x43272),5); push(s,UINT32_C(0x65e40),32); }
case UINT32_C(0x43277): { /* call 0x53b9b */ tick(s,UINT32_C(0x43277),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4327c),32);s->ip=target;return; }
case UINT32_C(0x4327c): { /* add esp, 4 */ tick(s,UINT32_C(0x4327c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4327f): { /* inc edx */ tick(s,UINT32_C(0x4327f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x43280): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x43280),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x43283): { /* jb 0x4325e */ tick(s,UINT32_C(0x43283),2); if((s->flags&CF)){s->ip=UINT32_C(0x4325e);return;} }
case UINT32_C(0x43285): { /* add ebx, 4 */ tick(s,UINT32_C(0x43285),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43288): { /* inc esi */ tick(s,UINT32_C(0x43288),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x43289): { /* mov edi, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43289),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32)); }
case UINT32_C(0x4328f): { /* cmp esi, edi */ tick(s,UINT32_C(0x4328f),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x43291): { /* jl 0x4325a */ tick(s,UINT32_C(0x43291),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4325a);return;} }
case UINT32_C(0x43293): { /* mov ebx, 2 */ tick(s,UINT32_C(0x43293),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x43298): { /* mov edx, edi */ tick(s,UINT32_C(0x43298),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x4329a): { /* mov eax, edi */ tick(s,UINT32_C(0x4329a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4329c): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x4329c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x4329f): { /* idiv ebx */ tick(s,UINT32_C(0x4329f),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x432a1): { /* cmp edx, 1 */ tick(s,UINT32_C(0x432a1),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x432a4): { /* jne 0x432bd */ tick(s,UINT32_C(0x432a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x432bd);return;} }
case UINT32_C(0x432a6): { /* xor edx, edx */ tick(s,UINT32_C(0x432a6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x432a8): { /* jmp 0x432b8 */ tick(s,UINT32_C(0x432a8),2); s->ip=UINT32_C(0x432b8);return; }
case UINT32_C(0x432aa): { /* push 0x65e40 */ tick(s,UINT32_C(0x432aa),5); push(s,UINT32_C(0x65e40),32); }
case UINT32_C(0x432af): { /* call 0x53b9b */ tick(s,UINT32_C(0x432af),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x432b4),32);s->ip=target;return; }
case UINT32_C(0x432b4): { /* inc edx */ tick(s,UINT32_C(0x432b4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x432b5): { /* add esp, 4 */ tick(s,UINT32_C(0x432b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x432b8): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x432b8),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x432bb): { /* jb 0x432aa */ tick(s,UINT32_C(0x432bb),2); if((s->flags&CF)){s->ip=UINT32_C(0x432aa);return;} }
case UINT32_C(0x432bd): { /* push 0x65e30 */ tick(s,UINT32_C(0x432bd),5); push(s,UINT32_C(0x65e30),32); }
case UINT32_C(0x432c2): { /* call 0x53b9b */ tick(s,UINT32_C(0x432c2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x432c7),32);s->ip=target;return; }
case UINT32_C(0x432c7): { /* add esp, 4 */ tick(s,UINT32_C(0x432c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x432ca): { /* pop ebp */ tick(s,UINT32_C(0x432ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x432cb): { /* pop edi */ tick(s,UINT32_C(0x432cb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x432cc): { /* pop esi */ tick(s,UINT32_C(0x432cc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x432cd): { /* pop edx */ tick(s,UINT32_C(0x432cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x432ce): { /* pop ecx */ tick(s,UINT32_C(0x432ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x432cf): { /* pop ebx */ tick(s,UINT32_C(0x432cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x432d0): { /* ret  */ tick(s,UINT32_C(0x432d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43338): { /* push edx */ tick(s,UINT32_C(0x43338),1); push(s,s->r[2],32); }
case UINT32_C(0x43339): { /* push ebp */ tick(s,UINT32_C(0x43339),1); push(s,s->r[5],32); }
case UINT32_C(0x4333a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4333a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4333c): { /* mov edx, eax */ tick(s,UINT32_C(0x4333c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4333e): { /* test eax, eax */ tick(s,UINT32_C(0x4333e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x43340): { /* jge 0x4334f */ tick(s,UINT32_C(0x43340),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4334f);return;} }
case UINT32_C(0x43342): { /* push 0x65e64 */ tick(s,UINT32_C(0x43342),5); push(s,UINT32_C(0x65e64),32); }
case UINT32_C(0x43347): { /* call 0x53b9b */ tick(s,UINT32_C(0x43347),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4334c),32);s->ip=target;return; }
case UINT32_C(0x4334c): { /* add esp, 4 */ tick(s,UINT32_C(0x4334c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4334f): { /* shr edx, 5 */ tick(s,UINT32_C(0x4334f),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x43352): { /* inc edx */ tick(s,UINT32_C(0x43352),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x43353): { /* mov dword ptr [0x708f4], edx */ tick(s,UINT32_C(0x43353),6); wr(s,(sb(s,3)+(UINT32_C(0x708f4))),s->r[2],32); }
case UINT32_C(0x43359): { /* pop ebp */ tick(s,UINT32_C(0x43359),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4335a): { /* pop edx */ tick(s,UINT32_C(0x4335a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4335b): { /* ret  */ tick(s,UINT32_C(0x4335b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4335c): { /* push edx */ tick(s,UINT32_C(0x4335c),1); push(s,s->r[2],32); }
case UINT32_C(0x4335d): { /* push ebp */ tick(s,UINT32_C(0x4335d),1); push(s,s->r[5],32); }
case UINT32_C(0x4335e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4335e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43360): { /* xor edx, edx */ tick(s,UINT32_C(0x43360),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43362): { /* cmp edx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43362),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43368): { /* jl 0x4336d */ tick(s,UINT32_C(0x43368),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4336d);return;} }
case UINT32_C(0x4336a): { /* pop ebp */ tick(s,UINT32_C(0x4336a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4336b): { /* pop edx */ tick(s,UINT32_C(0x4336b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4336c): { /* ret  */ tick(s,UINT32_C(0x4336c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4336d): { /* inc edx */ tick(s,UINT32_C(0x4336d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4336e): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x4336e),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x43374): { /* add eax, 4 */ tick(s,UINT32_C(0x43374),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43377): { /* cmp edx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43377),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4337d): { /* jl 0x4336d */ tick(s,UINT32_C(0x4337d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4336d);return;} }
case UINT32_C(0x4337f): { /* pop ebp */ tick(s,UINT32_C(0x4337f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43380): { /* pop edx */ tick(s,UINT32_C(0x43380),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43381): { /* ret  */ tick(s,UINT32_C(0x43381),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x433c0): { /* push ebx */ tick(s,UINT32_C(0x433c0),1); push(s,s->r[3],32); }
case UINT32_C(0x433c1): { /* push ecx */ tick(s,UINT32_C(0x433c1),1); push(s,s->r[1],32); }
case UINT32_C(0x433c2): { /* push edx */ tick(s,UINT32_C(0x433c2),1); push(s,s->r[2],32); }
case UINT32_C(0x433c3): { /* push ebp */ tick(s,UINT32_C(0x433c3),1); push(s,s->r[5],32); }
case UINT32_C(0x433c4): { /* mov ebp, esp */ tick(s,UINT32_C(0x433c4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x433c6): { /* mov eax, dword ptr [0x708f4] */ tick(s,UINT32_C(0x433c6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32)); }
case UINT32_C(0x433cb): { /* mov edx, dword ptr [0x70b84] */ tick(s,UINT32_C(0x433cb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b84))),32)); }
case UINT32_C(0x433d1): { /* shl eax, 2 */ tick(s,UINT32_C(0x433d1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x433d4): { /* add edx, eax */ tick(s,UINT32_C(0x433d4),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x433d6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x433d6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x433d8): { /* mov dword ptr [0x70b84], edx */ tick(s,UINT32_C(0x433d8),6); wr(s,(sb(s,3)+(UINT32_C(0x70b84))),s->r[2],32); }
case UINT32_C(0x433de): { /* call 0x17f98 */ tick(s,UINT32_C(0x433de),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x433e3),32);s->ip=target;return; }
case UINT32_C(0x433e3): { /* mov ecx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x433e3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32)); }
case UINT32_C(0x433e9): { /* mov edx, eax */ tick(s,UINT32_C(0x433e9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x433eb): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x433eb),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x433ed): { /* jl 0x433f4 */ tick(s,UINT32_C(0x433ed),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x433f4);return;} }
case UINT32_C(0x433ef): { /* pop ebp */ tick(s,UINT32_C(0x433ef),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x433f0): { /* pop edx */ tick(s,UINT32_C(0x433f0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x433f1): { /* pop ecx */ tick(s,UINT32_C(0x433f1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x433f2): { /* pop ebx */ tick(s,UINT32_C(0x433f2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x433f3): { /* ret  */ tick(s,UINT32_C(0x433f3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x433f4): { /* inc ebx */ tick(s,UINT32_C(0x433f4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x433f5): { /* mov dword ptr [edx], 0 */ tick(s,UINT32_C(0x433f5),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x433fb): { /* add edx, 4 */ tick(s,UINT32_C(0x433fb),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x433fe): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x433fe),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x43400): { /* jl 0x433f4 */ tick(s,UINT32_C(0x43400),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x433f4);return;} }
case UINT32_C(0x43402): { /* pop ebp */ tick(s,UINT32_C(0x43402),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43403): { /* pop edx */ tick(s,UINT32_C(0x43403),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43404): { /* pop ecx */ tick(s,UINT32_C(0x43404),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43405): { /* pop ebx */ tick(s,UINT32_C(0x43405),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43406): { /* ret  */ tick(s,UINT32_C(0x43406),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43408): { /* push ebx */ tick(s,UINT32_C(0x43408),1); push(s,s->r[3],32); }
case UINT32_C(0x43409): { /* push ecx */ tick(s,UINT32_C(0x43409),1); push(s,s->r[1],32); }
case UINT32_C(0x4340a): { /* push ebp */ tick(s,UINT32_C(0x4340a),1); push(s,s->r[5],32); }
case UINT32_C(0x4340b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4340b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4340d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4340d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4340f): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4340f),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43415): { /* jl 0x4341b */ tick(s,UINT32_C(0x43415),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4341b);return;} }
case UINT32_C(0x43417): { /* pop ebp */ tick(s,UINT32_C(0x43417),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43418): { /* pop ecx */ tick(s,UINT32_C(0x43418),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43419): { /* pop ebx */ tick(s,UINT32_C(0x43419),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4341a): { /* ret  */ tick(s,UINT32_C(0x4341a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4341b): { /* add eax, 4 */ tick(s,UINT32_C(0x4341b),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4341e): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x4341e),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x43420): { /* add edx, 4 */ tick(s,UINT32_C(0x43420),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43423): { /* inc ebx */ tick(s,UINT32_C(0x43423),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x43424): { /* mov dword ptr [eax - 4], ecx */ tick(s,UINT32_C(0x43424),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x43427): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43427),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4342d): { /* jl 0x4341b */ tick(s,UINT32_C(0x4342d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4341b);return;} }
case UINT32_C(0x4342f): { /* pop ebp */ tick(s,UINT32_C(0x4342f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43430): { /* pop ecx */ tick(s,UINT32_C(0x43430),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43431): { /* pop ebx */ tick(s,UINT32_C(0x43431),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43432): { /* ret  */ tick(s,UINT32_C(0x43432),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43434): { /* push ecx */ tick(s,UINT32_C(0x43434),1); push(s,s->r[1],32); }
case UINT32_C(0x43435): { /* push esi */ tick(s,UINT32_C(0x43435),1); push(s,s->r[6],32); }
case UINT32_C(0x43436): { /* push edi */ tick(s,UINT32_C(0x43436),1); push(s,s->r[7],32); }
case UINT32_C(0x43437): { /* push ebp */ tick(s,UINT32_C(0x43437),1); push(s,s->r[5],32); }
case UINT32_C(0x43438): { /* mov ebp, esp */ tick(s,UINT32_C(0x43438),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4343a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4343a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4343c): { /* cmp ecx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4343c),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43442): { /* jl 0x43449 */ tick(s,UINT32_C(0x43442),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43449);return;} }
case UINT32_C(0x43444): { /* pop ebp */ tick(s,UINT32_C(0x43444),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43445): { /* pop edi */ tick(s,UINT32_C(0x43445),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43446): { /* pop esi */ tick(s,UINT32_C(0x43446),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43447): { /* pop ecx */ tick(s,UINT32_C(0x43447),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43448): { /* ret  */ tick(s,UINT32_C(0x43448),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43449): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x43449),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4344b): { /* add edx, 4 */ tick(s,UINT32_C(0x4344b),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4344e): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x4344e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x43450): { /* add ebx, 4 */ tick(s,UINT32_C(0x43450),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43453): { /* add eax, 4 */ tick(s,UINT32_C(0x43453),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43456): { /* and esi, edi */ tick(s,UINT32_C(0x43456),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x43458): { /* inc ecx */ tick(s,UINT32_C(0x43458),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x43459): { /* mov dword ptr [eax - 4], esi */ tick(s,UINT32_C(0x43459),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[6],32); }
case UINT32_C(0x4345c): { /* cmp ecx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4345c),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43462): { /* jl 0x43449 */ tick(s,UINT32_C(0x43462),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43449);return;} }
case UINT32_C(0x43464): { /* pop ebp */ tick(s,UINT32_C(0x43464),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43465): { /* pop edi */ tick(s,UINT32_C(0x43465),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43466): { /* pop esi */ tick(s,UINT32_C(0x43466),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43467): { /* pop ecx */ tick(s,UINT32_C(0x43467),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43468): { /* ret  */ tick(s,UINT32_C(0x43468),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4346c): { /* push ecx */ tick(s,UINT32_C(0x4346c),1); push(s,s->r[1],32); }
case UINT32_C(0x4346d): { /* push esi */ tick(s,UINT32_C(0x4346d),1); push(s,s->r[6],32); }
case UINT32_C(0x4346e): { /* push edi */ tick(s,UINT32_C(0x4346e),1); push(s,s->r[7],32); }
case UINT32_C(0x4346f): { /* push ebp */ tick(s,UINT32_C(0x4346f),1); push(s,s->r[5],32); }
case UINT32_C(0x43470): { /* mov ebp, esp */ tick(s,UINT32_C(0x43470),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43472): { /* xor ecx, ecx */ tick(s,UINT32_C(0x43472),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x43474): { /* cmp ecx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43474),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4347a): { /* jl 0x43481 */ tick(s,UINT32_C(0x4347a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43481);return;} }
case UINT32_C(0x4347c): { /* pop ebp */ tick(s,UINT32_C(0x4347c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4347d): { /* pop edi */ tick(s,UINT32_C(0x4347d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4347e): { /* pop esi */ tick(s,UINT32_C(0x4347e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4347f): { /* pop ecx */ tick(s,UINT32_C(0x4347f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43480): { /* ret  */ tick(s,UINT32_C(0x43480),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43481): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x43481),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x43483): { /* add edx, 4 */ tick(s,UINT32_C(0x43483),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43486): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x43486),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x43488): { /* add ebx, 4 */ tick(s,UINT32_C(0x43488),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4348b): { /* add eax, 4 */ tick(s,UINT32_C(0x4348b),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4348e): { /* or esi, edi */ tick(s,UINT32_C(0x4348e),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x43490): { /* inc ecx */ tick(s,UINT32_C(0x43490),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x43491): { /* mov dword ptr [eax - 4], esi */ tick(s,UINT32_C(0x43491),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[6],32); }
case UINT32_C(0x43494): { /* cmp ecx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43494),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4349a): { /* jl 0x43481 */ tick(s,UINT32_C(0x4349a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43481);return;} }
case UINT32_C(0x4349c): { /* pop ebp */ tick(s,UINT32_C(0x4349c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4349d): { /* pop edi */ tick(s,UINT32_C(0x4349d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4349e): { /* pop esi */ tick(s,UINT32_C(0x4349e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4349f): { /* pop ecx */ tick(s,UINT32_C(0x4349f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x434a0): { /* ret  */ tick(s,UINT32_C(0x434a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434a4): { /* push ebx */ tick(s,UINT32_C(0x434a4),1); push(s,s->r[3],32); }
case UINT32_C(0x434a5): { /* push ecx */ tick(s,UINT32_C(0x434a5),1); push(s,s->r[1],32); }
case UINT32_C(0x434a6): { /* push ebp */ tick(s,UINT32_C(0x434a6),1); push(s,s->r[5],32); }
case UINT32_C(0x434a7): { /* mov ebp, esp */ tick(s,UINT32_C(0x434a7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x434a9): { /* mov ecx, edx */ tick(s,UINT32_C(0x434a9),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x434ab): { /* xor ebx, ebx */ tick(s,UINT32_C(0x434ab),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x434ad): { /* shr ecx, 5 */ tick(s,UINT32_C(0x434ad),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x434b0): { /* jmp 0x434b9 */ tick(s,UINT32_C(0x434b0),2); s->ip=UINT32_C(0x434b9);return; }
case UINT32_C(0x434b2): { /* add eax, 4 */ tick(s,UINT32_C(0x434b2),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x434b5): { /* sub edx, 0x20 */ tick(s,UINT32_C(0x434b5),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x434b8): { /* inc ebx */ tick(s,UINT32_C(0x434b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x434b9): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x434b9),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x434bb): { /* jl 0x434b2 */ tick(s,UINT32_C(0x434bb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x434b2);return;} }
case UINT32_C(0x434bd): { /* mov cl, dl */ tick(s,UINT32_C(0x434bd),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x434bf): { /* mov edx, 1 */ tick(s,UINT32_C(0x434bf),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x434c4): { /* shl edx, cl */ tick(s,UINT32_C(0x434c4),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x434c6): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x434c6),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x434c8): { /* not edx */ tick(s,UINT32_C(0x434c8),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x434ca): { /* and ebx, edx */ tick(s,UINT32_C(0x434ca),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x434cc): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x434cc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x434ce): { /* pop ebp */ tick(s,UINT32_C(0x434ce),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x434cf): { /* pop ecx */ tick(s,UINT32_C(0x434cf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x434d0): { /* pop ebx */ tick(s,UINT32_C(0x434d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x434d1): { /* ret  */ tick(s,UINT32_C(0x434d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434d4): { /* push ebx */ tick(s,UINT32_C(0x434d4),1); push(s,s->r[3],32); }
case UINT32_C(0x434d5): { /* push ecx */ tick(s,UINT32_C(0x434d5),1); push(s,s->r[1],32); }
case UINT32_C(0x434d6): { /* push ebp */ tick(s,UINT32_C(0x434d6),1); push(s,s->r[5],32); }
case UINT32_C(0x434d7): { /* mov ebp, esp */ tick(s,UINT32_C(0x434d7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x434d9): { /* mov ecx, edx */ tick(s,UINT32_C(0x434d9),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x434db): { /* xor ebx, ebx */ tick(s,UINT32_C(0x434db),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x434dd): { /* shr ecx, 5 */ tick(s,UINT32_C(0x434dd),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x434e0): { /* jmp 0x434e9 */ tick(s,UINT32_C(0x434e0),2); s->ip=UINT32_C(0x434e9);return; }
case UINT32_C(0x434e2): { /* add eax, 4 */ tick(s,UINT32_C(0x434e2),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x434e5): { /* sub edx, 0x20 */ tick(s,UINT32_C(0x434e5),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x434e8): { /* inc ebx */ tick(s,UINT32_C(0x434e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x434e9): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x434e9),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x434eb): { /* jl 0x434e2 */ tick(s,UINT32_C(0x434eb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x434e2);return;} }
case UINT32_C(0x434ed): { /* mov cl, dl */ tick(s,UINT32_C(0x434ed),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x434ef): { /* mov edx, 1 */ tick(s,UINT32_C(0x434ef),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x434f4): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x434f4),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x434f6): { /* shl edx, cl */ tick(s,UINT32_C(0x434f6),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x434f8): { /* test edx, ebx */ tick(s,UINT32_C(0x434f8),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x434fa): { /* setne al */ tick(s,UINT32_C(0x434fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x434fd): { /* pop ebp */ tick(s,UINT32_C(0x434fd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x434fe): { /* pop ecx */ tick(s,UINT32_C(0x434fe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x434ff): { /* pop ebx */ tick(s,UINT32_C(0x434ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43500): { /* ret  */ tick(s,UINT32_C(0x43500),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43504): { /* push ebx */ tick(s,UINT32_C(0x43504),1); push(s,s->r[3],32); }
case UINT32_C(0x43505): { /* push ecx */ tick(s,UINT32_C(0x43505),1); push(s,s->r[1],32); }
case UINT32_C(0x43506): { /* push esi */ tick(s,UINT32_C(0x43506),1); push(s,s->r[6],32); }
case UINT32_C(0x43507): { /* push edi */ tick(s,UINT32_C(0x43507),1); push(s,s->r[7],32); }
case UINT32_C(0x43508): { /* push ebp */ tick(s,UINT32_C(0x43508),1); push(s,s->r[5],32); }
case UINT32_C(0x43509): { /* mov ebp, esp */ tick(s,UINT32_C(0x43509),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4350b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4350b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4350d): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4350d),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43513): { /* jl 0x4351d */ tick(s,UINT32_C(0x43513),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4351d);return;} }
case UINT32_C(0x43515): { /* mov al, 1 */ tick(s,UINT32_C(0x43515),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43517): { /* pop ebp */ tick(s,UINT32_C(0x43517),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43518): { /* pop edi */ tick(s,UINT32_C(0x43518),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43519): { /* pop esi */ tick(s,UINT32_C(0x43519),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4351a): { /* pop ecx */ tick(s,UINT32_C(0x4351a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4351b): { /* pop ebx */ tick(s,UINT32_C(0x4351b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4351c): { /* ret  */ tick(s,UINT32_C(0x4351c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4351d): { /* mov ecx, eax */ tick(s,UINT32_C(0x4351d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4351f): { /* mov esi, edx */ tick(s,UINT32_C(0x4351f),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x43521): { /* add eax, 4 */ tick(s,UINT32_C(0x43521),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43524): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x43524),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x43526): { /* mov edi, dword ptr [esi] */ tick(s,UINT32_C(0x43526),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x43528): { /* add edx, 4 */ tick(s,UINT32_C(0x43528),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4352b): { /* cmp ecx, edi */ tick(s,UINT32_C(0x4352b),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4352d): { /* je 0x43533 */ tick(s,UINT32_C(0x4352d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43533);return;} }
case UINT32_C(0x4352f): { /* xor al, al */ tick(s,UINT32_C(0x4352f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43531): { /* jmp 0x4353e */ tick(s,UINT32_C(0x43531),2); s->ip=UINT32_C(0x4353e);return; }
case UINT32_C(0x43533): { /* inc ebx */ tick(s,UINT32_C(0x43533),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x43534): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43534),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4353a): { /* jl 0x4351d */ tick(s,UINT32_C(0x4353a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4351d);return;} }
case UINT32_C(0x4353c): { /* mov al, 1 */ tick(s,UINT32_C(0x4353c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4353e): { /* pop ebp */ tick(s,UINT32_C(0x4353e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4353f): { /* pop edi */ tick(s,UINT32_C(0x4353f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43540): { /* pop esi */ tick(s,UINT32_C(0x43540),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43541): { /* pop ecx */ tick(s,UINT32_C(0x43541),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43542): { /* pop ebx */ tick(s,UINT32_C(0x43542),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43543): { /* ret  */ tick(s,UINT32_C(0x43543),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43544): { /* push ebx */ tick(s,UINT32_C(0x43544),1); push(s,s->r[3],32); }
case UINT32_C(0x43545): { /* push ecx */ tick(s,UINT32_C(0x43545),1); push(s,s->r[1],32); }
case UINT32_C(0x43546): { /* push ebp */ tick(s,UINT32_C(0x43546),1); push(s,s->r[5],32); }
case UINT32_C(0x43547): { /* mov ebp, esp */ tick(s,UINT32_C(0x43547),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43549): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43549),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4354b): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4354b),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43551): { /* jl 0x43557 */ tick(s,UINT32_C(0x43551),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43557);return;} }
case UINT32_C(0x43553): { /* pop ebp */ tick(s,UINT32_C(0x43553),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43554): { /* pop ecx */ tick(s,UINT32_C(0x43554),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43555): { /* pop ebx */ tick(s,UINT32_C(0x43555),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43556): { /* ret  */ tick(s,UINT32_C(0x43556),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43557): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x43557),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x43559): { /* add edx, 4 */ tick(s,UINT32_C(0x43559),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4355c): { /* add eax, 4 */ tick(s,UINT32_C(0x4355c),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4355f): { /* not ecx */ tick(s,UINT32_C(0x4355f),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x43561): { /* inc ebx */ tick(s,UINT32_C(0x43561),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x43562): { /* mov dword ptr [eax - 4], ecx */ tick(s,UINT32_C(0x43562),3); wr(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x43565): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43565),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4356b): { /* jl 0x43557 */ tick(s,UINT32_C(0x4356b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43557);return;} }
case UINT32_C(0x4356d): { /* pop ebp */ tick(s,UINT32_C(0x4356d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4356e): { /* pop ecx */ tick(s,UINT32_C(0x4356e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4356f): { /* pop ebx */ tick(s,UINT32_C(0x4356f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43570): { /* ret  */ tick(s,UINT32_C(0x43570),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43574): { /* push edx */ tick(s,UINT32_C(0x43574),1); push(s,s->r[2],32); }
case UINT32_C(0x43575): { /* push ebp */ tick(s,UINT32_C(0x43575),1); push(s,s->r[5],32); }
case UINT32_C(0x43576): { /* mov ebp, esp */ tick(s,UINT32_C(0x43576),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43578): { /* xor edx, edx */ tick(s,UINT32_C(0x43578),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4357a): { /* cmp edx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4357a),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43580): { /* jl 0x43587 */ tick(s,UINT32_C(0x43580),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43587);return;} }
case UINT32_C(0x43582): { /* xor al, al */ tick(s,UINT32_C(0x43582),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43584): { /* pop ebp */ tick(s,UINT32_C(0x43584),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43585): { /* pop edx */ tick(s,UINT32_C(0x43585),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43586): { /* ret  */ tick(s,UINT32_C(0x43586),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43587): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x43587),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4358a): { /* je 0x43591 */ tick(s,UINT32_C(0x4358a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43591);return;} }
case UINT32_C(0x4358c): { /* mov al, 1 */ tick(s,UINT32_C(0x4358c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4358e): { /* pop ebp */ tick(s,UINT32_C(0x4358e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4358f): { /* pop edx */ tick(s,UINT32_C(0x4358f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43590): { /* ret  */ tick(s,UINT32_C(0x43590),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43591): { /* add eax, 4 */ tick(s,UINT32_C(0x43591),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43594): { /* inc edx */ tick(s,UINT32_C(0x43594),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x43595): { /* cmp edx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43595),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4359b): { /* jl 0x43587 */ tick(s,UINT32_C(0x4359b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43587);return;} }
case UINT32_C(0x4359d): { /* xor al, al */ tick(s,UINT32_C(0x4359d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4359f): { /* pop ebp */ tick(s,UINT32_C(0x4359f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x435a0): { /* pop edx */ tick(s,UINT32_C(0x435a0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x435a1): { /* ret  */ tick(s,UINT32_C(0x435a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x435f0): { /* push edx */ tick(s,UINT32_C(0x435f0),1); push(s,s->r[2],32); }
case UINT32_C(0x435f1): { /* push ebp */ tick(s,UINT32_C(0x435f1),1); push(s,s->r[5],32); }
case UINT32_C(0x435f2): { /* mov ebp, esp */ tick(s,UINT32_C(0x435f2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x435f4): { /* mov edx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x435f4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32)); }
case UINT32_C(0x435fa): { /* mov dword ptr [0x708f0], edx */ tick(s,UINT32_C(0x435fa),6); wr(s,(sb(s,3)+(UINT32_C(0x708f0))),s->r[2],32); }
case UINT32_C(0x43600): { /* call 0x43338 */ tick(s,UINT32_C(0x43600),5); uint32_t target=UINT32_C(0x43338);push(s,UINT32_C(0x43605),32);s->ip=target;return; }
case UINT32_C(0x43605): { /* pop ebp */ tick(s,UINT32_C(0x43605),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43606): { /* pop edx */ tick(s,UINT32_C(0x43606),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43607): { /* ret  */ tick(s,UINT32_C(0x43607),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43608): { /* push ebp */ tick(s,UINT32_C(0x43608),1); push(s,s->r[5],32); }
case UINT32_C(0x43609): { /* mov ebp, esp */ tick(s,UINT32_C(0x43609),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4360b): { /* mov eax, dword ptr [0x708f0] */ tick(s,UINT32_C(0x4360b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x708f0))),32)); }
case UINT32_C(0x43610): { /* mov dword ptr [0x708f4], eax */ tick(s,UINT32_C(0x43610),5); wr(s,(sb(s,3)+(UINT32_C(0x708f4))),s->r[0],32); }
case UINT32_C(0x43615): { /* pop ebp */ tick(s,UINT32_C(0x43615),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43616): { /* ret  */ tick(s,UINT32_C(0x43616),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43618): { /* push ebx */ tick(s,UINT32_C(0x43618),1); push(s,s->r[3],32); }
case UINT32_C(0x43619): { /* push edx */ tick(s,UINT32_C(0x43619),1); push(s,s->r[2],32); }
case UINT32_C(0x4361a): { /* push ebp */ tick(s,UINT32_C(0x4361a),1); push(s,s->r[5],32); }
case UINT32_C(0x4361b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4361b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4361d): { /* mov eax, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4361d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32)); }
case UINT32_C(0x43622): { /* mov edx, dword ptr [0x70b84] */ tick(s,UINT32_C(0x43622),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b84))),32)); }
case UINT32_C(0x43628): { /* shl eax, 2 */ tick(s,UINT32_C(0x43628),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4362b): { /* add edx, eax */ tick(s,UINT32_C(0x4362b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4362d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4362d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4362f): { /* mov dword ptr [0x70b84], edx */ tick(s,UINT32_C(0x4362f),6); wr(s,(sb(s,3)+(UINT32_C(0x70b84))),s->r[2],32); }
case UINT32_C(0x43635): { /* call 0x17f98 */ tick(s,UINT32_C(0x43635),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x4363a),32);s->ip=target;return; }
case UINT32_C(0x4363a): { /* mov edx, eax */ tick(s,UINT32_C(0x4363a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4363c): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x4363c),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43642): { /* jl 0x43648 */ tick(s,UINT32_C(0x43642),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43648);return;} }
case UINT32_C(0x43644): { /* pop ebp */ tick(s,UINT32_C(0x43644),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43645): { /* pop edx */ tick(s,UINT32_C(0x43645),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43646): { /* pop ebx */ tick(s,UINT32_C(0x43646),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43647): { /* ret  */ tick(s,UINT32_C(0x43647),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43648): { /* inc ebx */ tick(s,UINT32_C(0x43648),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x43649): { /* mov dword ptr [edx], 0xffffffff */ tick(s,UINT32_C(0x43649),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4364f): { /* add edx, 4 */ tick(s,UINT32_C(0x4364f),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43652): { /* cmp ebx, dword ptr [0x708f4] */ tick(s,UINT32_C(0x43652),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x708f4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43658): { /* jl 0x43648 */ tick(s,UINT32_C(0x43658),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43648);return;} }
case UINT32_C(0x4365a): { /* pop ebp */ tick(s,UINT32_C(0x4365a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4365b): { /* pop edx */ tick(s,UINT32_C(0x4365b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4365c): { /* pop ebx */ tick(s,UINT32_C(0x4365c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4365d): { /* ret  */ tick(s,UINT32_C(0x4365d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x439a0): { /* push esi */ tick(s,UINT32_C(0x439a0),1); push(s,s->r[6],32); }
case UINT32_C(0x439a1): { /* push edi */ tick(s,UINT32_C(0x439a1),1); push(s,s->r[7],32); }
case UINT32_C(0x439a2): { /* push ebp */ tick(s,UINT32_C(0x439a2),1); push(s,s->r[5],32); }
case UINT32_C(0x439a3): { /* mov ebp, esp */ tick(s,UINT32_C(0x439a3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x439a5): { /* sub esp, 4 */ tick(s,UINT32_C(0x439a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x439a8): { /* mov esi, eax */ tick(s,UINT32_C(0x439a8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x439aa): { /* cmp byte ptr [0x6ad12], 0 */ tick(s,UINT32_C(0x439aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad12))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x439b1): { /* je 0x43adf */ tick(s,UINT32_C(0x439b1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43adf);return;} }
case UINT32_C(0x439b7): { /* cmp byte ptr [0x6a5d1], 0 */ tick(s,UINT32_C(0x439b7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x439be): { /* je 0x43adf */ tick(s,UINT32_C(0x439be),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43adf);return;} }
case UINT32_C(0x439c4): { /* mov edi, dword ptr [0x697f8] */ tick(s,UINT32_C(0x439c4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x697f8))),32)); }
case UINT32_C(0x439ca): { /* mov ah, byte ptr [0x6ad13] */ tick(s,UINT32_C(0x439ca),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad13))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x439d0): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x439d0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x439d3): { /* mov dword ptr [0x697f8], edx */ tick(s,UINT32_C(0x439d3),6); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[2],32); }
case UINT32_C(0x439d9): { /* mov edi, dword ptr [0x697fc] */ tick(s,UINT32_C(0x439d9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x697fc))),32)); }
case UINT32_C(0x439df): { /* mov dword ptr [0x697fc], ebx */ tick(s,UINT32_C(0x439df),6); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[3],32); }
case UINT32_C(0x439e5): { /* test ah, ah */ tick(s,UINT32_C(0x439e5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x439e7): { /* je 0x439f0 */ tick(s,UINT32_C(0x439e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x439f0);return;} }
case UINT32_C(0x439e9): { /* xor eax, eax */ tick(s,UINT32_C(0x439e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x439eb): { /* call 0x1aea8 */ tick(s,UINT32_C(0x439eb),5); uint32_t target=UINT32_C(0x1aea8);push(s,UINT32_C(0x439f0),32);s->ip=target;return; }
case UINT32_C(0x439f0): { /* test esi, esi */ tick(s,UINT32_C(0x439f0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x439f2): { /* jne 0x439fe */ tick(s,UINT32_C(0x439f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x439fe);return;} }
case UINT32_C(0x439f4): { /* push 0x12 */ tick(s,UINT32_C(0x439f4),2); push(s,UINT32_C(0x12),32); }
case UINT32_C(0x439f6): { /* call 0x1ab84 */ tick(s,UINT32_C(0x439f6),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x439fb),32);s->ip=target;return; }
case UINT32_C(0x439fb): { /* add esp, 4 */ tick(s,UINT32_C(0x439fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x439fe): { /* cmp esi, 1 */ tick(s,UINT32_C(0x439fe),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a01): { /* jne 0x43a0e */ tick(s,UINT32_C(0x43a01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a0e);return;} }
case UINT32_C(0x43a03): { /* push ecx */ tick(s,UINT32_C(0x43a03),1); push(s,s->r[1],32); }
case UINT32_C(0x43a04): { /* push 0x11 */ tick(s,UINT32_C(0x43a04),2); push(s,UINT32_C(0x11),32); }
case UINT32_C(0x43a06): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a06),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a0b),32);s->ip=target;return; }
case UINT32_C(0x43a0b): { /* add esp, 8 */ tick(s,UINT32_C(0x43a0b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a0e): { /* cmp esi, 2 */ tick(s,UINT32_C(0x43a0e),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a11): { /* jne 0x43a22 */ tick(s,UINT32_C(0x43a11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a22);return;} }
case UINT32_C(0x43a13): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x43a13),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x43a16): { /* push edx */ tick(s,UINT32_C(0x43a16),1); push(s,s->r[2],32); }
case UINT32_C(0x43a17): { /* push ecx */ tick(s,UINT32_C(0x43a17),1); push(s,s->r[1],32); }
case UINT32_C(0x43a18): { /* push 0x10 */ tick(s,UINT32_C(0x43a18),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x43a1a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a1a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a1f),32);s->ip=target;return; }
case UINT32_C(0x43a1f): { /* add esp, 0xc */ tick(s,UINT32_C(0x43a1f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a22): { /* cmp esi, 3 */ tick(s,UINT32_C(0x43a22),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a25): { /* jne 0x43a32 */ tick(s,UINT32_C(0x43a25),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a32);return;} }
case UINT32_C(0x43a27): { /* push ecx */ tick(s,UINT32_C(0x43a27),1); push(s,s->r[1],32); }
case UINT32_C(0x43a28): { /* push 0xf */ tick(s,UINT32_C(0x43a28),2); push(s,UINT32_C(0xf),32); }
case UINT32_C(0x43a2a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a2a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a2f),32);s->ip=target;return; }
case UINT32_C(0x43a2f): { /* add esp, 8 */ tick(s,UINT32_C(0x43a2f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a32): { /* cmp esi, 4 */ tick(s,UINT32_C(0x43a32),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a35): { /* jne 0x43a42 */ tick(s,UINT32_C(0x43a35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a42);return;} }
case UINT32_C(0x43a37): { /* push ecx */ tick(s,UINT32_C(0x43a37),1); push(s,s->r[1],32); }
case UINT32_C(0x43a38): { /* push 0xe */ tick(s,UINT32_C(0x43a38),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x43a3a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a3a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a3f),32);s->ip=target;return; }
case UINT32_C(0x43a3f): { /* add esp, 8 */ tick(s,UINT32_C(0x43a3f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a42): { /* cmp esi, 5 */ tick(s,UINT32_C(0x43a42),3); uint32_t a=s->r[6],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a45): { /* jne 0x43a52 */ tick(s,UINT32_C(0x43a45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a52);return;} }
case UINT32_C(0x43a47): { /* push ecx */ tick(s,UINT32_C(0x43a47),1); push(s,s->r[1],32); }
case UINT32_C(0x43a48): { /* push 0xc */ tick(s,UINT32_C(0x43a48),2); push(s,UINT32_C(0xc),32); }
case UINT32_C(0x43a4a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a4a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a4f),32);s->ip=target;return; }
case UINT32_C(0x43a4f): { /* add esp, 8 */ tick(s,UINT32_C(0x43a4f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a52): { /* cmp esi, 6 */ tick(s,UINT32_C(0x43a52),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a55): { /* jne 0x43a62 */ tick(s,UINT32_C(0x43a55),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a62);return;} }
case UINT32_C(0x43a57): { /* push ecx */ tick(s,UINT32_C(0x43a57),1); push(s,s->r[1],32); }
case UINT32_C(0x43a58): { /* push 0xd */ tick(s,UINT32_C(0x43a58),2); push(s,UINT32_C(0xd),32); }
case UINT32_C(0x43a5a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a5a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a5f),32);s->ip=target;return; }
case UINT32_C(0x43a5f): { /* add esp, 8 */ tick(s,UINT32_C(0x43a5f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a62): { /* cmp esi, 7 */ tick(s,UINT32_C(0x43a62),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a65): { /* jne 0x43a72 */ tick(s,UINT32_C(0x43a65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a72);return;} }
case UINT32_C(0x43a67): { /* push ecx */ tick(s,UINT32_C(0x43a67),1); push(s,s->r[1],32); }
case UINT32_C(0x43a68): { /* push 6 */ tick(s,UINT32_C(0x43a68),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x43a6a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a6a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a6f),32);s->ip=target;return; }
case UINT32_C(0x43a6f): { /* add esp, 8 */ tick(s,UINT32_C(0x43a6f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a72): { /* cmp esi, 8 */ tick(s,UINT32_C(0x43a72),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a75): { /* jne 0x43a82 */ tick(s,UINT32_C(0x43a75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a82);return;} }
case UINT32_C(0x43a77): { /* push ecx */ tick(s,UINT32_C(0x43a77),1); push(s,s->r[1],32); }
case UINT32_C(0x43a78): { /* push 7 */ tick(s,UINT32_C(0x43a78),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x43a7a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a7a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a7f),32);s->ip=target;return; }
case UINT32_C(0x43a7f): { /* add esp, 8 */ tick(s,UINT32_C(0x43a7f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a82): { /* cmp esi, 9 */ tick(s,UINT32_C(0x43a82),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a85): { /* jne 0x43a93 */ tick(s,UINT32_C(0x43a85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a93);return;} }
case UINT32_C(0x43a87): { /* push 0 */ tick(s,UINT32_C(0x43a87),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43a89): { /* push 8 */ tick(s,UINT32_C(0x43a89),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x43a8b): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a8b),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43a90),32);s->ip=target;return; }
case UINT32_C(0x43a90): { /* add esp, 8 */ tick(s,UINT32_C(0x43a90),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a93): { /* cmp esi, 0xa */ tick(s,UINT32_C(0x43a93),3); uint32_t a=s->r[6],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x43a96): { /* jne 0x43aa4 */ tick(s,UINT32_C(0x43a96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43aa4);return;} }
case UINT32_C(0x43a98): { /* push 0 */ tick(s,UINT32_C(0x43a98),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43a9a): { /* push 9 */ tick(s,UINT32_C(0x43a9a),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x43a9c): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43a9c),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43aa1),32);s->ip=target;return; }
case UINT32_C(0x43aa1): { /* add esp, 8 */ tick(s,UINT32_C(0x43aa1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43aa4): { /* cmp esi, 0xb */ tick(s,UINT32_C(0x43aa4),3); uint32_t a=s->r[6],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x43aa7): { /* jne 0x43ab5 */ tick(s,UINT32_C(0x43aa7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43ab5);return;} }
case UINT32_C(0x43aa9): { /* push 0 */ tick(s,UINT32_C(0x43aa9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43aab): { /* push 0xa */ tick(s,UINT32_C(0x43aab),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x43aad): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43aad),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43ab2),32);s->ip=target;return; }
case UINT32_C(0x43ab2): { /* add esp, 8 */ tick(s,UINT32_C(0x43ab2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ab5): { /* cmp esi, 0xc */ tick(s,UINT32_C(0x43ab5),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x43ab8): { /* jne 0x43ac6 */ tick(s,UINT32_C(0x43ab8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43ac6);return;} }
case UINT32_C(0x43aba): { /* push 0 */ tick(s,UINT32_C(0x43aba),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43abc): { /* push 0xb */ tick(s,UINT32_C(0x43abc),2); push(s,UINT32_C(0xb),32); }
case UINT32_C(0x43abe): { /* call 0x1ab84 */ tick(s,UINT32_C(0x43abe),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x43ac3),32);s->ip=target;return; }
case UINT32_C(0x43ac3): { /* add esp, 8 */ tick(s,UINT32_C(0x43ac3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ac6): { /* mov eax, 1 */ tick(s,UINT32_C(0x43ac6),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x43acb): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x43acb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x43ace): { /* call 0x1aea8 */ tick(s,UINT32_C(0x43ace),5); uint32_t target=UINT32_C(0x1aea8);push(s,UINT32_C(0x43ad3),32);s->ip=target;return; }
case UINT32_C(0x43ad3): { /* mov dword ptr [0x697f8], edx */ tick(s,UINT32_C(0x43ad3),6); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[2],32); }
case UINT32_C(0x43ad9): { /* mov dword ptr [0x697fc], edi */ tick(s,UINT32_C(0x43ad9),6); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[7],32); }
case UINT32_C(0x43adf): { /* mov esp, ebp */ tick(s,UINT32_C(0x43adf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x43ae1): { /* pop ebp */ tick(s,UINT32_C(0x43ae1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43ae2): { /* pop edi */ tick(s,UINT32_C(0x43ae2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43ae3): { /* pop esi */ tick(s,UINT32_C(0x43ae3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43ae4): { /* ret 8 */ tick(s,UINT32_C(0x43ae4),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x43ae8): { /* push ecx */ tick(s,UINT32_C(0x43ae8),1); push(s,s->r[1],32); }
case UINT32_C(0x43ae9): { /* push ebp */ tick(s,UINT32_C(0x43ae9),1); push(s,s->r[5],32); }
case UINT32_C(0x43aea): { /* mov ebp, esp */ tick(s,UINT32_C(0x43aea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43aec): { /* mov ecx, eax */ tick(s,UINT32_C(0x43aec),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x43aee): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x43aee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43af5): { /* jne 0x43b4b */ tick(s,UINT32_C(0x43af5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b4b);return;} }
case UINT32_C(0x43af7): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x43af7),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x43afa): { /* jne 0x43b0a */ tick(s,UINT32_C(0x43afa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b0a);return;} }
case UINT32_C(0x43afc): { /* push ebx */ tick(s,UINT32_C(0x43afc),1); push(s,s->r[3],32); }
case UINT32_C(0x43afd): { /* push 0x65e88 */ tick(s,UINT32_C(0x43afd),5); push(s,UINT32_C(0x65e88),32); }
case UINT32_C(0x43b02): { /* call 0x53b9b */ tick(s,UINT32_C(0x43b02),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43b07),32);s->ip=target;return; }
case UINT32_C(0x43b07): { /* add esp, 8 */ tick(s,UINT32_C(0x43b07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b0a): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x43b0a),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x43b0d): { /* jne 0x43b1c */ tick(s,UINT32_C(0x43b0d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b1c);return;} }
case UINT32_C(0x43b0f): { /* push 0x65eb8 */ tick(s,UINT32_C(0x43b0f),5); push(s,UINT32_C(0x65eb8),32); }
case UINT32_C(0x43b14): { /* call 0x53b9b */ tick(s,UINT32_C(0x43b14),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43b19),32);s->ip=target;return; }
case UINT32_C(0x43b19): { /* add esp, 4 */ tick(s,UINT32_C(0x43b19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b1c): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x43b1c),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x43b1f): { /* jne 0x43b2e */ tick(s,UINT32_C(0x43b1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b2e);return;} }
case UINT32_C(0x43b21): { /* push 0x65ee4 */ tick(s,UINT32_C(0x43b21),5); push(s,UINT32_C(0x65ee4),32); }
case UINT32_C(0x43b26): { /* call 0x53b9b */ tick(s,UINT32_C(0x43b26),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43b2b),32);s->ip=target;return; }
case UINT32_C(0x43b2b): { /* add esp, 4 */ tick(s,UINT32_C(0x43b2b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b2e): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x43b2e),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x43b31): { /* jne 0x43b40 */ tick(s,UINT32_C(0x43b31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b40);return;} }
case UINT32_C(0x43b33): { /* push 0x65f10 */ tick(s,UINT32_C(0x43b33),5); push(s,UINT32_C(0x65f10),32); }
case UINT32_C(0x43b38): { /* call 0x53b9b */ tick(s,UINT32_C(0x43b38),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43b3d),32);s->ip=target;return; }
case UINT32_C(0x43b3d): { /* add esp, 4 */ tick(s,UINT32_C(0x43b3d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b40): { /* mov eax, edx */ tick(s,UINT32_C(0x43b40),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x43b42): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43b42),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43b44): { /* xor edx, edx */ tick(s,UINT32_C(0x43b44),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43b46): { /* call 0x3d890 */ tick(s,UINT32_C(0x43b46),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43b4b),32);s->ip=target;return; }
case UINT32_C(0x43b4b): { /* pop ebp */ tick(s,UINT32_C(0x43b4b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43b4c): { /* pop ecx */ tick(s,UINT32_C(0x43b4c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43b4d): { /* ret  */ tick(s,UINT32_C(0x43b4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43b50): { /* push ebx */ tick(s,UINT32_C(0x43b50),1); push(s,s->r[3],32); }
case UINT32_C(0x43b51): { /* push ecx */ tick(s,UINT32_C(0x43b51),1); push(s,s->r[1],32); }
case UINT32_C(0x43b52): { /* push ebp */ tick(s,UINT32_C(0x43b52),1); push(s,s->r[5],32); }
case UINT32_C(0x43b53): { /* mov ebp, esp */ tick(s,UINT32_C(0x43b53),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43b55): { /* mov ebx, eax */ tick(s,UINT32_C(0x43b55),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x43b57): { /* mov ecx, edx */ tick(s,UINT32_C(0x43b57),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x43b59): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x43b59),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b60): { /* jne 0x43b92 */ tick(s,UINT32_C(0x43b60),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b92);return;} }
case UINT32_C(0x43b62): { /* push 0x65f28 */ tick(s,UINT32_C(0x43b62),5); push(s,UINT32_C(0x65f28),32); }
case UINT32_C(0x43b67): { /* call 0x53b9b */ tick(s,UINT32_C(0x43b67),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43b6c),32);s->ip=target;return; }
case UINT32_C(0x43b6c): { /* xor edx, edx */ tick(s,UINT32_C(0x43b6c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43b6e): { /* add esp, 4 */ tick(s,UINT32_C(0x43b6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b71): { /* mov eax, ebx */ tick(s,UINT32_C(0x43b71),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x43b73): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43b73),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43b75): { /* call 0x3d890 */ tick(s,UINT32_C(0x43b75),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43b7a),32);s->ip=target;return; }
case UINT32_C(0x43b7a): { /* push 0x65f40 */ tick(s,UINT32_C(0x43b7a),5); push(s,UINT32_C(0x65f40),32); }
case UINT32_C(0x43b7f): { /* call 0x53b9b */ tick(s,UINT32_C(0x43b7f),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43b84),32);s->ip=target;return; }
case UINT32_C(0x43b84): { /* xor edx, edx */ tick(s,UINT32_C(0x43b84),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43b86): { /* add esp, 4 */ tick(s,UINT32_C(0x43b86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b89): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43b89),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43b8b): { /* mov eax, ecx */ tick(s,UINT32_C(0x43b8b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43b8d): { /* call 0x3d890 */ tick(s,UINT32_C(0x43b8d),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43b92),32);s->ip=target;return; }
case UINT32_C(0x43b92): { /* pop ebp */ tick(s,UINT32_C(0x43b92),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43b93): { /* pop ecx */ tick(s,UINT32_C(0x43b93),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43b94): { /* pop ebx */ tick(s,UINT32_C(0x43b94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43b95): { /* ret  */ tick(s,UINT32_C(0x43b95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43b98): { /* push esi */ tick(s,UINT32_C(0x43b98),1); push(s,s->r[6],32); }
case UINT32_C(0x43b99): { /* push edi */ tick(s,UINT32_C(0x43b99),1); push(s,s->r[7],32); }
case UINT32_C(0x43b9a): { /* push ebp */ tick(s,UINT32_C(0x43b9a),1); push(s,s->r[5],32); }
case UINT32_C(0x43b9b): { /* mov ebp, esp */ tick(s,UINT32_C(0x43b9b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43b9d): { /* sub esp, 4 */ tick(s,UINT32_C(0x43b9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ba0): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x43ba0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x43ba3): { /* mov esi, edx */ tick(s,UINT32_C(0x43ba3),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x43ba5): { /* mov edi, ebx */ tick(s,UINT32_C(0x43ba5),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x43ba7): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x43ba7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43bae): { /* jne 0x43cb7 */ tick(s,UINT32_C(0x43bae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43cb7);return;} }
case UINT32_C(0x43bb4): { /* cmp dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x43bb4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x43bb8): { /* jne 0x43c32 */ tick(s,UINT32_C(0x43bb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43c32);return;} }
case UINT32_C(0x43bba): { /* push 0x65f5c */ tick(s,UINT32_C(0x43bba),5); push(s,UINT32_C(0x65f5c),32); }
case UINT32_C(0x43bbf): { /* call 0x53b9b */ tick(s,UINT32_C(0x43bbf),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43bc4),32);s->ip=target;return; }
case UINT32_C(0x43bc4): { /* add esp, 4 */ tick(s,UINT32_C(0x43bc4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43bc7): { /* push 0x65f74 */ tick(s,UINT32_C(0x43bc7),5); push(s,UINT32_C(0x65f74),32); }
case UINT32_C(0x43bcc): { /* xor edx, edx */ tick(s,UINT32_C(0x43bcc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43bce): { /* call 0x53b9b */ tick(s,UINT32_C(0x43bce),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43bd3),32);s->ip=target;return; }
case UINT32_C(0x43bd3): { /* add esp, 4 */ tick(s,UINT32_C(0x43bd3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43bd6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43bd6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43bd8): { /* mov eax, esi */ tick(s,UINT32_C(0x43bd8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x43bda): { /* call 0x3d890 */ tick(s,UINT32_C(0x43bda),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43bdf),32);s->ip=target;return; }
case UINT32_C(0x43bdf): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x43bdf),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x43be2): { /* push ebx */ tick(s,UINT32_C(0x43be2),1); push(s,s->r[3],32); }
case UINT32_C(0x43be3): { /* push 0x65f88 */ tick(s,UINT32_C(0x43be3),5); push(s,UINT32_C(0x65f88),32); }
case UINT32_C(0x43be8): { /* xor edx, edx */ tick(s,UINT32_C(0x43be8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43bea): { /* call 0x53b9b */ tick(s,UINT32_C(0x43bea),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43bef),32);s->ip=target;return; }
case UINT32_C(0x43bef): { /* add esp, 8 */ tick(s,UINT32_C(0x43bef),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43bf2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43bf2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43bf4): { /* mov eax, edi */ tick(s,UINT32_C(0x43bf4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x43bf6): { /* call 0x3d890 */ tick(s,UINT32_C(0x43bf6),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43bfb),32);s->ip=target;return; }
case UINT32_C(0x43bfb): { /* cmp byte ptr [ebp + 0x18], 0 */ tick(s,UINT32_C(0x43bfb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43bff): { /* jne 0x43c32 */ tick(s,UINT32_C(0x43bff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43c32);return;} }
case UINT32_C(0x43c01): { /* push 0x65fb8 */ tick(s,UINT32_C(0x43c01),5); push(s,UINT32_C(0x65fb8),32); }
case UINT32_C(0x43c06): { /* call 0x53b9b */ tick(s,UINT32_C(0x43c06),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43c0b),32);s->ip=target;return; }
case UINT32_C(0x43c0b): { /* xor edx, edx */ tick(s,UINT32_C(0x43c0b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43c0d): { /* add esp, 4 */ tick(s,UINT32_C(0x43c0d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c10): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43c10),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43c12): { /* mov eax, ecx */ tick(s,UINT32_C(0x43c12),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43c14): { /* call 0x3d890 */ tick(s,UINT32_C(0x43c14),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43c19),32);s->ip=target;return; }
case UINT32_C(0x43c19): { /* push 0x65fd8 */ tick(s,UINT32_C(0x43c19),5); push(s,UINT32_C(0x65fd8),32); }
case UINT32_C(0x43c1e): { /* call 0x53b9b */ tick(s,UINT32_C(0x43c1e),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43c23),32);s->ip=target;return; }
case UINT32_C(0x43c23): { /* xor edx, edx */ tick(s,UINT32_C(0x43c23),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43c25): { /* add esp, 4 */ tick(s,UINT32_C(0x43c25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c28): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43c28),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43c2a): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x43c2a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x43c2d): { /* call 0x3d890 */ tick(s,UINT32_C(0x43c2d),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43c32),32);s->ip=target;return; }
case UINT32_C(0x43c32): { /* cmp dword ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x43c32),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x43c36): { /* jne 0x43cb7 */ tick(s,UINT32_C(0x43c36),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43cb7);return;} }
case UINT32_C(0x43c3c): { /* push 0x65fec */ tick(s,UINT32_C(0x43c3c),5); push(s,UINT32_C(0x65fec),32); }
case UINT32_C(0x43c41): { /* call 0x53b9b */ tick(s,UINT32_C(0x43c41),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43c46),32);s->ip=target;return; }
case UINT32_C(0x43c46): { /* xor edx, edx */ tick(s,UINT32_C(0x43c46),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43c48): { /* add esp, 4 */ tick(s,UINT32_C(0x43c48),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c4b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43c4b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43c4d): { /* mov eax, esi */ tick(s,UINT32_C(0x43c4d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x43c4f): { /* call 0x3d890 */ tick(s,UINT32_C(0x43c4f),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43c54),32);s->ip=target;return; }
case UINT32_C(0x43c54): { /* push 0x66004 */ tick(s,UINT32_C(0x43c54),5); push(s,UINT32_C(0x66004),32); }
case UINT32_C(0x43c59): { /* call 0x53b9b */ tick(s,UINT32_C(0x43c59),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43c5e),32);s->ip=target;return; }
case UINT32_C(0x43c5e): { /* xor edx, edx */ tick(s,UINT32_C(0x43c5e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43c60): { /* add esp, 4 */ tick(s,UINT32_C(0x43c60),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c63): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43c63),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43c65): { /* mov eax, edi */ tick(s,UINT32_C(0x43c65),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x43c67): { /* call 0x3d890 */ tick(s,UINT32_C(0x43c67),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43c6c),32);s->ip=target;return; }
case UINT32_C(0x43c6c): { /* push 0x66020 */ tick(s,UINT32_C(0x43c6c),5); push(s,UINT32_C(0x66020),32); }
case UINT32_C(0x43c71): { /* call 0x53b9b */ tick(s,UINT32_C(0x43c71),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43c76),32);s->ip=target;return; }
case UINT32_C(0x43c76): { /* xor edx, edx */ tick(s,UINT32_C(0x43c76),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43c78): { /* add esp, 4 */ tick(s,UINT32_C(0x43c78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c7b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43c7b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43c7d): { /* mov eax, ecx */ tick(s,UINT32_C(0x43c7d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43c7f): { /* call 0x3d890 */ tick(s,UINT32_C(0x43c7f),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43c84),32);s->ip=target;return; }
case UINT32_C(0x43c84): { /* push 0x6604c */ tick(s,UINT32_C(0x43c84),5); push(s,UINT32_C(0x6604c),32); }
case UINT32_C(0x43c89): { /* call 0x53b9b */ tick(s,UINT32_C(0x43c89),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43c8e),32);s->ip=target;return; }
case UINT32_C(0x43c8e): { /* xor edx, edx */ tick(s,UINT32_C(0x43c8e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43c90): { /* add esp, 4 */ tick(s,UINT32_C(0x43c90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c93): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43c93),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43c95): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x43c95),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x43c98): { /* call 0x3d890 */ tick(s,UINT32_C(0x43c98),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43c9d),32);s->ip=target;return; }
case UINT32_C(0x43c9d): { /* cmp byte ptr [ebp + 0x18], 0 */ tick(s,UINT32_C(0x43c9d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43ca1): { /* je 0x43caa */ tick(s,UINT32_C(0x43ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43caa);return;} }
case UINT32_C(0x43ca3): { /* push 0x66078 */ tick(s,UINT32_C(0x43ca3),5); push(s,UINT32_C(0x66078),32); }
case UINT32_C(0x43ca8): { /* jmp 0x43caf */ tick(s,UINT32_C(0x43ca8),2); s->ip=UINT32_C(0x43caf);return; }
case UINT32_C(0x43caa): { /* push 0x6608c */ tick(s,UINT32_C(0x43caa),5); push(s,UINT32_C(0x6608c),32); }
case UINT32_C(0x43caf): { /* call 0x53b9b */ tick(s,UINT32_C(0x43caf),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43cb4),32);s->ip=target;return; }
case UINT32_C(0x43cb4): { /* add esp, 4 */ tick(s,UINT32_C(0x43cb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43cb7): { /* mov esp, ebp */ tick(s,UINT32_C(0x43cb7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x43cb9): { /* pop ebp */ tick(s,UINT32_C(0x43cb9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43cba): { /* pop edi */ tick(s,UINT32_C(0x43cba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43cbb): { /* pop esi */ tick(s,UINT32_C(0x43cbb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43cbc): { /* ret 0xc */ tick(s,UINT32_C(0x43cbc),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,12);return; }
case UINT32_C(0x43cc0): { /* push ebx */ tick(s,UINT32_C(0x43cc0),1); push(s,s->r[3],32); }
case UINT32_C(0x43cc1): { /* push ebp */ tick(s,UINT32_C(0x43cc1),1); push(s,s->r[5],32); }
case UINT32_C(0x43cc2): { /* mov ebp, esp */ tick(s,UINT32_C(0x43cc2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43cc4): { /* mov ebx, eax */ tick(s,UINT32_C(0x43cc4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x43cc6): { /* test dl, dl */ tick(s,UINT32_C(0x43cc6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43cc8): { /* je 0x43cde */ tick(s,UINT32_C(0x43cc8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43cde);return;} }
case UINT32_C(0x43cca): { /* push 0x660a4 */ tick(s,UINT32_C(0x43cca),5); push(s,UINT32_C(0x660a4),32); }
case UINT32_C(0x43ccf): { /* call 0x53b9b */ tick(s,UINT32_C(0x43ccf),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43cd4),32);s->ip=target;return; }
case UINT32_C(0x43cd4): { /* add esp, 4 */ tick(s,UINT32_C(0x43cd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43cd7): { /* push 0x660b4 */ tick(s,UINT32_C(0x43cd7),5); push(s,UINT32_C(0x660b4),32); }
case UINT32_C(0x43cdc): { /* jmp 0x43ce3 */ tick(s,UINT32_C(0x43cdc),2); s->ip=UINT32_C(0x43ce3);return; }
case UINT32_C(0x43cde): { /* push 0x660c0 */ tick(s,UINT32_C(0x43cde),5); push(s,UINT32_C(0x660c0),32); }
case UINT32_C(0x43ce3): { /* call 0x53b9b */ tick(s,UINT32_C(0x43ce3),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43ce8),32);s->ip=target;return; }
case UINT32_C(0x43ce8): { /* add esp, 4 */ tick(s,UINT32_C(0x43ce8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ceb): { /* mov eax, ebx */ tick(s,UINT32_C(0x43ceb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x43ced): { /* xor edx, edx */ tick(s,UINT32_C(0x43ced),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43cef): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43cef),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43cf1): { /* call 0x3d890 */ tick(s,UINT32_C(0x43cf1),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43cf6),32);s->ip=target;return; }
case UINT32_C(0x43cf6): { /* pop ebp */ tick(s,UINT32_C(0x43cf6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43cf7): { /* pop ebx */ tick(s,UINT32_C(0x43cf7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43cf8): { /* ret  */ tick(s,UINT32_C(0x43cf8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43cfc): { /* push ecx */ tick(s,UINT32_C(0x43cfc),1); push(s,s->r[1],32); }
case UINT32_C(0x43cfd): { /* push esi */ tick(s,UINT32_C(0x43cfd),1); push(s,s->r[6],32); }
case UINT32_C(0x43cfe): { /* push edi */ tick(s,UINT32_C(0x43cfe),1); push(s,s->r[7],32); }
case UINT32_C(0x43cff): { /* push ebp */ tick(s,UINT32_C(0x43cff),1); push(s,s->r[5],32); }
case UINT32_C(0x43d00): { /* mov ebp, esp */ tick(s,UINT32_C(0x43d00),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43d02): { /* mov ecx, eax */ tick(s,UINT32_C(0x43d02),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x43d04): { /* mov esi, edx */ tick(s,UINT32_C(0x43d04),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x43d06): { /* mov edi, ebx */ tick(s,UINT32_C(0x43d06),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x43d08): { /* push 0x660cc */ tick(s,UINT32_C(0x43d08),5); push(s,UINT32_C(0x660cc),32); }
case UINT32_C(0x43d0d): { /* call 0x53b9b */ tick(s,UINT32_C(0x43d0d),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43d12),32);s->ip=target;return; }
case UINT32_C(0x43d12): { /* add esp, 4 */ tick(s,UINT32_C(0x43d12),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d15): { /* push 0x660e4 */ tick(s,UINT32_C(0x43d15),5); push(s,UINT32_C(0x660e4),32); }
case UINT32_C(0x43d1a): { /* xor edx, edx */ tick(s,UINT32_C(0x43d1a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43d1c): { /* call 0x53b9b */ tick(s,UINT32_C(0x43d1c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43d21),32);s->ip=target;return; }
case UINT32_C(0x43d21): { /* add esp, 4 */ tick(s,UINT32_C(0x43d21),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d24): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43d24),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43d26): { /* mov eax, ecx */ tick(s,UINT32_C(0x43d26),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43d28): { /* call 0x3d890 */ tick(s,UINT32_C(0x43d28),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43d2d),32);s->ip=target;return; }
case UINT32_C(0x43d2d): { /* push 0x65fb8 */ tick(s,UINT32_C(0x43d2d),5); push(s,UINT32_C(0x65fb8),32); }
case UINT32_C(0x43d32): { /* call 0x53b9b */ tick(s,UINT32_C(0x43d32),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43d37),32);s->ip=target;return; }
case UINT32_C(0x43d37): { /* xor edx, edx */ tick(s,UINT32_C(0x43d37),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43d39): { /* add esp, 4 */ tick(s,UINT32_C(0x43d39),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d3c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43d3c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43d3e): { /* mov eax, esi */ tick(s,UINT32_C(0x43d3e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x43d40): { /* call 0x3d890 */ tick(s,UINT32_C(0x43d40),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43d45),32);s->ip=target;return; }
case UINT32_C(0x43d45): { /* push 0x65fd8 */ tick(s,UINT32_C(0x43d45),5); push(s,UINT32_C(0x65fd8),32); }
case UINT32_C(0x43d4a): { /* call 0x53b9b */ tick(s,UINT32_C(0x43d4a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43d4f),32);s->ip=target;return; }
case UINT32_C(0x43d4f): { /* xor edx, edx */ tick(s,UINT32_C(0x43d4f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43d51): { /* add esp, 4 */ tick(s,UINT32_C(0x43d51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d54): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43d54),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43d56): { /* mov eax, edi */ tick(s,UINT32_C(0x43d56),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x43d58): { /* call 0x3d890 */ tick(s,UINT32_C(0x43d58),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43d5d),32);s->ip=target;return; }
case UINT32_C(0x43d5d): { /* pop ebp */ tick(s,UINT32_C(0x43d5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43d5e): { /* pop edi */ tick(s,UINT32_C(0x43d5e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x43d5f): { /* pop esi */ tick(s,UINT32_C(0x43d5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x43d60): { /* pop ecx */ tick(s,UINT32_C(0x43d60),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43d61): { /* ret  */ tick(s,UINT32_C(0x43d61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43d64): { /* push ebx */ tick(s,UINT32_C(0x43d64),1); push(s,s->r[3],32); }
case UINT32_C(0x43d65): { /* push ecx */ tick(s,UINT32_C(0x43d65),1); push(s,s->r[1],32); }
case UINT32_C(0x43d66): { /* push ebp */ tick(s,UINT32_C(0x43d66),1); push(s,s->r[5],32); }
case UINT32_C(0x43d67): { /* mov ebp, esp */ tick(s,UINT32_C(0x43d67),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43d69): { /* mov ebx, eax */ tick(s,UINT32_C(0x43d69),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x43d6b): { /* mov ecx, edx */ tick(s,UINT32_C(0x43d6b),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x43d6d): { /* push 0x65fb8 */ tick(s,UINT32_C(0x43d6d),5); push(s,UINT32_C(0x65fb8),32); }
case UINT32_C(0x43d72): { /* call 0x53b9b */ tick(s,UINT32_C(0x43d72),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43d77),32);s->ip=target;return; }
case UINT32_C(0x43d77): { /* xor edx, edx */ tick(s,UINT32_C(0x43d77),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43d79): { /* add esp, 4 */ tick(s,UINT32_C(0x43d79),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d7c): { /* mov eax, ebx */ tick(s,UINT32_C(0x43d7c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x43d7e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43d7e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43d80): { /* call 0x3d890 */ tick(s,UINT32_C(0x43d80),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43d85),32);s->ip=target;return; }
case UINT32_C(0x43d85): { /* push 0x65fd8 */ tick(s,UINT32_C(0x43d85),5); push(s,UINT32_C(0x65fd8),32); }
case UINT32_C(0x43d8a): { /* call 0x53b9b */ tick(s,UINT32_C(0x43d8a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43d8f),32);s->ip=target;return; }
case UINT32_C(0x43d8f): { /* xor edx, edx */ tick(s,UINT32_C(0x43d8f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43d91): { /* add esp, 4 */ tick(s,UINT32_C(0x43d91),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d94): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43d94),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43d96): { /* mov eax, ecx */ tick(s,UINT32_C(0x43d96),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43d98): { /* call 0x3d890 */ tick(s,UINT32_C(0x43d98),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43d9d),32);s->ip=target;return; }
case UINT32_C(0x43d9d): { /* pop ebp */ tick(s,UINT32_C(0x43d9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43d9e): { /* pop ecx */ tick(s,UINT32_C(0x43d9e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43d9f): { /* pop ebx */ tick(s,UINT32_C(0x43d9f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43da0): { /* ret  */ tick(s,UINT32_C(0x43da0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43da4): { /* push ebx */ tick(s,UINT32_C(0x43da4),1); push(s,s->r[3],32); }
case UINT32_C(0x43da5): { /* push ecx */ tick(s,UINT32_C(0x43da5),1); push(s,s->r[1],32); }
case UINT32_C(0x43da6): { /* push ebp */ tick(s,UINT32_C(0x43da6),1); push(s,s->r[5],32); }
case UINT32_C(0x43da7): { /* mov ebp, esp */ tick(s,UINT32_C(0x43da7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43da9): { /* mov ebx, eax */ tick(s,UINT32_C(0x43da9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x43dab): { /* mov ecx, edx */ tick(s,UINT32_C(0x43dab),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x43dad): { /* push 0x660fc */ tick(s,UINT32_C(0x43dad),5); push(s,UINT32_C(0x660fc),32); }
case UINT32_C(0x43db2): { /* call 0x53b9b */ tick(s,UINT32_C(0x43db2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43db7),32);s->ip=target;return; }
case UINT32_C(0x43db7): { /* add esp, 4 */ tick(s,UINT32_C(0x43db7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43dba): { /* push 0x66114 */ tick(s,UINT32_C(0x43dba),5); push(s,UINT32_C(0x66114),32); }
case UINT32_C(0x43dbf): { /* xor edx, edx */ tick(s,UINT32_C(0x43dbf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43dc1): { /* call 0x53b9b */ tick(s,UINT32_C(0x43dc1),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43dc6),32);s->ip=target;return; }
case UINT32_C(0x43dc6): { /* add esp, 4 */ tick(s,UINT32_C(0x43dc6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43dc9): { /* mov eax, ebx */ tick(s,UINT32_C(0x43dc9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x43dcb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43dcb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43dcd): { /* call 0x3d890 */ tick(s,UINT32_C(0x43dcd),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43dd2),32);s->ip=target;return; }
case UINT32_C(0x43dd2): { /* push 0x66120 */ tick(s,UINT32_C(0x43dd2),5); push(s,UINT32_C(0x66120),32); }
case UINT32_C(0x43dd7): { /* call 0x53b9b */ tick(s,UINT32_C(0x43dd7),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43ddc),32);s->ip=target;return; }
case UINT32_C(0x43ddc): { /* add esp, 4 */ tick(s,UINT32_C(0x43ddc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ddf): { /* push 0x66124 */ tick(s,UINT32_C(0x43ddf),5); push(s,UINT32_C(0x66124),32); }
case UINT32_C(0x43de4): { /* xor edx, edx */ tick(s,UINT32_C(0x43de4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43de6): { /* call 0x53b9b */ tick(s,UINT32_C(0x43de6),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43deb),32);s->ip=target;return; }
case UINT32_C(0x43deb): { /* add esp, 4 */ tick(s,UINT32_C(0x43deb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43dee): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43dee),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43df0): { /* mov eax, ecx */ tick(s,UINT32_C(0x43df0),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43df2): { /* call 0x3d890 */ tick(s,UINT32_C(0x43df2),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43df7),32);s->ip=target;return; }
case UINT32_C(0x43df7): { /* push 0x66120 */ tick(s,UINT32_C(0x43df7),5); push(s,UINT32_C(0x66120),32); }
case UINT32_C(0x43dfc): { /* call 0x53b9b */ tick(s,UINT32_C(0x43dfc),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e01),32);s->ip=target;return; }
case UINT32_C(0x43e01): { /* add esp, 4 */ tick(s,UINT32_C(0x43e01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e04): { /* pop ebp */ tick(s,UINT32_C(0x43e04),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43e05): { /* pop ecx */ tick(s,UINT32_C(0x43e05),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43e06): { /* pop ebx */ tick(s,UINT32_C(0x43e06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43e07): { /* ret  */ tick(s,UINT32_C(0x43e07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43e08): { /* push ebx */ tick(s,UINT32_C(0x43e08),1); push(s,s->r[3],32); }
case UINT32_C(0x43e09): { /* push ecx */ tick(s,UINT32_C(0x43e09),1); push(s,s->r[1],32); }
case UINT32_C(0x43e0a): { /* push ebp */ tick(s,UINT32_C(0x43e0a),1); push(s,s->r[5],32); }
case UINT32_C(0x43e0b): { /* mov ebp, esp */ tick(s,UINT32_C(0x43e0b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43e0d): { /* mov ebx, eax */ tick(s,UINT32_C(0x43e0d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x43e0f): { /* mov ecx, edx */ tick(s,UINT32_C(0x43e0f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x43e11): { /* push 0x66130 */ tick(s,UINT32_C(0x43e11),5); push(s,UINT32_C(0x66130),32); }
case UINT32_C(0x43e16): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e16),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e1b),32);s->ip=target;return; }
case UINT32_C(0x43e1b): { /* add esp, 4 */ tick(s,UINT32_C(0x43e1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e1e): { /* push 0x66114 */ tick(s,UINT32_C(0x43e1e),5); push(s,UINT32_C(0x66114),32); }
case UINT32_C(0x43e23): { /* xor edx, edx */ tick(s,UINT32_C(0x43e23),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43e25): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e25),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e2a),32);s->ip=target;return; }
case UINT32_C(0x43e2a): { /* add esp, 4 */ tick(s,UINT32_C(0x43e2a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e2d): { /* mov eax, ebx */ tick(s,UINT32_C(0x43e2d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x43e2f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43e2f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43e31): { /* call 0x3d890 */ tick(s,UINT32_C(0x43e31),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43e36),32);s->ip=target;return; }
case UINT32_C(0x43e36): { /* push 0x66120 */ tick(s,UINT32_C(0x43e36),5); push(s,UINT32_C(0x66120),32); }
case UINT32_C(0x43e3b): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e3b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e40),32);s->ip=target;return; }
case UINT32_C(0x43e40): { /* add esp, 4 */ tick(s,UINT32_C(0x43e40),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e43): { /* push 0x66124 */ tick(s,UINT32_C(0x43e43),5); push(s,UINT32_C(0x66124),32); }
case UINT32_C(0x43e48): { /* xor edx, edx */ tick(s,UINT32_C(0x43e48),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43e4a): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e4a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e4f),32);s->ip=target;return; }
case UINT32_C(0x43e4f): { /* add esp, 4 */ tick(s,UINT32_C(0x43e4f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e52): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43e52),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43e54): { /* mov eax, ecx */ tick(s,UINT32_C(0x43e54),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x43e56): { /* call 0x3d890 */ tick(s,UINT32_C(0x43e56),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43e5b),32);s->ip=target;return; }
case UINT32_C(0x43e5b): { /* push 0x66120 */ tick(s,UINT32_C(0x43e5b),5); push(s,UINT32_C(0x66120),32); }
case UINT32_C(0x43e60): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e60),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e65),32);s->ip=target;return; }
case UINT32_C(0x43e65): { /* add esp, 4 */ tick(s,UINT32_C(0x43e65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e68): { /* pop ebp */ tick(s,UINT32_C(0x43e68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43e69): { /* pop ecx */ tick(s,UINT32_C(0x43e69),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x43e6a): { /* pop ebx */ tick(s,UINT32_C(0x43e6a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43e6b): { /* ret  */ tick(s,UINT32_C(0x43e6b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43e6c): { /* push ebp */ tick(s,UINT32_C(0x43e6c),1); push(s,s->r[5],32); }
case UINT32_C(0x43e6d): { /* mov ebp, esp */ tick(s,UINT32_C(0x43e6d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43e6f): { /* push 0x66144 */ tick(s,UINT32_C(0x43e6f),5); push(s,UINT32_C(0x66144),32); }
case UINT32_C(0x43e74): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e74),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e79),32);s->ip=target;return; }
case UINT32_C(0x43e79): { /* add esp, 4 */ tick(s,UINT32_C(0x43e79),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e7c): { /* push 0x66158 */ tick(s,UINT32_C(0x43e7c),5); push(s,UINT32_C(0x66158),32); }
case UINT32_C(0x43e81): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e81),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e86),32);s->ip=target;return; }
case UINT32_C(0x43e86): { /* add esp, 4 */ tick(s,UINT32_C(0x43e86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e89): { /* pop ebp */ tick(s,UINT32_C(0x43e89),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43e8a): { /* ret  */ tick(s,UINT32_C(0x43e8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43e8c): { /* push ebp */ tick(s,UINT32_C(0x43e8c),1); push(s,s->r[5],32); }
case UINT32_C(0x43e8d): { /* mov ebp, esp */ tick(s,UINT32_C(0x43e8d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43e8f): { /* push eax */ tick(s,UINT32_C(0x43e8f),1); push(s,s->r[0],32); }
case UINT32_C(0x43e90): { /* push 0x66164 */ tick(s,UINT32_C(0x43e90),5); push(s,UINT32_C(0x66164),32); }
case UINT32_C(0x43e95): { /* call 0x53b9b */ tick(s,UINT32_C(0x43e95),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43e9a),32);s->ip=target;return; }
case UINT32_C(0x43e9a): { /* add esp, 8 */ tick(s,UINT32_C(0x43e9a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e9d): { /* mov eax, edx */ tick(s,UINT32_C(0x43e9d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x43e9f): { /* call 0x42984 */ tick(s,UINT32_C(0x43e9f),5); uint32_t target=UINT32_C(0x42984);push(s,UINT32_C(0x43ea4),32);s->ip=target;return; }
case UINT32_C(0x43ea4): { /* push 0x66120 */ tick(s,UINT32_C(0x43ea4),5); push(s,UINT32_C(0x66120),32); }
case UINT32_C(0x43ea9): { /* call 0x53b9b */ tick(s,UINT32_C(0x43ea9),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43eae),32);s->ip=target;return; }
case UINT32_C(0x43eae): { /* add esp, 4 */ tick(s,UINT32_C(0x43eae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43eb1): { /* pop ebp */ tick(s,UINT32_C(0x43eb1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43eb2): { /* ret  */ tick(s,UINT32_C(0x43eb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43eb4): { /* push ebx */ tick(s,UINT32_C(0x43eb4),1); push(s,s->r[3],32); }
case UINT32_C(0x43eb5): { /* push edx */ tick(s,UINT32_C(0x43eb5),1); push(s,s->r[2],32); }
case UINT32_C(0x43eb6): { /* push ebp */ tick(s,UINT32_C(0x43eb6),1); push(s,s->r[5],32); }
case UINT32_C(0x43eb7): { /* mov ebp, esp */ tick(s,UINT32_C(0x43eb7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43eb9): { /* mov edx, eax */ tick(s,UINT32_C(0x43eb9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x43ebb): { /* push 0x6616c */ tick(s,UINT32_C(0x43ebb),5); push(s,UINT32_C(0x6616c),32); }
case UINT32_C(0x43ec0): { /* call 0x53b9b */ tick(s,UINT32_C(0x43ec0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43ec5),32);s->ip=target;return; }
case UINT32_C(0x43ec5): { /* add esp, 4 */ tick(s,UINT32_C(0x43ec5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ec8): { /* push 0x66190 */ tick(s,UINT32_C(0x43ec8),5); push(s,UINT32_C(0x66190),32); }
case UINT32_C(0x43ecd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x43ecd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x43ecf): { /* call 0x53b9b */ tick(s,UINT32_C(0x43ecf),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43ed4),32);s->ip=target;return; }
case UINT32_C(0x43ed4): { /* add esp, 4 */ tick(s,UINT32_C(0x43ed4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ed7): { /* mov eax, edx */ tick(s,UINT32_C(0x43ed7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x43ed9): { /* xor edx, edx */ tick(s,UINT32_C(0x43ed9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43edb): { /* call 0x3d890 */ tick(s,UINT32_C(0x43edb),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x43ee0),32);s->ip=target;return; }
case UINT32_C(0x43ee0): { /* push 0x66120 */ tick(s,UINT32_C(0x43ee0),5); push(s,UINT32_C(0x66120),32); }
case UINT32_C(0x43ee5): { /* call 0x53b9b */ tick(s,UINT32_C(0x43ee5),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43eea),32);s->ip=target;return; }
case UINT32_C(0x43eea): { /* add esp, 4 */ tick(s,UINT32_C(0x43eea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43eed): { /* pop ebp */ tick(s,UINT32_C(0x43eed),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43eee): { /* pop edx */ tick(s,UINT32_C(0x43eee),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43eef): { /* pop ebx */ tick(s,UINT32_C(0x43eef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43ef0): { /* ret  */ tick(s,UINT32_C(0x43ef0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43ef4): { /* push ebx */ tick(s,UINT32_C(0x43ef4),1); push(s,s->r[3],32); }
case UINT32_C(0x43ef5): { /* push ebp */ tick(s,UINT32_C(0x43ef5),1); push(s,s->r[5],32); }
case UINT32_C(0x43ef6): { /* mov ebp, esp */ tick(s,UINT32_C(0x43ef6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43ef8): { /* mov ebx, eax */ tick(s,UINT32_C(0x43ef8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x43efa): { /* push 0x661a4 */ tick(s,UINT32_C(0x43efa),5); push(s,UINT32_C(0x661a4),32); }
case UINT32_C(0x43eff): { /* call 0x53b9b */ tick(s,UINT32_C(0x43eff),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43f04),32);s->ip=target;return; }
case UINT32_C(0x43f04): { /* add esp, 4 */ tick(s,UINT32_C(0x43f04),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f07): { /* mov eax, ebx */ tick(s,UINT32_C(0x43f07),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x43f09): { /* call 0x49aa8 */ tick(s,UINT32_C(0x43f09),5); uint32_t target=UINT32_C(0x49aa8);push(s,UINT32_C(0x43f0e),32);s->ip=target;return; }
case UINT32_C(0x43f0e): { /* pop ebp */ tick(s,UINT32_C(0x43f0e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43f0f): { /* pop ebx */ tick(s,UINT32_C(0x43f0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43f10): { /* ret  */ tick(s,UINT32_C(0x43f10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43f20): { /* push ebx */ tick(s,UINT32_C(0x43f20),1); push(s,s->r[3],32); }
case UINT32_C(0x43f21): { /* push edx */ tick(s,UINT32_C(0x43f21),1); push(s,s->r[2],32); }
case UINT32_C(0x43f22): { /* push ebp */ tick(s,UINT32_C(0x43f22),1); push(s,s->r[5],32); }
case UINT32_C(0x43f23): { /* mov ebp, esp */ tick(s,UINT32_C(0x43f23),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43f25): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x43f25),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43f2c): { /* jne 0x43fca */ tick(s,UINT32_C(0x43f2c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43fca);return;} }
case UINT32_C(0x43f32): { /* push 0x661bc */ tick(s,UINT32_C(0x43f32),5); push(s,UINT32_C(0x661bc),32); }
case UINT32_C(0x43f37): { /* mov ebx, dword ptr [0x70bc4] */ tick(s,UINT32_C(0x43f37),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc4))),32)); }
case UINT32_C(0x43f3d): { /* call 0x53b9b */ tick(s,UINT32_C(0x43f3d),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43f42),32);s->ip=target;return; }
case UINT32_C(0x43f42): { /* add esp, 4 */ tick(s,UINT32_C(0x43f42),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f45): { /* test ebx, ebx */ tick(s,UINT32_C(0x43f45),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x43f47): { /* je 0x43fbd */ tick(s,UINT32_C(0x43f47),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43fbd);return;} }
case UINT32_C(0x43f4d): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x43f4d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43f50): { /* test dx, dx */ tick(s,UINT32_C(0x43f50),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x43f53): { /* je 0x43fbd */ tick(s,UINT32_C(0x43f53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43fbd);return;} }
case UINT32_C(0x43f55): { /* cmp byte ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x43f55),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43f59): { /* jne 0x43fb8 */ tick(s,UINT32_C(0x43f59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43fb8);return;} }
case UINT32_C(0x43f5b): { /* push 0x661d8 */ tick(s,UINT32_C(0x43f5b),5); push(s,UINT32_C(0x661d8),32); }
case UINT32_C(0x43f60): { /* call 0x53b9b */ tick(s,UINT32_C(0x43f60),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43f65),32);s->ip=target;return; }
case UINT32_C(0x43f65): { /* movsx eax, dx */ tick(s,UINT32_C(0x43f65),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x43f68): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x43f68),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x43f6e): { /* add esp, 4 */ tick(s,UINT32_C(0x43f6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f71): { /* cmp eax, edx */ tick(s,UINT32_C(0x43f71),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x43f73): { /* jl 0x43f94 */ tick(s,UINT32_C(0x43f73),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x43f94);return;} }
case UINT32_C(0x43f75): { /* mov edx, dword ptr [0x70c10] */ tick(s,UINT32_C(0x43f75),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c10))),32)); }
case UINT32_C(0x43f7b): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x43f7b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x43f7e): { /* sub eax, edx */ tick(s,UINT32_C(0x43f7e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43f80): { /* mov edx, dword ptr [0x70b1c] */ tick(s,UINT32_C(0x43f80),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b1c))),32)); }
case UINT32_C(0x43f86): { /* mov eax, dword ptr [edx + eax*8 - 2] */ tick(s,UINT32_C(0x43f86),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2] + (s->r[0] * 8u))),32)); }
case UINT32_C(0x43f8a): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x43f8a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x43f8d): { /* call 0x49a70 */ tick(s,UINT32_C(0x43f8d),5); uint32_t target=UINT32_C(0x49a70);push(s,UINT32_C(0x43f92),32);s->ip=target;return; }
case UINT32_C(0x43f92): { /* jmp 0x43fab */ tick(s,UINT32_C(0x43f92),2); s->ip=UINT32_C(0x43fab);return; }
case UINT32_C(0x43f94): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x43f94),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x43f9a): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x43f9a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x43f9d): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x43f9d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x43fa0): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x43fa0),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x43fa3): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x43fa3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x43fa6): { /* call 0x49a30 */ tick(s,UINT32_C(0x43fa6),5); uint32_t target=UINT32_C(0x49a30);push(s,UINT32_C(0x43fab),32);s->ip=target;return; }
case UINT32_C(0x43fab): { /* push 0x661ec */ tick(s,UINT32_C(0x43fab),5); push(s,UINT32_C(0x661ec),32); }
case UINT32_C(0x43fb0): { /* call 0x53b9b */ tick(s,UINT32_C(0x43fb0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43fb5),32);s->ip=target;return; }
case UINT32_C(0x43fb5): { /* add esp, 4 */ tick(s,UINT32_C(0x43fb5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43fb8): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x43fb8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x43fbb): { /* jmp 0x43f45 */ tick(s,UINT32_C(0x43fbb),2); s->ip=UINT32_C(0x43f45);return; }
case UINT32_C(0x43fbd): { /* push 0x661ec */ tick(s,UINT32_C(0x43fbd),5); push(s,UINT32_C(0x661ec),32); }
case UINT32_C(0x43fc2): { /* call 0x53b9b */ tick(s,UINT32_C(0x43fc2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43fc7),32);s->ip=target;return; }
case UINT32_C(0x43fc7): { /* add esp, 4 */ tick(s,UINT32_C(0x43fc7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43fca): { /* pop ebp */ tick(s,UINT32_C(0x43fca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x43fcb): { /* pop edx */ tick(s,UINT32_C(0x43fcb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x43fcc): { /* pop ebx */ tick(s,UINT32_C(0x43fcc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43fcd): { /* ret  */ tick(s,UINT32_C(0x43fcd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43fd0): { /* push ebx */ tick(s,UINT32_C(0x43fd0),1); push(s,s->r[3],32); }
case UINT32_C(0x43fd1): { /* push ecx */ tick(s,UINT32_C(0x43fd1),1); push(s,s->r[1],32); }
case UINT32_C(0x43fd2): { /* push edx */ tick(s,UINT32_C(0x43fd2),1); push(s,s->r[2],32); }
case UINT32_C(0x43fd3): { /* push ebp */ tick(s,UINT32_C(0x43fd3),1); push(s,s->r[5],32); }
case UINT32_C(0x43fd4): { /* mov ebp, esp */ tick(s,UINT32_C(0x43fd4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43fd6): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x43fd6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43fdd): { /* jne 0x440b8 */ tick(s,UINT32_C(0x43fdd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x440b8);return;} }
case UINT32_C(0x43fe3): { /* push 0x661f0 */ tick(s,UINT32_C(0x43fe3),5); push(s,UINT32_C(0x661f0),32); }
case UINT32_C(0x43fe8): { /* mov ecx, dword ptr [0x70bbc] */ tick(s,UINT32_C(0x43fe8),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bbc))),32)); }
case UINT32_C(0x43fee): { /* call 0x53b9b */ tick(s,UINT32_C(0x43fee),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x43ff3),32);s->ip=target;return; }
case UINT32_C(0x43ff3): { /* add esp, 4 */ tick(s,UINT32_C(0x43ff3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ff6): { /* test ecx, ecx */ tick(s,UINT32_C(0x43ff6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x43ff8): { /* je 0x440ab */ tick(s,UINT32_C(0x43ff8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x440ab);return;} }
case UINT32_C(0x43ffe): { /* mov dx, word ptr [ecx] */ tick(s,UINT32_C(0x43ffe),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x44001);return;
default: fail(s,"untranslated instruction address"); }}
