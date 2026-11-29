static void page_4c(CPU *s) { switch(s->ip) {
case UINT32_C(0x4c001): { /* inc ebx */ tick(s,UINT32_C(0x4c001),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c002): { /* cmp dword ptr [esi + 8], -1 */ tick(s,UINT32_C(0x4c002),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c006): { /* jne 0x4c00f */ tick(s,UINT32_C(0x4c006),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c00f);return;} }
case UINT32_C(0x4c008): { /* mov dword ptr [esi + 8], 4 */ tick(s,UINT32_C(0x4c008),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x4),32); }
case UINT32_C(0x4c00f): { /* push 0xa */ tick(s,UINT32_C(0x4c00f),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x4c011): { /* push ebx */ tick(s,UINT32_C(0x4c011),1); push(s,s->r[3],32); }
case UINT32_C(0x4c012): { /* movzx eax, word ptr [ebp - 2] */ tick(s,UINT32_C(0x4c012),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),16)); }
case UINT32_C(0x4c016): { /* push eax */ tick(s,UINT32_C(0x4c016),1); push(s,s->r[0],32); }
case UINT32_C(0x4c017): { /* call 0x4e79b */ tick(s,UINT32_C(0x4c017),5); uint32_t target=UINT32_C(0x4e79b);push(s,UINT32_C(0x4c01c),32);s->ip=target;return; }
case UINT32_C(0x4c01c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c01c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c01f): { /* mov ecx, ebx */ tick(s,UINT32_C(0x4c01f),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4c021): { /* lea edx, [ebx + 1] */ tick(s,UINT32_C(0x4c021),3); s->r[2]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x4c024): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4c024),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c027): { /* je 0x4c02d */ tick(s,UINT32_C(0x4c027),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c02d);return;} }
case UINT32_C(0x4c029): { /* mov ebx, edx */ tick(s,UINT32_C(0x4c029),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4c02b): { /* jmp 0x4c021 */ tick(s,UINT32_C(0x4c02b),2); s->ip=UINT32_C(0x4c021);return; }
case UINT32_C(0x4c02d): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x4c02d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c031): { /* je 0x4c05b */ tick(s,UINT32_C(0x4c031),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c05b);return;} }
case UINT32_C(0x4c033): { /* mov byte ptr [ebx], 0x2e */ tick(s,UINT32_C(0x4c033),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x2e),8); }
case UINT32_C(0x4c036): { /* xor eax, eax */ tick(s,UINT32_C(0x4c036),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c038): { /* mov ebx, edx */ tick(s,UINT32_C(0x4c038),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x4c03a): { /* jmp 0x4c053 */ tick(s,UINT32_C(0x4c03a),2); s->ip=UINT32_C(0x4c053);return; }
case UINT32_C(0x4c03c): { /* mov word ptr [ebp - 2], 0 */ tick(s,UINT32_C(0x4c03c),6); wr(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),UINT32_C(0x0),16); }
case UINT32_C(0x4c042): { /* imul edx, dword ptr [ebp - 4], 0xa */ tick(s,UINT32_C(0x4c042),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x4c046): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4c046),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4c049): { /* mov dl, byte ptr [ebp - 2] */ tick(s,UINT32_C(0x4c049),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffe) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c04c): { /* add dl, 0x30 */ tick(s,UINT32_C(0x4c04c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c04f): { /* inc eax */ tick(s,UINT32_C(0x4c04f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4c050): { /* mov byte ptr [ebx], dl */ tick(s,UINT32_C(0x4c050),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c052): { /* inc ebx */ tick(s,UINT32_C(0x4c052),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c053): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4c053),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c056): { /* jl 0x4c03c */ tick(s,UINT32_C(0x4c056),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4c03c);return;} }
case UINT32_C(0x4c058): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4c058),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4c05b): { /* test byte ptr [ebp - 3], 0x80 */ tick(s,UINT32_C(0x4c05b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffd) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c05f): { /* je 0x4c0ab */ tick(s,UINT32_C(0x4c05f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c0ab);return;} }
case UINT32_C(0x4c061): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x4c061),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c063): { /* jne 0x4c096 */ tick(s,UINT32_C(0x4c063),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c096);return;} }
case UINT32_C(0x4c065): { /* lea ebx, [ecx + 1] */ tick(s,UINT32_C(0x4c065),3); s->r[3]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x4c068): { /* mov byte ptr [ecx], 0x31 */ tick(s,UINT32_C(0x4c068),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x31),8); }
case UINT32_C(0x4c06b): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x4c06b),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x4c06e): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4c06e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c071): { /* jne 0x4c077 */ tick(s,UINT32_C(0x4c071),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c077);return;} }
case UINT32_C(0x4c073): { /* mov ebx, eax */ tick(s,UINT32_C(0x4c073),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4c075): { /* jmp 0x4c06b */ tick(s,UINT32_C(0x4c075),2); s->ip=UINT32_C(0x4c06b);return; }
case UINT32_C(0x4c077): { /* cmp byte ptr [ebx], 0x2e */ tick(s,UINT32_C(0x4c077),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c07a): { /* jne 0x4c08d */ tick(s,UINT32_C(0x4c07a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c08d);return;} }
case UINT32_C(0x4c07c): { /* mov byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4c07c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x30),8); }
case UINT32_C(0x4c07f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x4c07f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x4c082): { /* mov byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x4c082),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x2e),8); }
case UINT32_C(0x4c085): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4c085),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c088): { /* jne 0x4c08d */ tick(s,UINT32_C(0x4c088),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c08d);return;} }
case UINT32_C(0x4c08a): { /* inc ebx */ tick(s,UINT32_C(0x4c08a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c08b): { /* jmp 0x4c085 */ tick(s,UINT32_C(0x4c08b),2); s->ip=UINT32_C(0x4c085);return; }
case UINT32_C(0x4c08d): { /* mov byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4c08d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x30),8); }
case UINT32_C(0x4c090): { /* inc ebx */ tick(s,UINT32_C(0x4c090),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c091): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4c091),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4c094): { /* jmp 0x4c0ab */ tick(s,UINT32_C(0x4c094),2); s->ip=UINT32_C(0x4c0ab);return; }
case UINT32_C(0x4c096): { /* dec ebx */ tick(s,UINT32_C(0x4c096),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c097): { /* cmp byte ptr [ebx], 0x2e */ tick(s,UINT32_C(0x4c097),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c09a): { /* jne 0x4c09d */ tick(s,UINT32_C(0x4c09a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c09d);return;} }
case UINT32_C(0x4c09c): { /* dec ebx */ tick(s,UINT32_C(0x4c09c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c09d): { /* cmp byte ptr [ebx], 0x39 */ tick(s,UINT32_C(0x4c09d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c0a0): { /* je 0x4c0a6 */ tick(s,UINT32_C(0x4c0a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c0a6);return;} }
case UINT32_C(0x4c0a2): { /* inc byte ptr [ebx] */ tick(s,UINT32_C(0x4c0a2),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x4c0a4): { /* jmp 0x4c0ab */ tick(s,UINT32_C(0x4c0a4),2); s->ip=UINT32_C(0x4c0ab);return; }
case UINT32_C(0x4c0a6): { /* mov byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x4c0a6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x30),8); }
case UINT32_C(0x4c0a9): { /* jmp 0x4c061 */ tick(s,UINT32_C(0x4c0a9),2); s->ip=UINT32_C(0x4c061);return; }
case UINT32_C(0x4c0ab): { /* leave  */ tick(s,UINT32_C(0x4c0ab),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4c0ac): { /* pop esi */ tick(s,UINT32_C(0x4c0ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c0ad): { /* pop ebx */ tick(s,UINT32_C(0x4c0ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c0ae): { /* ret  */ tick(s,UINT32_C(0x4c0ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c0af): { /* push ebp */ tick(s,UINT32_C(0x4c0af),1); push(s,s->r[5],32); }
case UINT32_C(0x4c0b0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c0b0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c0b2): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4c0b2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x4c0b5): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4c0b5),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x4c0b8): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4c0b8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x4c0bb): { /* call dword ptr [0x6c7d0] */ tick(s,UINT32_C(0x4c0bb),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c7d0))),32);push(s,UINT32_C(0x4c0c1),32);s->ip=target;return; }
case UINT32_C(0x4c0c1): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c0c1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c0c4): { /* pop ebp */ tick(s,UINT32_C(0x4c0c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c0c5): { /* ret  */ tick(s,UINT32_C(0x4c0c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c0c6): { /* push ebx */ tick(s,UINT32_C(0x4c0c6),1); push(s,s->r[3],32); }
case UINT32_C(0x4c0c7): { /* push esi */ tick(s,UINT32_C(0x4c0c7),1); push(s,s->r[6],32); }
case UINT32_C(0x4c0c8): { /* push edi */ tick(s,UINT32_C(0x4c0c8),1); push(s,s->r[7],32); }
case UINT32_C(0x4c0c9): { /* push es */ tick(s,UINT32_C(0x4c0c9),1); push(s,s->seg[0],32); }
case UINT32_C(0x4c0ca): { /* push ebp */ tick(s,UINT32_C(0x4c0ca),1); push(s,s->r[5],32); }
case UINT32_C(0x4c0cb): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c0cb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c0cd): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x4c0cd),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c0d0): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4c0d0),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4c0d3): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4c0d3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4c0d6): { /* mov ebx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x4c0d6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32)); }
case UINT32_C(0x4c0d9): { /* mov dword ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x4c0d9),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x4c0e0): { /* mov dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x4c0e0),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4c0e7): { /* mov word ptr [ebp - 4], ds */ tick(s,UINT32_C(0x4c0e7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->seg[3],16); }
case UINT32_C(0x4c0ea): { /* mov dl, byte ptr [ebx + 0x15] */ tick(s,UINT32_C(0x4c0ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c0ed): { /* mov edi, esi */ tick(s,UINT32_C(0x4c0ed),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4c0ef): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x4c0ef),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c0f2): { /* jb 0x4c10d */ tick(s,UINT32_C(0x4c0f2),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c10d);return;} }
case UINT32_C(0x4c0f4): { /* jbe 0x4c14b */ tick(s,UINT32_C(0x4c0f4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c14b);return;} }
case UINT32_C(0x4c0fa): { /* cmp dl, 0x75 */ tick(s,UINT32_C(0x4c0fa),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c0fd): { /* jb 0x4c108 */ tick(s,UINT32_C(0x4c0fd),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c108);return;} }
case UINT32_C(0x4c0ff): { /* jbe 0x4c11b */ tick(s,UINT32_C(0x4c0ff),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c11b);return;} }
case UINT32_C(0x4c101): { /* cmp dl, 0x78 */ tick(s,UINT32_C(0x4c101),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c104): { /* je 0x4c11b */ tick(s,UINT32_C(0x4c104),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c11b);return;} }
case UINT32_C(0x4c106): { /* jmp 0x4c155 */ tick(s,UINT32_C(0x4c106),2); s->ip=UINT32_C(0x4c155);return; }
case UINT32_C(0x4c108): { /* cmp dl, 0x6f */ tick(s,UINT32_C(0x4c108),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c10b): { /* jmp 0x4c104 */ tick(s,UINT32_C(0x4c10b),2); s->ip=UINT32_C(0x4c104);return; }
case UINT32_C(0x4c10d): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x4c10d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c110): { /* jb 0x4c155 */ tick(s,UINT32_C(0x4c110),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c155);return;} }
case UINT32_C(0x4c112): { /* jbe 0x4c11b */ tick(s,UINT32_C(0x4c112),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c11b);return;} }
case UINT32_C(0x4c114): { /* cmp dl, 0x64 */ tick(s,UINT32_C(0x4c114),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c117): { /* je 0x4c14b */ tick(s,UINT32_C(0x4c117),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c14b);return;} }
case UINT32_C(0x4c119): { /* jmp 0x4c155 */ tick(s,UINT32_C(0x4c119),2); s->ip=UINT32_C(0x4c155);return; }
case UINT32_C(0x4c11b): { /* test byte ptr [ebx + 0x14], 0x20 */ tick(s,UINT32_C(0x4c11b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c11f): { /* je 0x4c12b */ tick(s,UINT32_C(0x4c11f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c12b);return;} }
case UINT32_C(0x4c121): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c121),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c124): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4c124),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c126): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x4c126),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x4c129): { /* jmp 0x4c144 */ tick(s,UINT32_C(0x4c129),2); s->ip=UINT32_C(0x4c144);return; }
case UINT32_C(0x4c12b): { /* test byte ptr [ebx + 0x14], 0x10 */ tick(s,UINT32_C(0x4c12b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c12f): { /* je 0x4c13c */ tick(s,UINT32_C(0x4c12f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c13c);return;} }
case UINT32_C(0x4c131): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c131),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c134): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4c134),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c136): { /* movzx edx, word ptr [edx - 4] */ tick(s,UINT32_C(0x4c136),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),16)); }
case UINT32_C(0x4c13a): { /* jmp 0x4c144 */ tick(s,UINT32_C(0x4c13a),2); s->ip=UINT32_C(0x4c144);return; }
case UINT32_C(0x4c13c): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c13c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c13f): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4c13f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c141): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x4c141),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x4c144): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x4c144),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4c147): { /* and byte ptr [ebx + 0x14], 0xf9 */ tick(s,UINT32_C(0x4c147),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4c14b): { /* cmp dword ptr [ebx + 8], -1 */ tick(s,UINT32_C(0x4c14b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c14f): { /* je 0x4c155 */ tick(s,UINT32_C(0x4c14f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c155);return;} }
case UINT32_C(0x4c151): { /* mov byte ptr [ebx + 0x16], 0x20 */ tick(s,UINT32_C(0x4c151),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4c155): { /* mov dl, byte ptr [ebx + 0x15] */ tick(s,UINT32_C(0x4c155),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c158): { /* mov dword ptr [ebp - 0xc], 0xa */ tick(s,UINT32_C(0x4c158),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0xa),32); }
case UINT32_C(0x4c15f): { /* cmp dl, 0x65 */ tick(s,UINT32_C(0x4c15f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c162): { /* jb 0x4c1c4 */ tick(s,UINT32_C(0x4c162),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c1c4);return;} }
case UINT32_C(0x4c164): { /* jbe 0x4c23a */ tick(s,UINT32_C(0x4c164),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c23a);return;} }
case UINT32_C(0x4c16a): { /* cmp dl, 0x6f */ tick(s,UINT32_C(0x4c16a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c16d): { /* jb 0x4c1ab */ tick(s,UINT32_C(0x4c16d),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c1ab);return;} }
case UINT32_C(0x4c16f): { /* jbe 0x4c254 */ tick(s,UINT32_C(0x4c16f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c254);return;} }
case UINT32_C(0x4c175): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x4c175),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c178): { /* jb 0x4c19d */ tick(s,UINT32_C(0x4c178),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c19d);return;} }
case UINT32_C(0x4c17a): { /* jbe 0x4c2d9 */ tick(s,UINT32_C(0x4c17a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c2d9);return;} }
case UINT32_C(0x4c180): { /* cmp dl, 0x75 */ tick(s,UINT32_C(0x4c180),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c183): { /* jb 0x4c452 */ tick(s,UINT32_C(0x4c183),6); if((s->flags&CF)){s->ip=UINT32_C(0x4c452);return;} }
case UINT32_C(0x4c189): { /* jbe 0x4c39a */ tick(s,UINT32_C(0x4c189),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c39a);return;} }
case UINT32_C(0x4c18f): { /* cmp dl, 0x78 */ tick(s,UINT32_C(0x4c18f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c192): { /* je 0x4c379 */ tick(s,UINT32_C(0x4c192),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c379);return;} }
case UINT32_C(0x4c198): { /* jmp 0x4c452 */ tick(s,UINT32_C(0x4c198),5); s->ip=UINT32_C(0x4c452);return; }
case UINT32_C(0x4c19d): { /* cmp dl, 0x70 */ tick(s,UINT32_C(0x4c19d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1a0): { /* je 0x4c3c1 */ tick(s,UINT32_C(0x4c1a0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c3c1);return;} }
case UINT32_C(0x4c1a6): { /* jmp 0x4c452 */ tick(s,UINT32_C(0x4c1a6),5); s->ip=UINT32_C(0x4c452);return; }
case UINT32_C(0x4c1ab): { /* cmp dl, 0x67 */ tick(s,UINT32_C(0x4c1ab),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1ae): { /* jb 0x4c212 */ tick(s,UINT32_C(0x4c1ae),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c212);return;} }
case UINT32_C(0x4c1b0): { /* jbe 0x4c23a */ tick(s,UINT32_C(0x4c1b0),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c23a);return;} }
case UINT32_C(0x4c1b6): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x4c1b6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1b9): { /* je 0x4c297 */ tick(s,UINT32_C(0x4c1b9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c297);return;} }
case UINT32_C(0x4c1bf): { /* jmp 0x4c452 */ tick(s,UINT32_C(0x4c1bf),5); s->ip=UINT32_C(0x4c452);return; }
case UINT32_C(0x4c1c4): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x4c1c4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1c7): { /* jb 0x4c1fc */ tick(s,UINT32_C(0x4c1c7),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c1fc);return;} }
case UINT32_C(0x4c1c9): { /* jbe 0x4c3c1 */ tick(s,UINT32_C(0x4c1c9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c3c1);return;} }
case UINT32_C(0x4c1cf): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x4c1cf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1d2): { /* jb 0x4c1ee */ tick(s,UINT32_C(0x4c1d2),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c1ee);return;} }
case UINT32_C(0x4c1d4): { /* jbe 0x4c379 */ tick(s,UINT32_C(0x4c1d4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c379);return;} }
case UINT32_C(0x4c1da): { /* cmp dl, 0x63 */ tick(s,UINT32_C(0x4c1da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1dd): { /* jb 0x4c452 */ tick(s,UINT32_C(0x4c1dd),6); if((s->flags&CF)){s->ip=UINT32_C(0x4c452);return;} }
case UINT32_C(0x4c1e3): { /* jbe 0x4c43e */ tick(s,UINT32_C(0x4c1e3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c43e);return;} }
case UINT32_C(0x4c1e9): { /* jmp 0x4c297 */ tick(s,UINT32_C(0x4c1e9),5); s->ip=UINT32_C(0x4c297);return; }
case UINT32_C(0x4c1ee): { /* cmp dl, 0x53 */ tick(s,UINT32_C(0x4c1ee),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1f1): { /* je 0x4c2d9 */ tick(s,UINT32_C(0x4c1f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2d9);return;} }
case UINT32_C(0x4c1f7): { /* jmp 0x4c452 */ tick(s,UINT32_C(0x4c1f7),5); s->ip=UINT32_C(0x4c452);return; }
case UINT32_C(0x4c1fc): { /* cmp dl, 0x46 */ tick(s,UINT32_C(0x4c1fc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c1ff): { /* jb 0x4c20d */ tick(s,UINT32_C(0x4c1ff),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c20d);return;} }
case UINT32_C(0x4c201): { /* jbe 0x4c212 */ tick(s,UINT32_C(0x4c201),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c212);return;} }
case UINT32_C(0x4c203): { /* cmp dl, 0x47 */ tick(s,UINT32_C(0x4c203),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c206): { /* je 0x4c23a */ tick(s,UINT32_C(0x4c206),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c23a);return;} }
case UINT32_C(0x4c208): { /* jmp 0x4c452 */ tick(s,UINT32_C(0x4c208),5); s->ip=UINT32_C(0x4c452);return; }
case UINT32_C(0x4c20d): { /* cmp dl, 0x45 */ tick(s,UINT32_C(0x4c20d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c210): { /* jmp 0x4c206 */ tick(s,UINT32_C(0x4c210),2); s->ip=UINT32_C(0x4c206);return; }
case UINT32_C(0x4c212): { /* test byte ptr [ebx + 0x14], 0x10 */ tick(s,UINT32_C(0x4c212),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c216): { /* je 0x4c23a */ tick(s,UINT32_C(0x4c216),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c23a);return;} }
case UINT32_C(0x4c218): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c218),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c21b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c21b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c21d): { /* push ebx */ tick(s,UINT32_C(0x4c21d),1); push(s,s->r[3],32); }
case UINT32_C(0x4c21e): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c21e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4c221): { /* push eax */ tick(s,UINT32_C(0x4c221),1); push(s,s->r[0],32); }
case UINT32_C(0x4c222): { /* push esi */ tick(s,UINT32_C(0x4c222),1); push(s,s->r[6],32); }
case UINT32_C(0x4c223): { /* call 0x4bfe3 */ tick(s,UINT32_C(0x4c223),5); uint32_t target=UINT32_C(0x4bfe3);push(s,UINT32_C(0x4c228),32);s->ip=target;return; }
case UINT32_C(0x4c228): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c228),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c22b): { /* mov word ptr [ebp - 4], ds */ tick(s,UINT32_C(0x4c22b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->seg[3],16); }
case UINT32_C(0x4c22e): { /* push -1 */ tick(s,UINT32_C(0x4c22e),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4c230): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c230),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c234): { /* push eax */ tick(s,UINT32_C(0x4c234),1); push(s,s->r[0],32); }
case UINT32_C(0x4c235): { /* push esi */ tick(s,UINT32_C(0x4c235),1); push(s,s->r[6],32); }
case UINT32_C(0x4c236): { /* mov edi, esi */ tick(s,UINT32_C(0x4c236),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4c238): { /* jmp 0x4c28a */ tick(s,UINT32_C(0x4c238),2); s->ip=UINT32_C(0x4c28a);return; }
case UINT32_C(0x4c23a): { /* push ebx */ tick(s,UINT32_C(0x4c23a),1); push(s,s->r[3],32); }
case UINT32_C(0x4c23b): { /* push eax */ tick(s,UINT32_C(0x4c23b),1); push(s,s->r[0],32); }
case UINT32_C(0x4c23c): { /* push esi */ tick(s,UINT32_C(0x4c23c),1); push(s,s->r[6],32); }
case UINT32_C(0x4c23d): { /* call 0x4c0af */ tick(s,UINT32_C(0x4c23d),5); uint32_t target=UINT32_C(0x4c0af);push(s,UINT32_C(0x4c242),32);s->ip=target;return; }
case UINT32_C(0x4c242): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c242),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c245): { /* mov word ptr [ebp - 4], dx */ tick(s,UINT32_C(0x4c245),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4c249): { /* push -1 */ tick(s,UINT32_C(0x4c249),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4c24b): { /* movzx edx, dx */ tick(s,UINT32_C(0x4c24b),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4c24e): { /* push edx */ tick(s,UINT32_C(0x4c24e),1); push(s,s->r[2],32); }
case UINT32_C(0x4c24f): { /* push eax */ tick(s,UINT32_C(0x4c24f),1); push(s,s->r[0],32); }
case UINT32_C(0x4c250): { /* mov edi, eax */ tick(s,UINT32_C(0x4c250),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4c252): { /* jmp 0x4c28a */ tick(s,UINT32_C(0x4c252),2); s->ip=UINT32_C(0x4c28a);return; }
case UINT32_C(0x4c254): { /* mov eax, 8 */ tick(s,UINT32_C(0x4c254),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x4c259): { /* test byte ptr [ebx + 0x14], 1 */ tick(s,UINT32_C(0x4c259),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c25d): { /* je 0x4c263 */ tick(s,UINT32_C(0x4c25d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c263);return;} }
case UINT32_C(0x4c25f): { /* mov byte ptr [esi], 0x30 */ tick(s,UINT32_C(0x4c25f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x30),8); }
case UINT32_C(0x4c262): { /* inc esi */ tick(s,UINT32_C(0x4c262),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4c263): { /* push eax */ tick(s,UINT32_C(0x4c263),1); push(s,s->r[0],32); }
case UINT32_C(0x4c264): { /* push esi */ tick(s,UINT32_C(0x4c264),1); push(s,s->r[6],32); }
case UINT32_C(0x4c265): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4c265),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x4c268): { /* call 0x4e844 */ tick(s,UINT32_C(0x4c268),5); uint32_t target=UINT32_C(0x4e844);push(s,UINT32_C(0x4c26d),32);s->ip=target;return; }
case UINT32_C(0x4c26d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c26d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c270): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4c270),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c274): { /* jne 0x4c282 */ tick(s,UINT32_C(0x4c274),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c282);return;} }
case UINT32_C(0x4c276): { /* cmp byte ptr [esi], 0x30 */ tick(s,UINT32_C(0x4c276),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c279): { /* jne 0x4c282 */ tick(s,UINT32_C(0x4c279),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c282);return;} }
case UINT32_C(0x4c27b): { /* mov es, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c27b),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c27e): { /* mov byte ptr es:[edi], 0 */ tick(s,UINT32_C(0x4c27e),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x0),8); }
case UINT32_C(0x4c282): { /* push -1 */ tick(s,UINT32_C(0x4c282),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4c284): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c284),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c288): { /* push eax */ tick(s,UINT32_C(0x4c288),1); push(s,s->r[0],32); }
case UINT32_C(0x4c289): { /* push edi */ tick(s,UINT32_C(0x4c289),1); push(s,s->r[7],32); }
case UINT32_C(0x4c28a): { /* call 0x4bf40 */ tick(s,UINT32_C(0x4c28a),5); uint32_t target=UINT32_C(0x4bf40);push(s,UINT32_C(0x4c28f),32);s->ip=target;return; }
case UINT32_C(0x4c28f): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c28f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c292): { /* jmp 0x4c472 */ tick(s,UINT32_C(0x4c292),5); s->ip=UINT32_C(0x4c472);return; }
case UINT32_C(0x4c297): { /* test byte ptr [ebx + 0x14], 0x20 */ tick(s,UINT32_C(0x4c297),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c29b): { /* je 0x4c2b1 */ tick(s,UINT32_C(0x4c29b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2b1);return;} }
case UINT32_C(0x4c29d): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c29d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c2a0): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c2a0),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x4c2a3): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c2a3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c2a5): { /* push esi */ tick(s,UINT32_C(0x4c2a5),1); push(s,s->r[6],32); }
case UINT32_C(0x4c2a6): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c2a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4c2a9): { /* push eax */ tick(s,UINT32_C(0x4c2a9),1); push(s,s->r[0],32); }
case UINT32_C(0x4c2aa): { /* call 0x4e844 */ tick(s,UINT32_C(0x4c2aa),5); uint32_t target=UINT32_C(0x4e844);push(s,UINT32_C(0x4c2af),32);s->ip=target;return; }
case UINT32_C(0x4c2af): { /* jmp 0x4c26d */ tick(s,UINT32_C(0x4c2af),2); s->ip=UINT32_C(0x4c26d);return; }
case UINT32_C(0x4c2b1): { /* test byte ptr [ebx + 0x14], 0x10 */ tick(s,UINT32_C(0x4c2b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c2b5): { /* je 0x4c2c6 */ tick(s,UINT32_C(0x4c2b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2c6);return;} }
case UINT32_C(0x4c2b7): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c2b7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c2ba): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c2ba),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x4c2bd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c2bd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c2bf): { /* push esi */ tick(s,UINT32_C(0x4c2bf),1); push(s,s->r[6],32); }
case UINT32_C(0x4c2c0): { /* movsx eax, word ptr [eax - 4] */ tick(s,UINT32_C(0x4c2c0),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),16),16)); }
case UINT32_C(0x4c2c4): { /* jmp 0x4c2a9 */ tick(s,UINT32_C(0x4c2c4),2); s->ip=UINT32_C(0x4c2a9);return; }
case UINT32_C(0x4c2c6): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c2c6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x4c2c9): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c2c9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c2cc): { /* push esi */ tick(s,UINT32_C(0x4c2cc),1); push(s,s->r[6],32); }
case UINT32_C(0x4c2cd): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c2cd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c2cf): { /* push dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c2cf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32),32); }
case UINT32_C(0x4c2d2): { /* call 0x4e79b */ tick(s,UINT32_C(0x4c2d2),5); uint32_t target=UINT32_C(0x4e79b);push(s,UINT32_C(0x4c2d7),32);s->ip=target;return; }
case UINT32_C(0x4c2d7): { /* jmp 0x4c26d */ tick(s,UINT32_C(0x4c2d7),2); s->ip=UINT32_C(0x4c26d);return; }
case UINT32_C(0x4c2d9): { /* test byte ptr [ebx + 0x14], 0x80 */ tick(s,UINT32_C(0x4c2d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c2dd): { /* je 0x4c2ff */ tick(s,UINT32_C(0x4c2dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2ff);return;} }
case UINT32_C(0x4c2df): { /* add dword ptr [eax], 8 */ tick(s,UINT32_C(0x4c2df),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x8),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c2e2): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c2e2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c2e4): { /* mov edi, dword ptr [eax - 8] */ tick(s,UINT32_C(0x4c2e4),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[0])),32)); }
case UINT32_C(0x4c2e7): { /* mov dx, word ptr [eax - 4] */ tick(s,UINT32_C(0x4c2e7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c2eb): { /* test edi, edi */ tick(s,UINT32_C(0x4c2eb),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c2ed): { /* jne 0x4c2f4 */ tick(s,UINT32_C(0x4c2ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c2f4);return;} }
case UINT32_C(0x4c2ef): { /* test dx, dx */ tick(s,UINT32_C(0x4c2ef),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4c2f2): { /* je 0x4c2fa */ tick(s,UINT32_C(0x4c2f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c2fa);return;} }
case UINT32_C(0x4c2f4): { /* mov word ptr [ebp - 4], dx */ tick(s,UINT32_C(0x4c2f4),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4c2f8): { /* jmp 0x4c325 */ tick(s,UINT32_C(0x4c2f8),2); s->ip=UINT32_C(0x4c325);return; }
case UINT32_C(0x4c2fa): { /* mov edi, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x4c2fa),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x4c2fd): { /* jmp 0x4c322 */ tick(s,UINT32_C(0x4c2fd),2); s->ip=UINT32_C(0x4c322);return; }
case UINT32_C(0x4c2ff): { /* test byte ptr [ebx + 0x14], 0x40 */ tick(s,UINT32_C(0x4c2ff),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c303): { /* je 0x4c313 */ tick(s,UINT32_C(0x4c303),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c313);return;} }
case UINT32_C(0x4c305): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c305),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c308): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c308),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c30a): { /* mov edi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c30a),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4c30d): { /* test edi, edi */ tick(s,UINT32_C(0x4c30d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c30f): { /* jne 0x4c322 */ tick(s,UINT32_C(0x4c30f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c322);return;} }
case UINT32_C(0x4c311): { /* jmp 0x4c2fa */ tick(s,UINT32_C(0x4c311),2); s->ip=UINT32_C(0x4c2fa);return; }
case UINT32_C(0x4c313): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c313),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c316): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c316),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c318): { /* mov edi, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c318),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4c31b): { /* test edi, edi */ tick(s,UINT32_C(0x4c31b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c31d): { /* jne 0x4c322 */ tick(s,UINT32_C(0x4c31d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c322);return;} }
case UINT32_C(0x4c31f): { /* mov edi, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x4c31f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x4c322): { /* mov word ptr [ebp - 4], ds */ tick(s,UINT32_C(0x4c322),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->seg[3],16); }
case UINT32_C(0x4c325): { /* and byte ptr [ebx + 0x14], 0xf9 */ tick(s,UINT32_C(0x4c325),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4c329): { /* mov dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4c329),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x4c330): { /* cmp byte ptr [ebx + 0x15], 0x53 */ tick(s,UINT32_C(0x4c330),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c334): { /* jne 0x4c358 */ tick(s,UINT32_C(0x4c334),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c358);return;} }
case UINT32_C(0x4c336): { /* test byte ptr [ebx + 0x14], 0x20 */ tick(s,UINT32_C(0x4c336),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c33a): { /* je 0x4c34b */ tick(s,UINT32_C(0x4c33a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c34b);return;} }
case UINT32_C(0x4c33c): { /* mov es, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c33c),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c33f): { /* movzx eax, word ptr es:[edi] */ tick(s,UINT32_C(0x4c33f),4); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),16)); }
case UINT32_C(0x4c343): { /* add edi, 2 */ tick(s,UINT32_C(0x4c343),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c346): { /* jmp 0x4c472 */ tick(s,UINT32_C(0x4c346),5); s->ip=UINT32_C(0x4c472);return; }
case UINT32_C(0x4c34b): { /* mov es, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c34b),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c34e): { /* movzx eax, byte ptr es:[edi] */ tick(s,UINT32_C(0x4c34e),4); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),8)); }
case UINT32_C(0x4c352): { /* inc edi */ tick(s,UINT32_C(0x4c352),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4c353): { /* jmp 0x4c472 */ tick(s,UINT32_C(0x4c353),5); s->ip=UINT32_C(0x4c472);return; }
case UINT32_C(0x4c358): { /* test byte ptr [ebx + 0x14], 0x20 */ tick(s,UINT32_C(0x4c358),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c35c): { /* je 0x4c371 */ tick(s,UINT32_C(0x4c35c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c371);return;} }
case UINT32_C(0x4c35e): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c35e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x4c361): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c361),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c365): { /* push eax */ tick(s,UINT32_C(0x4c365),1); push(s,s->r[0],32); }
case UINT32_C(0x4c366): { /* push edi */ tick(s,UINT32_C(0x4c366),1); push(s,s->r[7],32); }
case UINT32_C(0x4c367): { /* call 0x4bf69 */ tick(s,UINT32_C(0x4c367),5); uint32_t target=UINT32_C(0x4bf69);push(s,UINT32_C(0x4c36c),32);s->ip=target;return; }
case UINT32_C(0x4c36c): { /* jmp 0x4c28f */ tick(s,UINT32_C(0x4c36c),5); s->ip=UINT32_C(0x4c28f);return; }
case UINT32_C(0x4c371): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c371),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x4c374): { /* jmp 0x4c284 */ tick(s,UINT32_C(0x4c374),5); s->ip=UINT32_C(0x4c284);return; }
case UINT32_C(0x4c379): { /* test byte ptr [ebx + 0x14], 1 */ tick(s,UINT32_C(0x4c379),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c37d): { /* je 0x4c393 */ tick(s,UINT32_C(0x4c37d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c393);return;} }
case UINT32_C(0x4c37f): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x4c37f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c383): { /* je 0x4c393 */ tick(s,UINT32_C(0x4c383),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c393);return;} }
case UINT32_C(0x4c385): { /* mov byte ptr [ebx + 0x17], 0x30 */ tick(s,UINT32_C(0x4c385),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),UINT32_C(0x30),8); }
case UINT32_C(0x4c389): { /* mov al, byte ptr [ebx + 0x15] */ tick(s,UINT32_C(0x4c389),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c38c): { /* mov byte ptr [ebx + 0x18], al */ tick(s,UINT32_C(0x4c38c),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c38f): { /* mov byte ptr [ebx + 0x19], 0 */ tick(s,UINT32_C(0x4c38f),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4c393): { /* mov dword ptr [ebp - 0xc], 0x10 */ tick(s,UINT32_C(0x4c393),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x10),32); }
case UINT32_C(0x4c39a): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4c39a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x4c39d): { /* push esi */ tick(s,UINT32_C(0x4c39d),1); push(s,s->r[6],32); }
case UINT32_C(0x4c39e): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4c39e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x4c3a1): { /* call 0x4e7fc */ tick(s,UINT32_C(0x4c3a1),5); uint32_t target=UINT32_C(0x4e7fc);push(s,UINT32_C(0x4c3a6),32);s->ip=target;return; }
case UINT32_C(0x4c3a6): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c3a6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c3a9): { /* cmp byte ptr [ebx + 0x15], 0x58 */ tick(s,UINT32_C(0x4c3a9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c3ad): { /* jne 0x4c270 */ tick(s,UINT32_C(0x4c3ad),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c270);return;} }
case UINT32_C(0x4c3b3): { /* push esi */ tick(s,UINT32_C(0x4c3b3),1); push(s,s->r[6],32); }
case UINT32_C(0x4c3b4): { /* call 0x4c4ff */ tick(s,UINT32_C(0x4c3b4),5); uint32_t target=UINT32_C(0x4c4ff);push(s,UINT32_C(0x4c3b9),32);s->ip=target;return; }
case UINT32_C(0x4c3b9): { /* add esp, 4 */ tick(s,UINT32_C(0x4c3b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c3bc): { /* jmp 0x4c270 */ tick(s,UINT32_C(0x4c3bc),5); s->ip=UINT32_C(0x4c270);return; }
case UINT32_C(0x4c3c1): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4c3c1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c3c5): { /* jne 0x4c3dd */ tick(s,UINT32_C(0x4c3c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c3dd);return;} }
case UINT32_C(0x4c3c7): { /* test byte ptr [ebx + 0x14], 0x80 */ tick(s,UINT32_C(0x4c3c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c3cb): { /* je 0x4c3d6 */ tick(s,UINT32_C(0x4c3cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c3d6);return;} }
case UINT32_C(0x4c3cd): { /* mov dword ptr [ebx + 4], 0xd */ tick(s,UINT32_C(0x4c3cd),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0xd),32); }
case UINT32_C(0x4c3d4): { /* jmp 0x4c3dd */ tick(s,UINT32_C(0x4c3d4),2); s->ip=UINT32_C(0x4c3dd);return; }
case UINT32_C(0x4c3d6): { /* mov dword ptr [ebx + 4], 8 */ tick(s,UINT32_C(0x4c3d6),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x8),32); }
case UINT32_C(0x4c3dd): { /* and byte ptr [ebx + 0x14], 0xf9 */ tick(s,UINT32_C(0x4c3dd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4c3e1): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c3e1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c3e4): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4c3e4),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c3e6): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x4c3e6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x4c3e9): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x4c3e9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4c3ec): { /* test byte ptr [ebx + 0x14], 0x80 */ tick(s,UINT32_C(0x4c3ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c3f0): { /* je 0x4c41a */ tick(s,UINT32_C(0x4c3f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c41a);return;} }
case UINT32_C(0x4c3f2): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c3f2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c3f5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c3f5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c3f7): { /* push 4 */ tick(s,UINT32_C(0x4c3f7),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4c3f9): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c3f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4c3fc): { /* push esi */ tick(s,UINT32_C(0x4c3fc),1); push(s,s->r[6],32); }
case UINT32_C(0x4c3fd): { /* and eax, 0xffff */ tick(s,UINT32_C(0x4c3fd),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c402): { /* push eax */ tick(s,UINT32_C(0x4c402),1); push(s,s->r[0],32); }
case UINT32_C(0x4c403): { /* call 0x4bf90 */ tick(s,UINT32_C(0x4c403),5); uint32_t target=UINT32_C(0x4bf90);push(s,UINT32_C(0x4c408),32);s->ip=target;return; }
case UINT32_C(0x4c408): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c408),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c40b): { /* push 8 */ tick(s,UINT32_C(0x4c40b),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x4c40d): { /* lea eax, [esi + 5] */ tick(s,UINT32_C(0x4c40d),3); s->r[0]=((UINT32_C(0x5) + s->r[6])); }
case UINT32_C(0x4c410): { /* push eax */ tick(s,UINT32_C(0x4c410),1); push(s,s->r[0],32); }
case UINT32_C(0x4c411): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4c411),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x4c414): { /* mov byte ptr [esi + 4], 0x3a */ tick(s,UINT32_C(0x4c414),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x3a),8); }
case UINT32_C(0x4c418): { /* jmp 0x4c41e */ tick(s,UINT32_C(0x4c418),2); s->ip=UINT32_C(0x4c41e);return; }
case UINT32_C(0x4c41a): { /* push 8 */ tick(s,UINT32_C(0x4c41a),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x4c41c): { /* push esi */ tick(s,UINT32_C(0x4c41c),1); push(s,s->r[6],32); }
case UINT32_C(0x4c41d): { /* push edx */ tick(s,UINT32_C(0x4c41d),1); push(s,s->r[2],32); }
case UINT32_C(0x4c41e): { /* call 0x4bf90 */ tick(s,UINT32_C(0x4c41e),5); uint32_t target=UINT32_C(0x4bf90);push(s,UINT32_C(0x4c423),32);s->ip=target;return; }
case UINT32_C(0x4c423): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c423),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c426): { /* cmp byte ptr [ebx + 0x15], 0x50 */ tick(s,UINT32_C(0x4c426),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c42a): { /* jne 0x4c282 */ tick(s,UINT32_C(0x4c42a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c282);return;} }
case UINT32_C(0x4c430): { /* push esi */ tick(s,UINT32_C(0x4c430),1); push(s,s->r[6],32); }
case UINT32_C(0x4c431): { /* call 0x4c4ff */ tick(s,UINT32_C(0x4c431),5); uint32_t target=UINT32_C(0x4c4ff);push(s,UINT32_C(0x4c436),32);s->ip=target;return; }
case UINT32_C(0x4c436): { /* add esp, 4 */ tick(s,UINT32_C(0x4c436),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c439): { /* jmp 0x4c282 */ tick(s,UINT32_C(0x4c439),5); s->ip=UINT32_C(0x4c282);return; }
case UINT32_C(0x4c43e): { /* add dword ptr [eax], 4 */ tick(s,UINT32_C(0x4c43e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x4c441): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c441),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c443): { /* mov al, byte ptr [eax - 4] */ tick(s,UINT32_C(0x4c443),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c446): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x4c446),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c448): { /* xor eax, eax */ tick(s,UINT32_C(0x4c448),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c44a): { /* mov byte ptr [esi + 1], al */ tick(s,UINT32_C(0x4c44a),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c44d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4c44d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4c450): { /* jmp 0x4c462 */ tick(s,UINT32_C(0x4c450),2); s->ip=UINT32_C(0x4c462);return; }
case UINT32_C(0x4c452): { /* xor edx, edx */ tick(s,UINT32_C(0x4c452),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c454): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x4c454),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4c457): { /* mov al, byte ptr [ebx + 0x15] */ tick(s,UINT32_C(0x4c457),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c45a): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x4c45a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c45c): { /* mov byte ptr [esi + 1], dl */ tick(s,UINT32_C(0x4c45c),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c45f): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x4c45f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4c462): { /* mov dword ptr [ebx + 8], 1 */ tick(s,UINT32_C(0x4c462),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x1),32); }
case UINT32_C(0x4c469): { /* mov eax, 1 */ tick(s,UINT32_C(0x4c469),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4c46e): { /* and byte ptr [ebx + 0x14], 0xf9 */ tick(s,UINT32_C(0x4c46e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4c472): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x4c472),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c476): { /* je 0x4c4b5 */ tick(s,UINT32_C(0x4c476),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4b5);return;} }
case UINT32_C(0x4c478): { /* mov es, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c478),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x4c47b): { /* cmp byte ptr es:[edi], 0x2d */ tick(s,UINT32_C(0x4c47b),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c47f): { /* jne 0x4c489 */ tick(s,UINT32_C(0x4c47f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c489);return;} }
case UINT32_C(0x4c481): { /* dec eax */ tick(s,UINT32_C(0x4c481),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4c482): { /* mov byte ptr [ebx + 0x17], 0x2d */ tick(s,UINT32_C(0x4c482),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),UINT32_C(0x2d),8); }
case UINT32_C(0x4c486): { /* inc edi */ tick(s,UINT32_C(0x4c486),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4c487): { /* jmp 0x4c49f */ tick(s,UINT32_C(0x4c487),2); s->ip=UINT32_C(0x4c49f);return; }
case UINT32_C(0x4c489): { /* test byte ptr [ebx + 0x14], 2 */ tick(s,UINT32_C(0x4c489),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c48d): { /* je 0x4c495 */ tick(s,UINT32_C(0x4c48d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c495);return;} }
case UINT32_C(0x4c48f): { /* mov byte ptr [ebx + 0x17], 0x20 */ tick(s,UINT32_C(0x4c48f),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),UINT32_C(0x20),8); }
case UINT32_C(0x4c493): { /* jmp 0x4c49f */ tick(s,UINT32_C(0x4c493),2); s->ip=UINT32_C(0x4c49f);return; }
case UINT32_C(0x4c495): { /* test byte ptr [ebx + 0x14], 4 */ tick(s,UINT32_C(0x4c495),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c499): { /* je 0x4c4a3 */ tick(s,UINT32_C(0x4c499),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4a3);return;} }
case UINT32_C(0x4c49b): { /* mov byte ptr [ebx + 0x17], 0x2b */ tick(s,UINT32_C(0x4c49b),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),UINT32_C(0x2b),8); }
case UINT32_C(0x4c49f): { /* mov byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x4c49f),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4c4a3): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c4a3),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4a6): { /* jle 0x4c4ad */ tick(s,UINT32_C(0x4c4a6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4c4ad);return;} }
case UINT32_C(0x4c4a8): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4c4a8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4c4ab): { /* jmp 0x4c4b5 */ tick(s,UINT32_C(0x4c4ab),2); s->ip=UINT32_C(0x4c4b5);return; }
case UINT32_C(0x4c4ad): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c4ad),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4c4b0): { /* sub esi, eax */ tick(s,UINT32_C(0x4c4b0),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c4b2): { /* mov dword ptr [ebx + 0xc], esi */ tick(s,UINT32_C(0x4c4b2),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4c4b5): { /* cmp byte ptr [ebx + 0x16], 0x2a */ tick(s,UINT32_C(0x4c4b5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c4b9): { /* jne 0x4c4c3 */ tick(s,UINT32_C(0x4c4b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c4c3);return;} }
case UINT32_C(0x4c4bb): { /* mov byte ptr [ebx + 0x17], 0 */ tick(s,UINT32_C(0x4c4bb),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x4c4bf): { /* and byte ptr [ebx + 0x14], 0xf9 */ tick(s,UINT32_C(0x4c4bf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,8); }
case UINT32_C(0x4c4c3): { /* cmp dword ptr [ebx + 8], -1 */ tick(s,UINT32_C(0x4c4c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4c7): { /* je 0x4c4ce */ tick(s,UINT32_C(0x4c4c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4ce);return;} }
case UINT32_C(0x4c4c9): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c4c9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c4cc): { /* jge 0x4c4d7 */ tick(s,UINT32_C(0x4c4cc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4c4d7);return;} }
case UINT32_C(0x4c4ce): { /* cmp byte ptr [ebx + 0x15], 0x63 */ tick(s,UINT32_C(0x4c4ce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x15) + s->r[3])),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c4d2): { /* je 0x4c4d7 */ tick(s,UINT32_C(0x4c4d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c4d7);return;} }
case UINT32_C(0x4c4d4): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4c4d4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4c4d7): { /* mov eax, ds */ tick(s,UINT32_C(0x4c4d7),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x4c4d9): { /* push -1 */ tick(s,UINT32_C(0x4c4d9),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4c4db): { /* movzx eax, ax */ tick(s,UINT32_C(0x4c4db),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4c4de): { /* push eax */ tick(s,UINT32_C(0x4c4de),1); push(s,s->r[0],32); }
case UINT32_C(0x4c4df): { /* lea edx, [ebx + 0x17] */ tick(s,UINT32_C(0x4c4df),3); s->r[2]=((UINT32_C(0x17) + s->r[3])); }
case UINT32_C(0x4c4e2): { /* push edx */ tick(s,UINT32_C(0x4c4e2),1); push(s,s->r[2],32); }
case UINT32_C(0x4c4e3): { /* call 0x4bf40 */ tick(s,UINT32_C(0x4c4e3),5); uint32_t target=UINT32_C(0x4bf40);push(s,UINT32_C(0x4c4e8),32);s->ip=target;return; }
case UINT32_C(0x4c4e8): { /* add eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c4e8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c4eb): { /* mov dx, word ptr [ebp - 4] */ tick(s,UINT32_C(0x4c4eb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c4ef): { /* add eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4c4ef),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c4f2): { /* add esp, 0xc */ tick(s,UINT32_C(0x4c4f2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c4f5): { /* sub dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x4c4f5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4c4f8): { /* mov eax, edi */ tick(s,UINT32_C(0x4c4f8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4c4fa): { /* jmp 0x4bdde */ tick(s,UINT32_C(0x4c4fa),5); s->ip=UINT32_C(0x4bdde);return; }
case UINT32_C(0x4c4ff): { /* push ebx */ tick(s,UINT32_C(0x4c4ff),1); push(s,s->r[3],32); }
case UINT32_C(0x4c500): { /* push ebp */ tick(s,UINT32_C(0x4c500),1); push(s,s->r[5],32); }
case UINT32_C(0x4c501): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c501),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c503): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4c503),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4c506): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x4c506),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c509): { /* je 0x4c51c */ tick(s,UINT32_C(0x4c509),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c51c);return;} }
case UINT32_C(0x4c50b): { /* movzx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x4c50b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4c50e): { /* push eax */ tick(s,UINT32_C(0x4c50e),1); push(s,s->r[0],32); }
case UINT32_C(0x4c50f): { /* call 0x4b351 */ tick(s,UINT32_C(0x4c50f),5); uint32_t target=UINT32_C(0x4b351);push(s,UINT32_C(0x4c514),32);s->ip=target;return; }
case UINT32_C(0x4c514): { /* add esp, 4 */ tick(s,UINT32_C(0x4c514),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c517): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x4c517),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4c519): { /* inc ebx */ tick(s,UINT32_C(0x4c519),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c51a): { /* jmp 0x4c506 */ tick(s,UINT32_C(0x4c51a),2); s->ip=UINT32_C(0x4c506);return; }
case UINT32_C(0x4c51c): { /* pop ebp */ tick(s,UINT32_C(0x4c51c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c51d): { /* pop ebx */ tick(s,UINT32_C(0x4c51d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c51e): { /* ret  */ tick(s,UINT32_C(0x4c51e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c520): { /* push esi */ tick(s,UINT32_C(0x4c520),1); push(s,s->r[6],32); }
case UINT32_C(0x4c521): { /* push edi */ tick(s,UINT32_C(0x4c521),1); push(s,s->r[7],32); }
case UINT32_C(0x4c522): { /* push ecx */ tick(s,UINT32_C(0x4c522),1); push(s,s->r[1],32); }
case UINT32_C(0x4c523): { /* push ds */ tick(s,UINT32_C(0x4c523),1); push(s,s->seg[3],32); }
case UINT32_C(0x4c524): { /* mov ds, edx */ tick(s,UINT32_C(0x4c524),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4c526): { /* or eax, eax */ tick(s,UINT32_C(0x4c526),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c528): { /* je 0x4c575 */ tick(s,UINT32_C(0x4c528),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c575);return;} }
case UINT32_C(0x4c52a): { /* add eax, 7 */ tick(s,UINT32_C(0x4c52a),5); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c52f): { /* jb 0x4c575 */ tick(s,UINT32_C(0x4c52f),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c575);return;} }
case UINT32_C(0x4c531): { /* and al, 0xfc */ tick(s,UINT32_C(0x4c531),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c533): { /* mov edx, 0xc */ tick(s,UINT32_C(0x4c533),5); s->r[2]=(UINT32_C(0xc)); }
case UINT32_C(0x4c538): { /* sub eax, edx */ tick(s,UINT32_C(0x4c538),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c53a): { /* cmc  */ tick(s,UINT32_C(0x4c53a),1); s->flags^=CF; }
case UINT32_C(0x4c53b): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x4c53b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c53d): { /* and eax, ecx */ tick(s,UINT32_C(0x4c53d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c53f): { /* add eax, edx */ tick(s,UINT32_C(0x4c53f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c541): { /* cmp eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4c541),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c544): { /* ja 0x4c575 */ tick(s,UINT32_C(0x4c544),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c575);return;} }
case UINT32_C(0x4c546): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c546),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4c549): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4c549),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4c54c): { /* cmp eax, edi */ tick(s,UINT32_C(0x4c54c),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c54e): { /* ja 0x4c555 */ tick(s,UINT32_C(0x4c54e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c555);return;} }
case UINT32_C(0x4c550): { /* mov esi, dword ptr [ebx + 0x24] */ tick(s,UINT32_C(0x4c550),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),32)); }
case UINT32_C(0x4c553): { /* sub edi, edi */ tick(s,UINT32_C(0x4c553),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c555): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x4c555),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4c557): { /* cmp eax, edx */ tick(s,UINT32_C(0x4c557),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c559): { /* jbe 0x4c579 */ tick(s,UINT32_C(0x4c559),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c579);return;} }
case UINT32_C(0x4c55f): { /* sub edi, edx */ tick(s,UINT32_C(0x4c55f),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c561): { /* cmc  */ tick(s,UINT32_C(0x4c561),1); s->flags^=CF; }
case UINT32_C(0x4c562): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x4c562),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c564): { /* and edi, ecx */ tick(s,UINT32_C(0x4c564),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c566): { /* add edi, edx */ tick(s,UINT32_C(0x4c566),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c568): { /* lea edx, [ebx + 0x1c] */ tick(s,UINT32_C(0x4c568),3); s->r[2]=((UINT32_C(0x1c) + s->r[3])); }
case UINT32_C(0x4c56b): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4c56b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4c56e): { /* cmp esi, edx */ tick(s,UINT32_C(0x4c56e),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c570): { /* jne 0x4c555 */ tick(s,UINT32_C(0x4c570),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c555);return;} }
case UINT32_C(0x4c572): { /* mov dword ptr [ebx + 0x10], edi */ tick(s,UINT32_C(0x4c572),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c575): { /* sub eax, eax */ tick(s,UINT32_C(0x4c575),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c577): { /* jmp 0x4c5c6 */ tick(s,UINT32_C(0x4c577),2); s->ip=UINT32_C(0x4c5c6);return; }
case UINT32_C(0x4c579): { /* sub edx, eax */ tick(s,UINT32_C(0x4c579),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c57b): { /* mov dword ptr [ebx + 0xc], edi */ tick(s,UINT32_C(0x4c57b),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c57e): { /* inc dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4c57e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,32); }
case UINT32_C(0x4c581): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4c581),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4c584): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x4c584),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c587): { /* jb 0x4c5a7 */ tick(s,UINT32_C(0x4c587),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c5a7);return;} }
case UINT32_C(0x4c589): { /* mov edi, esi */ tick(s,UINT32_C(0x4c589),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4c58b): { /* add edi, eax */ tick(s,UINT32_C(0x4c58b),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c58d): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x4c58d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c590): { /* mov dword ptr [edi], edx */ tick(s,UINT32_C(0x4c590),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[2],32); }
case UINT32_C(0x4c592): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x4c592),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4c594): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4c594),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4c597): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x4c597),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
case UINT32_C(0x4c59a): { /* mov dword ptr [edi + 8], ecx */ tick(s,UINT32_C(0x4c59a),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[1],32); }
case UINT32_C(0x4c59d): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x4c59d),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c5a0): { /* mov ebx, ecx */ tick(s,UINT32_C(0x4c5a0),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x4c5a2): { /* mov dword ptr [ebx + 4], edi */ tick(s,UINT32_C(0x4c5a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c5a5): { /* jmp 0x4c5bc */ tick(s,UINT32_C(0x4c5a5),2); s->ip=UINT32_C(0x4c5bc);return; }
case UINT32_C(0x4c5a7): { /* dec dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4c5a7),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x4c5aa): { /* mov eax, esi */ tick(s,UINT32_C(0x4c5aa),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c5ac): { /* mov edi, ecx */ tick(s,UINT32_C(0x4c5ac),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x4c5ae): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4c5ae),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4c5b1): { /* mov dword ptr [esi + 8], edi */ tick(s,UINT32_C(0x4c5b1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[7],32); }
case UINT32_C(0x4c5b4): { /* mov dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x4c5b4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[6],32); }
case UINT32_C(0x4c5b7): { /* mov dword ptr [ebx + 8], esi */ tick(s,UINT32_C(0x4c5b7),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4c5ba): { /* mov esi, eax */ tick(s,UINT32_C(0x4c5ba),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4c5bc): { /* or dword ptr [esi], 1 */ tick(s,UINT32_C(0x4c5bc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=UINT32_C(0x1),v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x4c5bf): { /* mov eax, esi */ tick(s,UINT32_C(0x4c5bf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c5c1): { /* add eax, 4 */ tick(s,UINT32_C(0x4c5c1),5); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c5c6): { /* pop ds */ tick(s,UINT32_C(0x4c5c6),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4c5c7): { /* pop ecx */ tick(s,UINT32_C(0x4c5c7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4c5c8): { /* pop edi */ tick(s,UINT32_C(0x4c5c8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c5c9): { /* pop esi */ tick(s,UINT32_C(0x4c5c9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c5ca): { /* ret  */ tick(s,UINT32_C(0x4c5ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c5cb): { /* jmp 0x4c6d6 */ tick(s,UINT32_C(0x4c5cb),5); s->ip=UINT32_C(0x4c6d6);return; }
case UINT32_C(0x4c5d0): { /* push esi */ tick(s,UINT32_C(0x4c5d0),1); push(s,s->r[6],32); }
case UINT32_C(0x4c5d1): { /* push edi */ tick(s,UINT32_C(0x4c5d1),1); push(s,s->r[7],32); }
case UINT32_C(0x4c5d2): { /* push ecx */ tick(s,UINT32_C(0x4c5d2),1); push(s,s->r[1],32); }
case UINT32_C(0x4c5d3): { /* push ds */ tick(s,UINT32_C(0x4c5d3),1); push(s,s->seg[3],32); }
case UINT32_C(0x4c5d4): { /* mov ds, edx */ tick(s,UINT32_C(0x4c5d4),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x4c5d6): { /* or eax, eax */ tick(s,UINT32_C(0x4c5d6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c5d8): { /* je 0x4c5cb */ tick(s,UINT32_C(0x4c5d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c5cb);return;} }
case UINT32_C(0x4c5da): { /* mov esi, eax */ tick(s,UINT32_C(0x4c5da),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4c5dc): { /* sub esi, 4 */ tick(s,UINT32_C(0x4c5dc),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c5df): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4c5df),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4c5e1): { /* test al, 1 */ tick(s,UINT32_C(0x4c5e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c5e3): { /* je 0x4c5cb */ tick(s,UINT32_C(0x4c5e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c5cb);return;} }
case UINT32_C(0x4c5e5): { /* and al, 0xfe */ tick(s,UINT32_C(0x4c5e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c5e7): { /* mov edi, esi */ tick(s,UINT32_C(0x4c5e7),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4c5e9): { /* add edi, eax */ tick(s,UINT32_C(0x4c5e9),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c5eb): { /* test dword ptr [edi], 1 */ tick(s,UINT32_C(0x4c5eb),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x1),v=alu(s,4,a,b,32); }
case UINT32_C(0x4c5f1): { /* jne 0x4c612 */ tick(s,UINT32_C(0x4c5f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c612);return;} }
case UINT32_C(0x4c5f3): { /* cmp edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c5f3),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c5f6): { /* jne 0x4c5fb */ tick(s,UINT32_C(0x4c5f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c5fb);return;} }
case UINT32_C(0x4c5f8): { /* mov dword ptr [ebx + 8], esi */ tick(s,UINT32_C(0x4c5f8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4c5fb): { /* add eax, dword ptr [edi] */ tick(s,UINT32_C(0x4c5fb),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c5fd): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x4c5fd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4c5ff): { /* push ebx */ tick(s,UINT32_C(0x4c5ff),1); push(s,s->r[3],32); }
case UINT32_C(0x4c600): { /* mov ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4c600),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x4c603): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4c603),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4c606): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x4c606),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c609): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x4c609),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
case UINT32_C(0x4c60c): { /* pop ebx */ tick(s,UINT32_C(0x4c60c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c60d): { /* dec dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4c60d),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x4c610): { /* jmp 0x4c68e */ tick(s,UINT32_C(0x4c610),2); s->ip=UINT32_C(0x4c68e);return; }
case UINT32_C(0x4c612): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x4c612),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x4c614): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c614),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4c617): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c617),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c619): { /* jae 0x4c629 */ tick(s,UINT32_C(0x4c619),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c629);return;} }
case UINT32_C(0x4c61b): { /* cmp esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4c61b),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c61e): { /* ja 0x4c68e */ tick(s,UINT32_C(0x4c61e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c620): { /* mov edi, dword ptr [ebx + 0x24] */ tick(s,UINT32_C(0x4c620),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),32)); }
case UINT32_C(0x4c623): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c623),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c625): { /* jb 0x4c68e */ tick(s,UINT32_C(0x4c625),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c627): { /* jmp 0x4c638 */ tick(s,UINT32_C(0x4c627),2); s->ip=UINT32_C(0x4c638);return; }
case UINT32_C(0x4c629): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4c629),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4c62c): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c62c),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c62e): { /* jb 0x4c68e */ tick(s,UINT32_C(0x4c62e),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c630): { /* lea edi, [ebx + 0x1c] */ tick(s,UINT32_C(0x4c630),3); s->r[7]=((UINT32_C(0x1c) + s->r[3])); }
case UINT32_C(0x4c633): { /* cmp esi, dword ptr [ebx + 0x20] */ tick(s,UINT32_C(0x4c633),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c636): { /* ja 0x4c68e */ tick(s,UINT32_C(0x4c636),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c638): { /* sub edx, edx */ tick(s,UINT32_C(0x4c638),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c63a): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4c63a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x4c63d): { /* mov ecx, dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4c63d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32)); }
case UINT32_C(0x4c640): { /* inc ecx */ tick(s,UINT32_C(0x4c640),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4c641): { /* div ecx */ tick(s,UINT32_C(0x4c641),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x4c643): { /* dec ecx */ tick(s,UINT32_C(0x4c643),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4c644): { /* cmp eax, ecx */ tick(s,UINT32_C(0x4c644),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c646): { /* jae 0x4c66d */ tick(s,UINT32_C(0x4c646),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c66d);return;} }
case UINT32_C(0x4c648): { /* mov edx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4c648),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x4c64b): { /* sub edx, ecx */ tick(s,UINT32_C(0x4c64b),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c64d): { /* add eax, eax */ tick(s,UINT32_C(0x4c64d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c64f): { /* cmp edx, ecx */ tick(s,UINT32_C(0x4c64f),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c651): { /* ja 0x4c655 */ tick(s,UINT32_C(0x4c651),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c655);return;} }
case UINT32_C(0x4c653): { /* sub eax, eax */ tick(s,UINT32_C(0x4c653),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c655): { /* mov edi, esi */ tick(s,UINT32_C(0x4c655),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4c657): { /* add edi, dword ptr [esi] */ tick(s,UINT32_C(0x4c657),2); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c659): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x4c659),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4c65b): { /* test dl, 1 */ tick(s,UINT32_C(0x4c65b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c65e): { /* je 0x4c68e */ tick(s,UINT32_C(0x4c65e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c660): { /* cmp edx, -1 */ tick(s,UINT32_C(0x4c660),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c663): { /* je 0x4c66d */ tick(s,UINT32_C(0x4c663),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c66d);return;} }
case UINT32_C(0x4c665): { /* and dl, 0xfe */ tick(s,UINT32_C(0x4c665),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c668): { /* add edi, edx */ tick(s,UINT32_C(0x4c668),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4c66a): { /* dec eax */ tick(s,UINT32_C(0x4c66a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4c66b): { /* jne 0x4c659 */ tick(s,UINT32_C(0x4c66b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c659);return;} }
case UINT32_C(0x4c66d): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c66d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4c670): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c670),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c672): { /* jae 0x4c677 */ tick(s,UINT32_C(0x4c672),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c677);return;} }
case UINT32_C(0x4c674): { /* mov edi, dword ptr [ebx + 0x24] */ tick(s,UINT32_C(0x4c674),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),32)); }
case UINT32_C(0x4c677): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c677),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c679): { /* jb 0x4c68e */ tick(s,UINT32_C(0x4c679),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c67b): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4c67b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4c67e): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c67e),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c680): { /* jb 0x4c68e */ tick(s,UINT32_C(0x4c680),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c682): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4c682),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4c685): { /* cmp esi, edi */ tick(s,UINT32_C(0x4c685),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c687): { /* jb 0x4c68e */ tick(s,UINT32_C(0x4c687),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c68e);return;} }
case UINT32_C(0x4c689): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x4c689),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x4c68c): { /* jmp 0x4c677 */ tick(s,UINT32_C(0x4c68c),2); s->ip=UINT32_C(0x4c677);return; }
case UINT32_C(0x4c68e): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4c68e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x4c691): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x4c691),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4c693): { /* xchg edi, edx */ tick(s,UINT32_C(0x4c693),2); uint32_t a=s->r[7],b=s->r[2];s->r[7]=(b);s->r[2]=(a); }
case UINT32_C(0x4c695): { /* mov eax, edi */ tick(s,UINT32_C(0x4c695),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x4c697): { /* add eax, dword ptr [edi] */ tick(s,UINT32_C(0x4c697),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c699): { /* cmp eax, esi */ tick(s,UINT32_C(0x4c699),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c69b): { /* jne 0x4c6ad */ tick(s,UINT32_C(0x4c69b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c6ad);return;} }
case UINT32_C(0x4c69d): { /* add ecx, dword ptr [edi] */ tick(s,UINT32_C(0x4c69d),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c69f): { /* mov dword ptr [edi], ecx */ tick(s,UINT32_C(0x4c69f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[1],32); }
case UINT32_C(0x4c6a1): { /* cmp esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c6a1),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c6a4): { /* jne 0x4c6a9 */ tick(s,UINT32_C(0x4c6a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c6a9);return;} }
case UINT32_C(0x4c6a6): { /* mov dword ptr [ebx + 8], edi */ tick(s,UINT32_C(0x4c6a6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[7],32); }
case UINT32_C(0x4c6a9): { /* mov esi, edi */ tick(s,UINT32_C(0x4c6a9),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x4c6ab): { /* jmp 0x4c6be */ tick(s,UINT32_C(0x4c6ab),2); s->ip=UINT32_C(0x4c6be);return; }
case UINT32_C(0x4c6ad): { /* inc dword ptr [ebx + 0x18] */ tick(s,UINT32_C(0x4c6ad),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),v,32); }
case UINT32_C(0x4c6b0): { /* mov dword ptr [esi + 8], edx */ tick(s,UINT32_C(0x4c6b0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[2],32); }
case UINT32_C(0x4c6b3): { /* mov dword ptr [esi + 4], edi */ tick(s,UINT32_C(0x4c6b3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[7],32); }
case UINT32_C(0x4c6b6): { /* mov dword ptr [edi + 8], esi */ tick(s,UINT32_C(0x4c6b6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),s->r[6],32); }
case UINT32_C(0x4c6b9): { /* mov edi, edx */ tick(s,UINT32_C(0x4c6b9),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x4c6bb): { /* mov dword ptr [edi + 4], esi */ tick(s,UINT32_C(0x4c6bb),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[6],32); }
case UINT32_C(0x4c6be): { /* dec dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x4c6be),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),v,32); }
case UINT32_C(0x4c6c1): { /* cmp esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4c6c1),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c6c4): { /* jae 0x4c6ce */ tick(s,UINT32_C(0x4c6c4),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c6ce);return;} }
case UINT32_C(0x4c6c6): { /* cmp ecx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4c6c6),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c6c9): { /* jbe 0x4c6ce */ tick(s,UINT32_C(0x4c6c9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c6ce);return;} }
case UINT32_C(0x4c6cb): { /* mov dword ptr [ebx + 0xc], ecx */ tick(s,UINT32_C(0x4c6cb),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4c6ce): { /* cmp ecx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4c6ce),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c6d1): { /* jbe 0x4c6d6 */ tick(s,UINT32_C(0x4c6d1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c6d6);return;} }
case UINT32_C(0x4c6d3): { /* mov dword ptr [ebx + 0x10], ecx */ tick(s,UINT32_C(0x4c6d3),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4c6d6): { /* pop ds */ tick(s,UINT32_C(0x4c6d6),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4c6d7): { /* pop ecx */ tick(s,UINT32_C(0x4c6d7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4c6d8): { /* pop edi */ tick(s,UINT32_C(0x4c6d8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c6d9): { /* pop esi */ tick(s,UINT32_C(0x4c6d9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c6da): { /* ret  */ tick(s,UINT32_C(0x4c6da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c6db): { /* push ebx */ tick(s,UINT32_C(0x4c6db),1); push(s,s->r[3],32); }
case UINT32_C(0x4c6dc): { /* push ebp */ tick(s,UINT32_C(0x4c6dc),1); push(s,s->r[5],32); }
case UINT32_C(0x4c6dd): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c6dd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c6df): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x4c6df),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x4c6e2): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4c6e2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4c6e5): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4c6e5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4c6e8): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c6e8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c6ea): { /* jne 0x4c6f0 */ tick(s,UINT32_C(0x4c6ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c6f0);return;} }
case UINT32_C(0x4c6ec): { /* xor eax, eax */ tick(s,UINT32_C(0x4c6ec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c6ee): { /* jmp 0x4c725 */ tick(s,UINT32_C(0x4c6ee),2); s->ip=UINT32_C(0x4c725);return; }
case UINT32_C(0x4c6f0): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x4c6f0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c6f2): { /* mov ch, byte ptr [eax] */ tick(s,UINT32_C(0x4c6f2),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c6f4): { /* cmp cl, 0x41 */ tick(s,UINT32_C(0x4c6f4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6f7): { /* jb 0x4c701 */ tick(s,UINT32_C(0x4c6f7),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c701);return;} }
case UINT32_C(0x4c6f9): { /* cmp cl, 0x5a */ tick(s,UINT32_C(0x4c6f9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c6fc): { /* ja 0x4c701 */ tick(s,UINT32_C(0x4c6fc),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c701);return;} }
case UINT32_C(0x4c6fe): { /* add cl, 0x20 */ tick(s,UINT32_C(0x4c6fe),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c701): { /* cmp ch, 0x41 */ tick(s,UINT32_C(0x4c701),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c704): { /* jb 0x4c70e */ tick(s,UINT32_C(0x4c704),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c706): { /* cmp ch, 0x5a */ tick(s,UINT32_C(0x4c706),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c709): { /* ja 0x4c70e */ tick(s,UINT32_C(0x4c709),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c70e);return;} }
case UINT32_C(0x4c70b): { /* add ch, 0x20 */ tick(s,UINT32_C(0x4c70b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c70e): { /* cmp cl, ch */ tick(s,UINT32_C(0x4c70e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c710): { /* je 0x4c71c */ tick(s,UINT32_C(0x4c710),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c71c);return;} }
case UINT32_C(0x4c712): { /* movzx eax, cl */ tick(s,UINT32_C(0x4c712),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4c715): { /* movzx edx, ch */ tick(s,UINT32_C(0x4c715),3); s->r[2]=(((s->r[1] >> 8) & UINT32_C(0xff))); }
case UINT32_C(0x4c718): { /* sub eax, edx */ tick(s,UINT32_C(0x4c718),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c71a): { /* jmp 0x4c725 */ tick(s,UINT32_C(0x4c71a),2); s->ip=UINT32_C(0x4c725);return; }
case UINT32_C(0x4c71c): { /* test ch, ch */ tick(s,UINT32_C(0x4c71c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4c71e): { /* je 0x4c6ec */ tick(s,UINT32_C(0x4c71e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c6ec);return;} }
case UINT32_C(0x4c720): { /* dec ebx */ tick(s,UINT32_C(0x4c720),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x4c721): { /* inc eax */ tick(s,UINT32_C(0x4c721),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4c722): { /* inc edx */ tick(s,UINT32_C(0x4c722),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4c723): { /* jmp 0x4c6e8 */ tick(s,UINT32_C(0x4c723),2); s->ip=UINT32_C(0x4c6e8);return; }
case UINT32_C(0x4c725): { /* pop ebp */ tick(s,UINT32_C(0x4c725),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c726): { /* pop ebx */ tick(s,UINT32_C(0x4c726),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c727): { /* ret  */ tick(s,UINT32_C(0x4c727),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c728): { /* cmp dword ptr [0x6c62c], 0 */ tick(s,UINT32_C(0x4c728),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c62c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c72f): { /* je 0x4c748 */ tick(s,UINT32_C(0x4c72f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c748);return;} }
case UINT32_C(0x4c731): { /* mov eax, dword ptr [0x6c654] */ tick(s,UINT32_C(0x4c731),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c654))),32)); }
case UINT32_C(0x4c736): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x4c736),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c738): { /* add edx, eax */ tick(s,UINT32_C(0x4c738),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c73a): { /* add edx, 8 */ tick(s,UINT32_C(0x4c73a),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c73d): { /* cmp edx, dword ptr [0x6c6dc] */ tick(s,UINT32_C(0x4c73d),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c6dc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c743): { /* jne 0x4c748 */ tick(s,UINT32_C(0x4c743),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c748);return;} }
case UINT32_C(0x4c745): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c745),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4c747): { /* ret  */ tick(s,UINT32_C(0x4c747),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c748): { /* xor eax, eax */ tick(s,UINT32_C(0x4c748),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c74a): { /* ret  */ tick(s,UINT32_C(0x4c74a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c74b): { /* push ebx */ tick(s,UINT32_C(0x4c74b),1); push(s,s->r[3],32); }
case UINT32_C(0x4c74c): { /* push esi */ tick(s,UINT32_C(0x4c74c),1); push(s,s->r[6],32); }
case UINT32_C(0x4c74d): { /* push edi */ tick(s,UINT32_C(0x4c74d),1); push(s,s->r[7],32); }
case UINT32_C(0x4c74e): { /* push ebp */ tick(s,UINT32_C(0x4c74e),1); push(s,s->r[5],32); }
case UINT32_C(0x4c74f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c74f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c751): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4c751),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4c754): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x4c754),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4c757): { /* mov cx, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4c757),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c75b): { /* mov bx, ax */ tick(s,UINT32_C(0x4c75b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c75e): { /* mov ah, 5 */ tick(s,UINT32_C(0x4c75e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c760): { /* mov al, 1 */ tick(s,UINT32_C(0x4c760),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c762): { /* int 0x31 */ tick(s,UINT32_C(0x4c762),2); interrupt_guest(s,rd(s,UINT32_C(0x4c763),8));if(s->halted)return; }
case UINT32_C(0x4c764): { /* sbb eax, eax */ tick(s,UINT32_C(0x4c764),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c766): { /* not eax */ tick(s,UINT32_C(0x4c766),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x4c768): { /* jne 0x4c773 */ tick(s,UINT32_C(0x4c768),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c773);return;} }
case UINT32_C(0x4c76a): { /* mov ax, bx */ tick(s,UINT32_C(0x4c76a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c76d): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x4c76d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4c770): { /* mov ax, cx */ tick(s,UINT32_C(0x4c770),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c773): { /* test eax, eax */ tick(s,UINT32_C(0x4c773),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c775): { /* jne 0x4c7ea */ tick(s,UINT32_C(0x4c775),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c7ea);return;} }
case UINT32_C(0x4c77b): { /* test word ptr [0x7156a], 0xfff0 */ tick(s,UINT32_C(0x4c77b),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7156a))),16),b=UINT32_C(0xfff0),v=alu(s,4,a,b,16); }
case UINT32_C(0x4c784): { /* je 0x4c790 */ tick(s,UINT32_C(0x4c784),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c790);return;} }
case UINT32_C(0x4c786): { /* mov dword ptr [0x71568], 0xfffff */ tick(s,UINT32_C(0x4c786),10); wr(s,(sb(s,3)+(UINT32_C(0x71568))),UINT32_C(0xfffff),32); }
case UINT32_C(0x4c790): { /* cmp dword ptr [ebp + 0x14], 0x10000 */ tick(s,UINT32_C(0x4c790),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),b=UINT32_C(0x10000),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c797): { /* ja 0x4c7e8 */ tick(s,UINT32_C(0x4c797),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c7e8);return;} }
case UINT32_C(0x4c799): { /* mov ebx, dword ptr [0x71568] */ tick(s,UINT32_C(0x4c799),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71568))),32)); }
case UINT32_C(0x4c79f): { /* shr ebx, 4 */ tick(s,UINT32_C(0x4c79f),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x4c7a2): { /* or bl, 1 */ tick(s,UINT32_C(0x4c7a2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c7a5): { /* mov ah, 0x48 */ tick(s,UINT32_C(0x4c7a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x48)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c7a7): { /* int 0x21 */ tick(s,UINT32_C(0x4c7a7),2); interrupt_guest(s,rd(s,UINT32_C(0x4c7a8),8));if(s->halted)return; }
case UINT32_C(0x4c7a9): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4c7a9),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4c7ab): { /* ror eax, 1 */ tick(s,UINT32_C(0x4c7ab),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4c7ad): { /* mov esi, eax */ tick(s,UINT32_C(0x4c7ad),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4c7af): { /* test eax, eax */ tick(s,UINT32_C(0x4c7af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c7b1): { /* jl 0x4c7e8 */ tick(s,UINT32_C(0x4c7b1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4c7e8);return;} }
case UINT32_C(0x4c7b3): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4c7b3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4c7b6): { /* shr ebx, 4 */ tick(s,UINT32_C(0x4c7b6),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x4c7b9): { /* mov ah, 0x48 */ tick(s,UINT32_C(0x4c7b9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x48)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c7bb): { /* int 0x21 */ tick(s,UINT32_C(0x4c7bb),2); interrupt_guest(s,rd(s,UINT32_C(0x4c7bc),8));if(s->halted)return; }
case UINT32_C(0x4c7bd): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4c7bd),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4c7bf): { /* ror eax, 1 */ tick(s,UINT32_C(0x4c7bf),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4c7c1): { /* mov edi, eax */ tick(s,UINT32_C(0x4c7c1),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4c7c3): { /* mov ebx, eax */ tick(s,UINT32_C(0x4c7c3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4c7c5): { /* mov eax, esi */ tick(s,UINT32_C(0x4c7c5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4c7c7): { /* push es */ tick(s,UINT32_C(0x4c7c7),1); push(s,s->seg[0],32); }
case UINT32_C(0x4c7c8): { /* mov es, eax */ tick(s,UINT32_C(0x4c7c8),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x4c7ca): { /* mov ah, 0x49 */ tick(s,UINT32_C(0x4c7ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x49)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c7cc): { /* int 0x21 */ tick(s,UINT32_C(0x4c7cc),2); interrupt_guest(s,rd(s,UINT32_C(0x4c7cd),8));if(s->halted)return; }
case UINT32_C(0x4c7ce): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4c7ce),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4c7d0): { /* ror eax, 1 */ tick(s,UINT32_C(0x4c7d0),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4c7d2): { /* pop es */ tick(s,UINT32_C(0x4c7d2),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4c7d3): { /* test edi, edi */ tick(s,UINT32_C(0x4c7d3),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c7d5): { /* jl 0x4c7e8 */ tick(s,UINT32_C(0x4c7d5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4c7e8);return;} }
case UINT32_C(0x4c7d7): { /* mov ah, 0 */ tick(s,UINT32_C(0x4c7d7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4c7d9): { /* mov al, 6 */ tick(s,UINT32_C(0x4c7d9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4c7db): { /* int 0x31 */ tick(s,UINT32_C(0x4c7db),2); interrupt_guest(s,rd(s,UINT32_C(0x4c7dc),8));if(s->halted)return; }
case UINT32_C(0x4c7dd): { /* mov ax, cx */ tick(s,UINT32_C(0x4c7dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c7e0): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x4c7e0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4c7e3): { /* mov ax, dx */ tick(s,UINT32_C(0x4c7e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c7e6): { /* jmp 0x4c7ea */ tick(s,UINT32_C(0x4c7e6),2); s->ip=UINT32_C(0x4c7ea);return; }
case UINT32_C(0x4c7e8): { /* xor eax, eax */ tick(s,UINT32_C(0x4c7e8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c7ea): { /* pop ebp */ tick(s,UINT32_C(0x4c7ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c7eb): { /* pop edi */ tick(s,UINT32_C(0x4c7eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4c7ec): { /* pop esi */ tick(s,UINT32_C(0x4c7ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c7ed): { /* pop ebx */ tick(s,UINT32_C(0x4c7ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c7ee): { /* ret  */ tick(s,UINT32_C(0x4c7ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c7ef): { /* push ebx */ tick(s,UINT32_C(0x4c7ef),1); push(s,s->r[3],32); }
case UINT32_C(0x4c7f0): { /* push esi */ tick(s,UINT32_C(0x4c7f0),1); push(s,s->r[6],32); }
case UINT32_C(0x4c7f1): { /* push ebp */ tick(s,UINT32_C(0x4c7f1),1); push(s,s->r[5],32); }
case UINT32_C(0x4c7f2): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c7f2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c7f4): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x4c7f4),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x4c7f7): { /* cmp dword ptr [0x6c7d8], 0 */ tick(s,UINT32_C(0x4c7f7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c7d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c7fe): { /* jne 0x4c807 */ tick(s,UINT32_C(0x4c7fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c807);return;} }
case UINT32_C(0x4c800): { /* xor eax, eax */ tick(s,UINT32_C(0x4c800),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c802): { /* jmp 0x4c9eb */ tick(s,UINT32_C(0x4c802),5); s->ip=UINT32_C(0x4c9eb);return; }
case UINT32_C(0x4c807): { /* cmp dword ptr [0x6c6dc], -2 */ tick(s,UINT32_C(0x4c807),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6dc))),32),b=UINT32_C(0xfffffffe),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c80e): { /* je 0x4c800 */ tick(s,UINT32_C(0x4c80e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c810): { /* add esi, 3 */ tick(s,UINT32_C(0x4c810),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c813): { /* and si, 0xfffc */ tick(s,UINT32_C(0x4c813),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffc),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c817): { /* test esi, esi */ tick(s,UINT32_C(0x4c817),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c819): { /* je 0x4c800 */ tick(s,UINT32_C(0x4c819),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c81b): { /* cmp byte ptr [0x6c70a], 1 */ tick(s,UINT32_C(0x4c81b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c822): { /* je 0x4c82d */ tick(s,UINT32_C(0x4c822),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c82d);return;} }
case UINT32_C(0x4c824): { /* cmp byte ptr [0x6c70a], 9 */ tick(s,UINT32_C(0x4c824),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c82b): { /* jne 0x4c832 */ tick(s,UINT32_C(0x4c82b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c832);return;} }
case UINT32_C(0x4c82d): { /* add esi, 8 */ tick(s,UINT32_C(0x4c82d),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c830): { /* jmp 0x4c839 */ tick(s,UINT32_C(0x4c830),2); s->ip=UINT32_C(0x4c839);return; }
case UINT32_C(0x4c832): { /* call 0x4c728 */ tick(s,UINT32_C(0x4c832),5); uint32_t target=UINT32_C(0x4c728);push(s,UINT32_C(0x4c837),32);s->ip=target;return; }
case UINT32_C(0x4c837): { /* sub esi, eax */ tick(s,UINT32_C(0x4c837),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c839): { /* lea eax, [esi + 0x20] */ tick(s,UINT32_C(0x4c839),3); s->r[0]=((UINT32_C(0x20) + s->r[6])); }
case UINT32_C(0x4c83c): { /* cmp eax, esi */ tick(s,UINT32_C(0x4c83c),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c83e): { /* jb 0x4c800 */ tick(s,UINT32_C(0x4c83e),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c840): { /* mov esi, eax */ tick(s,UINT32_C(0x4c840),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4c842): { /* cmp eax, dword ptr [0x6c7dc] */ tick(s,UINT32_C(0x4c842),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c7dc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c848): { /* jae 0x4c854 */ tick(s,UINT32_C(0x4c848),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c854);return;} }
case UINT32_C(0x4c84a): { /* mov esi, dword ptr [0x6c7dc] */ tick(s,UINT32_C(0x4c84a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c7dc))),32)); }
case UINT32_C(0x4c850): { /* and si, 0xfffe */ tick(s,UINT32_C(0x4c850),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c854): { /* cmp byte ptr [0x6c70a], 1 */ tick(s,UINT32_C(0x4c854),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c85b): { /* je 0x4c866 */ tick(s,UINT32_C(0x4c85b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c866);return;} }
case UINT32_C(0x4c85d): { /* cmp byte ptr [0x6c70a], 9 */ tick(s,UINT32_C(0x4c85d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c864): { /* jne 0x4c8b1 */ tick(s,UINT32_C(0x4c864),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c8b1);return;} }
case UINT32_C(0x4c866): { /* add esi, 0xfff */ tick(s,UINT32_C(0x4c866),6); uint32_t a=s->r[6],b=UINT32_C(0xfff),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c86c): { /* and si, 0xf000 */ tick(s,UINT32_C(0x4c86c),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf000),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c871): { /* cmp byte ptr [0x6c70a], 1 */ tick(s,UINT32_C(0x4c871),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4c878): { /* jne 0x4c885 */ tick(s,UINT32_C(0x4c878),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c885);return;} }
case UINT32_C(0x4c87a): { /* push esi */ tick(s,UINT32_C(0x4c87a),1); push(s,s->r[6],32); }
case UINT32_C(0x4c87b): { /* call 0x4c74b */ tick(s,UINT32_C(0x4c87b),5); uint32_t target=UINT32_C(0x4c74b);push(s,UINT32_C(0x4c880),32);s->ip=target;return; }
case UINT32_C(0x4c880): { /* add esp, 4 */ tick(s,UINT32_C(0x4c880),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c883): { /* jmp 0x4c894 */ tick(s,UINT32_C(0x4c883),2); s->ip=UINT32_C(0x4c894);return; }
case UINT32_C(0x4c885): { /* mov ebx, esi */ tick(s,UINT32_C(0x4c885),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x4c887): { /* mov eax, 0x80004800 */ tick(s,UINT32_C(0x4c887),5); s->r[0]=(UINT32_C(0x80004800)); }
case UINT32_C(0x4c88c): { /* int 0x21 */ tick(s,UINT32_C(0x4c88c),2); interrupt_guest(s,rd(s,UINT32_C(0x4c88d),8));if(s->halted)return; }
case UINT32_C(0x4c88e): { /* sbb ebx, ebx */ tick(s,UINT32_C(0x4c88e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,3,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4c890): { /* not ebx */ tick(s,UINT32_C(0x4c890),2); s->r[3]=(~(s->r[3])); }
case UINT32_C(0x4c892): { /* and eax, ebx */ tick(s,UINT32_C(0x4c892),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c894): { /* test eax, eax */ tick(s,UINT32_C(0x4c894),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c896): { /* je 0x4c9eb */ tick(s,UINT32_C(0x4c896),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c9eb);return;} }
case UINT32_C(0x4c89c): { /* lea ebx, [eax + 8] */ tick(s,UINT32_C(0x4c89c),3); s->r[3]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x4c89f): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x4c89f),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x4c8a5): { /* sub esi, 8 */ tick(s,UINT32_C(0x4c8a5),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c8a8): { /* mov dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x4c8a8),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x4c8af): { /* jmp 0x4c8eb */ tick(s,UINT32_C(0x4c8af),2); s->ip=UINT32_C(0x4c8eb);return; }
case UINT32_C(0x4c8b1): { /* add esi, dword ptr [0x6c6dc] */ tick(s,UINT32_C(0x4c8b1),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c6dc))),32),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c8b7): { /* cmp esi, dword ptr [0x6c6dc] */ tick(s,UINT32_C(0x4c8b7),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c6dc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8bd): { /* jae 0x4c8c4 */ tick(s,UINT32_C(0x4c8bd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4c8c4);return;} }
case UINT32_C(0x4c8bf): { /* mov esi, 0xfffffffe */ tick(s,UINT32_C(0x4c8bf),5); s->r[6]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x4c8c4): { /* push esi */ tick(s,UINT32_C(0x4c8c4),1); push(s,s->r[6],32); }
case UINT32_C(0x4c8c5): { /* call 0x4eab5 */ tick(s,UINT32_C(0x4c8c5),5); uint32_t target=UINT32_C(0x4eab5);push(s,UINT32_C(0x4c8ca),32);s->ip=target;return; }
case UINT32_C(0x4c8ca): { /* add esp, 4 */ tick(s,UINT32_C(0x4c8ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c8cd): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4c8cd),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8d0): { /* je 0x4c800 */ tick(s,UINT32_C(0x4c8d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c8d6): { /* mov ebx, eax */ tick(s,UINT32_C(0x4c8d6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4c8d8): { /* cmp eax, -8 */ tick(s,UINT32_C(0x4c8d8),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffff8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8db): { /* ja 0x4c800 */ tick(s,UINT32_C(0x4c8db),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c8e1): { /* cmp esi, eax */ tick(s,UINT32_C(0x4c8e1),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8e3): { /* jbe 0x4c800 */ tick(s,UINT32_C(0x4c8e3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c8e9): { /* sub esi, eax */ tick(s,UINT32_C(0x4c8e9),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c8eb): { /* lea eax, [esi - 8] */ tick(s,UINT32_C(0x4c8eb),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[6])); }
case UINT32_C(0x4c8ee): { /* cmp eax, esi */ tick(s,UINT32_C(0x4c8ee),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8f0): { /* ja 0x4c800 */ tick(s,UINT32_C(0x4c8f0),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c8f6): { /* mov esi, eax */ tick(s,UINT32_C(0x4c8f6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4c8f8): { /* cmp dword ptr [0x6c62c], 0 */ tick(s,UINT32_C(0x4c8f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c62c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c8ff): { /* je 0x4c924 */ tick(s,UINT32_C(0x4c8ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c924);return;} }
case UINT32_C(0x4c901): { /* mov edx, dword ptr [0x6c62c] */ tick(s,UINT32_C(0x4c901),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c62c))),32)); }
case UINT32_C(0x4c907): { /* mov ecx, edx */ tick(s,UINT32_C(0x4c907),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x4c909): { /* add ecx, dword ptr [edx] */ tick(s,UINT32_C(0x4c909),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c90b): { /* lea edx, [ebx - 8] */ tick(s,UINT32_C(0x4c90b),3); s->r[2]=((UINT32_C(0xfffffff8) + s->r[3])); }
case UINT32_C(0x4c90e): { /* cmp edx, ecx */ tick(s,UINT32_C(0x4c90e),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c910): { /* jne 0x4c924 */ tick(s,UINT32_C(0x4c910),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c924);return;} }
case UINT32_C(0x4c912): { /* mov ebx, dword ptr [0x6c62c] */ tick(s,UINT32_C(0x4c912),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c62c))),32)); }
case UINT32_C(0x4c918): { /* lea esi, [eax + 8] */ tick(s,UINT32_C(0x4c918),3); s->r[6]=((UINT32_C(0x8) + s->r[0])); }
case UINT32_C(0x4c91b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c91b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c91d): { /* add dword ptr [ebx], esi */ tick(s,UINT32_C(0x4c91d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4c91f): { /* jmp 0x4c9b8 */ tick(s,UINT32_C(0x4c91f),5); s->ip=UINT32_C(0x4c9b8);return; }
case UINT32_C(0x4c924): { /* cmp esi, 0x18 */ tick(s,UINT32_C(0x4c924),3); uint32_t a=s->r[6],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c927): { /* jb 0x4c800 */ tick(s,UINT32_C(0x4c927),6); if((s->flags&CF)){s->ip=UINT32_C(0x4c800);return;} }
case UINT32_C(0x4c92d): { /* mov dword ptr [ebx], esi */ tick(s,UINT32_C(0x4c92d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4c92f): { /* mov edx, ebx */ tick(s,UINT32_C(0x4c92f),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4c931): { /* mov eax, dword ptr [0x6c62c] */ tick(s,UINT32_C(0x4c931),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c62c))),32)); }
case UINT32_C(0x4c936): { /* jmp 0x4c93f */ tick(s,UINT32_C(0x4c936),2); s->ip=UINT32_C(0x4c93f);return; }
case UINT32_C(0x4c938): { /* cmp eax, edx */ tick(s,UINT32_C(0x4c938),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4c93a): { /* jb 0x4c943 */ tick(s,UINT32_C(0x4c93a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4c943);return;} }
case UINT32_C(0x4c93c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4c93c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4c93f): { /* test eax, eax */ tick(s,UINT32_C(0x4c93f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c941): { /* jne 0x4c938 */ tick(s,UINT32_C(0x4c941),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c938);return;} }
case UINT32_C(0x4c943): { /* test eax, eax */ tick(s,UINT32_C(0x4c943),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c945): { /* jne 0x4c974 */ tick(s,UINT32_C(0x4c945),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4c974);return;} }
case UINT32_C(0x4c947): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4c947),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c94a): { /* mov eax, dword ptr [0x6c630] */ tick(s,UINT32_C(0x4c94a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c630))),32)); }
case UINT32_C(0x4c94f): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x4c94f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c952): { /* test eax, eax */ tick(s,UINT32_C(0x4c952),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c954): { /* je 0x4c964 */ tick(s,UINT32_C(0x4c954),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c964);return;} }
case UINT32_C(0x4c956): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x4c956),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4c959): { /* mov ecx, dword ptr [0x6c630] */ tick(s,UINT32_C(0x4c959),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c630))),32)); }
case UINT32_C(0x4c95f): { /* add ecx, 0xc */ tick(s,UINT32_C(0x4c95f),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c962): { /* jmp 0x4c96c */ tick(s,UINT32_C(0x4c962),2); s->ip=UINT32_C(0x4c96c);return; }
case UINT32_C(0x4c964): { /* mov dword ptr [0x6c62c], edx */ tick(s,UINT32_C(0x4c964),6); wr(s,(sb(s,3)+(UINT32_C(0x6c62c))),s->r[2],32); }
case UINT32_C(0x4c96a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c96a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c96c): { /* mov dword ptr [0x6c630], edx */ tick(s,UINT32_C(0x4c96c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c630))),s->r[2],32); }
case UINT32_C(0x4c972): { /* jmp 0x4c99c */ tick(s,UINT32_C(0x4c972),2); s->ip=UINT32_C(0x4c99c);return; }
case UINT32_C(0x4c974): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x4c974),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4c977): { /* test ebx, ebx */ tick(s,UINT32_C(0x4c977),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4c979): { /* je 0x4c983 */ tick(s,UINT32_C(0x4c979),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4c983);return;} }
case UINT32_C(0x4c97b): { /* lea ecx, [ebx + 0xc] */ tick(s,UINT32_C(0x4c97b),3); s->r[1]=((UINT32_C(0xc) + s->r[3])); }
case UINT32_C(0x4c97e): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x4c97e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4c981): { /* jmp 0x4c98b */ tick(s,UINT32_C(0x4c981),2); s->ip=UINT32_C(0x4c98b);return; }
case UINT32_C(0x4c983): { /* mov dword ptr [0x6c62c], edx */ tick(s,UINT32_C(0x4c983),6); wr(s,(sb(s,3)+(UINT32_C(0x6c62c))),s->r[2],32); }
case UINT32_C(0x4c989): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4c989),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4c98b): { /* mov dword ptr [edx + 4], ebx */ tick(s,UINT32_C(0x4c98b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[3],32); }
case UINT32_C(0x4c98e): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x4c98e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x4c991): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x4c991),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x4c994): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x4c994),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c996): { /* lea ebx, [edx + 0xc] */ tick(s,UINT32_C(0x4c996),3); s->r[3]=((UINT32_C(0xc) + s->r[2])); }
case UINT32_C(0x4c999): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x4c999),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4c99c): { /* add edx, 0xc */ tick(s,UINT32_C(0x4c99c),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c99f): { /* sub esi, 0xc */ tick(s,UINT32_C(0x4c99f),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4c9a2): { /* cmp edx, dword ptr [0x6c63c] */ tick(s,UINT32_C(0x4c9a2),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6c63c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c9a8): { /* ja 0x4c9b8 */ tick(s,UINT32_C(0x4c9a8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c9b8);return;} }
case UINT32_C(0x4c9aa): { /* cmp esi, dword ptr [0x6c640] */ tick(s,UINT32_C(0x4c9aa),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c640))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4c9b0): { /* jbe 0x4c9b8 */ tick(s,UINT32_C(0x4c9b0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4c9b8);return;} }
case UINT32_C(0x4c9b2): { /* mov dword ptr [0x6c640], esi */ tick(s,UINT32_C(0x4c9b2),6); wr(s,(sb(s,3)+(UINT32_C(0x6c640))),s->r[6],32); }
case UINT32_C(0x4c9b8): { /* lea eax, [edx + esi] */ tick(s,UINT32_C(0x4c9b8),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))); }
case UINT32_C(0x4c9bb): { /* mov dword ptr [eax], 0xffffffff */ tick(s,UINT32_C(0x4c9bb),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4c9c1): { /* or si, 1 */ tick(s,UINT32_C(0x4c9c1),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4c9c5): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x4c9c5),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x4c9c8): { /* mov dword ptr [edx], esi */ tick(s,UINT32_C(0x4c9c8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[6],32); }
case UINT32_C(0x4c9ca): { /* add edx, 4 */ tick(s,UINT32_C(0x4c9ca),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4c9cd): { /* mov dword ptr [0x6c644], 0xffffffff */ tick(s,UINT32_C(0x4c9cd),10); wr(s,(sb(s,3)+(UINT32_C(0x6c644))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4c9d7): { /* push edx */ tick(s,UINT32_C(0x4c9d7),1); push(s,s->r[2],32); }
case UINT32_C(0x4c9d8): { /* inc dword ptr [0x6c648] */ tick(s,UINT32_C(0x4c9d8),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c648))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c648))),v,32); }
case UINT32_C(0x4c9de): { /* call 0x4a2b5 */ tick(s,UINT32_C(0x4c9de),5); uint32_t target=UINT32_C(0x4a2b5);push(s,UINT32_C(0x4c9e3),32);s->ip=target;return; }
case UINT32_C(0x4c9e3): { /* mov eax, 1 */ tick(s,UINT32_C(0x4c9e3),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4c9e8): { /* add esp, 4 */ tick(s,UINT32_C(0x4c9e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4c9eb): { /* pop ebp */ tick(s,UINT32_C(0x4c9eb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c9ec): { /* pop esi */ tick(s,UINT32_C(0x4c9ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4c9ed): { /* pop ebx */ tick(s,UINT32_C(0x4c9ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4c9ee): { /* ret  */ tick(s,UINT32_C(0x4c9ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c9ef): { /* push ebp */ tick(s,UINT32_C(0x4c9ef),1); push(s,s->r[5],32); }
case UINT32_C(0x4c9f0): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c9f0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c9f2): { /* xor eax, eax */ tick(s,UINT32_C(0x4c9f2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4c9f4): { /* pop ebp */ tick(s,UINT32_C(0x4c9f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4c9f5): { /* ret  */ tick(s,UINT32_C(0x4c9f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4c9f6): { /* push ebp */ tick(s,UINT32_C(0x4c9f6),1); push(s,s->r[5],32); }
case UINT32_C(0x4c9f7): { /* mov ebp, esp */ tick(s,UINT32_C(0x4c9f7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4c9f9): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x4c9f9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x4c9fc): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4c9fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4c9ff): { /* and al, 0xfe */ tick(s,UINT32_C(0x4c9ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ca01): { /* sub eax, 4 */ tick(s,UINT32_C(0x4ca01),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ca04): { /* pop ebp */ tick(s,UINT32_C(0x4ca04),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4ca05): { /* ret  */ tick(s,UINT32_C(0x4ca05),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4ca19): { /* push ebx */ tick(s,UINT32_C(0x4ca19),1); push(s,s->r[3],32); }
case UINT32_C(0x4ca1a): { /* push esi */ tick(s,UINT32_C(0x4ca1a),1); push(s,s->r[6],32); }
case UINT32_C(0x4ca1b): { /* push edi */ tick(s,UINT32_C(0x4ca1b),1); push(s,s->r[7],32); }
case UINT32_C(0x4ca1c): { /* push ebp */ tick(s,UINT32_C(0x4ca1c),1); push(s,s->r[5],32); }
case UINT32_C(0x4ca1d): { /* mov ebp, esp */ tick(s,UINT32_C(0x4ca1d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4ca1f): { /* sub esp, 8 */ tick(s,UINT32_C(0x4ca1f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ca22): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4ca22),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4ca25): { /* lea esi, [eax + 7] */ tick(s,UINT32_C(0x4ca25),3); s->r[6]=((UINT32_C(0x7) + s->r[0])); }
case UINT32_C(0x4ca28): { /* and si, 0xfffc */ tick(s,UINT32_C(0x4ca28),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffc),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4ca2c): { /* cmp esi, eax */ tick(s,UINT32_C(0x4ca2c),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca2e): { /* jae 0x4ca35 */ tick(s,UINT32_C(0x4ca2e),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4ca35);return;} }
case UINT32_C(0x4ca30): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x4ca30),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4ca35): { /* cmp esi, 0xc */ tick(s,UINT32_C(0x4ca35),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca38): { /* jae 0x4ca3f */ tick(s,UINT32_C(0x4ca38),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4ca3f);return;} }
case UINT32_C(0x4ca3a): { /* mov esi, 0xc */ tick(s,UINT32_C(0x4ca3a),5); s->r[6]=(UINT32_C(0xc)); }
case UINT32_C(0x4ca3f): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ca3f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4ca42): { /* sub edi, 4 */ tick(s,UINT32_C(0x4ca42),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4ca45): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x4ca45),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4ca47): { /* and al, 0xfe */ tick(s,UINT32_C(0x4ca47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ca49): { /* cmp esi, eax */ tick(s,UINT32_C(0x4ca49),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca4b): { /* jbe 0x4cafa */ tick(s,UINT32_C(0x4ca4b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4cafa);return;} }
case UINT32_C(0x4ca51): { /* and byte ptr [ebp - 4], 0xfe */ tick(s,UINT32_C(0x4ca51),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x4ca55): { /* lea ebx, [edi + eax] */ tick(s,UINT32_C(0x4ca55),3); s->r[3]=((UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))); }
case UINT32_C(0x4ca58): { /* sub esi, eax */ tick(s,UINT32_C(0x4ca58),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4ca5a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4ca5a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4ca5c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4ca5c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca5f): { /* jne 0x4ca82 */ tick(s,UINT32_C(0x4ca5f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ca82);return;} }
case UINT32_C(0x4ca61): { /* test byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4ca61),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ca65): { /* jne 0x4caf6 */ tick(s,UINT32_C(0x4ca65),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4caf6);return;} }
case UINT32_C(0x4ca6b): { /* push esi */ tick(s,UINT32_C(0x4ca6b),1); push(s,s->r[6],32); }
case UINT32_C(0x4ca6c): { /* call 0x4c7ef */ tick(s,UINT32_C(0x4ca6c),5); uint32_t target=UINT32_C(0x4c7ef);push(s,UINT32_C(0x4ca71),32);s->ip=target;return; }
case UINT32_C(0x4ca71): { /* add esp, 4 */ tick(s,UINT32_C(0x4ca71),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ca74): { /* test eax, eax */ tick(s,UINT32_C(0x4ca74),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ca76): { /* je 0x4caf6 */ tick(s,UINT32_C(0x4ca76),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4caf6);return;} }
case UINT32_C(0x4ca7c): { /* or byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4ca7c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x4ca80): { /* jmp 0x4ca5a */ tick(s,UINT32_C(0x4ca80),2); s->ip=UINT32_C(0x4ca5a);return; }
case UINT32_C(0x4ca82): { /* test al, 1 */ tick(s,UINT32_C(0x4ca82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ca84): { /* jne 0x4caf6 */ tick(s,UINT32_C(0x4ca84),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4caf6);return;} }
case UINT32_C(0x4ca8a): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4ca8a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4ca8d): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x4ca8d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4ca90): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4ca90),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4ca93): { /* cmp ebx, dword ptr [0x6c63c] */ tick(s,UINT32_C(0x4ca93),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c63c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ca99): { /* jne 0x4caa1 */ tick(s,UINT32_C(0x4ca99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4caa1);return;} }
case UINT32_C(0x4ca9b): { /* mov dword ptr [0x6c63c], edx */ tick(s,UINT32_C(0x4ca9b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c63c))),s->r[2],32); }
case UINT32_C(0x4caa1): { /* cmp eax, esi */ tick(s,UINT32_C(0x4caa1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4caa3): { /* jb 0x4caae */ tick(s,UINT32_C(0x4caa3),2); if((s->flags&CF)){s->ip=UINT32_C(0x4caae);return;} }
case UINT32_C(0x4caa5): { /* mov ecx, eax */ tick(s,UINT32_C(0x4caa5),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4caa7): { /* sub ecx, esi */ tick(s,UINT32_C(0x4caa7),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4caa9): { /* cmp ecx, 0xc */ tick(s,UINT32_C(0x4caa9),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4caac): { /* jae 0x4cacc */ tick(s,UINT32_C(0x4caac),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x4cacc);return;} }
case UINT32_C(0x4caae): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4caae),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4cab1): { /* mov dword ptr [edx + 8], ecx */ tick(s,UINT32_C(0x4cab1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[1],32); }
case UINT32_C(0x4cab4): { /* mov dword ptr [ecx + 4], edx */ tick(s,UINT32_C(0x4cab4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[2],32); }
case UINT32_C(0x4cab7): { /* add dword ptr [edi], eax */ tick(s,UINT32_C(0x4cab7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x4cab9): { /* mov byte ptr [0x7153c], 0 */ tick(s,UINT32_C(0x4cab9),7); wr(s,(sb(s,3)+(UINT32_C(0x7153c))),UINT32_C(0x0),8); }
case UINT32_C(0x4cac0): { /* dec dword ptr [0x6c64c] */ tick(s,UINT32_C(0x4cac0),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c64c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c64c))),v,32); }
case UINT32_C(0x4cac6): { /* cmp eax, esi */ tick(s,UINT32_C(0x4cac6),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x4cac8): { /* jb 0x4caed */ tick(s,UINT32_C(0x4cac8),2); if((s->flags&CF)){s->ip=UINT32_C(0x4caed);return;} }
case UINT32_C(0x4caca): { /* jmp 0x4cb20 */ tick(s,UINT32_C(0x4caca),2); s->ip=UINT32_C(0x4cb20);return; }
case UINT32_C(0x4cacc): { /* add ebx, esi */ tick(s,UINT32_C(0x4cacc),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4cace): { /* mov dword ptr [ebx], ecx */ tick(s,UINT32_C(0x4cace),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[1],32); }
case UINT32_C(0x4cad0): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4cad0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4cad3): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x4cad3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x4cad6): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x4cad6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4cad9): { /* mov dword ptr [edx + 8], ebx */ tick(s,UINT32_C(0x4cad9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[3],32); }
case UINT32_C(0x4cadc): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x4cadc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x4cadf): { /* add dword ptr [edi], esi */ tick(s,UINT32_C(0x4cadf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x4cae1): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4cae1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4cae4): { /* mov byte ptr [0x7153c], 0 */ tick(s,UINT32_C(0x4cae4),7); wr(s,(sb(s,3)+(UINT32_C(0x7153c))),UINT32_C(0x0),8); }
case UINT32_C(0x4caeb): { /* jmp 0x4cb23 */ tick(s,UINT32_C(0x4caeb),2); s->ip=UINT32_C(0x4cb23);return; }
case UINT32_C(0x4caed): { /* sub esi, eax */ tick(s,UINT32_C(0x4caed),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4caef): { /* add ebx, eax */ tick(s,UINT32_C(0x4caef),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4caf1): { /* jmp 0x4ca5a */ tick(s,UINT32_C(0x4caf1),5); s->ip=UINT32_C(0x4ca5a);return; }
case UINT32_C(0x4caf6): { /* xor eax, eax */ tick(s,UINT32_C(0x4caf6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4caf8): { /* jmp 0x4cb23 */ tick(s,UINT32_C(0x4caf8),2); s->ip=UINT32_C(0x4cb23);return; }
case UINT32_C(0x4cafa): { /* sub eax, esi */ tick(s,UINT32_C(0x4cafa),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cafc): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x4cafc),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4caff): { /* jb 0x4cb20 */ tick(s,UINT32_C(0x4caff),2); if((s->flags&CF)){s->ip=UINT32_C(0x4cb20);return;} }
case UINT32_C(0x4cb01): { /* mov edx, esi */ tick(s,UINT32_C(0x4cb01),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4cb03): { /* or dl, 1 */ tick(s,UINT32_C(0x4cb03),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cb06): { /* mov dword ptr [edi], edx */ tick(s,UINT32_C(0x4cb06),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[2],32); }
case UINT32_C(0x4cb08): { /* add edi, esi */ tick(s,UINT32_C(0x4cb08),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4cb0a): { /* or al, 1 */ tick(s,UINT32_C(0x4cb0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cb0c): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x4cb0c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x4cb0e): { /* add edi, 4 */ tick(s,UINT32_C(0x4cb0e),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4cb11): { /* push edi */ tick(s,UINT32_C(0x4cb11),1); push(s,s->r[7],32); }
case UINT32_C(0x4cb12): { /* inc dword ptr [0x6c648] */ tick(s,UINT32_C(0x4cb12),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c648))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c648))),v,32); }
case UINT32_C(0x4cb18): { /* call 0x4a2b5 */ tick(s,UINT32_C(0x4cb18),5); uint32_t target=UINT32_C(0x4a2b5);push(s,UINT32_C(0x4cb1d),32);s->ip=target;return; }
case UINT32_C(0x4cb1d): { /* add esp, 4 */ tick(s,UINT32_C(0x4cb1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cb20): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4cb20),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4cb23): { /* leave  */ tick(s,UINT32_C(0x4cb23),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4cb24): { /* pop edi */ tick(s,UINT32_C(0x4cb24),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4cb25): { /* pop esi */ tick(s,UINT32_C(0x4cb25),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4cb26): { /* pop ebx */ tick(s,UINT32_C(0x4cb26),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4cb27): { /* ret  */ tick(s,UINT32_C(0x4cb27),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cb28): { /* push 0xff */ tick(s,UINT32_C(0x4cb28),5); push(s,UINT32_C(0xff),32); }
case UINT32_C(0x4cb2d): { /* push 0x65ce0 */ tick(s,UINT32_C(0x4cb2d),5); push(s,UINT32_C(0x65ce0),32); }
case UINT32_C(0x4cb32): { /* jmp 0x4ad63 */ tick(s,UINT32_C(0x4cb32),5); s->ip=UINT32_C(0x4ad63);return; }
case UINT32_C(0x4cb3f): { /* pushal  */ tick(s,UINT32_C(0x4cb3f),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x4cb40): { /* push ds */ tick(s,UINT32_C(0x4cb40),1); push(s,s->seg[3],32); }
case UINT32_C(0x4cb41): { /* push es */ tick(s,UINT32_C(0x4cb41),1); push(s,s->seg[0],32); }
case UINT32_C(0x4cb42): { /* push fs */ tick(s,UINT32_C(0x4cb42),2); push(s,s->seg[4],32); }
case UINT32_C(0x4cb44): { /* push gs */ tick(s,UINT32_C(0x4cb44),2); push(s,s->seg[5],32); }
case UINT32_C(0x4cb46): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cb46),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cb48): { /* cld  */ tick(s,UINT32_C(0x4cb48),1); s->flags&=~DF; }
case UINT32_C(0x4cb49): { /* call 0x4ad94 */ tick(s,UINT32_C(0x4cb49),5); uint32_t target=UINT32_C(0x4ad94);push(s,UINT32_C(0x4cb4e),32);s->ip=target;return; }
case UINT32_C(0x4cb4e): { /* cmp dword ptr [0x6c704], 0 */ tick(s,UINT32_C(0x4cb4e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c704))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb55): { /* jne 0x4cb74 */ tick(s,UINT32_C(0x4cb55),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cb74);return;} }
case UINT32_C(0x4cb57): { /* cmp dword ptr [0x6c694], 0x4a6de */ tick(s,UINT32_C(0x4cb57),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c694))),32),b=UINT32_C(0x4a6de),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb61): { /* je 0x4cb74 */ tick(s,UINT32_C(0x4cb61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cb74);return;} }
case UINT32_C(0x4cb63): { /* call 0x4eb5f */ tick(s,UINT32_C(0x4cb63),5); uint32_t target=UINT32_C(0x4eb5f);push(s,UINT32_C(0x4cb68),32);s->ip=target;return; }
case UINT32_C(0x4cb68): { /* push 4 */ tick(s,UINT32_C(0x4cb68),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x4cb6a): { /* call 0x4a676 */ tick(s,UINT32_C(0x4cb6a),5); uint32_t target=UINT32_C(0x4a676);push(s,UINT32_C(0x4cb6f),32);s->ip=target;return; }
case UINT32_C(0x4cb6f): { /* add esp, 4 */ tick(s,UINT32_C(0x4cb6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cb72): { /* jmp 0x4cb8a */ tick(s,UINT32_C(0x4cb72),2); s->ip=UINT32_C(0x4cb8a);return; }
case UINT32_C(0x4cb74): { /* movzx eax, word ptr [0x6c6c0] */ tick(s,UINT32_C(0x4cb74),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6c0))),16)); }
case UINT32_C(0x4cb7b): { /* push eax */ tick(s,UINT32_C(0x4cb7b),1); push(s,s->r[0],32); }
case UINT32_C(0x4cb7c): { /* push dword ptr [0x6c6bc] */ tick(s,UINT32_C(0x4cb7c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c6bc))),32),32); }
case UINT32_C(0x4cb82): { /* call 0x4eb62 */ tick(s,UINT32_C(0x4cb82),5); uint32_t target=UINT32_C(0x4eb62);push(s,UINT32_C(0x4cb87),32);s->ip=target;return; }
case UINT32_C(0x4cb87): { /* add esp, 8 */ tick(s,UINT32_C(0x4cb87),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cb8a): { /* pop gs */ tick(s,UINT32_C(0x4cb8a),2); uint32_t v=pop(s,32);s->seg[5]=(uint16_t)(v); }
case UINT32_C(0x4cb8c): { /* pop fs */ tick(s,UINT32_C(0x4cb8c),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x4cb8e): { /* pop es */ tick(s,UINT32_C(0x4cb8e),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4cb8f): { /* pop ds */ tick(s,UINT32_C(0x4cb8f),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4cb90): { /* popal  */ tick(s,UINT32_C(0x4cb90),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x4cb91): { /* iretd  */ tick(s,UINT32_C(0x4cb91),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x4cb92): { /* cmp dword ptr [0x6c6bc], 0 */ tick(s,UINT32_C(0x4cb92),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6bc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cb99): { /* jne 0x4cba5 */ tick(s,UINT32_C(0x4cb99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cba5);return;} }
case UINT32_C(0x4cb9b): { /* cmp word ptr [0x6c6c0], 0 */ tick(s,UINT32_C(0x4cb9b),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6c0))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4cba3): { /* je 0x4cc02 */ tick(s,UINT32_C(0x4cba3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cc02);return;} }
case UINT32_C(0x4cba5): { /* mov dword ptr [0x6c694], 0x4a6de */ tick(s,UINT32_C(0x4cba5),10); wr(s,(sb(s,3)+(UINT32_C(0x6c694))),UINT32_C(0x4a6de),32); }
case UINT32_C(0x4cbaf): { /* cmp byte ptr [0x6c70a], 2 */ tick(s,UINT32_C(0x4cbaf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cbb6): { /* jb 0x4cbde */ tick(s,UINT32_C(0x4cbb6),2); if((s->flags&CF)){s->ip=UINT32_C(0x4cbde);return;} }
case UINT32_C(0x4cbb8): { /* cmp byte ptr [0x6c70a], 8 */ tick(s,UINT32_C(0x4cbb8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cbbf): { /* ja 0x4cbde */ tick(s,UINT32_C(0x4cbbf),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4cbde);return;} }
case UINT32_C(0x4cbc1): { /* mov al, 0x23 */ tick(s,UINT32_C(0x4cbc1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cbc3): { /* mov cx, word ptr [0x6c6c0] */ tick(s,UINT32_C(0x4cbc3),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c6c0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cbca): { /* mov edx, dword ptr [0x6c6bc] */ tick(s,UINT32_C(0x4cbca),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6bc))),32)); }
case UINT32_C(0x4cbd0): { /* push ds */ tick(s,UINT32_C(0x4cbd0),1); push(s,s->seg[3],32); }
case UINT32_C(0x4cbd1): { /* mov ds, ecx */ tick(s,UINT32_C(0x4cbd1),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4cbd3): { /* mov cl, al */ tick(s,UINT32_C(0x4cbd3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cbd5): { /* mov al, 6 */ tick(s,UINT32_C(0x4cbd5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cbd7): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x4cbd7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cbd9): { /* int 0x21 */ tick(s,UINT32_C(0x4cbd9),2); interrupt_guest(s,rd(s,UINT32_C(0x4cbda),8));if(s->halted)return; }
case UINT32_C(0x4cbdb): { /* pop ds */ tick(s,UINT32_C(0x4cbdb),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4cbdc): { /* jmp 0x4cbf5 */ tick(s,UINT32_C(0x4cbdc),2); s->ip=UINT32_C(0x4cbf5);return; }
case UINT32_C(0x4cbde): { /* mov al, 0x23 */ tick(s,UINT32_C(0x4cbde),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cbe0): { /* mov cx, word ptr [0x6c6c0] */ tick(s,UINT32_C(0x4cbe0),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c6c0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cbe7): { /* mov edx, dword ptr [0x6c6bc] */ tick(s,UINT32_C(0x4cbe7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c6bc))),32)); }
case UINT32_C(0x4cbed): { /* push ds */ tick(s,UINT32_C(0x4cbed),1); push(s,s->seg[3],32); }
case UINT32_C(0x4cbee): { /* mov ds, ecx */ tick(s,UINT32_C(0x4cbee),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4cbf0): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x4cbf0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cbf2): { /* int 0x21 */ tick(s,UINT32_C(0x4cbf2),2); interrupt_guest(s,rd(s,UINT32_C(0x4cbf3),8));if(s->halted)return; }
case UINT32_C(0x4cbf4): { /* pop ds */ tick(s,UINT32_C(0x4cbf4),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4cbf5): { /* xor eax, eax */ tick(s,UINT32_C(0x4cbf5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cbf7): { /* mov word ptr [0x6c6c0], ax */ tick(s,UINT32_C(0x4cbf7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c6c0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4cbfd): { /* mov dword ptr [0x6c6bc], eax */ tick(s,UINT32_C(0x4cbfd),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6bc))),s->r[0],32); }
case UINT32_C(0x4cc02): { /* ret  */ tick(s,UINT32_C(0x4cc02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cc03): { /* cmp dword ptr [0x6c6bc], 0 */ tick(s,UINT32_C(0x4cc03),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6bc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cc0a): { /* jne 0x4cc70 */ tick(s,UINT32_C(0x4cc0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cc70);return;} }
case UINT32_C(0x4cc0c): { /* cmp word ptr [0x6c6c0], 0 */ tick(s,UINT32_C(0x4cc0c),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6c0))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4cc14): { /* jne 0x4cc70 */ tick(s,UINT32_C(0x4cc14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cc70);return;} }
case UINT32_C(0x4cc16): { /* push 0x23 */ tick(s,UINT32_C(0x4cc16),2); push(s,UINT32_C(0x23),32); }
case UINT32_C(0x4cc18): { /* call 0x4eb83 */ tick(s,UINT32_C(0x4cc18),5); uint32_t target=UINT32_C(0x4eb83);push(s,UINT32_C(0x4cc1d),32);s->ip=target;return; }
case UINT32_C(0x4cc1d): { /* add esp, 4 */ tick(s,UINT32_C(0x4cc1d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cc20): { /* mov word ptr [0x6c6c0], dx */ tick(s,UINT32_C(0x4cc20),7); wr(s,(sb(s,3)+(UINT32_C(0x6c6c0))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4cc27): { /* mov dword ptr [0x6c6bc], eax */ tick(s,UINT32_C(0x4cc27),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6bc))),s->r[0],32); }
case UINT32_C(0x4cc2c): { /* cmp byte ptr [0x6c70a], 2 */ tick(s,UINT32_C(0x4cc2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cc33): { /* jb 0x4cc55 */ tick(s,UINT32_C(0x4cc33),2); if((s->flags&CF)){s->ip=UINT32_C(0x4cc55);return;} }
case UINT32_C(0x4cc35): { /* cmp byte ptr [0x6c70a], 8 */ tick(s,UINT32_C(0x4cc35),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cc3c): { /* ja 0x4cc55 */ tick(s,UINT32_C(0x4cc3c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4cc55);return;} }
case UINT32_C(0x4cc3e): { /* mov al, 0x23 */ tick(s,UINT32_C(0x4cc3e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc40): { /* mov edx, 0x4cb3f */ tick(s,UINT32_C(0x4cc40),5); s->r[2]=(UINT32_C(0x4cb3f)); }
case UINT32_C(0x4cc45): { /* mov ecx, cs */ tick(s,UINT32_C(0x4cc45),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x4cc47): { /* push ds */ tick(s,UINT32_C(0x4cc47),1); push(s,s->seg[3],32); }
case UINT32_C(0x4cc48): { /* mov ds, ecx */ tick(s,UINT32_C(0x4cc48),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4cc4a): { /* mov cl, al */ tick(s,UINT32_C(0x4cc4a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc4c): { /* mov al, 6 */ tick(s,UINT32_C(0x4cc4c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc4e): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x4cc4e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cc50): { /* int 0x21 */ tick(s,UINT32_C(0x4cc50),2); interrupt_guest(s,rd(s,UINT32_C(0x4cc51),8));if(s->halted)return; }
case UINT32_C(0x4cc52): { /* pop ds */ tick(s,UINT32_C(0x4cc52),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4cc53): { /* jmp 0x4cc66 */ tick(s,UINT32_C(0x4cc53),2); s->ip=UINT32_C(0x4cc66);return; }
case UINT32_C(0x4cc55): { /* mov al, 0x23 */ tick(s,UINT32_C(0x4cc55),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cc57): { /* mov edx, 0x4cb3f */ tick(s,UINT32_C(0x4cc57),5); s->r[2]=(UINT32_C(0x4cb3f)); }
case UINT32_C(0x4cc5c): { /* mov ecx, cs */ tick(s,UINT32_C(0x4cc5c),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x4cc5e): { /* push ds */ tick(s,UINT32_C(0x4cc5e),1); push(s,s->seg[3],32); }
case UINT32_C(0x4cc5f): { /* mov ds, ecx */ tick(s,UINT32_C(0x4cc5f),2); s->seg[3]=(uint16_t)(s->r[1]); }
case UINT32_C(0x4cc61): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x4cc61),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cc63): { /* int 0x21 */ tick(s,UINT32_C(0x4cc63),2); interrupt_guest(s,rd(s,UINT32_C(0x4cc64),8));if(s->halted)return; }
case UINT32_C(0x4cc65): { /* pop ds */ tick(s,UINT32_C(0x4cc65),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4cc66): { /* mov dword ptr [0x6c694], 0x4cb92 */ tick(s,UINT32_C(0x4cc66),10); wr(s,(sb(s,3)+(UINT32_C(0x6c694))),UINT32_C(0x4cb92),32); }
case UINT32_C(0x4cc70): { /* ret  */ tick(s,UINT32_C(0x4cc70),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cc71): { /* jmp 0x4ebbd */ tick(s,UINT32_C(0x4cc71),5); s->ip=UINT32_C(0x4ebbd);return; }
case UINT32_C(0x4cc95): { /* push ebx */ tick(s,UINT32_C(0x4cc95),1); push(s,s->r[3],32); }
case UINT32_C(0x4cc96): { /* push esi */ tick(s,UINT32_C(0x4cc96),1); push(s,s->r[6],32); }
case UINT32_C(0x4cc97): { /* push edi */ tick(s,UINT32_C(0x4cc97),1); push(s,s->r[7],32); }
case UINT32_C(0x4cc98): { /* push ebp */ tick(s,UINT32_C(0x4cc98),1); push(s,s->r[5],32); }
case UINT32_C(0x4cc99): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cc99),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cc9b): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4cc9b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cc9e): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4cc9e),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4cca1): { /* cmp byte ptr [esi], 0x20 */ tick(s,UINT32_C(0x4cca1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4cca4): { /* jne 0x4cca9 */ tick(s,UINT32_C(0x4cca4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cca9);return;} }
case UINT32_C(0x4cca6): { /* inc esi */ tick(s,UINT32_C(0x4cca6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x4cca7): { /* jmp 0x4cca1 */ tick(s,UINT32_C(0x4cca7),2); s->ip=UINT32_C(0x4cca1);return; }
case UINT32_C(0x4cca9): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4cca9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4ccac): { /* and eax, 0x83 */ tick(s,UINT32_C(0x4ccac),5); uint32_t a=s->r[0],b=UINT32_C(0x83),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4ccb1): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4ccb1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ccb4): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4ccb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ccb7): { /* mov edx, esi */ tick(s,UINT32_C(0x4ccb7),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4ccb9): { /* or al, byte ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4ccb9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ccbc): { /* mov dword ptr [ebp - 8], 0xffffffff */ tick(s,UINT32_C(0x4ccbc),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x4ccc3): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x4ccc3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4ccc5): { /* int 0x21 */ tick(s,UINT32_C(0x4ccc5),2); interrupt_guest(s,rd(s,UINT32_C(0x4ccc6),8));if(s->halted)return; }
case UINT32_C(0x4ccc7): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4ccc7),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4ccc9): { /* ror eax, 1 */ tick(s,UINT32_C(0x4ccc9),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cccb): { /* mov edi, eax */ tick(s,UINT32_C(0x4cccb),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4cccd): { /* test eax, eax */ tick(s,UINT32_C(0x4cccd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cccf): { /* jl 0x4ccd7 */ tick(s,UINT32_C(0x4cccf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4ccd7);return;} }
case UINT32_C(0x4ccd1): { /* movzx eax, ax */ tick(s,UINT32_C(0x4ccd1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4ccd4): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4ccd4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4ccd7): { /* test byte ptr [ebp + 0x18], 3 */ tick(s,UINT32_C(0x4ccd7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ccdb): { /* je 0x4cd4b */ tick(s,UINT32_C(0x4ccdb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd4b);return;} }
case UINT32_C(0x4cce1): { /* cmp dword ptr [ebp - 8], -1 */ tick(s,UINT32_C(0x4cce1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cce5): { /* je 0x4cd4b */ tick(s,UINT32_C(0x4cce5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd4b);return;} }
case UINT32_C(0x4cce7): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4cce7),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x4ccea): { /* call 0x4ebeb */ tick(s,UINT32_C(0x4ccea),5); uint32_t target=UINT32_C(0x4ebeb);push(s,UINT32_C(0x4ccef),32);s->ip=target;return; }
case UINT32_C(0x4ccef): { /* add esp, 4 */ tick(s,UINT32_C(0x4ccef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ccf2): { /* test eax, eax */ tick(s,UINT32_C(0x4ccf2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4ccf4): { /* jne 0x4cd4b */ tick(s,UINT32_C(0x4ccf4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cd4b);return;} }
case UINT32_C(0x4ccf6): { /* test byte ptr [ebp + 0x19], 4 */ tick(s,UINT32_C(0x4ccf6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ccfa): { /* je 0x4cd1d */ tick(s,UINT32_C(0x4ccfa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd1d);return;} }
case UINT32_C(0x4ccfc): { /* mov bx, word ptr [ebp - 8] */ tick(s,UINT32_C(0x4ccfc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cd00): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x4cd00),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cd02): { /* int 0x21 */ tick(s,UINT32_C(0x4cd02),2); interrupt_guest(s,rd(s,UINT32_C(0x4cd03),8));if(s->halted)return; }
case UINT32_C(0x4cd04): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4cd04),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd06): { /* ror eax, 1 */ tick(s,UINT32_C(0x4cd06),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd08): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4cd08),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4cd0d),32);s->ip=target;return; }
case UINT32_C(0x4cd0d): { /* mov dword ptr [eax], 7 */ tick(s,UINT32_C(0x4cd0d),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x7),32); }
case UINT32_C(0x4cd13): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4cd13),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4cd18): { /* jmp 0x4ce50 */ tick(s,UINT32_C(0x4cd18),5); s->ip=UINT32_C(0x4ce50);return; }
case UINT32_C(0x4cd1d): { /* test byte ptr [ebp + 0x18], 0x40 */ tick(s,UINT32_C(0x4cd1d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cd21): { /* je 0x4cd4b */ tick(s,UINT32_C(0x4cd21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd4b);return;} }
case UINT32_C(0x4cd23): { /* mov bx, word ptr [ebp - 8] */ tick(s,UINT32_C(0x4cd23),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cd27): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x4cd27),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x4cd2a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4cd2a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4cd2c): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x4cd2c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cd2e): { /* int 0x21 */ tick(s,UINT32_C(0x4cd2e),2); interrupt_guest(s,rd(s,UINT32_C(0x4cd2f),8));if(s->halted)return; }
case UINT32_C(0x4cd30): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4cd30),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd32): { /* ror eax, 1 */ tick(s,UINT32_C(0x4cd32),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd34): { /* mov edi, eax */ tick(s,UINT32_C(0x4cd34),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4cd36): { /* test eax, eax */ tick(s,UINT32_C(0x4cd36),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cd38): { /* jge 0x4cd4b */ tick(s,UINT32_C(0x4cd38),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4cd4b);return;} }
case UINT32_C(0x4cd3a): { /* mov bx, word ptr [ebp - 8] */ tick(s,UINT32_C(0x4cd3a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cd3e): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x4cd3e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cd40): { /* int 0x21 */ tick(s,UINT32_C(0x4cd40),2); interrupt_guest(s,rd(s,UINT32_C(0x4cd41),8));if(s->halted)return; }
case UINT32_C(0x4cd42): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4cd42),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd44): { /* ror eax, 1 */ tick(s,UINT32_C(0x4cd44),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd46): { /* movzx eax, di */ tick(s,UINT32_C(0x4cd46),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4cd49): { /* jmp 0x4cd9a */ tick(s,UINT32_C(0x4cd49),2); s->ip=UINT32_C(0x4cd9a);return; }
case UINT32_C(0x4cd4b): { /* cmp dword ptr [ebp - 8], -1 */ tick(s,UINT32_C(0x4cd4b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cd4f): { /* jne 0x4cdd8 */ tick(s,UINT32_C(0x4cd4f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cdd8);return;} }
case UINT32_C(0x4cd55): { /* test byte ptr [ebp + 0x18], 0x20 */ tick(s,UINT32_C(0x4cd55),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cd59): { /* je 0x4cd46 */ tick(s,UINT32_C(0x4cd59),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cd46);return;} }
case UINT32_C(0x4cd5b): { /* cmp di, 2 */ tick(s,UINT32_C(0x4cd5b),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4cd5f): { /* jne 0x4cd46 */ tick(s,UINT32_C(0x4cd5f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cd46);return;} }
case UINT32_C(0x4cd61): { /* lea eax, [ebp + 0x20] */ tick(s,UINT32_C(0x4cd61),3); s->r[0]=((UINT32_C(0x20) + s->r[5])); }
case UINT32_C(0x4cd64): { /* add eax, 4 */ tick(s,UINT32_C(0x4cd64),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cd67): { /* mov eax, dword ptr [eax - 4] */ tick(s,UINT32_C(0x4cd67),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[0])),32)); }
case UINT32_C(0x4cd6a): { /* test eax, eax */ tick(s,UINT32_C(0x4cd6a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cd6c): { /* jne 0x4cd73 */ tick(s,UINT32_C(0x4cd6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cd73);return;} }
case UINT32_C(0x4cd6e): { /* mov eax, 0x180 */ tick(s,UINT32_C(0x4cd6e),5); s->r[0]=(UINT32_C(0x180)); }
case UINT32_C(0x4cd73): { /* xor eax, dword ptr [0x6c7e0] */ tick(s,UINT32_C(0x4cd73),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c7e0))),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cd79): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4cd79),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4cd7b): { /* test al, 0x80 */ tick(s,UINT32_C(0x4cd7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cd7d): { /* jne 0x4cd84 */ tick(s,UINT32_C(0x4cd7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cd84);return;} }
case UINT32_C(0x4cd7f): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4cd7f),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x4cd84): { /* mov edx, esi */ tick(s,UINT32_C(0x4cd84),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4cd86): { /* movzx ecx, cl */ tick(s,UINT32_C(0x4cd86),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x4cd89): { /* mov ah, 0x3c */ tick(s,UINT32_C(0x4cd89),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cd8b): { /* int 0x21 */ tick(s,UINT32_C(0x4cd8b),2); interrupt_guest(s,rd(s,UINT32_C(0x4cd8c),8));if(s->halted)return; }
case UINT32_C(0x4cd8d): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4cd8d),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd8f): { /* ror eax, 1 */ tick(s,UINT32_C(0x4cd8f),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cd91): { /* mov edi, eax */ tick(s,UINT32_C(0x4cd91),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4cd93): { /* test eax, eax */ tick(s,UINT32_C(0x4cd93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cd95): { /* jge 0x4cda8 */ tick(s,UINT32_C(0x4cd95),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4cda8);return;} }
case UINT32_C(0x4cd97): { /* movzx eax, ax */ tick(s,UINT32_C(0x4cd97),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4cd9a): { /* push eax */ tick(s,UINT32_C(0x4cd9a),1); push(s,s->r[0],32); }
case UINT32_C(0x4cd9b): { /* call 0x4d258 */ tick(s,UINT32_C(0x4cd9b),5); uint32_t target=UINT32_C(0x4d258);push(s,UINT32_C(0x4cda0),32);s->ip=target;return; }
case UINT32_C(0x4cda0): { /* add esp, 4 */ tick(s,UINT32_C(0x4cda0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cda3): { /* jmp 0x4ce50 */ tick(s,UINT32_C(0x4cda3),5); s->ip=UINT32_C(0x4ce50);return; }
case UINT32_C(0x4cda8): { /* movzx eax, ax */ tick(s,UINT32_C(0x4cda8),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4cdab): { /* mov bx, ax */ tick(s,UINT32_C(0x4cdab),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4cdae): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x4cdae),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cdb0): { /* int 0x21 */ tick(s,UINT32_C(0x4cdb0),2); interrupt_guest(s,rd(s,UINT32_C(0x4cdb1),8));if(s->halted)return; }
case UINT32_C(0x4cdb2): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4cdb2),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cdb4): { /* ror eax, 1 */ tick(s,UINT32_C(0x4cdb4),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cdb6): { /* mov edi, eax */ tick(s,UINT32_C(0x4cdb6),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4cdb8): { /* test eax, eax */ tick(s,UINT32_C(0x4cdb8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cdba): { /* jl 0x4cd97 */ tick(s,UINT32_C(0x4cdba),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4cd97);return;} }
case UINT32_C(0x4cdbc): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4cdbc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cdbf): { /* mov edx, esi */ tick(s,UINT32_C(0x4cdbf),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4cdc1): { /* or al, byte ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4cdc1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cdc4): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x4cdc4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cdc6): { /* int 0x21 */ tick(s,UINT32_C(0x4cdc6),2); interrupt_guest(s,rd(s,UINT32_C(0x4cdc7),8));if(s->halted)return; }
case UINT32_C(0x4cdc8): { /* rcl eax, 1 */ tick(s,UINT32_C(0x4cdc8),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cdca): { /* ror eax, 1 */ tick(s,UINT32_C(0x4cdca),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x4cdcc): { /* mov edi, eax */ tick(s,UINT32_C(0x4cdcc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4cdce): { /* test eax, eax */ tick(s,UINT32_C(0x4cdce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cdd0): { /* jl 0x4cd97 */ tick(s,UINT32_C(0x4cdd0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4cd97);return;} }
case UINT32_C(0x4cdd2): { /* movzx eax, ax */ tick(s,UINT32_C(0x4cdd2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4cdd5): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4cdd5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4cdd8): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4cdd8),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x4cddb): { /* call 0x4e673 */ tick(s,UINT32_C(0x4cddb),5); uint32_t target=UINT32_C(0x4e673);push(s,UINT32_C(0x4cde0),32);s->ip=target;return; }
case UINT32_C(0x4cde0): { /* add esp, 4 */ tick(s,UINT32_C(0x4cde0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cde3): { /* and al, 0x3c */ tick(s,UINT32_C(0x4cde3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4cde5): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4cde5),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x4cde8): { /* mov ebx, eax */ tick(s,UINT32_C(0x4cde8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4cdea): { /* call 0x4ebeb */ tick(s,UINT32_C(0x4cdea),5); uint32_t target=UINT32_C(0x4ebeb);push(s,UINT32_C(0x4cdef),32);s->ip=target;return; }
case UINT32_C(0x4cdef): { /* add esp, 4 */ tick(s,UINT32_C(0x4cdef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cdf2): { /* test eax, eax */ tick(s,UINT32_C(0x4cdf2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cdf4): { /* je 0x4cdf9 */ tick(s,UINT32_C(0x4cdf4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cdf9);return;} }
case UINT32_C(0x4cdf6): { /* or bh, 0x20 */ tick(s,UINT32_C(0x4cdf6),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4cdf9): { /* and byte ptr [ebp - 0xc], 0x7f */ tick(s,UINT32_C(0x4cdf9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,8); }
case UINT32_C(0x4cdfd): { /* cmp dword ptr [ebp - 0xc], 2 */ tick(s,UINT32_C(0x4cdfd),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce01): { /* jne 0x4ce06 */ tick(s,UINT32_C(0x4ce01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ce06);return;} }
case UINT32_C(0x4ce03): { /* or bl, 3 */ tick(s,UINT32_C(0x4ce03),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce06): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x4ce06),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce0a): { /* jne 0x4ce0f */ tick(s,UINT32_C(0x4ce0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ce0f);return;} }
case UINT32_C(0x4ce0c): { /* or bl, 1 */ tick(s,UINT32_C(0x4ce0c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce0f): { /* cmp dword ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x4ce0f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce13): { /* jne 0x4ce18 */ tick(s,UINT32_C(0x4ce13),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ce18);return;} }
case UINT32_C(0x4ce15): { /* or bl, 2 */ tick(s,UINT32_C(0x4ce15),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce18): { /* test byte ptr [ebp + 0x18], 0x10 */ tick(s,UINT32_C(0x4ce18),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ce1c): { /* je 0x4ce21 */ tick(s,UINT32_C(0x4ce1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ce21);return;} }
case UINT32_C(0x4ce1e): { /* or bl, 0x80 */ tick(s,UINT32_C(0x4ce1e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce21): { /* mov eax, ebx */ tick(s,UINT32_C(0x4ce21),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4ce23): { /* or al, 0x40 */ tick(s,UINT32_C(0x4ce23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4ce25): { /* test byte ptr [ebp + 0x19], 3 */ tick(s,UINT32_C(0x4ce25),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[5])),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ce29): { /* je 0x4ce33 */ tick(s,UINT32_C(0x4ce29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ce33);return;} }
case UINT32_C(0x4ce2b): { /* test byte ptr [ebp + 0x19], 2 */ tick(s,UINT32_C(0x4ce2b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ce2f): { /* je 0x4ce41 */ tick(s,UINT32_C(0x4ce2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4ce41);return;} }
case UINT32_C(0x4ce31): { /* jmp 0x4ce3f */ tick(s,UINT32_C(0x4ce31),2); s->ip=UINT32_C(0x4ce3f);return; }
case UINT32_C(0x4ce33): { /* cmp dword ptr [0x6c621], 0x200 */ tick(s,UINT32_C(0x4ce33),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c621))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x4ce3d): { /* jne 0x4ce41 */ tick(s,UINT32_C(0x4ce3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4ce41);return;} }
case UINT32_C(0x4ce3f): { /* mov ebx, eax */ tick(s,UINT32_C(0x4ce3f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4ce41): { /* push ebx */ tick(s,UINT32_C(0x4ce41),1); push(s,s->r[3],32); }
case UINT32_C(0x4ce42): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4ce42),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x4ce45): { /* call 0x4e6c5 */ tick(s,UINT32_C(0x4ce45),5); uint32_t target=UINT32_C(0x4e6c5);push(s,UINT32_C(0x4ce4a),32);s->ip=target;return; }
case UINT32_C(0x4ce4a): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x4ce4a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4ce4d): { /* add esp, 8 */ tick(s,UINT32_C(0x4ce4d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ce50): { /* leave  */ tick(s,UINT32_C(0x4ce50),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x4ce51): { /* pop edi */ tick(s,UINT32_C(0x4ce51),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4ce52): { /* pop esi */ tick(s,UINT32_C(0x4ce52),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4ce53): { /* pop ebx */ tick(s,UINT32_C(0x4ce53),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4ce54): { /* ret  */ tick(s,UINT32_C(0x4ce54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4cec1): { /* push ebx */ tick(s,UINT32_C(0x4cec1),1); push(s,s->r[3],32); }
case UINT32_C(0x4cec2): { /* push esi */ tick(s,UINT32_C(0x4cec2),1); push(s,s->r[6],32); }
case UINT32_C(0x4cec3): { /* push edi */ tick(s,UINT32_C(0x4cec3),1); push(s,s->r[7],32); }
case UINT32_C(0x4cec4): { /* push ebp */ tick(s,UINT32_C(0x4cec4),1); push(s,s->r[5],32); }
case UINT32_C(0x4cec5): { /* mov ebp, esp */ tick(s,UINT32_C(0x4cec5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4cec7): { /* sub esp, 8 */ tick(s,UINT32_C(0x4cec7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4ceca): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x4ceca),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x4cecd): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x4cecd),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x4ced0): { /* mov edi, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x4ced0),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x4ced3): { /* test byte ptr [ebx + 0xc], 2 */ tick(s,UINT32_C(0x4ced3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4ced7): { /* je 0x4cf4d */ tick(s,UINT32_C(0x4ced7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cf4d);return;} }
case UINT32_C(0x4cedd): { /* test edi, edi */ tick(s,UINT32_C(0x4cedd),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cedf): { /* jne 0x4cf09 */ tick(s,UINT32_C(0x4cedf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf09);return;} }
case UINT32_C(0x4cee1): { /* test esi, esi */ tick(s,UINT32_C(0x4cee1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cee3): { /* jge 0x4cf09 */ tick(s,UINT32_C(0x4cee3),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4cf09);return;} }
case UINT32_C(0x4cee5): { /* test byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x4cee5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cee9): { /* je 0x4cef4 */ tick(s,UINT32_C(0x4cee9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cef4);return;} }
case UINT32_C(0x4ceeb): { /* push ebx */ tick(s,UINT32_C(0x4ceeb),1); push(s,s->r[3],32); }
case UINT32_C(0x4ceec): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4ceec),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4cef1),32);s->ip=target;return; }
case UINT32_C(0x4cef1): { /* add esp, 4 */ tick(s,UINT32_C(0x4cef1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cef4): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x4cef4),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x4cef9),32);s->ip=target;return; }
case UINT32_C(0x4cef9): { /* mov dword ptr [eax], 9 */ tick(s,UINT32_C(0x4cef9),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x9),32); }
case UINT32_C(0x4ceff): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4ceff),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x4cf04): { /* jmp 0x4d061 */ tick(s,UINT32_C(0x4cf04),5); s->ip=UINT32_C(0x4d061);return; }
case UINT32_C(0x4cf09): { /* test byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x4cf09),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cf0d): { /* je 0x4cf1a */ tick(s,UINT32_C(0x4cf0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cf1a);return;} }
case UINT32_C(0x4cf0f): { /* push ebx */ tick(s,UINT32_C(0x4cf0f),1); push(s,s->r[3],32); }
case UINT32_C(0x4cf10): { /* call 0x4b8bf */ tick(s,UINT32_C(0x4cf10),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x4cf15),32);s->ip=target;return; }
case UINT32_C(0x4cf15): { /* add esp, 4 */ tick(s,UINT32_C(0x4cf15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cf18): { /* jmp 0x4cf2e */ tick(s,UINT32_C(0x4cf18),2); s->ip=UINT32_C(0x4cf2e);return; }
case UINT32_C(0x4cf1a): { /* cmp edi, 1 */ tick(s,UINT32_C(0x4cf1a),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf1d): { /* jne 0x4cf22 */ tick(s,UINT32_C(0x4cf1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf22);return;} }
case UINT32_C(0x4cf1f): { /* sub esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4cf1f),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4cf22): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x4cf22),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4cf25): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x4cf25),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4cf27): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4cf27),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4cf2e): { /* push edi */ tick(s,UINT32_C(0x4cf2e),1); push(s,s->r[7],32); }
case UINT32_C(0x4cf2f): { /* push esi */ tick(s,UINT32_C(0x4cf2f),1); push(s,s->r[6],32); }
case UINT32_C(0x4cf30): { /* and byte ptr [ebx + 0xc], 0xef */ tick(s,UINT32_C(0x4cf30),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4cf34): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4cf34),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4cf37): { /* call 0x4d183 */ tick(s,UINT32_C(0x4cf37),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4cf3c),32);s->ip=target;return; }
case UINT32_C(0x4cf3c): { /* add esp, 0xc */ tick(s,UINT32_C(0x4cf3c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cf3f): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cf3f),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf42): { /* jne 0x4d05f */ tick(s,UINT32_C(0x4cf42),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d05f);return;} }
case UINT32_C(0x4cf48): { /* jmp 0x4d061 */ tick(s,UINT32_C(0x4cf48),5); s->ip=UINT32_C(0x4d061);return; }
case UINT32_C(0x4cf4d): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x4cf4d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf51): { /* jne 0x4cf5c */ tick(s,UINT32_C(0x4cf51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf5c);return;} }
case UINT32_C(0x4cf53): { /* push ebx */ tick(s,UINT32_C(0x4cf53),1); push(s,s->r[3],32); }
case UINT32_C(0x4cf54): { /* call 0x4b848 */ tick(s,UINT32_C(0x4cf54),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x4cf59),32);s->ip=target;return; }
case UINT32_C(0x4cf59): { /* add esp, 4 */ tick(s,UINT32_C(0x4cf59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cf5c): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x4cf5c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf60): { /* jne 0x4cf71 */ tick(s,UINT32_C(0x4cf60),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf71);return;} }
case UINT32_C(0x4cf62): { /* test byte ptr [ebx + 0xd], 0x20 */ tick(s,UINT32_C(0x4cf62),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cf66): { /* jne 0x4cf71 */ tick(s,UINT32_C(0x4cf66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf71);return;} }
case UINT32_C(0x4cf68): { /* push ebx */ tick(s,UINT32_C(0x4cf68),1); push(s,s->r[3],32); }
case UINT32_C(0x4cf69): { /* call 0x49f74 */ tick(s,UINT32_C(0x4cf69),5); uint32_t target=UINT32_C(0x49f74);push(s,UINT32_C(0x4cf6e),32);s->ip=target;return; }
case UINT32_C(0x4cf6e): { /* add esp, 4 */ tick(s,UINT32_C(0x4cf6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cf71): { /* test byte ptr [ebx + 0xc], 4 */ tick(s,UINT32_C(0x4cf71),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4cf75): { /* jne 0x4d032 */ tick(s,UINT32_C(0x4cf75),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4d032);return;} }
case UINT32_C(0x4cf7b): { /* cmp edi, 1 */ tick(s,UINT32_C(0x4cf7b),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf7e): { /* jne 0x4cf95 */ tick(s,UINT32_C(0x4cf7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4cf95);return;} }
case UINT32_C(0x4cf80): { /* test esi, esi */ tick(s,UINT32_C(0x4cf80),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cf82): { /* jle 0x4cf95 */ tick(s,UINT32_C(0x4cf82),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4cf95);return;} }
case UINT32_C(0x4cf84): { /* cmp esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x4cf84),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cf87): { /* jge 0x4cf95 */ tick(s,UINT32_C(0x4cf87),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4cf95);return;} }
case UINT32_C(0x4cf89): { /* add dword ptr [ebx], esi */ tick(s,UINT32_C(0x4cf89),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x4cf8b): { /* xor eax, eax */ tick(s,UINT32_C(0x4cf8b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cf8d): { /* sub dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x4cf8d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=s->r[6],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x4cf90): { /* jmp 0x4d061 */ tick(s,UINT32_C(0x4cf90),5); s->ip=UINT32_C(0x4d061);return; }
case UINT32_C(0x4cf95): { /* push ebx */ tick(s,UINT32_C(0x4cf95),1); push(s,s->r[3],32); }
case UINT32_C(0x4cf96): { /* call 0x4b77a */ tick(s,UINT32_C(0x4cf96),5); uint32_t target=UINT32_C(0x4b77a);push(s,UINT32_C(0x4cf9b),32);s->ip=target;return; }
case UINT32_C(0x4cf9b): { /* add esp, 4 */ tick(s,UINT32_C(0x4cf9b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cf9e): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4cf9e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4cfa1): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cfa1),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cfa4): { /* je 0x4cef4 */ tick(s,UINT32_C(0x4cfa4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4cef4);return;} }
case UINT32_C(0x4cfaa): { /* cmp edi, 1 */ tick(s,UINT32_C(0x4cfaa),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cfad): { /* jb 0x4cfbb */ tick(s,UINT32_C(0x4cfad),2); if((s->flags&CF)){s->ip=UINT32_C(0x4cfbb);return;} }
case UINT32_C(0x4cfaf): { /* jbe 0x4cfc4 */ tick(s,UINT32_C(0x4cfaf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4cfc4);return;} }
case UINT32_C(0x4cfb1): { /* cmp edi, 2 */ tick(s,UINT32_C(0x4cfb1),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cfb4): { /* je 0x4cfd1 */ tick(s,UINT32_C(0x4cfb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cfd1);return;} }
case UINT32_C(0x4cfb6): { /* jmp 0x4cef4 */ tick(s,UINT32_C(0x4cfb6),5); s->ip=UINT32_C(0x4cef4);return; }
case UINT32_C(0x4cfbb): { /* test edi, edi */ tick(s,UINT32_C(0x4cfbb),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cfbd): { /* je 0x4cfc8 */ tick(s,UINT32_C(0x4cfbd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4cfc8);return;} }
case UINT32_C(0x4cfbf): { /* jmp 0x4cef4 */ tick(s,UINT32_C(0x4cfbf),5); s->ip=UINT32_C(0x4cef4);return; }
case UINT32_C(0x4cfc4): { /* add esi, eax */ tick(s,UINT32_C(0x4cfc4),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4cfc6): { /* xor edi, edi */ tick(s,UINT32_C(0x4cfc6),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4cfc8): { /* test esi, esi */ tick(s,UINT32_C(0x4cfc8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4cfca): { /* jge 0x4cff4 */ tick(s,UINT32_C(0x4cfca),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4cff4);return;} }
case UINT32_C(0x4cfcc): { /* jmp 0x4cef4 */ tick(s,UINT32_C(0x4cfcc),5); s->ip=UINT32_C(0x4cef4);return; }
case UINT32_C(0x4cfd1): { /* push edi */ tick(s,UINT32_C(0x4cfd1),1); push(s,s->r[7],32); }
case UINT32_C(0x4cfd2): { /* push esi */ tick(s,UINT32_C(0x4cfd2),1); push(s,s->r[6],32); }
case UINT32_C(0x4cfd3): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4cfd3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4cfd6): { /* call 0x4d183 */ tick(s,UINT32_C(0x4cfd6),5); uint32_t target=UINT32_C(0x4d183);push(s,UINT32_C(0x4cfdb),32);s->ip=target;return; }
case UINT32_C(0x4cfdb): { /* add esp, 0xc */ tick(s,UINT32_C(0x4cfdb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cfde): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4cfde),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4cfe1): { /* je 0x4d061 */ tick(s,UINT32_C(0x4cfe1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4d061);return;} }
case UINT32_C(0x4cfe7): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4cfe7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x4cfea): { /* call 0x4e5e2 */ tick(s,UINT32_C(0x4cfea),5); uint32_t target=UINT32_C(0x4e5e2);push(s,UINT32_C(0x4cfef),32);s->ip=target;return; }
case UINT32_C(0x4cfef): { /* add esp, 4 */ tick(s,UINT32_C(0x4cfef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4cff2): { /* mov esi, eax */ tick(s,UINT32_C(0x4cff2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4cff4): { /* mov eax, esi */ tick(s,UINT32_C(0x4cff4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4cff6): { /* sub eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4cff6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4cff9): { /* and byte ptr [ebx + 0xc], 0xef */ tick(s,UINT32_C(0x4cff9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x4cffd): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x4cffd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
s->ip=UINT32_C(0x4d000);return;
default: fail(s,"untranslated instruction address"); }}
