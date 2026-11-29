static void page_4f(CPU *s) { switch(s->ip) {
case UINT32_C(0x4f000): { /* mov eax, edi */ tick(s,UINT32_C(0x4f000),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4f002): { /* mov dword ptr [edi + 0x18], edx */ tick(s,UINT32_C(0x4f002),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[7])),s->r[2],32); }
case UINT32_C(0x4f005): { /* leave  */ tick(s,UINT32_C(0x4f005),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f006): { /* pop edi */ tick(s,UINT32_C(0x4f006),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f007): { /* pop esi */ tick(s,UINT32_C(0x4f007),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f008): { /* pop ebx */ tick(s,UINT32_C(0x4f008),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f009): { /* ret  */ tick(s,UINT32_C(0x4f009),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f043): { /* push 0x65d1c */ tick(s,UINT32_C(0x4f043),5); push(s,UINT32_C(0x65d1c),32); }
case UINT32_C(0x4f048): { /* call 0x4a449 */ tick(s,UINT32_C(0x4f048),5); uint32_t target=UINT32_C(0x4a449);push(s,UINT32_C(0x4f04d),32);s->ip=target;return; }
case UINT32_C(0x4f04d): { /* add esp, 4 */ tick(s,UINT32_C(0x4f04d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f050): { /* test eax, eax */ tick(s,UINT32_C(0x4f050),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f052): { /* je 0x4f05d */ tick(s,UINT32_C(0x4f052),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f05d);return;} }
case UINT32_C(0x4f054): { /* push eax */ tick(s,UINT32_C(0x4f054),1); push(s,s->r[0],32); }
case UINT32_C(0x4f055): { /* call 0x4f25c */ tick(s,UINT32_C(0x4f055),5); uint32_t target=UINT32_C(0x4f25c);push(s,UINT32_C(0x4f05a),32);s->ip=target;return; }
case UINT32_C(0x4f05a): { /* add esp, 4 */ tick(s,UINT32_C(0x4f05a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f05d): { /* ret  */ tick(s,UINT32_C(0x4f05d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f05e): { /* push ebx */ tick(s,UINT32_C(0x4f05e),1); push(s,s->r[3],32); }
case UINT32_C(0x4f05f): { /* push ebp */ tick(s,UINT32_C(0x4f05f),1); push(s,s->r[5],32); }
case UINT32_C(0x4f060): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f060),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f062): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4f062),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4f065): { /* xor edx, edx */ tick(s,UINT32_C(0x4f065),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f067): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x4f067),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f06a): { /* jb 0x4f07f */ tick(s,UINT32_C(0x4f06a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4f07f);return;} }
case UINT32_C(0x4f06c): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x4f06c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f06f): { /* ja 0x4f07f */ tick(s,UINT32_C(0x4f06f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f07f);return;} }
case UINT32_C(0x4f071): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x4f071),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x4f074): { /* movzx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x4f074),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x4f077): { /* add edx, ebx */ tick(s,UINT32_C(0x4f077),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f079): { /* inc eax */ tick(s,UINT32_C(0x4f079),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f07a): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x4f07a),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f07d): { /* jmp 0x4f067 */ tick(s,UINT32_C(0x4f07d),2); s->ip=UINT32_C(0x4f067);return; }
case UINT32_C(0x4f07f): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4f07f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4f082): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x4f082),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4f084): { /* pop ebp */ tick(s,UINT32_C(0x4f084),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f085): { /* pop ebx */ tick(s,UINT32_C(0x4f085),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f086): { /* ret  */ tick(s,UINT32_C(0x4f086),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f087): { /* push ebx */ tick(s,UINT32_C(0x4f087),1); push(s,s->r[3],32); }
case UINT32_C(0x4f088): { /* push esi */ tick(s,UINT32_C(0x4f088),1); push(s,s->r[6],32); }
case UINT32_C(0x4f089): { /* push edi */ tick(s,UINT32_C(0x4f089),1); push(s,s->r[7],32); }
case UINT32_C(0x4f08a): { /* push ebp */ tick(s,UINT32_C(0x4f08a),1); push(s,s->r[5],32); }
case UINT32_C(0x4f08b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f08b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f08d): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4f08d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f090): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4f090),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4f093): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4f093),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4f096): { /* cmp byte ptr [ebx], 0x3a */ tick(s,UINT32_C(0x4f096),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f099): { /* jne 0x4f09c */ tick(s,UINT32_C(0x4f099),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f09c);return;} }
case UINT32_C(0x4f09b): { /* inc ebx */ tick(s,UINT32_C(0x4f09b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4f09c): { /* mov eax, ebx */ tick(s,UINT32_C(0x4f09c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4f09e): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x4f09e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f0a0): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x4f0a0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f0a3): { /* test dl, dl */ tick(s,UINT32_C(0x4f0a3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f0a5): { /* je 0x4f0c3 */ tick(s,UINT32_C(0x4f0a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f0c3);return;} }
case UINT32_C(0x4f0a7): { /* cmp dl, 0x2c */ tick(s,UINT32_C(0x4f0a7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0aa): { /* je 0x4f0c3 */ tick(s,UINT32_C(0x4f0aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f0c3);return;} }
case UINT32_C(0x4f0ac): { /* cmp dl, 0x2d */ tick(s,UINT32_C(0x4f0ac),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0af): { /* je 0x4f0c3 */ tick(s,UINT32_C(0x4f0af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f0c3);return;} }
case UINT32_C(0x4f0b1): { /* cmp dl, 0x2b */ tick(s,UINT32_C(0x4f0b1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0b4): { /* je 0x4f0c3 */ tick(s,UINT32_C(0x4f0b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f0c3);return;} }
case UINT32_C(0x4f0b6): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x4f0b6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0b9): { /* jb 0x4f0c0 */ tick(s,UINT32_C(0x4f0b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x4f0c0);return;} }
case UINT32_C(0x4f0bb): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x4f0bb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0be): { /* jbe 0x4f0c3 */ tick(s,UINT32_C(0x4f0be),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f0c3);return;} }
case UINT32_C(0x4f0c0): { /* inc ebx */ tick(s,UINT32_C(0x4f0c0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4f0c1): { /* jmp 0x4f09e */ tick(s,UINT32_C(0x4f0c1),2); s->ip=UINT32_C(0x4f09e);return; }
case UINT32_C(0x4f0c3): { /* mov esi, ebx */ tick(s,UINT32_C(0x4f0c3),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x4f0c5): { /* sub esi, eax */ tick(s,UINT32_C(0x4f0c5),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f0c7): { /* cmp esi, 0x1e */ tick(s,UINT32_C(0x4f0c7),3); uint32_t a=s->r[6],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f0ca): { /* jle 0x4f0d1 */ tick(s,UINT32_C(0x4f0ca),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4f0d1);return;} }
case UINT32_C(0x4f0cc): { /* mov esi, 0x1e */ tick(s,UINT32_C(0x4f0cc),5); s->r[6]=(UINT32_C(0x1e)); }
case UINT32_C(0x4f0d1): { /* push esi */ tick(s,UINT32_C(0x4f0d1),1); push(s,s->r[6],32); }
case UINT32_C(0x4f0d2): { /* push eax */ tick(s,UINT32_C(0x4f0d2),1); push(s,s->r[0],32); }
case UINT32_C(0x4f0d3): { /* push dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4f0d3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),32); }
case UINT32_C(0x4f0d6): { /* add esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4f0d6),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f0d9): { /* call 0x49d99 */ tick(s,UINT32_C(0x4f0d9),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x4f0de),32);s->ip=target;return; }
case UINT32_C(0x4f0de): { /* add esp, 0xc */ tick(s,UINT32_C(0x4f0de),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f0e1): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x4f0e1),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x4f0e4): { /* mov byte ptr [esi], 0 */ tick(s,UINT32_C(0x4f0e4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x4f0e7): { /* xor esi, esi */ tick(s,UINT32_C(0x4f0e7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f0e9): { /* cmp byte ptr [ebp - 4], 0x2d */ tick(s,UINT32_C(0x4f0e9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0ed): { /* jne 0x4f0f6 */ tick(s,UINT32_C(0x4f0ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f0f6);return;} }
case UINT32_C(0x4f0ef): { /* mov esi, 1 */ tick(s,UINT32_C(0x4f0ef),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4f0f4): { /* jmp 0x4f0fc */ tick(s,UINT32_C(0x4f0f4),2); s->ip=UINT32_C(0x4f0fc);return; }
case UINT32_C(0x4f0f6): { /* cmp byte ptr [ebp - 4], 0x2b */ tick(s,UINT32_C(0x4f0f6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f0fa): { /* jne 0x4f0fe */ tick(s,UINT32_C(0x4f0fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f0fe);return;} }
case UINT32_C(0x4f0fc): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f0fc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f0fe): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x4f0fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f100): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x4f100),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f102): { /* jb 0x4f163 */ tick(s,UINT32_C(0x4f102),2); if((s->flags&CF)){s->ip=UINT32_C(0x4f163);return;} }
case UINT32_C(0x4f104): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x4f104),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f106): { /* ja 0x4f163 */ tick(s,UINT32_C(0x4f106),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f163);return;} }
case UINT32_C(0x4f108): { /* xor eax, eax */ tick(s,UINT32_C(0x4f108),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f10a): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4f10a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f10d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4f10d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f110): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4f110),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f113): { /* lea eax, [ebp - 8] */ tick(s,UINT32_C(0x4f113),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x4f116): { /* push eax */ tick(s,UINT32_C(0x4f116),1); push(s,s->r[0],32); }
case UINT32_C(0x4f117): { /* push ebx */ tick(s,UINT32_C(0x4f117),1); push(s,s->r[3],32); }
case UINT32_C(0x4f118): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f118),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f11d),32);s->ip=target;return; }
case UINT32_C(0x4f11d): { /* add esp, 8 */ tick(s,UINT32_C(0x4f11d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f120): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f120),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f122): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x4f122),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f125): { /* jne 0x4f14c */ tick(s,UINT32_C(0x4f125),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f14c);return;} }
case UINT32_C(0x4f127): { /* lea ebx, [ebp - 0xc] */ tick(s,UINT32_C(0x4f127),3); s->r[3]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x4f12a): { /* push ebx */ tick(s,UINT32_C(0x4f12a),1); push(s,s->r[3],32); }
case UINT32_C(0x4f12b): { /* inc eax */ tick(s,UINT32_C(0x4f12b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f12c): { /* push eax */ tick(s,UINT32_C(0x4f12c),1); push(s,s->r[0],32); }
case UINT32_C(0x4f12d): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f12d),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f132),32);s->ip=target;return; }
case UINT32_C(0x4f132): { /* add esp, 8 */ tick(s,UINT32_C(0x4f132),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f135): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f135),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f137): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x4f137),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f13a): { /* jne 0x4f14c */ tick(s,UINT32_C(0x4f13a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f14c);return;} }
case UINT32_C(0x4f13c): { /* lea ebx, [ebp - 0x10] */ tick(s,UINT32_C(0x4f13c),3); s->r[3]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4f13f): { /* push ebx */ tick(s,UINT32_C(0x4f13f),1); push(s,s->r[3],32); }
case UINT32_C(0x4f140): { /* inc eax */ tick(s,UINT32_C(0x4f140),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f141): { /* push eax */ tick(s,UINT32_C(0x4f141),1); push(s,s->r[0],32); }
case UINT32_C(0x4f142): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f142),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f147),32);s->ip=target;return; }
case UINT32_C(0x4f147): { /* add esp, 8 */ tick(s,UINT32_C(0x4f147),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f14a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4f14a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4f14c): { /* imul eax, dword ptr [ebp - 8], 0x3c */ tick(s,UINT32_C(0x4f14c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4f150): { /* add eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f150),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f153): { /* imul eax, eax, 0x3c */ tick(s,UINT32_C(0x4f153),3); uint32_t a=s->r[0],b=UINT32_C(0x3c);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x4f156): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f156),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4f159): { /* add edx, eax */ tick(s,UINT32_C(0x4f159),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f15b): { /* mov dword ptr [edi], edx */ tick(s,UINT32_C(0x4f15b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[2],32); }
case UINT32_C(0x4f15d): { /* test esi, esi */ tick(s,UINT32_C(0x4f15d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f15f): { /* je 0x4f163 */ tick(s,UINT32_C(0x4f15f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f163);return;} }
case UINT32_C(0x4f161): { /* neg dword ptr [edi] */ tick(s,UINT32_C(0x4f161),2); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x4f163): { /* mov eax, ebx */ tick(s,UINT32_C(0x4f163),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4f165): { /* leave  */ tick(s,UINT32_C(0x4f165),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f166): { /* pop edi */ tick(s,UINT32_C(0x4f166),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f167): { /* pop esi */ tick(s,UINT32_C(0x4f167),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f168): { /* pop ebx */ tick(s,UINT32_C(0x4f168),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f169): { /* ret  */ tick(s,UINT32_C(0x4f169),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f16a): { /* push ebx */ tick(s,UINT32_C(0x4f16a),1); push(s,s->r[3],32); }
case UINT32_C(0x4f16b): { /* push esi */ tick(s,UINT32_C(0x4f16b),1); push(s,s->r[6],32); }
case UINT32_C(0x4f16c): { /* push ebp */ tick(s,UINT32_C(0x4f16c),1); push(s,s->r[5],32); }
case UINT32_C(0x4f16d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f16d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f16f): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x4f16f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f172): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4f172),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4f175): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4f175),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4f178): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x4f178),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4f17d): { /* cmp byte ptr [edx], 0x4a */ tick(s,UINT32_C(0x4f17d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x4a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f180): { /* jne 0x4f189 */ tick(s,UINT32_C(0x4f180),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f189);return;} }
case UINT32_C(0x4f182): { /* mov esi, 1 */ tick(s,UINT32_C(0x4f182),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x4f187): { /* add edx, esi */ tick(s,UINT32_C(0x4f187),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4f189): { /* cmp byte ptr [edx], 0x4d */ tick(s,UINT32_C(0x4f189),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f18c): { /* jne 0x4f191 */ tick(s,UINT32_C(0x4f18c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f191);return;} }
case UINT32_C(0x4f18e): { /* inc edx */ tick(s,UINT32_C(0x4f18e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4f18f): { /* xor esi, esi */ tick(s,UINT32_C(0x4f18f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f191): { /* mov dword ptr [ebx + 0x20], esi */ tick(s,UINT32_C(0x4f191),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4f194): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4f194),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4f197): { /* push eax */ tick(s,UINT32_C(0x4f197),1); push(s,s->r[0],32); }
case UINT32_C(0x4f198): { /* push edx */ tick(s,UINT32_C(0x4f198),1); push(s,s->r[2],32); }
case UINT32_C(0x4f199): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f199),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f19e),32);s->ip=target;return; }
case UINT32_C(0x4f19e): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f19e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f1a0): { /* add esp, 8 */ tick(s,UINT32_C(0x4f1a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f1a3): { /* mov edx, eax */ tick(s,UINT32_C(0x4f1a3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f1a5): { /* test esi, esi */ tick(s,UINT32_C(0x4f1a5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f1a7): { /* je 0x4f1b1 */ tick(s,UINT32_C(0x4f1a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f1b1);return;} }
case UINT32_C(0x4f1a9): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f1a9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f1ac): { /* mov dword ptr [ebx + 0x1c], eax */ tick(s,UINT32_C(0x4f1ac),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f1af): { /* jmp 0x4f1f7 */ tick(s,UINT32_C(0x4f1af),2); s->ip=UINT32_C(0x4f1f7);return; }
case UINT32_C(0x4f1b1): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f1b1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f1b4): { /* dec eax */ tick(s,UINT32_C(0x4f1b4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f1b5): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x4f1b5),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f1b8): { /* cmp byte ptr [ecx], 0x2e */ tick(s,UINT32_C(0x4f1b8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f1bb): { /* jne 0x4f1f0 */ tick(s,UINT32_C(0x4f1bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f1f0);return;} }
case UINT32_C(0x4f1bd): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4f1bd),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4f1c0): { /* push eax */ tick(s,UINT32_C(0x4f1c0),1); push(s,s->r[0],32); }
case UINT32_C(0x4f1c1): { /* inc ecx */ tick(s,UINT32_C(0x4f1c1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4f1c2): { /* push ecx */ tick(s,UINT32_C(0x4f1c2),1); push(s,s->r[1],32); }
case UINT32_C(0x4f1c3): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f1c3),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f1c8),32);s->ip=target;return; }
case UINT32_C(0x4f1c8): { /* mov ecx, eax */ tick(s,UINT32_C(0x4f1c8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4f1ca): { /* mov edx, eax */ tick(s,UINT32_C(0x4f1ca),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f1cc): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f1cc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f1cf): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x4f1cf),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f1d2): { /* add esp, 8 */ tick(s,UINT32_C(0x4f1d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f1d5): { /* cmp byte ptr [ecx], 0x2e */ tick(s,UINT32_C(0x4f1d5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f1d8): { /* jne 0x4f1f0 */ tick(s,UINT32_C(0x4f1d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f1f0);return;} }
case UINT32_C(0x4f1da): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4f1da),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4f1dd): { /* push eax */ tick(s,UINT32_C(0x4f1dd),1); push(s,s->r[0],32); }
case UINT32_C(0x4f1de): { /* inc ecx */ tick(s,UINT32_C(0x4f1de),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4f1df): { /* push ecx */ tick(s,UINT32_C(0x4f1df),1); push(s,s->r[1],32); }
case UINT32_C(0x4f1e0): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f1e0),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f1e5),32);s->ip=target;return; }
case UINT32_C(0x4f1e5): { /* mov edx, eax */ tick(s,UINT32_C(0x4f1e5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f1e7): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f1e7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4f1ea): { /* add esp, 8 */ tick(s,UINT32_C(0x4f1ea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f1ed): { /* mov dword ptr [ebx + 0x18], eax */ tick(s,UINT32_C(0x4f1ed),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f1f0): { /* mov dword ptr [ebx + 0x1c], 0 */ tick(s,UINT32_C(0x4f1f0),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4f1f7): { /* xor eax, eax */ tick(s,UINT32_C(0x4f1f7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f1f9): { /* mov dword ptr [ebp - 8], 2 */ tick(s,UINT32_C(0x4f1f9),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x4f200): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4f200),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f203): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4f203),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f206): { /* cmp byte ptr [edx], 0x2f */ tick(s,UINT32_C(0x4f206),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f209): { /* jne 0x4f245 */ tick(s,UINT32_C(0x4f209),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f245);return;} }
case UINT32_C(0x4f20b): { /* lea eax, [ebp - 8] */ tick(s,UINT32_C(0x4f20b),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x4f20e): { /* push eax */ tick(s,UINT32_C(0x4f20e),1); push(s,s->r[0],32); }
case UINT32_C(0x4f20f): { /* inc edx */ tick(s,UINT32_C(0x4f20f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4f210): { /* push edx */ tick(s,UINT32_C(0x4f210),1); push(s,s->r[2],32); }
case UINT32_C(0x4f211): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f211),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f216),32);s->ip=target;return; }
case UINT32_C(0x4f216): { /* add esp, 8 */ tick(s,UINT32_C(0x4f216),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f219): { /* mov edx, eax */ tick(s,UINT32_C(0x4f219),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f21b): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x4f21b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f21e): { /* jne 0x4f245 */ tick(s,UINT32_C(0x4f21e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f245);return;} }
case UINT32_C(0x4f220): { /* lea edx, [ebp - 0xc] */ tick(s,UINT32_C(0x4f220),3); s->r[2]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x4f223): { /* push edx */ tick(s,UINT32_C(0x4f223),1); push(s,s->r[2],32); }
case UINT32_C(0x4f224): { /* inc eax */ tick(s,UINT32_C(0x4f224),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f225): { /* push eax */ tick(s,UINT32_C(0x4f225),1); push(s,s->r[0],32); }
case UINT32_C(0x4f226): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f226),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f22b),32);s->ip=target;return; }
case UINT32_C(0x4f22b): { /* add esp, 8 */ tick(s,UINT32_C(0x4f22b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f22e): { /* mov edx, eax */ tick(s,UINT32_C(0x4f22e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f230): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x4f230),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f233): { /* jne 0x4f245 */ tick(s,UINT32_C(0x4f233),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f245);return;} }
case UINT32_C(0x4f235): { /* lea edx, [ebp - 0x10] */ tick(s,UINT32_C(0x4f235),3); s->r[2]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x4f238): { /* push edx */ tick(s,UINT32_C(0x4f238),1); push(s,s->r[2],32); }
case UINT32_C(0x4f239): { /* inc eax */ tick(s,UINT32_C(0x4f239),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f23a): { /* push eax */ tick(s,UINT32_C(0x4f23a),1); push(s,s->r[0],32); }
case UINT32_C(0x4f23b): { /* call 0x4f05e */ tick(s,UINT32_C(0x4f23b),5); uint32_t target=UINT32_C(0x4f05e);push(s,UINT32_C(0x4f240),32);s->ip=target;return; }
case UINT32_C(0x4f240): { /* add esp, 8 */ tick(s,UINT32_C(0x4f240),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f243): { /* mov edx, eax */ tick(s,UINT32_C(0x4f243),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f245): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4f245),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x4f248): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4f248),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f24a): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4f24a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4f24d): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4f24d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f250): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f250),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4f253): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4f253),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4f256): { /* mov eax, edx */ tick(s,UINT32_C(0x4f256),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4f258): { /* leave  */ tick(s,UINT32_C(0x4f258),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f259): { /* pop esi */ tick(s,UINT32_C(0x4f259),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f25a): { /* pop ebx */ tick(s,UINT32_C(0x4f25a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f25b): { /* ret  */ tick(s,UINT32_C(0x4f25b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f25c): { /* push ebx */ tick(s,UINT32_C(0x4f25c),1); push(s,s->r[3],32); }
case UINT32_C(0x4f25d): { /* push ebp */ tick(s,UINT32_C(0x4f25d),1); push(s,s->r[5],32); }
case UINT32_C(0x4f25e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f25e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f260): { /* sub esp, 4 */ tick(s,UINT32_C(0x4f260),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f263): { /* push 0x6c82c */ tick(s,UINT32_C(0x4f263),5); push(s,UINT32_C(0x6c82c),32); }
case UINT32_C(0x4f268): { /* push 0x6c838 */ tick(s,UINT32_C(0x4f268),5); push(s,UINT32_C(0x6c838),32); }
case UINT32_C(0x4f26d): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4f26d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4f270): { /* mov dword ptr [0x6c834], 0 */ tick(s,UINT32_C(0x4f270),10); wr(s,(sb(s,3)+(UINT32_C(0x6c834))),UINT32_C(0x0),32); }
case UINT32_C(0x4f27a): { /* call 0x4f087 */ tick(s,UINT32_C(0x4f27a),5); uint32_t target=UINT32_C(0x4f087);push(s,UINT32_C(0x4f27f),32);s->ip=target;return; }
case UINT32_C(0x4f27f): { /* mov edx, eax */ tick(s,UINT32_C(0x4f27f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f281): { /* add esp, 0xc */ tick(s,UINT32_C(0x4f281),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f284): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4f284),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f287): { /* jne 0x4f292 */ tick(s,UINT32_C(0x4f287),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f292);return;} }
case UINT32_C(0x4f289): { /* mov byte ptr [0x6c857], 0 */ tick(s,UINT32_C(0x4f289),7); wr(s,(sb(s,3)+(UINT32_C(0x6c857))),UINT32_C(0x0),8); }
case UINT32_C(0x4f290): { /* jmp 0x4f2f6 */ tick(s,UINT32_C(0x4f290),2); s->ip=UINT32_C(0x4f2f6);return; }
case UINT32_C(0x4f292): { /* mov eax, dword ptr [0x6c82c] */ tick(s,UINT32_C(0x4f292),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c82c))),32)); }
case UINT32_C(0x4f297): { /* sub eax, 0xe10 */ tick(s,UINT32_C(0x4f297),5); uint32_t a=s->r[0],b=UINT32_C(0xe10),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f29c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4f29c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f29f): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x4f29f),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4f2a2): { /* push eax */ tick(s,UINT32_C(0x4f2a2),1); push(s,s->r[0],32); }
case UINT32_C(0x4f2a3): { /* push 0x6c857 */ tick(s,UINT32_C(0x4f2a3),5); push(s,UINT32_C(0x6c857),32); }
case UINT32_C(0x4f2a8): { /* push edx */ tick(s,UINT32_C(0x4f2a8),1); push(s,s->r[2],32); }
case UINT32_C(0x4f2a9): { /* mov dword ptr [0x6c834], 1 */ tick(s,UINT32_C(0x4f2a9),10); wr(s,(sb(s,3)+(UINT32_C(0x6c834))),UINT32_C(0x1),32); }
case UINT32_C(0x4f2b3): { /* call 0x4f087 */ tick(s,UINT32_C(0x4f2b3),5); uint32_t target=UINT32_C(0x4f087);push(s,UINT32_C(0x4f2b8),32);s->ip=target;return; }
case UINT32_C(0x4f2b8): { /* mov ebx, dword ptr [0x6c82c] */ tick(s,UINT32_C(0x4f2b8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c82c))),32)); }
case UINT32_C(0x4f2be): { /* sub ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f2be),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f2c1): { /* add esp, 0xc */ tick(s,UINT32_C(0x4f2c1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f2c4): { /* mov dword ptr [0x6c830], ebx */ tick(s,UINT32_C(0x4f2c4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c830))),s->r[3],32); }
case UINT32_C(0x4f2ca): { /* mov edx, eax */ tick(s,UINT32_C(0x4f2ca),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f2cc): { /* cmp byte ptr [eax], 0x2c */ tick(s,UINT32_C(0x4f2cc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f2cf): { /* jne 0x4f2e2 */ tick(s,UINT32_C(0x4f2cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f2e2);return;} }
case UINT32_C(0x4f2d1): { /* push 0x6c7e4 */ tick(s,UINT32_C(0x4f2d1),5); push(s,UINT32_C(0x6c7e4),32); }
case UINT32_C(0x4f2d6): { /* inc eax */ tick(s,UINT32_C(0x4f2d6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f2d7): { /* push eax */ tick(s,UINT32_C(0x4f2d7),1); push(s,s->r[0],32); }
case UINT32_C(0x4f2d8): { /* call 0x4f16a */ tick(s,UINT32_C(0x4f2d8),5); uint32_t target=UINT32_C(0x4f16a);push(s,UINT32_C(0x4f2dd),32);s->ip=target;return; }
case UINT32_C(0x4f2dd): { /* add esp, 8 */ tick(s,UINT32_C(0x4f2dd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f2e0): { /* mov edx, eax */ tick(s,UINT32_C(0x4f2e0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f2e2): { /* cmp byte ptr [edx], 0x2c */ tick(s,UINT32_C(0x4f2e2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f2e5): { /* jne 0x4f2f6 */ tick(s,UINT32_C(0x4f2e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f2f6);return;} }
case UINT32_C(0x4f2e7): { /* push 0x6c808 */ tick(s,UINT32_C(0x4f2e7),5); push(s,UINT32_C(0x6c808),32); }
case UINT32_C(0x4f2ec): { /* inc edx */ tick(s,UINT32_C(0x4f2ec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4f2ed): { /* push edx */ tick(s,UINT32_C(0x4f2ed),1); push(s,s->r[2],32); }
case UINT32_C(0x4f2ee): { /* call 0x4f16a */ tick(s,UINT32_C(0x4f2ee),5); uint32_t target=UINT32_C(0x4f16a);push(s,UINT32_C(0x4f2f3),32);s->ip=target;return; }
case UINT32_C(0x4f2f3): { /* add esp, 8 */ tick(s,UINT32_C(0x4f2f3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f2f6): { /* leave  */ tick(s,UINT32_C(0x4f2f6),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f2f7): { /* pop ebx */ tick(s,UINT32_C(0x4f2f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f2f8): { /* ret  */ tick(s,UINT32_C(0x4f2f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f2f9): { /* push ebx */ tick(s,UINT32_C(0x4f2f9),1); push(s,s->r[3],32); }
case UINT32_C(0x4f2fa): { /* push esi */ tick(s,UINT32_C(0x4f2fa),1); push(s,s->r[6],32); }
case UINT32_C(0x4f2fb): { /* push edi */ tick(s,UINT32_C(0x4f2fb),1); push(s,s->r[7],32); }
case UINT32_C(0x4f2fc): { /* push ebp */ tick(s,UINT32_C(0x4f2fc),1); push(s,s->r[5],32); }
case UINT32_C(0x4f2fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f2fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f2ff): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4f2ff),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f302): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4f302),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4f305): { /* mov edx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4f305),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4f308): { /* mov esi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4f308),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4f30b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4f30b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4f30d): { /* mov edi, ds */ tick(s,UINT32_C(0x4f30d),2); s->r[7]=(s->seg[3]); }
case UINT32_C(0x4f30f): { /* mov dword ptr [esi + 0xc], ecx */ tick(s,UINT32_C(0x4f30f),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[1],32); }
case UINT32_C(0x4f312): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x4f312),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4f315): { /* mov ch, byte ptr [esi + 0x15] */ tick(s,UINT32_C(0x4f315),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f318): { /* mov eax, ebx */ tick(s,UINT32_C(0x4f318),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4f31a): { /* mov cl, ch */ tick(s,UINT32_C(0x4f31a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f31c): { /* cmp ch, 0x47 */ tick(s,UINT32_C(0x4f31c),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f31f): { /* jb 0x4f33e */ tick(s,UINT32_C(0x4f31f),2); if((s->flags&CF)){s->ip=UINT32_C(0x4f33e);return;} }
case UINT32_C(0x4f321): { /* jbe 0x4f34b */ tick(s,UINT32_C(0x4f321),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f34b);return;} }
case UINT32_C(0x4f323): { /* cmp ch, 0x66 */ tick(s,UINT32_C(0x4f323),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f326): { /* jb 0x4f334 */ tick(s,UINT32_C(0x4f326),2); if((s->flags&CF)){s->ip=UINT32_C(0x4f334);return;} }
case UINT32_C(0x4f328): { /* jbe 0x4f362 */ tick(s,UINT32_C(0x4f328),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f362);return;} }
case UINT32_C(0x4f32a): { /* cmp ch, 0x67 */ tick(s,UINT32_C(0x4f32a),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f32d): { /* je 0x4f34b */ tick(s,UINT32_C(0x4f32d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f34b);return;} }
case UINT32_C(0x4f32f): { /* jmp 0x4f3d0 */ tick(s,UINT32_C(0x4f32f),5); s->ip=UINT32_C(0x4f3d0);return; }
case UINT32_C(0x4f334): { /* cmp ch, 0x65 */ tick(s,UINT32_C(0x4f334),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f337): { /* je 0x4f35b */ tick(s,UINT32_C(0x4f337),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f35b);return;} }
case UINT32_C(0x4f339): { /* jmp 0x4f3d0 */ tick(s,UINT32_C(0x4f339),5); s->ip=UINT32_C(0x4f3d0);return; }
case UINT32_C(0x4f33e): { /* cmp ch, 0x45 */ tick(s,UINT32_C(0x4f33e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f341): { /* jb 0x4f3d0 */ tick(s,UINT32_C(0x4f341),6); if((s->flags&CF)){s->ip=UINT32_C(0x4f3d0);return;} }
case UINT32_C(0x4f347): { /* jbe 0x4f35b */ tick(s,UINT32_C(0x4f347),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f35b);return;} }
case UINT32_C(0x4f349): { /* jmp 0x4f362 */ tick(s,UINT32_C(0x4f349),2); s->ip=UINT32_C(0x4f362);return; }
case UINT32_C(0x4f34b): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x4f34b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f34f): { /* jne 0x4f358 */ tick(s,UINT32_C(0x4f34f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f358);return;} }
case UINT32_C(0x4f351): { /* mov dword ptr [esi + 8], 1 */ tick(s,UINT32_C(0x4f351),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x1),32); }
case UINT32_C(0x4f358): { /* sub ch, 2 */ tick(s,UINT32_C(0x4f358),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f35b): { /* mov dword ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4f35b),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x4f362): { /* add dword ptr [edx], 8 */ tick(s,UINT32_C(0x4f362),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x4f365): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x4f365),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x4f367): { /* mov eax, dword ptr [edx - 8] */ tick(s,UINT32_C(0x4f367),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[2])),32)); }
case UINT32_C(0x4f36a): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4f36a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f36d): { /* mov eax, dword ptr [edx - 4] */ tick(s,UINT32_C(0x4f36d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x4f370): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4f370),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f373): { /* cmp dword ptr [esi + 8], -1 */ tick(s,UINT32_C(0x4f373),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f377): { /* jne 0x4f380 */ tick(s,UINT32_C(0x4f377),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f380);return;} }
case UINT32_C(0x4f379): { /* mov dword ptr [esi + 8], 6 */ tick(s,UINT32_C(0x4f379),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x6),32); }
case UINT32_C(0x4f380): { /* mov al, byte ptr [esi + 0x15] */ tick(s,UINT32_C(0x4f380),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f383): { /* and al, 0x5f */ tick(s,UINT32_C(0x4f383),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f385): { /* movzx eax, al */ tick(s,UINT32_C(0x4f385),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4f388): { /* push eax */ tick(s,UINT32_C(0x4f388),1); push(s,s->r[0],32); }
case UINT32_C(0x4f389): { /* movzx eax, ch */ tick(s,UINT32_C(0x4f389),3); s->r[0]=(((s->r[1] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x4f38c): { /* push eax */ tick(s,UINT32_C(0x4f38c),1); push(s,s->r[0],32); }
case UINT32_C(0x4f38d): { /* push 3 */ tick(s,UINT32_C(0x4f38d),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x4f38f): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4f38f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x4f392): { /* push 0x27 */ tick(s,UINT32_C(0x4f392),2); push(s,UINT32_C(0x27),32); }
case UINT32_C(0x4f394): { /* push 0 */ tick(s,UINT32_C(0x4f394),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4f396): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x4f396),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x4f399): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x4f399),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x4f39c): { /* push eax */ tick(s,UINT32_C(0x4f39c),1); push(s,s->r[0],32); }
case UINT32_C(0x4f39d): { /* push ebx */ tick(s,UINT32_C(0x4f39d),1); push(s,s->r[3],32); }
case UINT32_C(0x4f39e): { /* call 0x52c7f */ tick(s,UINT32_C(0x4f39e),5); uint32_t target=UINT32_C(0x52c7f);push(s,UINT32_C(0x4f3a3),32);s->ip=target;return; }
case UINT32_C(0x4f3a3): { /* add esp, 0x24 */ tick(s,UINT32_C(0x4f3a3),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f3a6): { /* cmp byte ptr [ebx], 0x2a */ tick(s,UINT32_C(0x4f3a6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3a9): { /* jne 0x4f3af */ tick(s,UINT32_C(0x4f3a9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f3af);return;} }
case UINT32_C(0x4f3ab): { /* mov byte ptr [esi + 0x16], 0x2a */ tick(s,UINT32_C(0x4f3ab),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),UINT32_C(0x2a),8); }
case UINT32_C(0x4f3af): { /* mov byte ptr [ebx + 0x27], 0 */ tick(s,UINT32_C(0x4f3af),4); wr(s,(sb(s,3)+(UINT32_C(0x27) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4f3b3): { /* cmp byte ptr [ebx], 0x20 */ tick(s,UINT32_C(0x4f3b3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3b6): { /* jne 0x4f3bb */ tick(s,UINT32_C(0x4f3b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f3bb);return;} }
case UINT32_C(0x4f3b8): { /* inc ebx */ tick(s,UINT32_C(0x4f3b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4f3b9): { /* jmp 0x4f3b3 */ tick(s,UINT32_C(0x4f3b9),2); s->ip=UINT32_C(0x4f3b3);return; }
case UINT32_C(0x4f3bb): { /* push esi */ tick(s,UINT32_C(0x4f3bb),1); push(s,s->r[6],32); }
case UINT32_C(0x4f3bc): { /* push ebx */ tick(s,UINT32_C(0x4f3bc),1); push(s,s->r[3],32); }
case UINT32_C(0x4f3bd): { /* mov edi, ds */ tick(s,UINT32_C(0x4f3bd),2); s->r[7]=(s->seg[3]); }
case UINT32_C(0x4f3bf): { /* call 0x4f3d8 */ tick(s,UINT32_C(0x4f3bf),5); uint32_t target=UINT32_C(0x4f3d8);push(s,UINT32_C(0x4f3c4),32);s->ip=target;return; }
case UINT32_C(0x4f3c4): { /* add esp, 8 */ tick(s,UINT32_C(0x4f3c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f3c7): { /* mov eax, ebx */ tick(s,UINT32_C(0x4f3c7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4f3c9): { /* mov dword ptr [esi + 8], 0xffffffff */ tick(s,UINT32_C(0x4f3c9),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4f3d0): { /* mov dx, di */ tick(s,UINT32_C(0x4f3d0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f3d3): { /* leave  */ tick(s,UINT32_C(0x4f3d3),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f3d4): { /* pop edi */ tick(s,UINT32_C(0x4f3d4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f3d5): { /* pop esi */ tick(s,UINT32_C(0x4f3d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f3d6): { /* pop ebx */ tick(s,UINT32_C(0x4f3d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f3d7): { /* ret  */ tick(s,UINT32_C(0x4f3d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f3d8): { /* push ebx */ tick(s,UINT32_C(0x4f3d8),1); push(s,s->r[3],32); }
case UINT32_C(0x4f3d9): { /* push ebp */ tick(s,UINT32_C(0x4f3d9),1); push(s,s->r[5],32); }
case UINT32_C(0x4f3da): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f3da),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f3dc): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4f3dc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4f3df): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4f3df),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4f3e2): { /* test byte ptr [ebx + 0x14], 1 */ tick(s,UINT32_C(0x4f3e2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f3e6): { /* jne 0x4f421 */ tick(s,UINT32_C(0x4f3e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f421);return;} }
case UINT32_C(0x4f3e8): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4f3e8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3eb): { /* je 0x4f3fa */ tick(s,UINT32_C(0x4f3eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f3fa);return;} }
case UINT32_C(0x4f3ed): { /* cmp byte ptr [eax], 0x65 */ tick(s,UINT32_C(0x4f3ed),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3f0): { /* je 0x4f3fa */ tick(s,UINT32_C(0x4f3f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f3fa);return;} }
case UINT32_C(0x4f3f2): { /* cmp byte ptr [eax], 0x45 */ tick(s,UINT32_C(0x4f3f2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f3f5): { /* je 0x4f3fa */ tick(s,UINT32_C(0x4f3f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f3fa);return;} }
case UINT32_C(0x4f3f7): { /* inc eax */ tick(s,UINT32_C(0x4f3f7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f3f8): { /* jmp 0x4f3e8 */ tick(s,UINT32_C(0x4f3f8),2); s->ip=UINT32_C(0x4f3e8);return; }
case UINT32_C(0x4f3fa): { /* mov edx, eax */ tick(s,UINT32_C(0x4f3fa),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4f3fc): { /* dec eax */ tick(s,UINT32_C(0x4f3fc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f3fd): { /* cmp byte ptr [ebx + 0x15], 0x47 */ tick(s,UINT32_C(0x4f3fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f401): { /* je 0x4f409 */ tick(s,UINT32_C(0x4f401),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f409);return;} }
case UINT32_C(0x4f403): { /* cmp byte ptr [ebx + 0x15], 0x67 */ tick(s,UINT32_C(0x4f403),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f407): { /* jne 0x4f411 */ tick(s,UINT32_C(0x4f407),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f411);return;} }
case UINT32_C(0x4f409): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x4f409),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f40c): { /* jne 0x4f411 */ tick(s,UINT32_C(0x4f40c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f411);return;} }
case UINT32_C(0x4f40e): { /* dec eax */ tick(s,UINT32_C(0x4f40e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f40f): { /* jmp 0x4f409 */ tick(s,UINT32_C(0x4f40f),2); s->ip=UINT32_C(0x4f409);return; }
case UINT32_C(0x4f411): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x4f411),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f414): { /* je 0x4f417 */ tick(s,UINT32_C(0x4f414),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f417);return;} }
case UINT32_C(0x4f416): { /* inc eax */ tick(s,UINT32_C(0x4f416),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f417): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4f417),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f419): { /* inc edx */ tick(s,UINT32_C(0x4f419),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4f41a): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x4f41a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f41c): { /* inc eax */ tick(s,UINT32_C(0x4f41c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f41d): { /* test bl, bl */ tick(s,UINT32_C(0x4f41d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f41f): { /* jne 0x4f417 */ tick(s,UINT32_C(0x4f41f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f417);return;} }
case UINT32_C(0x4f421): { /* pop ebp */ tick(s,UINT32_C(0x4f421),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4f422): { /* pop ebx */ tick(s,UINT32_C(0x4f422),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f423): { /* ret  */ tick(s,UINT32_C(0x4f423),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f424): { /* push ebp */ tick(s,UINT32_C(0x4f424),1); push(s,s->r[5],32); }
case UINT32_C(0x4f425): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f425),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f427): { /* sub esp, 8 */ tick(s,UINT32_C(0x4f427),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f42a): { /* push 0 */ tick(s,UINT32_C(0x4f42a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4f42c): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4f42c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4f42f): { /* call 0x52ec0 */ tick(s,UINT32_C(0x4f42f),5); uint32_t target=UINT32_C(0x52ec0);push(s,UINT32_C(0x4f434),32);s->ip=target;return; }
case UINT32_C(0x4f434): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4f434),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4f437): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4f437),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4f43a): { /* fld qword ptr [ebp - 8] */ tick(s,UINT32_C(0x4f43a),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)); }
case UINT32_C(0x4f43d): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4f43d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4f440): { /* add esp, 8 */ tick(s,UINT32_C(0x4f440),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f443): { /* fstp qword ptr [eax] */ tick(s,UINT32_C(0x4f443),2); fp_store(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x4f445): { /* leave  */ tick(s,UINT32_C(0x4f445),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f446): { /* ret  */ tick(s,UINT32_C(0x4f446),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f447): { /* push ebx */ tick(s,UINT32_C(0x4f447),1); push(s,s->r[3],32); }
case UINT32_C(0x4f448): { /* push esi */ tick(s,UINT32_C(0x4f448),1); push(s,s->r[6],32); }
case UINT32_C(0x4f449): { /* push edi */ tick(s,UINT32_C(0x4f449),1); push(s,s->r[7],32); }
case UINT32_C(0x4f44a): { /* push es */ tick(s,UINT32_C(0x4f44a),1); push(s,s->seg[0],32); }
case UINT32_C(0x4f44b): { /* push ebp */ tick(s,UINT32_C(0x4f44b),1); push(s,s->r[5],32); }
case UINT32_C(0x4f44c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f44c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f44e): { /* push edx */ tick(s,UINT32_C(0x4f44e),1); push(s,s->r[2],32); }
case UINT32_C(0x4f44f): { /* push eax */ tick(s,UINT32_C(0x4f44f),1); push(s,s->r[0],32); }
case UINT32_C(0x4f450): { /* mov ax, 0x1600 */ tick(s,UINT32_C(0x4f450),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1600)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f454): { /* int 0x2f */ tick(s,UINT32_C(0x4f454),2); interrupt_guest(s,rd(s,UINT32_C(0x4f455),8));if(s->halted)return; }
case UINT32_C(0x4f456): { /* test al, al */ tick(s,UINT32_C(0x4f456),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4f458): { /* je 0x4f4b9 */ tick(s,UINT32_C(0x4f458),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f4b9);return;} }
case UINT32_C(0x4f45a): { /* cmp al, 0x80 */ tick(s,UINT32_C(0x4f45a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f45c): { /* je 0x4f4b9 */ tick(s,UINT32_C(0x4f45c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f4b9);return;} }
case UINT32_C(0x4f45e): { /* xor al, al */ tick(s,UINT32_C(0x4f45e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f460): { /* xor dx, dx */ tick(s,UINT32_C(0x4f460),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f463): { /* xor cx, cx */ tick(s,UINT32_C(0x4f463),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f466): { /* xor bx, bx */ tick(s,UINT32_C(0x4f466),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f469): { /* mov ah, 0xfa */ tick(s,UINT32_C(0x4f469),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f46b): { /* int 0x2f */ tick(s,UINT32_C(0x4f46b),2); interrupt_guest(s,rd(s,UINT32_C(0x4f46c),8));if(s->halted)return; }
case UINT32_C(0x4f46d): { /* cmp ax, 0x666 */ tick(s,UINT32_C(0x4f46d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x666),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f471): { /* jne 0x4f4b9 */ tick(s,UINT32_C(0x4f471),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f4b9);return;} }
case UINT32_C(0x4f473): { /* mov al, 0x22 */ tick(s,UINT32_C(0x4f473),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x22)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f475): { /* xor dx, dx */ tick(s,UINT32_C(0x4f475),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f478): { /* xor cx, cx */ tick(s,UINT32_C(0x4f478),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f47b): { /* xor bx, bx */ tick(s,UINT32_C(0x4f47b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f47e): { /* mov ah, 0xfa */ tick(s,UINT32_C(0x4f47e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f480): { /* int 0x2f */ tick(s,UINT32_C(0x4f480),2); interrupt_guest(s,rd(s,UINT32_C(0x4f481),8));if(s->halted)return; }
case UINT32_C(0x4f482): { /* test ax, ax */ tick(s,UINT32_C(0x4f482),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4f485): { /* jne 0x4f4b9 */ tick(s,UINT32_C(0x4f485),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f4b9);return;} }
case UINT32_C(0x4f487): { /* mov al, 0x1e */ tick(s,UINT32_C(0x4f487),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1e)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f489): { /* xor dx, dx */ tick(s,UINT32_C(0x4f489),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f48c): { /* xor cx, cx */ tick(s,UINT32_C(0x4f48c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f48f): { /* xor bx, bx */ tick(s,UINT32_C(0x4f48f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f492): { /* mov byte ptr [0x6c885], 1 */ tick(s,UINT32_C(0x4f492),7); wr(s,(sb(s,3)+(UINT32_C(0x6c885))),UINT32_C(0x1),8); }
case UINT32_C(0x4f499): { /* mov ah, 0xfa */ tick(s,UINT32_C(0x4f499),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f49b): { /* int 0x2f */ tick(s,UINT32_C(0x4f49b),2); interrupt_guest(s,rd(s,UINT32_C(0x4f49c),8));if(s->halted)return; }
case UINT32_C(0x4f49d): { /* mov ebx, 0x71598 */ tick(s,UINT32_C(0x4f49d),5); s->r[3]=(UINT32_C(0x71598)); }
case UINT32_C(0x4f4a2): { /* mov eax, cs */ tick(s,UINT32_C(0x4f4a2),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x4f4a4): { /* mov esi, ebx */ tick(s,UINT32_C(0x4f4a4),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x4f4a6): { /* mov dx, ax */ tick(s,UINT32_C(0x4f4a6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f4a9): { /* shr esi, 0x10 */ tick(s,UINT32_C(0x4f4a9),3); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x4f4ac): { /* mov al, 0x20 */ tick(s,UINT32_C(0x4f4ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f4ae): { /* mov cx, si */ tick(s,UINT32_C(0x4f4ae),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f4b1): { /* mov ah, 0xfa */ tick(s,UINT32_C(0x4f4b1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f4b3): { /* int 0x2f */ tick(s,UINT32_C(0x4f4b3),2); interrupt_guest(s,rd(s,UINT32_C(0x4f4b4),8));if(s->halted)return; }
case UINT32_C(0x4f4b5): { /* mov al, 1 */ tick(s,UINT32_C(0x4f4b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f4b7): { /* jmp 0x4f510 */ tick(s,UINT32_C(0x4f4b7),2); s->ip=UINT32_C(0x4f510);return; }
case UINT32_C(0x4f4b9): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4f4b9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f4bd): { /* jne 0x4f4c6 */ tick(s,UINT32_C(0x4f4bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f4c6);return;} }
case UINT32_C(0x4f4bf): { /* cmp word ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4f4bf),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f4c4): { /* je 0x4f50e */ tick(s,UINT32_C(0x4f4c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f50e);return;} }
case UINT32_C(0x4f4c6): { /* mov esi, 0x65d20 */ tick(s,UINT32_C(0x4f4c6),5); s->r[6]=(UINT32_C(0x65d20)); }
case UINT32_C(0x4f4cb): { /* mov ax, 0xa00 */ tick(s,UINT32_C(0x4f4cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f4cf): { /* push es */ tick(s,UINT32_C(0x4f4cf),1); push(s,s->seg[0],32); }
case UINT32_C(0x4f4d0): { /* int 0x31 */ tick(s,UINT32_C(0x4f4d0),2); interrupt_guest(s,rd(s,UINT32_C(0x4f4d1),8));if(s->halted)return; }
case UINT32_C(0x4f4d2): { /* sbb eax, eax */ tick(s,UINT32_C(0x4f4d2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f4d4): { /* pop es */ tick(s,UINT32_C(0x4f4d4),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4f4d5): { /* test eax, eax */ tick(s,UINT32_C(0x4f4d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4f4d7): { /* jne 0x4f50e */ tick(s,UINT32_C(0x4f4d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f50e);return;} }
case UINT32_C(0x4f4d9): { /* mov eax, cs */ tick(s,UINT32_C(0x4f4d9),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x4f4db): { /* movzx eax, ax */ tick(s,UINT32_C(0x4f4db),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4f4de): { /* push eax */ tick(s,UINT32_C(0x4f4de),1); push(s,s->r[0],32); }
case UINT32_C(0x4f4df): { /* push 0x4f908 */ tick(s,UINT32_C(0x4f4df),5); push(s,UINT32_C(0x4f908),32); }
case UINT32_C(0x4f4e4): { /* push 7 */ tick(s,UINT32_C(0x4f4e4),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x4f4e6): { /* call 0x5307a */ tick(s,UINT32_C(0x4f4e6),5); uint32_t target=UINT32_C(0x5307a);push(s,UINT32_C(0x4f4eb),32);s->ip=target;return; }
case UINT32_C(0x4f4eb): { /* les eax, ptr [ebp - 8] */ tick(s,UINT32_C(0x4f4eb),3); uint32_t a=(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[0]=(v);s->seg[0]=sel; }
case UINT32_C(0x4f4ee): { /* mov byte ptr es:[eax + 0x3e], 1 */ tick(s,UINT32_C(0x4f4ee),5); wr(s,(sb(s,0)+(UINT32_C(0x3e) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x4f4f3): { /* add esp, 0xc */ tick(s,UINT32_C(0x4f4f3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f4f6): { /* or byte ptr es:[eax + 0x40], 4 */ tick(s,UINT32_C(0x4f4f6),5); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x40) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+(UINT32_C(0x40) + s->r[0])),v,8); }
case UINT32_C(0x4f4fb): { /* mov eax, cr0 */ tick(s,UINT32_C(0x4f4fb),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4f4fe): { /* or al, 4 */ tick(s,UINT32_C(0x4f4fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f500): { /* mov cr0, eax */ tick(s,UINT32_C(0x4f500),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4f503): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x4f503),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f505): { /* int 0x21 */ tick(s,UINT32_C(0x4f505),2); interrupt_guest(s,rd(s,UINT32_C(0x4f506),8));if(s->halted)return; }
case UINT32_C(0x4f507): { /* mov byte ptr [0x6c884], 1 */ tick(s,UINT32_C(0x4f507),7); wr(s,(sb(s,3)+(UINT32_C(0x6c884))),UINT32_C(0x1),8); }
case UINT32_C(0x4f50e): { /* xor al, al */ tick(s,UINT32_C(0x4f50e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f510): { /* leave  */ tick(s,UINT32_C(0x4f510),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4f511): { /* pop es */ tick(s,UINT32_C(0x4f511),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4f512): { /* pop edi */ tick(s,UINT32_C(0x4f512),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4f513): { /* pop esi */ tick(s,UINT32_C(0x4f513),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4f514): { /* pop ebx */ tick(s,UINT32_C(0x4f514),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f515): { /* ret  */ tick(s,UINT32_C(0x4f515),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f516): { /* push ebx */ tick(s,UINT32_C(0x4f516),1); push(s,s->r[3],32); }
case UINT32_C(0x4f517): { /* push es */ tick(s,UINT32_C(0x4f517),1); push(s,s->seg[0],32); }
case UINT32_C(0x4f518): { /* mov es, edx */ tick(s,UINT32_C(0x4f518),2); s->seg[0]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4f51a): { /* cmp byte ptr [0x6c885], 0 */ tick(s,UINT32_C(0x4f51a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c885))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f521): { /* je 0x4f547 */ tick(s,UINT32_C(0x4f521),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f547);return;} }
case UINT32_C(0x4f523): { /* mov eax, cs */ tick(s,UINT32_C(0x4f523),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x4f525): { /* mov dx, ax */ tick(s,UINT32_C(0x4f525),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f528): { /* xor cx, cx */ tick(s,UINT32_C(0x4f528),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f52b): { /* xor bx, bx */ tick(s,UINT32_C(0x4f52b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f52e): { /* mov al, 0x21 */ tick(s,UINT32_C(0x4f52e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x21)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f530): { /* mov ah, 0xfa */ tick(s,UINT32_C(0x4f530),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f532): { /* int 0x2f */ tick(s,UINT32_C(0x4f532),2); interrupt_guest(s,rd(s,UINT32_C(0x4f533),8));if(s->halted)return; }
case UINT32_C(0x4f534): { /* mov al, 0x1f */ tick(s,UINT32_C(0x4f534),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1f)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f536): { /* xor dx, dx */ tick(s,UINT32_C(0x4f536),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f539): { /* xor cx, cx */ tick(s,UINT32_C(0x4f539),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f53c): { /* xor bx, bx */ tick(s,UINT32_C(0x4f53c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f53f): { /* mov ah, 0xfa */ tick(s,UINT32_C(0x4f53f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f541): { /* int 0x2f */ tick(s,UINT32_C(0x4f541),2); interrupt_guest(s,rd(s,UINT32_C(0x4f542),8));if(s->halted)return; }
case UINT32_C(0x4f543): { /* mov al, 1 */ tick(s,UINT32_C(0x4f543),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f545): { /* jmp 0x4f568 */ tick(s,UINT32_C(0x4f545),2); s->ip=UINT32_C(0x4f568);return; }
case UINT32_C(0x4f547): { /* cmp byte ptr [0x6c884], 0 */ tick(s,UINT32_C(0x4f547),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c884))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f54e): { /* je 0x4f566 */ tick(s,UINT32_C(0x4f54e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f566);return;} }
case UINT32_C(0x4f550): { /* mov byte ptr es:[eax + 0x3e], 0 */ tick(s,UINT32_C(0x4f550),5); wr(s,(sb(s,0)+(UINT32_C(0x3e) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4f555): { /* and byte ptr es:[eax + 0x40], 0xfb */ tick(s,UINT32_C(0x4f555),5); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x40) + s->r[0])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+(UINT32_C(0x40) + s->r[0])),v,8); }
case UINT32_C(0x4f55a): { /* mov eax, cr0 */ tick(s,UINT32_C(0x4f55a),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4f55d): { /* and al, 0xfb */ tick(s,UINT32_C(0x4f55d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f55f): { /* mov cr0, eax */ tick(s,UINT32_C(0x4f55f),3); fail(s,"unsupported mov"); }
case UINT32_C(0x4f562): { /* mov ah, 0x30 */ tick(s,UINT32_C(0x4f562),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f564): { /* int 0x21 */ tick(s,UINT32_C(0x4f564),2); interrupt_guest(s,rd(s,UINT32_C(0x4f565),8));if(s->halted)return; }
case UINT32_C(0x4f566): { /* xor al, al */ tick(s,UINT32_C(0x4f566),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f568): { /* pop es */ tick(s,UINT32_C(0x4f568),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4f569): { /* pop ebx */ tick(s,UINT32_C(0x4f569),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4f56a): { /* ret  */ tick(s,UINT32_C(0x4f56a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4f56c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f56c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f56e): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f56e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f570): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f570),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f572): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f572),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f574): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f574),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f576): { /* or al, byte ptr [eax] */ tick(s,UINT32_C(0x4f576),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f578): { /* inc esi */ tick(s,UINT32_C(0x4f578),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4f579): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f579),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f57b);return;
case UINT32_C(0x4f57a): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f57a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f57c);return;
case UINT32_C(0x4f57b): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f57b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f57d);return;
case UINT32_C(0x4f57c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f57c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f57e);return;
case UINT32_C(0x4f57d): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f57d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f57f);return;
case UINT32_C(0x4f57e): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f57e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f580);return;
case UINT32_C(0x4f57f): { /* add byte ptr [eax + eax], dl */ tick(s,UINT32_C(0x4f57f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
s->ip=UINT32_C(0x4f582);return;
case UINT32_C(0x4f580): { /* adc al, 0 */ tick(s,UINT32_C(0x4f580),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f582): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f582),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f584): { /* add byte ptr [eax], cl */ tick(s,UINT32_C(0x4f584),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f586): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x4f586),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4f588): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f588),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f58a): { /* push ds */ tick(s,UINT32_C(0x4f58a),1); push(s,s->seg[3],32); }
case UINT32_C(0x4f58b): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x4f58b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f58d): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f58d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f58f): { /* adc byte ptr [edx], al */ tick(s,UINT32_C(0x4f58f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f591): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f591),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f593): { /* add byte ptr [eax], ch */ tick(s,UINT32_C(0x4f593),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f595): { /* add byte ptr [eax + eax], dl */ tick(s,UINT32_C(0x4f595),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f598): { /* add byte ptr [eax], bl */ tick(s,UINT32_C(0x4f598),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f59a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x4f59a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f59c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f59c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f59e): { /* xor al, byte ptr [eax] */ tick(s,UINT32_C(0x4f59e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f5a0): { /* push ds */ tick(s,UINT32_C(0x4f5a0),1); push(s,s->seg[3],32); }
case UINT32_C(0x4f5a1): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5a1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5a3): { /* and byte ptr [eax + eax], al */ tick(s,UINT32_C(0x4f5a3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f5a6): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5a6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5a8): { /* cmp al, 0 */ tick(s,UINT32_C(0x4f5a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f5aa): { /* sub byte ptr [eax], al */ tick(s,UINT32_C(0x4f5aa),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5ac): { /* add byte ptr [eax], ch */ tick(s,UINT32_C(0x4f5ac),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5ae): { /* add eax, 0x46000000 */ tick(s,UINT32_C(0x4f5ae),5); uint32_t a=s->r[0],b=UINT32_C(0x46000000),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f5b3): { /* add byte ptr [edx], dh */ tick(s,UINT32_C(0x4f5b3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f5b5): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5b5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5b7): { /* xor byte ptr [esi], al */ tick(s,UINT32_C(0x4f5b7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x4f5b9): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5b9),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5bb): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5bb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5bd): { /* add byte ptr [eax + eax], bh */ tick(s,UINT32_C(0x4f5bd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f5c0): { /* add byte ptr [eax], bh */ tick(s,UINT32_C(0x4f5c0),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5c2): { /* pop es */ tick(s,UINT32_C(0x4f5c2),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4f5c3): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5c3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5c5): { /* add ah, bh */ tick(s,UINT32_C(0x4f5c5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x4f5c7);return;
case UINT32_C(0x4f5c6): { /* cld  */ tick(s,UINT32_C(0x4f5c6),1); s->flags&=~DF; }
case UINT32_C(0x4f5c7): { /* inc dword ptr [ecx] */ tick(s,UINT32_C(0x4f5c7),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
s->ip=UINT32_C(0x4f5c9);return;
case UINT32_C(0x4f5c8): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x4f5c8),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
s->ip=UINT32_C(0x4f5ca);return;
case UINT32_C(0x4f5c9): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5c9),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f5cb);return;
case UINT32_C(0x4f5ca): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5ca),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x4f5cc);return;
case UINT32_C(0x4f5cb): { /* add byte ptr [edx], al */ tick(s,UINT32_C(0x4f5cb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
s->ip=UINT32_C(0x4f5cd);return;
case UINT32_C(0x4f5cc): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x4f5cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4f5ce);return;
case UINT32_C(0x4f5cd): { /* add byte ptr [ebx], al */ tick(s,UINT32_C(0x4f5cd),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
s->ip=UINT32_C(0x4f5cf);return;
case UINT32_C(0x4f5ce): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x4f5ce),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x4f5d0);return;
case UINT32_C(0x4f5cf): { /* add bl, dh */ tick(s,UINT32_C(0x4f5cf),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4f5d1);return;
case UINT32_C(0x4f5d0): { /* inc dword ptr [eax + eax] */ tick(s,UINT32_C(0x4f5d0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
s->ip=UINT32_C(0x4f5d4);return;
case UINT32_C(0x4f5d1): { /* inc dword ptr [eax + eax] */ tick(s,UINT32_C(0x4f5d1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
case UINT32_C(0x4f5d4): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x4f5d4),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5d6): { /* or byte ptr [eax], al */ tick(s,UINT32_C(0x4f5d6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f5d8): { /* or al, 0 */ tick(s,UINT32_C(0x4f5d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f5da): { /* iretd  */ tick(s,UINT32_C(0x4f5da),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x4f616): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x4f616),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4f619): { /* inc ebp */ tick(s,UINT32_C(0x4f619),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x4f61a): { /* add byte ptr [edx], al */ tick(s,UINT32_C(0x4f61a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f61c): { /* inc eax */ tick(s,UINT32_C(0x4f61c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4f61d): { /* inc edx */ tick(s,UINT32_C(0x4f61d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4f61e): { /* add dword ptr [ebx], eax */ tick(s,UINT32_C(0x4f61e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4f620): { /* inc ecx */ tick(s,UINT32_C(0x4f620),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4f621): { /* inc ebx */ tick(s,UINT32_C(0x4f621),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4f622): { /* xchg ebx, ebx */ tick(s,UINT32_C(0x4f622),2); uint32_t a=s->r[3],b=s->r[3];s->r[3]=(b);s->r[3]=(a); }
case UINT32_C(0x4f624): { /* cmp bl, 4 */ tick(s,UINT32_C(0x4f624),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f627): { /* add byte ptr [eax - 0x71fffb05], cl */ tick(s,UINT32_C(0x4f627),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8e0004fb) + s->r[0])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8e0004fb) + s->r[0])),v,8); }
case UINT32_C(0x4f62d): { /* sti  */ tick(s,UINT32_C(0x4f62d),1);  }
case UINT32_C(0x4f62e): { /* add al, 0 */ tick(s,UINT32_C(0x4f62e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f630): { /* xchg esp, eax */ tick(s,UINT32_C(0x4f630),1); uint32_t a=s->r[4],b=s->r[0];s->r[4]=(b);s->r[0]=(a); }
case UINT32_C(0x4f631): { /* sti  */ tick(s,UINT32_C(0x4f631),1);  }
case UINT32_C(0x4f632): { /* add al, 0 */ tick(s,UINT32_C(0x4f632),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f634): { /* inc esp */ tick(s,UINT32_C(0x4f634),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x4f635): { /* cld  */ tick(s,UINT32_C(0x4f635),1); s->flags&=~DF; }
case UINT32_C(0x4f636): { /* add al, 0 */ tick(s,UINT32_C(0x4f636),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f638): { /* mov byte ptr [0xa80004fb], al */ tick(s,UINT32_C(0x4f638),5); wr(s,(sb(s,3)+(UINT32_C(0xa80004fb))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f63d): { /* sti  */ tick(s,UINT32_C(0x4f63d),1);  }
case UINT32_C(0x4f63e): { /* add al, 0 */ tick(s,UINT32_C(0x4f63e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f640): { /* scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x4f640),1); stringop(s,4,8,0,3,32); }
case UINT32_C(0x4f641): { /* sti  */ tick(s,UINT32_C(0x4f641),1);  }
case UINT32_C(0x4f642): { /* add al, 0 */ tick(s,UINT32_C(0x4f642),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f644): { /* mov ah, 0xfb */ tick(s,UINT32_C(0x4f644),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfb)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f646): { /* add al, 0 */ tick(s,UINT32_C(0x4f646),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f648): { /* mov esp, 0xc40004fb */ tick(s,UINT32_C(0x4f648),5); s->r[4]=(UINT32_C(0xc40004fb)); }
case UINT32_C(0x4f64d): { /* sti  */ tick(s,UINT32_C(0x4f64d),1);  }
case UINT32_C(0x4f64e): { /* add al, 0 */ tick(s,UINT32_C(0x4f64e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f650): { /* int3  */ tick(s,UINT32_C(0x4f650),1); fail(s,"guest INT3"); }
case UINT32_C(0x4f684): { /* cmp bl, 4 */ tick(s,UINT32_C(0x4f684),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f687): { /* add byte ptr [eax - 0x71fffb05], cl */ tick(s,UINT32_C(0x4f687),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8e0004fb) + s->r[0])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8e0004fb) + s->r[0])),v,8); }
case UINT32_C(0x4f68d): { /* sti  */ tick(s,UINT32_C(0x4f68d),1);  }
case UINT32_C(0x4f68e): { /* add al, 0 */ tick(s,UINT32_C(0x4f68e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f690): { /* xchg esp, eax */ tick(s,UINT32_C(0x4f690),1); uint32_t a=s->r[4],b=s->r[0];s->r[4]=(b);s->r[0]=(a); }
case UINT32_C(0x4f691): { /* sti  */ tick(s,UINT32_C(0x4f691),1);  }
case UINT32_C(0x4f692): { /* add al, 0 */ tick(s,UINT32_C(0x4f692),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f694): { /* lcall 0x4fb, 0xa20004fb */ tick(s,UINT32_C(0x4f694),7); uint32_t selector=UINT32_C(0x4fb),offset=UINT32_C(0xa20004fb);push(s,s->seg[CS],32);push(s,UINT32_C(0x4f69b),32);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f69b): { /* add byte ptr [eax - 0x51fffb05], ch */ tick(s,UINT32_C(0x4f69b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xae0004fb) + s->r[0])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xae0004fb) + s->r[0])),v,8); }
case UINT32_C(0x4f6a1): { /* sti  */ tick(s,UINT32_C(0x4f6a1),1);  }
case UINT32_C(0x4f6a2): { /* add al, 0 */ tick(s,UINT32_C(0x4f6a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6a4): { /* mov ah, 0xfb */ tick(s,UINT32_C(0x4f6a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xfb)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f6a6): { /* add al, 0 */ tick(s,UINT32_C(0x4f6a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6a8): { /* mov esp, 0xc40004fb */ tick(s,UINT32_C(0x4f6a8),5); s->r[4]=(UINT32_C(0xc40004fb)); }
case UINT32_C(0x4f6ad): { /* sti  */ tick(s,UINT32_C(0x4f6ad),1);  }
case UINT32_C(0x4f6ae): { /* add al, 0 */ tick(s,UINT32_C(0x4f6ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6b0): { /* int3  */ tick(s,UINT32_C(0x4f6b0),1); fail(s,"guest INT3"); }
case UINT32_C(0x4f6e4): { /* cmp esp, 0xfd730004 */ tick(s,UINT32_C(0x4f6e4),6); uint32_t a=s->r[4],b=UINT32_C(0xfd730004),v=alu(s,2,a,b,32); }
case UINT32_C(0x4f6ea): { /* add al, 0 */ tick(s,UINT32_C(0x4f6ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f6ec): { /* dec edi */ tick(s,UINT32_C(0x4f6ec),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4f6ed): { /* inc byte ptr [eax + eax] */ tick(s,UINT32_C(0x4f6ed),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f6f0): { /* inc ecx */ tick(s,UINT32_C(0x4f6f0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4f6f1): { /* inc dword ptr [eax + eax] */ tick(s,UINT32_C(0x4f6f1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,32); }
s->ip=UINT32_C(0x4f6f4);return;
case UINT32_C(0x4f7e4): { /* mov al, byte ptr [eax + 0x5052c00] */ tick(s,UINT32_C(0x4f7e4),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5052c00) + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f7eb): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f7eb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f7ee): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x4f7ee),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f7f3): { /* add byte ptr [0xbb00050b], bh */ tick(s,UINT32_C(0x4f7f3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xbb00050b))),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xbb00050b))),v,8); }
case UINT32_C(0x4f7f9): { /* or eax, dword ptr [0x50c5600] */ tick(s,UINT32_C(0x4f7f9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x50c5600))),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f7ff): { /* add byte ptr [ebx - 0x60fffaf5], bh */ tick(s,UINT32_C(0x4f7ff),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9f00050b) + s->r[3])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9f00050b) + s->r[3])),v,8); }
case UINT32_C(0x4f805): { /* add al, 5 */ tick(s,UINT32_C(0x4f805),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f807): { /* add byte ptr [ebp + eax + 5], dh */ tick(s,UINT32_C(0x4f807),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5) + s->r[5] + (s->r[0] * 1u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x5) + s->r[5] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f80b): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f80b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f80e): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x4f80e),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f813): { /* add byte ptr [edx + 0xb], dl */ tick(s,UINT32_C(0x4f813),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),v,8); }
case UINT32_C(0x4f816): { /* add eax, 0x5057400 */ tick(s,UINT32_C(0x4f816),5); uint32_t a=s->r[0],b=UINT32_C(0x5057400),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f81b): { /* add byte ptr [ecx + 0x7400050c], ah */ tick(s,UINT32_C(0x4f81b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7400050c) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7400050c) + s->r[1])),v,8); }
case UINT32_C(0x4f821): { /* add eax, 0x4b40005 */ tick(s,UINT32_C(0x4f821),5); uint32_t a=s->r[0],b=UINT32_C(0x4b40005),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f826): { /* add eax, 0x5045d00 */ tick(s,UINT32_C(0x4f826),5); uint32_t a=s->r[0],b=UINT32_C(0x5045d00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f82b): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f82b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f82e): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x4f82e),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f833): { /* add byte ptr [esp + eax + 0xbda0005], dh */ tick(s,UINT32_C(0x4f833),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xbda0005) + s->r[4] + (s->r[0] * 1u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xbda0005) + s->r[4] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f83a): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x4f83a),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f83f): { /* add dl, bl */ tick(s,UINT32_C(0x4f83f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f841): { /* or eax, dword ptr [0x504c600] */ tick(s,UINT32_C(0x4f841),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x504c600))),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f847): { /* add byte ptr [edx], ch */ tick(s,UINT32_C(0x4f847),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f849): { /* or al, 5 */ tick(s,UINT32_C(0x4f849),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f84b): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f84b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f84e): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x4f84e),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f853): { /* add dh, al */ tick(s,UINT32_C(0x4f853),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f855): { /* add al, 5 */ tick(s,UINT32_C(0x4f855),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f857): { /* add byte ptr [edx], ch */ tick(s,UINT32_C(0x4f857),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f859): { /* or al, 5 */ tick(s,UINT32_C(0x4f859),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f85b): { /* add ah, ch */ tick(s,UINT32_C(0x4f85b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f85d): { /* or al, 5 */ tick(s,UINT32_C(0x4f85d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f85f): { /* add byte ptr [edx], ch */ tick(s,UINT32_C(0x4f85f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x4f861): { /* or al, 5 */ tick(s,UINT32_C(0x4f861),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f863): { /* add al, bl */ tick(s,UINT32_C(0x4f863),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f865): { /* add al, 5 */ tick(s,UINT32_C(0x4f865),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f867): { /* add byte ptr [ebp + eax + 0x4580005], bl */ tick(s,UINT32_C(0x4f867),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4580005) + s->r[5] + (s->r[0] * 1u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x4580005) + s->r[5] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x4f86e): { /* add eax, 0x50ae300 */ tick(s,UINT32_C(0x4f86e),5); uint32_t a=s->r[0],b=UINT32_C(0x50ae300),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f873): { /* add byte ptr [edi + 0xb], ah */ tick(s,UINT32_C(0x4f873),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[7])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[7])),v,8); }
case UINT32_C(0x4f876): { /* add eax, 0x50c0600 */ tick(s,UINT32_C(0x4f876),5); uint32_t a=s->r[0],b=UINT32_C(0x50c0600),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f87b): { /* add byte ptr [ebp + 0xd], dh */ tick(s,UINT32_C(0x4f87b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xd) + s->r[5])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xd) + s->r[5])),v,8); }
case UINT32_C(0x4f87e): { /* add eax, 0x50ea100 */ tick(s,UINT32_C(0x4f87e),5); uint32_t a=s->r[0],b=UINT32_C(0x50ea100),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f883): { /* add ch, ch */ tick(s,UINT32_C(0x4f883),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f885): { /* add al, 5 */ tick(s,UINT32_C(0x4f885),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f887): { /* add byte ptr [0x5a000506], bl */ tick(s,UINT32_C(0x4f887),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5a000506))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5a000506))),v,8); }
case UINT32_C(0x4f88d): { /* or al, byte ptr [0x5045800] */ tick(s,UINT32_C(0x4f88d),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x5045800))),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f893): { /* add byte ptr [ebx + ecx + 5], bh */ tick(s,UINT32_C(0x4f893),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3] + (s->r[1] * 1u))),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3] + (s->r[1] * 1u))),v,8); }
case UINT32_C(0x4f897): { /* add byte ptr [eax], bl */ tick(s,UINT32_C(0x4f897),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f899): { /* or al, 5 */ tick(s,UINT32_C(0x4f899),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f89b): { /* add al, al */ tick(s,UINT32_C(0x4f89b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f89d): { /* or eax, 0x4580005 */ tick(s,UINT32_C(0x4f89d),5); uint32_t a=s->r[0],b=UINT32_C(0x4580005),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8a2): { /* add eax, 0x5050200 */ tick(s,UINT32_C(0x4f8a2),5); uint32_t a=s->r[0],b=UINT32_C(0x5050200),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8a7): { /* add byte ptr [eax], bh */ tick(s,UINT32_C(0x4f8a7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x4f8a9): { /* or byte ptr [0x5045800], al */ tick(s,UINT32_C(0x4f8a9),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5045800))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5045800))),v,8); }
case UINT32_C(0x4f8af): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f8af),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f8b2): { /* add eax, 0x50b9100 */ tick(s,UINT32_C(0x4f8b2),5); uint32_t a=s->r[0],b=UINT32_C(0x50b9100),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8b7): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f8b7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f8ba): { /* add eax, 0x50e0b00 */ tick(s,UINT32_C(0x4f8ba),5); uint32_t a=s->r[0],b=UINT32_C(0x50e0b00),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8bf): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f8bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f8c2): { /* add eax, 0x5051700 */ tick(s,UINT32_C(0x4f8c2),5); uint32_t a=s->r[0],b=UINT32_C(0x5051700),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8c7): { /* add byte ptr [edx + 9], al */ tick(s,UINT32_C(0x4f8c7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),v,8); }
case UINT32_C(0x4f8ca): { /* add eax, 0x5045800 */ tick(s,UINT32_C(0x4f8ca),5); uint32_t a=s->r[0],b=UINT32_C(0x5045800),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8cf): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f8cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f8d2): { /* add eax, 0x50ba600 */ tick(s,UINT32_C(0x4f8d2),5); uint32_t a=s->r[0],b=UINT32_C(0x50ba600),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8d7): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f8d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f8da): { /* add eax, 0x50e5600 */ tick(s,UINT32_C(0x4f8da),5); uint32_t a=s->r[0],b=UINT32_C(0x50e5600),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4f8df): { /* add byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x4f8df),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,8); }
case UINT32_C(0x4f8e2): { /* add eax, 0x8b60fb00 */ tick(s,UINT32_C(0x4f8e2),5); uint32_t a=s->r[0],b=UINT32_C(0x8b60fb00),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x4f8e7);return;
case UINT32_C(0x4f8e4): { /* sti  */ tick(s,UINT32_C(0x4f8e4),1);  }
case UINT32_C(0x4f8e5): { /* pushal  */ tick(s,UINT32_C(0x4f8e5),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x4f8e6): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f8e6),2); s->r[5]=(s->r[4]); }
s->ip=UINT32_C(0x4f8e8);return;
case UINT32_C(0x4f8e7): { /* in al, dx */ tick(s,UINT32_C(0x4f8e7),1); fail(s,"unsupported in"); }
case UINT32_C(0x4f8e8): { /* push dword ptr [ebp + 0x40] */ tick(s,UINT32_C(0x4f8e8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[5])),32),32); }
case UINT32_C(0x4f8eb): { /* push dword ptr [ebp + 0x44] */ tick(s,UINT32_C(0x4f8eb),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[5])),32),32); }
case UINT32_C(0x4f8ee): { /* mov cx, word ptr [ebp + 0x3c] */ tick(s,UINT32_C(0x4f8ee),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f8f2): { /* mov word ptr [ebp - 6], cx */ tick(s,UINT32_C(0x4f8f2),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f8f6): { /* mov ecx, dword ptr [ebp + 0x38] */ tick(s,UINT32_C(0x4f8f6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[5])),32)); }
case UINT32_C(0x4f8f9): { /* mov dword ptr [ebp + 0xc], ecx */ tick(s,UINT32_C(0x4f8f9),3); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x4f8fc): { /* call 0x4f924 */ tick(s,UINT32_C(0x4f8fc),5); uint32_t target=UINT32_C(0x4f924);push(s,UINT32_C(0x4f901),32);s->ip=target;return; }
case UINT32_C(0x4f901): { /* pop ds */ tick(s,UINT32_C(0x4f901),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4f902): { /* pop es */ tick(s,UINT32_C(0x4f902),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4f903): { /* popal  */ tick(s,UINT32_C(0x4f903),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x4f904): { /* iretd  */ tick(s,UINT32_C(0x4f904),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x4f908): { /* sti  */ tick(s,UINT32_C(0x4f908),1);  }
case UINT32_C(0x4f909): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4f909),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f90c): { /* pushal  */ tick(s,UINT32_C(0x4f90c),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x4f90d): { /* push es */ tick(s,UINT32_C(0x4f90d),1); push(s,s->seg[0],32); }
case UINT32_C(0x4f90e): { /* push ds */ tick(s,UINT32_C(0x4f90e),1); push(s,s->seg[3],32); }
case UINT32_C(0x4f90f): { /* mov word ptr [esp + 2], ss */ tick(s,UINT32_C(0x4f90f),4); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),s->seg[2],16); }
case UINT32_C(0x4f913): { /* add dword ptr [esp + 0x14], 0x18 */ tick(s,UINT32_C(0x4f913),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x18),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x4f918): { /* call 0x4f924 */ tick(s,UINT32_C(0x4f918),5); uint32_t target=UINT32_C(0x4f924);push(s,UINT32_C(0x4f91d),32);s->ip=target;return; }
case UINT32_C(0x4f91d): { /* pop ds */ tick(s,UINT32_C(0x4f91d),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4f91e): { /* pop es */ tick(s,UINT32_C(0x4f91e),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4f91f): { /* popal  */ tick(s,UINT32_C(0x4f91f),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x4f920): { /* add esp, 0xc */ tick(s,UINT32_C(0x4f920),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4f923): { /* iretd  */ tick(s,UINT32_C(0x4f923),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x4f924): { /* mov ebp, esp */ tick(s,UINT32_C(0x4f924),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4f926): { /* mov esi, dword ptr [ebp + 0x38] */ tick(s,UINT32_C(0x4f926),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[5])),32)); }
case UINT32_C(0x4f929): { /* mov ds, word ptr [ebp + 0x3c] */ tick(s,UINT32_C(0x4f929),3); s->seg[3]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[5])),16)); }
case UINT32_C(0x4f92c): { /* mov cx, word ptr [ebp + 4] */ tick(s,UINT32_C(0x4f92c),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f930): { /* mov dx, word ptr [ebp + 6] */ tick(s,UINT32_C(0x4f930),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f934): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x4f934),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f936): { /* cmp al, 0x9b */ tick(s,UINT32_C(0x4f936),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f938): { /* jbe 0x4f9b0 */ tick(s,UINT32_C(0x4f938),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f9b0);return;} }
case UINT32_C(0x4f93e): { /* mov bl, al */ tick(s,UINT32_C(0x4f93e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f940): { /* and bl, 0xf8 */ tick(s,UINT32_C(0x4f940),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f943): { /* cmp bl, 0xd8 */ tick(s,UINT32_C(0x4f943),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f946): { /* jne 0x4fa57 */ tick(s,UINT32_C(0x4f946),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fa57);return;} }
case UINT32_C(0x4f94c): { /* mov ah, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4f94c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f94f): { /* add esi, 2 */ tick(s,UINT32_C(0x4f94f),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4f952): { /* and al, 7 */ tick(s,UINT32_C(0x4f952),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f954): { /* cmp ah, 0xc0 */ tick(s,UINT32_C(0x4f954),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f957): { /* jae 0x4fa0d */ tick(s,UINT32_C(0x4f957),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x4fa0d);return;} }
case UINT32_C(0x4f95d): { /* mov bl, ah */ tick(s,UINT32_C(0x4f95d),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f95f): { /* mov bh, ah */ tick(s,UINT32_C(0x4f95f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f961): { /* shr bh, 3 */ tick(s,UINT32_C(0x4f961),3); uint32_t v=shift(s,1,((s->r[3] >> 8) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f964): { /* and ebx, 0x1807 */ tick(s,UINT32_C(0x4f964),6); uint32_t a=s->r[3],b=UINT32_C(0x1807),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f96a): { /* or bl, bh */ tick(s,UINT32_C(0x4f96a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f96c): { /* mov bh, 0 */ tick(s,UINT32_C(0x4f96c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4f96e): { /* call dword ptr cs:[ebx*4 + 0x4f624] */ tick(s,UINT32_C(0x4f96e),8); uint32_t target=rd(s,(sb(s,1)+(UINT32_C(0x4f624) + (s->r[3] * 4u))),32);push(s,UINT32_C(0x4f976),32);s->ip=target;return; }
case UINT32_C(0x4f976): { /* mov es, cx */ tick(s,UINT32_C(0x4f976),3); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4f979): { /* mov dword ptr [ebp + 0x38], esi */ tick(s,UINT32_C(0x4f979),3); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4f97c): { /* mov esi, ebx */ tick(s,UINT32_C(0x4f97c),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x4f97e): { /* mov bl, ah */ tick(s,UINT32_C(0x4f97e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f980): { /* and ebx, 0x38 */ tick(s,UINT32_C(0x4f980),3); uint32_t a=s->r[3],b=UINT32_C(0x38),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4f983): { /* or bl, al */ tick(s,UINT32_C(0x4f983),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f985): { /* call 0x4ad94 */ tick(s,UINT32_C(0x4f985),5); uint32_t target=UINT32_C(0x4ad94);push(s,UINT32_C(0x4f98a),32);s->ip=target;return; }
case UINT32_C(0x4f98a): { /* lea ebp, [0x6c888] */ tick(s,UINT32_C(0x4f98a),6); s->r[5]=((UINT32_C(0x6c888))); }
case UINT32_C(0x4f990): { /* mov edi, dword ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x4f990),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x4f994): { /* and edi, 0x3800 */ tick(s,UINT32_C(0x4f994),6); uint32_t a=s->r[7],b=UINT32_C(0x3800),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4f99a): { /* shr edi, 0xb */ tick(s,UINT32_C(0x4f99a),3); uint32_t v=shift(s,1,s->r[7],UINT32_C(0xb),32);s->r[7]=(v); }
case UINT32_C(0x4f99d): { /* lea edi, [edi + edi*4] */ tick(s,UINT32_C(0x4f99d),3); s->r[7]=((UINT32_C(0x0) + s->r[7] + (s->r[7] * 4u))); }
case UINT32_C(0x4f9a0): { /* add edi, edi */ tick(s,UINT32_C(0x4f9a0),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4f9a2): { /* jmp dword ptr cs:[ebx*4 + 0x4f6e4] */ tick(s,UINT32_C(0x4f9a2),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x4f6e4) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x4f9aa): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x4f9aa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f9ac): { /* cmp al, 0x9b */ tick(s,UINT32_C(0x4f9ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9ae): { /* ja 0x4f93e */ tick(s,UINT32_C(0x4f9ae),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4f93e);return;} }
case UINT32_C(0x4f9b0): { /* je 0x4f9d6 */ tick(s,UINT32_C(0x4f9b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9d6);return;} }
case UINT32_C(0x4f9b2): { /* cmp al, 0x26 */ tick(s,UINT32_C(0x4f9b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9b4): { /* je 0x4f9f4 */ tick(s,UINT32_C(0x4f9b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9f4);return;} }
case UINT32_C(0x4f9b6): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x4f9b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9b8): { /* je 0x4f9d9 */ tick(s,UINT32_C(0x4f9b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9d9);return;} }
case UINT32_C(0x4f9ba): { /* cmp al, 0x36 */ tick(s,UINT32_C(0x4f9ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9bc): { /* je 0x4f9eb */ tick(s,UINT32_C(0x4f9bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9eb);return;} }
case UINT32_C(0x4f9be): { /* cmp al, 0x3e */ tick(s,UINT32_C(0x4f9be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9c0): { /* je 0x4f9e2 */ tick(s,UINT32_C(0x4f9c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9e2);return;} }
case UINT32_C(0x4f9c2): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x4f9c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9c4): { /* je 0x4f9fd */ tick(s,UINT32_C(0x4f9c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9fd);return;} }
case UINT32_C(0x4f9c6): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x4f9c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9c8): { /* je 0x4fa05 */ tick(s,UINT32_C(0x4f9c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fa05);return;} }
case UINT32_C(0x4f9ca): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x4f9ca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9cc): { /* je 0x4f9d6 */ tick(s,UINT32_C(0x4f9cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4f9d6);return;} }
case UINT32_C(0x4f9ce): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x4f9ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x4f9d0): { /* jne 0x4f93e */ tick(s,UINT32_C(0x4f9d0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4f93e);return;} }
case UINT32_C(0x4f9d6): { /* inc esi */ tick(s,UINT32_C(0x4f9d6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4f9d7): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4f9d7),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4f9d9): { /* mov cx, word ptr [ebp + 0x3c] */ tick(s,UINT32_C(0x4f9d9),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f9dd): { /* mov edx, ecx */ tick(s,UINT32_C(0x4f9dd),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4f9df): { /* inc esi */ tick(s,UINT32_C(0x4f9df),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4f9e0): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4f9e0),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4f9e2): { /* mov cx, word ptr [ebp + 4] */ tick(s,UINT32_C(0x4f9e2),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f9e6): { /* mov edx, ecx */ tick(s,UINT32_C(0x4f9e6),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4f9e8): { /* inc esi */ tick(s,UINT32_C(0x4f9e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4f9e9): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4f9e9),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4f9eb): { /* mov cx, word ptr [ebp + 6] */ tick(s,UINT32_C(0x4f9eb),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f9ef): { /* mov edx, ecx */ tick(s,UINT32_C(0x4f9ef),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4f9f1): { /* inc esi */ tick(s,UINT32_C(0x4f9f1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4f9f2): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4f9f2),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4f9f4): { /* mov cx, word ptr [ebp + 8] */ tick(s,UINT32_C(0x4f9f4),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f9f8): { /* mov edx, ecx */ tick(s,UINT32_C(0x4f9f8),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4f9fa): { /* inc esi */ tick(s,UINT32_C(0x4f9fa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4f9fb): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4f9fb),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4f9fd): { /* mov cx, fs */ tick(s,UINT32_C(0x4f9fd),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[4]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fa00): { /* mov edx, ecx */ tick(s,UINT32_C(0x4fa00),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4fa02): { /* inc esi */ tick(s,UINT32_C(0x4fa02),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fa03): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4fa03),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4fa05): { /* mov cx, gs */ tick(s,UINT32_C(0x4fa05),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[5]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fa08): { /* mov edx, ecx */ tick(s,UINT32_C(0x4fa08),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4fa0a): { /* inc esi */ tick(s,UINT32_C(0x4fa0a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fa0b): { /* jmp 0x4f9aa */ tick(s,UINT32_C(0x4fa0b),2); s->ip=UINT32_C(0x4f9aa);return; }
case UINT32_C(0x4fa0d): { /* mov dword ptr [ebp + 0x38], esi */ tick(s,UINT32_C(0x4fa0d),3); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4fa10): { /* call 0x4ad94 */ tick(s,UINT32_C(0x4fa10),5); uint32_t target=UINT32_C(0x4ad94);push(s,UINT32_C(0x4fa15),32);s->ip=target;return; }
case UINT32_C(0x4fa15): { /* lea ebp, [0x6c888] */ tick(s,UINT32_C(0x4fa15),6); s->r[5]=((UINT32_C(0x6c888))); }
case UINT32_C(0x4fa1b): { /* mov dl, ah */ tick(s,UINT32_C(0x4fa1b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fa1d): { /* and edx, 0x38 */ tick(s,UINT32_C(0x4fa1d),3); uint32_t a=s->r[2],b=UINT32_C(0x38),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fa20): { /* or dl, al */ tick(s,UINT32_C(0x4fa20),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fa22): { /* mov edi, dword ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x4fa22),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x4fa26): { /* and edi, 0x3800 */ tick(s,UINT32_C(0x4fa26),6); uint32_t a=s->r[7],b=UINT32_C(0x3800),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4fa2c): { /* shr edi, 0xb */ tick(s,UINT32_C(0x4fa2c),3); uint32_t v=shift(s,1,s->r[7],UINT32_C(0xb),32);s->r[7]=(v); }
case UINT32_C(0x4fa2f): { /* mov bl, ah */ tick(s,UINT32_C(0x4fa2f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fa31): { /* and ebx, 7 */ tick(s,UINT32_C(0x4fa31),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fa34): { /* mov esi, ebx */ tick(s,UINT32_C(0x4fa34),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x4fa36): { /* cmp ax, 0xf801 */ tick(s,UINT32_C(0x4fa36),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf801),v=alu(s,2,a,b,16); }
case UINT32_C(0x4fa3a): { /* jne 0x4fa40 */ tick(s,UINT32_C(0x4fa3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fa40);return;} }
case UINT32_C(0x4fa3c): { /* mov si, 1 */ tick(s,UINT32_C(0x4fa3c),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fa40): { /* add esi, edi */ tick(s,UINT32_C(0x4fa40),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fa42): { /* and esi, 7 */ tick(s,UINT32_C(0x4fa42),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fa45): { /* lea edi, [edi + edi*4] */ tick(s,UINT32_C(0x4fa45),3); s->r[7]=((UINT32_C(0x0) + s->r[7] + (s->r[7] * 4u))); }
case UINT32_C(0x4fa48): { /* add edi, edi */ tick(s,UINT32_C(0x4fa48),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4fa4a): { /* lea esi, [esi + esi*4] */ tick(s,UINT32_C(0x4fa4a),3); s->r[6]=((UINT32_C(0x0) + s->r[6] + (s->r[6] * 4u))); }
case UINT32_C(0x4fa4d): { /* add esi, esi */ tick(s,UINT32_C(0x4fa4d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fa4f): { /* jmp dword ptr cs:[edx*4 + 0x4f7e4] */ tick(s,UINT32_C(0x4fa4f),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x4f7e4) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x4fa57): { /* ret  */ tick(s,UINT32_C(0x4fa57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fa58): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fa58),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fa5c): { /* mov edx, 0xffffff00 */ tick(s,UINT32_C(0x4fa5c),5); s->r[2]=(UINT32_C(0xffffff00)); }
case UINT32_C(0x4fa61): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4fa61),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4fa64): { /* shl eax, 0x19 */ tick(s,UINT32_C(0x4fa64),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x19),32);s->r[0]=(v); }
case UINT32_C(0x4fa67): { /* jae 0x4fa86 */ tick(s,UINT32_C(0x4fa67),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4fa86);return;} }
case UINT32_C(0x4fa69): { /* jne 0x4fa72 */ tick(s,UINT32_C(0x4fa69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fa72);return;} }
case UINT32_C(0x4fa6b): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x4fa6b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4fa6e): { /* jne 0x4fa72 */ tick(s,UINT32_C(0x4fa6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fa72);return;} }
case UINT32_C(0x4fa70): { /* add edx, edx */ tick(s,UINT32_C(0x4fa70),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4fa72): { /* add dword ptr [ebx + 4], 0x100 */ tick(s,UINT32_C(0x4fa72),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x100),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4fa79): { /* jae 0x4fa86 */ tick(s,UINT32_C(0x4fa79),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4fa86);return;} }
case UINT32_C(0x4fa7b): { /* mov dword ptr [ebx + 4], 0x80000000 */ tick(s,UINT32_C(0x4fa7b),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x80000000),32); }
case UINT32_C(0x4fa82): { /* inc word ptr [ebx + 8] */ tick(s,UINT32_C(0x4fa82),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),v,16); }
case UINT32_C(0x4fa86): { /* and dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x4fa86),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[2],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4fa89): { /* mov dword ptr [ebx], 0 */ tick(s,UINT32_C(0x4fa89),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4fa8f): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fa8f),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fa94): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fa94),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fa98): { /* mov edx, 0xfffff800 */ tick(s,UINT32_C(0x4fa98),5); s->r[2]=(UINT32_C(0xfffff800)); }
case UINT32_C(0x4fa9d): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4fa9d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4fa9f): { /* shl eax, 0x16 */ tick(s,UINT32_C(0x4fa9f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x16),32);s->r[0]=(v); }
case UINT32_C(0x4faa2): { /* jae 0x4fabf */ tick(s,UINT32_C(0x4faa2),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4fabf);return;} }
case UINT32_C(0x4faa4): { /* jne 0x4faa8 */ tick(s,UINT32_C(0x4faa4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4faa8);return;} }
case UINT32_C(0x4faa6): { /* add edx, edx */ tick(s,UINT32_C(0x4faa6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4faa8): { /* add dword ptr [ebx], 0x800 */ tick(s,UINT32_C(0x4faa8),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x800),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4faae): { /* adc dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4faae),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,1,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4fab2): { /* jae 0x4fabf */ tick(s,UINT32_C(0x4fab2),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4fabf);return;} }
case UINT32_C(0x4fab4): { /* mov dword ptr [ebx + 4], 0x80000000 */ tick(s,UINT32_C(0x4fab4),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x80000000),32); }
case UINT32_C(0x4fabb): { /* inc word ptr [ebx + 8] */ tick(s,UINT32_C(0x4fabb),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),v,16); }
case UINT32_C(0x4fabf): { /* and dword ptr [ebx], edx */ tick(s,UINT32_C(0x4fabf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[2],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4fac1): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fac1),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fac6): { /* inc eax */ tick(s,UINT32_C(0x4fac6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4fac7): { /* mov dx, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x4fac7),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4facc): { /* and dx, 0xb8ff */ tick(s,UINT32_C(0x4facc),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb8ff),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fad1): { /* or dh, byte ptr cs:[eax + 0x4f616] */ tick(s,UINT32_C(0x4fad1),7); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,1)+(UINT32_C(0x4f616) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fad8): { /* mov word ptr ds:[ebp + 4], dx */ tick(s,UINT32_C(0x4fad8),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4fadd): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x4fadd),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fae5): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x4fae5),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x4faea): { /* mov bx, word ptr cs:[edi + 0x4f5ce] */ tick(s,UINT32_C(0x4faea),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5ce) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4faf2): { /* or word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x4faf2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x4faf7): { /* movzx edi, word ptr cs:[edi + 0x4f576] */ tick(s,UINT32_C(0x4faf7),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f576) + s->r[7])),16)); }
case UINT32_C(0x4faff): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x4faff),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb07): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x4fb07),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x4fb0e): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x4fb0e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x4fb13): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fb13),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fb18): { /* inc eax */ tick(s,UINT32_C(0x4fb18),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4fb19): { /* mov dx, word ptr ds:[ebp + 4] */ tick(s,UINT32_C(0x4fb19),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb1e): { /* and dx, 0xb8ff */ tick(s,UINT32_C(0x4fb1e),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb8ff),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb23): { /* or dh, byte ptr cs:[eax + 0x4f616] */ tick(s,UINT32_C(0x4fb23),7); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,1)+(UINT32_C(0x4f616) + s->r[0])),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fb2a): { /* mov word ptr ds:[ebp + 4], dx */ tick(s,UINT32_C(0x4fb2a),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4fb2f): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fb2f),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fb34): { /* or byte ptr ds:[ebp + 4], al */ tick(s,UINT32_C(0x4fb34),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,8); }
case UINT32_C(0x4fb38): { /* test byte ptr ds:[ebp], al */ tick(s,UINT32_C(0x4fb38),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4fb3c): { /* jne 0x4fb81 */ tick(s,UINT32_C(0x4fb3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fb81);return;} }
case UINT32_C(0x4fb3e): { /* push esi */ tick(s,UINT32_C(0x4fb3e),1); push(s,s->r[6],32); }
case UINT32_C(0x4fb3f): { /* push edi */ tick(s,UINT32_C(0x4fb3f),1); push(s,s->r[7],32); }
case UINT32_C(0x4fb40): { /* push ecx */ tick(s,UINT32_C(0x4fb40),1); push(s,s->r[1],32); }
case UINT32_C(0x4fb41): { /* push es */ tick(s,UINT32_C(0x4fb41),1); push(s,s->seg[0],32); }
case UINT32_C(0x4fb42): { /* push ds */ tick(s,UINT32_C(0x4fb42),1); push(s,s->seg[3],32); }
case UINT32_C(0x4fb43): { /* sub esp, 0x6c */ tick(s,UINT32_C(0x4fb43),3); uint32_t a=s->r[4],b=UINT32_C(0x6c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4fb46): { /* mov cx, ss */ tick(s,UINT32_C(0x4fb46),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb49): { /* mov es, cx */ tick(s,UINT32_C(0x4fb49),3); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4fb4c): { /* mov esi, ebp */ tick(s,UINT32_C(0x4fb4c),2); s->r[6]=(s->r[5]); }
case UINT32_C(0x4fb4e): { /* mov edi, esp */ tick(s,UINT32_C(0x4fb4e),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x4fb50): { /* mov ecx, 0x1b */ tick(s,UINT32_C(0x4fb50),5); s->r[1]=(UINT32_C(0x1b)); }
case UINT32_C(0x4fb55): { /* cld  */ tick(s,UINT32_C(0x4fb55),1); s->flags&=~DF; }
case UINT32_C(0x4fb56): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4fb56),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x4fb58): { /* movzx eax, ah */ tick(s,UINT32_C(0x4fb58),3); s->r[0]=(((s->r[0] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x4fb5b): { /* call dword ptr [0x6c714] */ tick(s,UINT32_C(0x4fb5b),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c714))),32);push(s,UINT32_C(0x4fb61),32);s->ip=target;return; }
case UINT32_C(0x4fb61): { /* mov cx, ds */ tick(s,UINT32_C(0x4fb61),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb64): { /* mov es, cx */ tick(s,UINT32_C(0x4fb64),3); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4fb67): { /* mov cx, ss */ tick(s,UINT32_C(0x4fb67),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fb6a): { /* mov ds, cx */ tick(s,UINT32_C(0x4fb6a),3); s->seg[3]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4fb6d): { /* mov edi, ebp */ tick(s,UINT32_C(0x4fb6d),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x4fb6f): { /* mov esi, esp */ tick(s,UINT32_C(0x4fb6f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x4fb71): { /* mov ecx, 0x1b */ tick(s,UINT32_C(0x4fb71),5); s->r[1]=(UINT32_C(0x1b)); }
case UINT32_C(0x4fb76): { /* cld  */ tick(s,UINT32_C(0x4fb76),1); s->flags&=~DF; }
case UINT32_C(0x4fb77): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4fb77),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x4fb79): { /* add esp, 0x6c */ tick(s,UINT32_C(0x4fb79),3); uint32_t a=s->r[4],b=UINT32_C(0x6c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4fb7c): { /* pop ds */ tick(s,UINT32_C(0x4fb7c),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4fb7d): { /* pop es */ tick(s,UINT32_C(0x4fb7d),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4fb7e): { /* pop ecx */ tick(s,UINT32_C(0x4fb7e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fb7f): { /* pop edi */ tick(s,UINT32_C(0x4fb7f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4fb80): { /* pop esi */ tick(s,UINT32_C(0x4fb80),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4fb81): { /* ret  */ tick(s,UINT32_C(0x4fb81),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fb82): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fb82),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb84): { /* add ebx, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x4fb84),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb87): { /* ret  */ tick(s,UINT32_C(0x4fb87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fb88): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fb88),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb8a): { /* add ebx, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x4fb8a),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb8d): { /* ret  */ tick(s,UINT32_C(0x4fb8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fb8e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fb8e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb90): { /* add ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4fb90),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb93): { /* ret  */ tick(s,UINT32_C(0x4fb93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fb94): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fb94),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb96): { /* add ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4fb96),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb99): { /* ret  */ tick(s,UINT32_C(0x4fb99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fb9a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fb9a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb9c): { /* add ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4fb9c),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fb9f): { /* mov ecx, edx */ tick(s,UINT32_C(0x4fb9f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4fba1): { /* ret  */ tick(s,UINT32_C(0x4fba1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fba2): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fba2),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fba4): { /* add esi, 4 */ tick(s,UINT32_C(0x4fba4),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fba7): { /* ret  */ tick(s,UINT32_C(0x4fba7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fba8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fba8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbaa): { /* add ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4fbaa),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbad): { /* ret  */ tick(s,UINT32_C(0x4fbad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbae): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4fbae),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbb0): { /* add ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4fbb0),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbb3): { /* ret  */ tick(s,UINT32_C(0x4fbb3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbb4): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbb4),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbb7): { /* inc esi */ tick(s,UINT32_C(0x4fbb7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbb8): { /* add ebx, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x4fbb8),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbbb): { /* ret  */ tick(s,UINT32_C(0x4fbbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbbc): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbbc),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbbf): { /* inc esi */ tick(s,UINT32_C(0x4fbbf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbc0): { /* add ebx, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x4fbc0),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbc3): { /* ret  */ tick(s,UINT32_C(0x4fbc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbc4): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbc4),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbc7): { /* inc esi */ tick(s,UINT32_C(0x4fbc7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbc8): { /* add ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4fbc8),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbcb): { /* ret  */ tick(s,UINT32_C(0x4fbcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbcc): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbcc),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbcf): { /* inc esi */ tick(s,UINT32_C(0x4fbcf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbd0): { /* add ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4fbd0),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbd3): { /* ret  */ tick(s,UINT32_C(0x4fbd3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbd4): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbd4),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbd7): { /* inc esi */ tick(s,UINT32_C(0x4fbd7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbd8): { /* add ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4fbd8),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbdb): { /* mov ecx, edx */ tick(s,UINT32_C(0x4fbdb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4fbdd): { /* ret  */ tick(s,UINT32_C(0x4fbdd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbde): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbde),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbe1): { /* inc esi */ tick(s,UINT32_C(0x4fbe1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbe2): { /* add ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4fbe2),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbe5): { /* mov ecx, edx */ tick(s,UINT32_C(0x4fbe5),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4fbe7): { /* ret  */ tick(s,UINT32_C(0x4fbe7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbe8): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbe8),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbeb): { /* inc esi */ tick(s,UINT32_C(0x4fbeb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbec): { /* add ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4fbec),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbef): { /* ret  */ tick(s,UINT32_C(0x4fbef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbf0): { /* movsx ebx, byte ptr [esi] */ tick(s,UINT32_C(0x4fbf0),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),8)); }
case UINT32_C(0x4fbf3): { /* inc esi */ tick(s,UINT32_C(0x4fbf3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fbf4): { /* add ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4fbf4),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fbf7): { /* ret  */ tick(s,UINT32_C(0x4fbf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fbf8): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fbf8),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fbfa): { /* add esi, 4 */ tick(s,UINT32_C(0x4fbfa),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fbfd): { /* add ebx, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x4fbfd),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc00): { /* ret  */ tick(s,UINT32_C(0x4fc00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc01): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc01),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc03): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc03),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc06): { /* add ebx, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x4fc06),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc09): { /* ret  */ tick(s,UINT32_C(0x4fc09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc0a): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc0a),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc0c): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc0c),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc0f): { /* add ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4fc0f),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc12): { /* ret  */ tick(s,UINT32_C(0x4fc12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc13): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc13),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc15): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc15),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc18): { /* add ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4fc18),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc1b): { /* ret  */ tick(s,UINT32_C(0x4fc1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc1c): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc1c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc1e): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc1e),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc21): { /* add ebx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4fc21),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc24): { /* mov ecx, edx */ tick(s,UINT32_C(0x4fc24),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4fc26): { /* ret  */ tick(s,UINT32_C(0x4fc26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc27): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc27),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc29): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc29),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc2c): { /* add ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4fc2c),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc2f): { /* mov ecx, edx */ tick(s,UINT32_C(0x4fc2f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4fc31): { /* ret  */ tick(s,UINT32_C(0x4fc31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc32): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc32),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc34): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc34),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc37): { /* add ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4fc37),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc3a): { /* ret  */ tick(s,UINT32_C(0x4fc3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc3b): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x4fc3b),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc3d): { /* add esi, 4 */ tick(s,UINT32_C(0x4fc3d),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4fc40): { /* add ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4fc40),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc43): { /* ret  */ tick(s,UINT32_C(0x4fc43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc44): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x4fc44),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fc46): { /* inc esi */ tick(s,UINT32_C(0x4fc46),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4fc47): { /* push ebx */ tick(s,UINT32_C(0x4fc47),1); push(s,s->r[3],32); }
case UINT32_C(0x4fc48): { /* and bl, 7 */ tick(s,UINT32_C(0x4fc48),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fc4b): { /* mov bh, ah */ tick(s,UINT32_C(0x4fc4b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fc4d): { /* shr bh, 3 */ tick(s,UINT32_C(0x4fc4d),3); uint32_t v=shift(s,1,((s->r[3] >> 8) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fc50): { /* and bh, 0x18 */ tick(s,UINT32_C(0x4fc50),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fc53): { /* or bl, bh */ tick(s,UINT32_C(0x4fc53),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fc55): { /* mov bh, 0 */ tick(s,UINT32_C(0x4fc55),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4fc57): { /* call dword ptr cs:[ebx*4 + 0x4f684] */ tick(s,UINT32_C(0x4fc57),8); uint32_t target=rd(s,(sb(s,1)+(UINT32_C(0x4f684) + (s->r[3] * 4u))),32);push(s,UINT32_C(0x4fc5f),32);s->ip=target;return; }
case UINT32_C(0x4fc5f): { /* pop edx */ tick(s,UINT32_C(0x4fc5f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4fc60): { /* push ecx */ tick(s,UINT32_C(0x4fc60),1); push(s,s->r[1],32); }
case UINT32_C(0x4fc61): { /* mov ecx, edx */ tick(s,UINT32_C(0x4fc61),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4fc63): { /* and dl, 0x38 */ tick(s,UINT32_C(0x4fc63),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x38),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fc66): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x4fc66),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4fc69): { /* je 0x4fc7a */ tick(s,UINT32_C(0x4fc69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4fc7a);return;} }
case UINT32_C(0x4fc6b): { /* shr edx, 1 */ tick(s,UINT32_C(0x4fc6b),2); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x4fc6d): { /* neg edx */ tick(s,UINT32_C(0x4fc6d),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x4fc6f): { /* mov edx, dword ptr [ebp + edx + 0x28] */ tick(s,UINT32_C(0x4fc6f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x4fc73): { /* shr cl, 6 */ tick(s,UINT32_C(0x4fc73),3); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4fc76): { /* shl edx, cl */ tick(s,UINT32_C(0x4fc76),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x4fc78): { /* add ebx, edx */ tick(s,UINT32_C(0x4fc78),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4fc7a): { /* pop ecx */ tick(s,UINT32_C(0x4fc7a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4fc7b): { /* ret  */ tick(s,UINT32_C(0x4fc7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4fc7c): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fc7c),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fc81): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fc81),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fc84): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fc84),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fc87): { /* call 0x51872 */ tick(s,UINT32_C(0x4fc87),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fc8c),32);s->ip=target;return; }
case UINT32_C(0x4fc8c): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fc8c),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fc90): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fc90),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fc93): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fc93),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fc97): { /* call 0x51048 */ tick(s,UINT32_C(0x4fc97),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x4fc9c),32);s->ip=target;return; }
case UINT32_C(0x4fc9c): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fc9c),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fca0): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fca0),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fca3): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fca3),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fca6): { /* call 0x51872 */ tick(s,UINT32_C(0x4fca6),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fcab),32);s->ip=target;return; }
case UINT32_C(0x4fcab): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fcab),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fcaf): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fcaf),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fcb2): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fcb2),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fcb6): { /* call 0x5147c */ tick(s,UINT32_C(0x4fcb6),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x4fcbb),32);s->ip=target;return; }
case UINT32_C(0x4fcbb): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fcbb),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fcbf): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fcbf),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fcc2): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fcc2),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fcc5): { /* call 0x51872 */ tick(s,UINT32_C(0x4fcc5),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fcca),32);s->ip=target;return; }
case UINT32_C(0x4fcca): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fcca),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fcce): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fcce),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fcd1): { /* call 0x5120e */ tick(s,UINT32_C(0x4fcd1),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x4fcd6),32);s->ip=target;return; }
case UINT32_C(0x4fcd6): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x4fcd6),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x4fcdb): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fcdb),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fcde): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fcde),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fce1): { /* call 0x51872 */ tick(s,UINT32_C(0x4fce1),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fce6),32);s->ip=target;return; }
case UINT32_C(0x4fce6): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fce6),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fcea): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fcea),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fced): { /* call 0x5120e */ tick(s,UINT32_C(0x4fced),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x4fcf2),32);s->ip=target;return; }
case UINT32_C(0x4fcf2): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x4fcf2),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x4fcf7): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fcf7),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fcfa): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fcfa),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fcfd): { /* call 0x51872 */ tick(s,UINT32_C(0x4fcfd),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fd02),32);s->ip=target;return; }
case UINT32_C(0x4fd02): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd02),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd06): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd06),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd09): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd09),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd0d): { /* call 0x5103a */ tick(s,UINT32_C(0x4fd0d),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x4fd12),32);s->ip=target;return; }
case UINT32_C(0x4fd12): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fd12),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fd16): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fd16),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fd19): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd19),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd1c): { /* call 0x51872 */ tick(s,UINT32_C(0x4fd1c),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fd21),32);s->ip=target;return; }
case UINT32_C(0x4fd21): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd21),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd24): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd24),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd28): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd28),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd2c): { /* call 0x5103a */ tick(s,UINT32_C(0x4fd2c),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x4fd31),32);s->ip=target;return; }
case UINT32_C(0x4fd31): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fd31),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fd35): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fd35),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fd38): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd38),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd3b): { /* call 0x51872 */ tick(s,UINT32_C(0x4fd3b),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fd40),32);s->ip=target;return; }
case UINT32_C(0x4fd40): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd40),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd44): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd44),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd47): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd47),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd4b): { /* call 0x512a7 */ tick(s,UINT32_C(0x4fd4b),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x4fd50),32);s->ip=target;return; }
case UINT32_C(0x4fd50): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fd50),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fd54): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fd54),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fd57): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd57),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd5a): { /* call 0x51872 */ tick(s,UINT32_C(0x4fd5a),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fd5f),32);s->ip=target;return; }
case UINT32_C(0x4fd5f): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fd5f),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fd62): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd62),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd66): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd66),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fd6a): { /* call 0x512a7 */ tick(s,UINT32_C(0x4fd6a),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x4fd6f),32);s->ip=target;return; }
case UINT32_C(0x4fd6f): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fd6f),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fd73): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x4fd73),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x4fd7b): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x4fd7b),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fd83): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x4fd83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x4fd8a): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x4fd8a),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x4fd8f): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x4fd8f),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fd97): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x4fd97),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x4fd9c): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fd9c),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fd9f): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fd9f),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fda3): { /* call 0x51872 */ tick(s,UINT32_C(0x4fda3),5); uint32_t target=UINT32_C(0x51872);push(s,UINT32_C(0x4fda8),32);s->ip=target;return; }
case UINT32_C(0x4fda8): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fda8),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fdad): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fdad),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fdb1): { /* call 0x5172c */ tick(s,UINT32_C(0x4fdb1),5); uint32_t target=UINT32_C(0x5172c);push(s,UINT32_C(0x4fdb6),32);s->ip=target;return; }
case UINT32_C(0x4fdb6): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x4fdb6),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4fdb9): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fdb9),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fdbe): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fdbe),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fdc2): { /* call 0x5172c */ tick(s,UINT32_C(0x4fdc2),5); uint32_t target=UINT32_C(0x5172c);push(s,UINT32_C(0x4fdc7),32);s->ip=target;return; }
case UINT32_C(0x4fdc7): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x4fdc7),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4fdca): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x4fdca),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x4fdcf): { /* mov ecx, 7 */ tick(s,UINT32_C(0x4fdcf),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x4fdd4): { /* push ds */ tick(s,UINT32_C(0x4fdd4),1); push(s,s->seg[3],32); }
case UINT32_C(0x4fdd5): { /* push es */ tick(s,UINT32_C(0x4fdd5),1); push(s,s->seg[0],32); }
case UINT32_C(0x4fdd6): { /* mov ax, es */ tick(s,UINT32_C(0x4fdd6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fdd9): { /* mov dx, ds */ tick(s,UINT32_C(0x4fdd9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fddc): { /* mov es, dx */ tick(s,UINT32_C(0x4fddc),3); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4fddf): { /* mov ds, ax */ tick(s,UINT32_C(0x4fddf),3); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4fde2): { /* mov edi, ebp */ tick(s,UINT32_C(0x4fde2),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x4fde4): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4fde4),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x4fde6): { /* pop es */ tick(s,UINT32_C(0x4fde6),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4fde7): { /* pop ds */ tick(s,UINT32_C(0x4fde7),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4fde8): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fde8),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fded): { /* mov ax, word ptr es:[esi] */ tick(s,UINT32_C(0x4fded),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fdf1): { /* mov word ptr ds:[ebp], ax */ tick(s,UINT32_C(0x4fdf1),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4fdf6): { /* and ax, 0x300 */ tick(s,UINT32_C(0x4fdf6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x300),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fdfa): { /* cmp ax, 0x300 */ tick(s,UINT32_C(0x4fdfa),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x300),v=alu(s,2,a,b,16); }
case UINT32_C(0x4fdfe): { /* jne 0x4fe0c */ tick(s,UINT32_C(0x4fdfe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fe0c);return;} }
case UINT32_C(0x4fe00): { /* lea edx, [0x4f924] */ tick(s,UINT32_C(0x4fe00),6); s->r[2]=((UINT32_C(0x4f924))); }
case UINT32_C(0x4fe06): { /* mov dword ptr ds:[ebp + 0x76], edx */ tick(s,UINT32_C(0x4fe06),4); wr(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4fe0a): { /* jmp 0x4fe28 */ tick(s,UINT32_C(0x4fe0a),2); s->ip=UINT32_C(0x4fe28);return; }
case UINT32_C(0x4fe0c): { /* cmp ax, 0x200 */ tick(s,UINT32_C(0x4fe0c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x4fe10): { /* jne 0x4fe1e */ tick(s,UINT32_C(0x4fe10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fe1e);return;} }
case UINT32_C(0x4fe12): { /* lea edx, [0x4fa94] */ tick(s,UINT32_C(0x4fe12),6); s->r[2]=((UINT32_C(0x4fa94))); }
case UINT32_C(0x4fe18): { /* mov dword ptr ds:[ebp + 0x76], edx */ tick(s,UINT32_C(0x4fe18),4); wr(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4fe1c): { /* jmp 0x4fe28 */ tick(s,UINT32_C(0x4fe1c),2); s->ip=UINT32_C(0x4fe28);return; }
case UINT32_C(0x4fe1e): { /* lea edx, [0x4fa58] */ tick(s,UINT32_C(0x4fe1e),6); s->r[2]=((UINT32_C(0x4fa58))); }
case UINT32_C(0x4fe24): { /* mov dword ptr ds:[ebp + 0x76], edx */ tick(s,UINT32_C(0x4fe24),4); wr(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4fe28): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fe28),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fe2d): { /* mov ecx, 7 */ tick(s,UINT32_C(0x4fe2d),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x4fe32): { /* mov ebx, edi */ tick(s,UINT32_C(0x4fe32),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x4fe34): { /* mov edi, esi */ tick(s,UINT32_C(0x4fe34),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4fe36): { /* mov esi, ebp */ tick(s,UINT32_C(0x4fe36),2); s->r[6]=(s->r[5]); }
case UINT32_C(0x4fe38): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x4fe38),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x4fe3a): { /* mov edi, ebx */ tick(s,UINT32_C(0x4fe3a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x4fe3c): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fe3c),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fe41): { /* mov ax, word ptr ds:[ebp] */ tick(s,UINT32_C(0x4fe41),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4fe46): { /* mov word ptr es:[esi], ax */ tick(s,UINT32_C(0x4fe46),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4fe4a): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4fe4a),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4fe4f): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fe4f),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fe52): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fe52),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fe55): { /* call 0x51666 */ tick(s,UINT32_C(0x4fe55),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4fe5a),32);s->ip=target;return; }
case UINT32_C(0x4fe5a): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fe5a),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fe5e): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fe5e),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fe61): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fe61),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fe65): { /* call 0x51048 */ tick(s,UINT32_C(0x4fe65),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x4fe6a),32);s->ip=target;return; }
case UINT32_C(0x4fe6a): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fe6a),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fe6e): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fe6e),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fe71): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fe71),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fe74): { /* call 0x51666 */ tick(s,UINT32_C(0x4fe74),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4fe79),32);s->ip=target;return; }
case UINT32_C(0x4fe79): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fe79),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fe7d): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fe7d),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fe80): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fe80),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fe84): { /* call 0x5147c */ tick(s,UINT32_C(0x4fe84),5); uint32_t target=UINT32_C(0x5147c);push(s,UINT32_C(0x4fe89),32);s->ip=target;return; }
case UINT32_C(0x4fe89): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fe89),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fe8d): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fe8d),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fe90): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fe90),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fe93): { /* call 0x51666 */ tick(s,UINT32_C(0x4fe93),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4fe98),32);s->ip=target;return; }
case UINT32_C(0x4fe98): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fe98),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fe9c): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fe9c),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fe9f): { /* call 0x5120e */ tick(s,UINT32_C(0x4fe9f),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x4fea4),32);s->ip=target;return; }
case UINT32_C(0x4fea4): { /* jmp 0x4fb18 */ tick(s,UINT32_C(0x4fea4),5); s->ip=UINT32_C(0x4fb18);return; }
case UINT32_C(0x4fea9): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fea9),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4feac): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4feac),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4feaf): { /* call 0x51666 */ tick(s,UINT32_C(0x4feaf),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4feb4),32);s->ip=target;return; }
case UINT32_C(0x4feb4): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4feb4),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4feb8): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4feb8),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4febb): { /* call 0x5120e */ tick(s,UINT32_C(0x4febb),5); uint32_t target=UINT32_C(0x5120e);push(s,UINT32_C(0x4fec0),32);s->ip=target;return; }
case UINT32_C(0x4fec0): { /* jmp 0x4fac6 */ tick(s,UINT32_C(0x4fec0),5); s->ip=UINT32_C(0x4fac6);return; }
case UINT32_C(0x4fec5): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fec5),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fec8): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fec8),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fecb): { /* call 0x51666 */ tick(s,UINT32_C(0x4fecb),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4fed0),32);s->ip=target;return; }
case UINT32_C(0x4fed0): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fed0),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fed4): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fed4),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fed7): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fed7),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fedb): { /* call 0x5103a */ tick(s,UINT32_C(0x4fedb),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x4fee0),32);s->ip=target;return; }
case UINT32_C(0x4fee0): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fee0),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fee4): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fee4),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4fee7): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4fee7),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4feea): { /* call 0x51666 */ tick(s,UINT32_C(0x4feea),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4feef),32);s->ip=target;return; }
case UINT32_C(0x4feef): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x4feef),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fef2): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fef2),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fef6): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fef6),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fefa): { /* call 0x5103a */ tick(s,UINT32_C(0x4fefa),5); uint32_t target=UINT32_C(0x5103a);push(s,UINT32_C(0x4feff),32);s->ip=target;return; }
case UINT32_C(0x4feff): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4feff),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4ff03): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4ff03),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ff06): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4ff06),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4ff09): { /* call 0x51666 */ tick(s,UINT32_C(0x4ff09),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4ff0e),32);s->ip=target;return; }
case UINT32_C(0x4ff0e): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff0e),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff12): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4ff12),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4ff15): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff15),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff19): { /* call 0x512a7 */ tick(s,UINT32_C(0x4ff19),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x4ff1e),32);s->ip=target;return; }
case UINT32_C(0x4ff1e): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4ff1e),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4ff22): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4ff22),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ff25): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4ff25),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4ff28): { /* call 0x51666 */ tick(s,UINT32_C(0x4ff28),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4ff2d),32);s->ip=target;return; }
case UINT32_C(0x4ff2d): { /* lea eax, [ebp + 0x6c] */ tick(s,UINT32_C(0x4ff2d),3); s->r[0]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4ff30): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff30),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff34): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff34),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff38): { /* call 0x512a7 */ tick(s,UINT32_C(0x4ff38),5); uint32_t target=UINT32_C(0x512a7);push(s,UINT32_C(0x4ff3d),32);s->ip=target;return; }
case UINT32_C(0x4ff3d): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4ff3d),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4ff41): { /* movzx edi, word ptr cs:[edi + 0x4f578] */ tick(s,UINT32_C(0x4ff41),8); s->r[7]=(rd(s,(sb(s,1)+(UINT32_C(0x4f578) + s->r[7])),16)); }
case UINT32_C(0x4ff49): { /* mov bx, word ptr cs:[edi + 0x4f57a] */ tick(s,UINT32_C(0x4ff49),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f57a) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ff51): { /* and word ptr ds:[ebp + 4], 0xc7ff */ tick(s,UINT32_C(0x4ff51),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=UINT32_C(0xc7ff),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x4ff58): { /* or word ptr ds:[ebp + 4], bx */ tick(s,UINT32_C(0x4ff58),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[5])),v,16); }
case UINT32_C(0x4ff5d): { /* mov bx, word ptr cs:[edi + 0x4f5c6] */ tick(s,UINT32_C(0x4ff5d),8); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x4f5c6) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ff65): { /* and word ptr ds:[ebp + 8], bx */ tick(s,UINT32_C(0x4ff65),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[5])),v,16); }
case UINT32_C(0x4ff6a): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4ff6a),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ff6d): { /* lea edx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff6d),4); s->r[2]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff71): { /* call 0x51666 */ tick(s,UINT32_C(0x4ff71),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x4ff76),32);s->ip=target;return; }
case UINT32_C(0x4ff76): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4ff76),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4ff7b): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff7b),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff7f): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4ff7f),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4ff81): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4ff81),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x4ff84): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x4ff84),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x4ff87): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff87),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff8b): { /* mov dx, word ptr ds:[ebp] */ tick(s,UINT32_C(0x4ff8b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ff90): { /* and dx, 0xc00 */ tick(s,UINT32_C(0x4ff90),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ff95): { /* call 0x51937 */ tick(s,UINT32_C(0x4ff95),5); uint32_t target=UINT32_C(0x51937);push(s,UINT32_C(0x4ff9a),32);s->ip=target;return; }
case UINT32_C(0x4ff9a): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ff9a),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ff9e): { /* call 0x515f7 */ tick(s,UINT32_C(0x4ff9e),5); uint32_t target=UINT32_C(0x515f7);push(s,UINT32_C(0x4ffa3),32);s->ip=target;return; }
case UINT32_C(0x4ffa3): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x4ffa3),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4ffa6): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ffa6),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ffaa): { /* pop dword ptr [ebx + 6] */ tick(s,UINT32_C(0x4ffaa),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),v,32); }
case UINT32_C(0x4ffad): { /* pop dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4ffad),3); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4ffb0): { /* pop dword ptr [ebx] */ tick(s,UINT32_C(0x4ffb0),2); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4ffb2): { /* jmp 0x4f924 */ tick(s,UINT32_C(0x4ffb2),5); s->ip=UINT32_C(0x4f924);return; }
case UINT32_C(0x4ffb7): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ffb7),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ffbb): { /* mov dx, word ptr ds:[ebp] */ tick(s,UINT32_C(0x4ffbb),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ffc0): { /* and dx, 0xc00 */ tick(s,UINT32_C(0x4ffc0),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc00),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ffc5): { /* call 0x51937 */ tick(s,UINT32_C(0x4ffc5),5); uint32_t target=UINT32_C(0x51937);push(s,UINT32_C(0x4ffca),32);s->ip=target;return; }
case UINT32_C(0x4ffca): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ffca),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ffce): { /* call 0x515f7 */ tick(s,UINT32_C(0x4ffce),5); uint32_t target=UINT32_C(0x515f7);push(s,UINT32_C(0x4ffd3),32);s->ip=target;return; }
case UINT32_C(0x4ffd3): { /* mov dword ptr es:[esi], eax */ tick(s,UINT32_C(0x4ffd3),3); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4ffd6): { /* jmp 0x4fadd */ tick(s,UINT32_C(0x4ffd6),5); s->ip=UINT32_C(0x4fadd);return; }
case UINT32_C(0x4ffdb): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4ffdb),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4ffde): { /* mov edx, dword ptr es:[esi + 4] */ tick(s,UINT32_C(0x4ffde),4); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4ffe2): { /* lea ebx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4ffe2),3); s->r[3]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4ffe5): { /* call 0x516ac */ tick(s,UINT32_C(0x4ffe5),5); uint32_t target=UINT32_C(0x516ac);push(s,UINT32_C(0x4ffea),32);s->ip=target;return; }
case UINT32_C(0x4ffea): { /* lea eax, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4ffea),4); s->r[0]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4ffee): { /* lea edx, [ebp + 0x6c] */ tick(s,UINT32_C(0x4ffee),3); s->r[2]=((UINT32_C(0x6c) + s->r[5])); }
case UINT32_C(0x4fff1): { /* lea ebx, [edi + ebp + 0x1c] */ tick(s,UINT32_C(0x4fff1),4); s->r[3]=((UINT32_C(0x1c) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x4fff5): { /* call 0x51048 */ tick(s,UINT32_C(0x4fff5),5); uint32_t target=UINT32_C(0x51048);push(s,UINT32_C(0x4fffa),32);s->ip=target;return; }
case UINT32_C(0x4fffa): { /* notrack jmp dword ptr ds:[ebp + 0x76] */ tick(s,UINT32_C(0x4fffa),4); s->ip=rd(s,(sb(s,3)+(UINT32_C(0x76) + s->r[5])),32);return; }
case UINT32_C(0x4fffe): { /* mov eax, dword ptr es:[esi] */ tick(s,UINT32_C(0x4fffe),3); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[6])),32)); }
s->ip=UINT32_C(0x50001);return;
default: fail(s,"untranslated instruction address"); }}
