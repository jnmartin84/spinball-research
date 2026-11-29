static void page_3c(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c003): { /* call 0x392cc */ tick(s,UINT32_C(0x3c003),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c008),32);s->ip=target;return; }
case UINT32_C(0x3c008): { /* mov esi, esp */ tick(s,UINT32_C(0x3c008),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c00a): { /* call 0x3bfcc */ tick(s,UINT32_C(0x3c00a),5); uint32_t target=UINT32_C(0x3bfcc);push(s,UINT32_C(0x3c00f),32);s->ip=target;return; }
case UINT32_C(0x3c00f): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3c00f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3c013): { /* cmp dword ptr [esp + 1], 0 */ tick(s,UINT32_C(0x3c013),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c018): { /* sete al */ tick(s,UINT32_C(0x3c018),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c01b): { /* movzx eax, al */ tick(s,UINT32_C(0x3c01b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3c01e): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3c01e),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3c022): { /* jmp 0x3c089 */ tick(s,UINT32_C(0x3c022),2); s->ip=UINT32_C(0x3c089);return; }
case UINT32_C(0x3c024): { /* call 0x392cc */ tick(s,UINT32_C(0x3c024),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c029),32);s->ip=target;return; }
case UINT32_C(0x3c029): { /* mov esi, esp */ tick(s,UINT32_C(0x3c029),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c02b): { /* call 0x3bfcc */ tick(s,UINT32_C(0x3c02b),5); uint32_t target=UINT32_C(0x3bfcc);push(s,UINT32_C(0x3c030),32);s->ip=target;return; }
case UINT32_C(0x3c030): { /* not dword ptr [esp + 1] */ tick(s,UINT32_C(0x3c030),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),~(rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32)),32); }
case UINT32_C(0x3c034): { /* jmp 0x3c089 */ tick(s,UINT32_C(0x3c034),2); s->ip=UINT32_C(0x3c089);return; }
case UINT32_C(0x3c036): { /* call 0x392cc */ tick(s,UINT32_C(0x3c036),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c03b),32);s->ip=target;return; }
case UINT32_C(0x3c03b): { /* mov esi, esp */ tick(s,UINT32_C(0x3c03b),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c03d): { /* call 0x3bfcc */ tick(s,UINT32_C(0x3c03d),5); uint32_t target=UINT32_C(0x3bfcc);push(s,UINT32_C(0x3c042),32);s->ip=target;return; }
case UINT32_C(0x3c042): { /* jmp 0x3c089 */ tick(s,UINT32_C(0x3c042),2); s->ip=UINT32_C(0x3c089);return; }
case UINT32_C(0x3c044): { /* call 0x392cc */ tick(s,UINT32_C(0x3c044),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c049),32);s->ip=target;return; }
case UINT32_C(0x3c049): { /* mov esi, esp */ tick(s,UINT32_C(0x3c049),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c04b): { /* call 0x3bfcc */ tick(s,UINT32_C(0x3c04b),5); uint32_t target=UINT32_C(0x3bfcc);push(s,UINT32_C(0x3c050),32);s->ip=target;return; }
case UINT32_C(0x3c050): { /* neg dword ptr [esp + 1] */ tick(s,UINT32_C(0x3c050),4); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32);wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),v,32); }
case UINT32_C(0x3c054): { /* jmp 0x3c089 */ tick(s,UINT32_C(0x3c054),2); s->ip=UINT32_C(0x3c089);return; }
case UINT32_C(0x3c056): { /* push 0x643f0 */ tick(s,UINT32_C(0x3c056),5); push(s,UINT32_C(0x643f0),32); }
case UINT32_C(0x3c05b): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c05b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c061): { /* call 0x4a050 */ tick(s,UINT32_C(0x3c061),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3c066),32);s->ip=target;return; }
case UINT32_C(0x3c066): { /* add esp, 8 */ tick(s,UINT32_C(0x3c066),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c069): { /* test eax, eax */ tick(s,UINT32_C(0x3c069),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c06b): { /* jne 0x3c082 */ tick(s,UINT32_C(0x3c06b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c082);return;} }
case UINT32_C(0x3c06d): { /* mov esi, esp */ tick(s,UINT32_C(0x3c06d),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c06f): { /* call 0x3c098 */ tick(s,UINT32_C(0x3c06f),5); uint32_t target=UINT32_C(0x3c098);push(s,UINT32_C(0x3c074),32);s->ip=target;return; }
case UINT32_C(0x3c074): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c074),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c076): { /* mov esi, esp */ tick(s,UINT32_C(0x3c076),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c078): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c078),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c079): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c079),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c07a): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c07a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c07c): { /* add esp, 8 */ tick(s,UINT32_C(0x3c07c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c07f): { /* pop edi */ tick(s,UINT32_C(0x3c07f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c080): { /* pop ebx */ tick(s,UINT32_C(0x3c080),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c081): { /* ret  */ tick(s,UINT32_C(0x3c081),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c082): { /* mov esi, esp */ tick(s,UINT32_C(0x3c082),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c084): { /* call 0x3c134 */ tick(s,UINT32_C(0x3c084),5); uint32_t target=UINT32_C(0x3c134);push(s,UINT32_C(0x3c089),32);s->ip=target;return; }
case UINT32_C(0x3c089): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c089),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c08b): { /* mov esi, esp */ tick(s,UINT32_C(0x3c08b),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c08d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c08d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c08e): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c08e),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c08f): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c08f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c091): { /* add esp, 8 */ tick(s,UINT32_C(0x3c091),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c094): { /* pop edi */ tick(s,UINT32_C(0x3c094),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c095): { /* pop ebx */ tick(s,UINT32_C(0x3c095),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c096): { /* ret  */ tick(s,UINT32_C(0x3c096),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c098): { /* push ebx */ tick(s,UINT32_C(0x3c098),1); push(s,s->r[3],32); }
case UINT32_C(0x3c099): { /* push edi */ tick(s,UINT32_C(0x3c099),1); push(s,s->r[7],32); }
case UINT32_C(0x3c09a): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x3c09a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c09d): { /* mov ebx, esi */ tick(s,UINT32_C(0x3c09d),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3c09f): { /* mov byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x3c09f),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3c0a4): { /* mov byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x3c0a4),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3c0a9): { /* call 0x247a4 */ tick(s,UINT32_C(0x3c0a9),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3c0ae),32);s->ip=target;return; }
case UINT32_C(0x3c0ae): { /* cmp byte ptr [0x6f488], 0x1f */ tick(s,UINT32_C(0x3c0ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0b5): { /* jne 0x3c0c1 */ tick(s,UINT32_C(0x3c0b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c0c1);return;} }
case UINT32_C(0x3c0b7): { /* call 0x247a4 */ tick(s,UINT32_C(0x3c0b7),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3c0bc),32);s->ip=target;return; }
case UINT32_C(0x3c0bc): { /* mov byte ptr [esp + 0xc], 1 */ tick(s,UINT32_C(0x3c0bc),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3c0c1): { /* cmp byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x3c0c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0c8): { /* jne 0x3c0e8 */ tick(s,UINT32_C(0x3c0c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c0e8);return;} }
case UINT32_C(0x3c0ca): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x3c0ca),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3c0ce): { /* push eax */ tick(s,UINT32_C(0x3c0ce),1); push(s,s->r[0],32); }
case UINT32_C(0x3c0cf): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c0cf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c0d5): { /* call 0x395e0 */ tick(s,UINT32_C(0x3c0d5),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x3c0da),32);s->ip=target;return; }
case UINT32_C(0x3c0da): { /* add esp, 8 */ tick(s,UINT32_C(0x3c0da),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c0dd): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x3c0dd),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0e1): { /* call 0x392cc */ tick(s,UINT32_C(0x3c0e1),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c0e6),32);s->ip=target;return; }
case UINT32_C(0x3c0e6): { /* jmp 0x3c0f5 */ tick(s,UINT32_C(0x3c0e6),2); s->ip=UINT32_C(0x3c0f5);return; }
case UINT32_C(0x3c0e8): { /* push 0x643f8 */ tick(s,UINT32_C(0x3c0e8),5); push(s,UINT32_C(0x643f8),32); }
case UINT32_C(0x3c0ed): { /* call 0x3c7f0 */ tick(s,UINT32_C(0x3c0ed),5); uint32_t target=UINT32_C(0x3c7f0);push(s,UINT32_C(0x3c0f2),32);s->ip=target;return; }
case UINT32_C(0x3c0f2): { /* add esp, 4 */ tick(s,UINT32_C(0x3c0f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c0f5): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x3c0f5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0fa): { /* je 0x3c10f */ tick(s,UINT32_C(0x3c0fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c10f);return;} }
case UINT32_C(0x3c0fc): { /* push 0x20 */ tick(s,UINT32_C(0x3c0fc),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x3c0fe): { /* call 0x3c4d4 */ tick(s,UINT32_C(0x3c0fe),5); uint32_t target=UINT32_C(0x3c4d4);push(s,UINT32_C(0x3c103),32);s->ip=target;return; }
case UINT32_C(0x3c103): { /* add esp, 4 */ tick(s,UINT32_C(0x3c103),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c106): { /* test eax, eax */ tick(s,UINT32_C(0x3c106),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c108): { /* je 0x3c10f */ tick(s,UINT32_C(0x3c108),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c10f);return;} }
case UINT32_C(0x3c10a): { /* call 0x392cc */ tick(s,UINT32_C(0x3c10a),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c10f),32);s->ip=target;return; }
case UINT32_C(0x3c10f): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x3c10f),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x3c114): { /* push eax */ tick(s,UINT32_C(0x3c114),1); push(s,s->r[0],32); }
case UINT32_C(0x3c115): { /* push 1 */ tick(s,UINT32_C(0x3c115),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3c117): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3c117),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3c11b): { /* call 0x3b820 */ tick(s,UINT32_C(0x3c11b),5); uint32_t target=UINT32_C(0x3b820);push(s,UINT32_C(0x3c120),32);s->ip=target;return; }
case UINT32_C(0x3c120): { /* add esp, 8 */ tick(s,UINT32_C(0x3c120),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c123): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c123),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c125): { /* mov esi, esp */ tick(s,UINT32_C(0x3c125),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c127): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c127),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c128): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c128),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c129): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c129),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c12b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c12b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c12e): { /* pop edi */ tick(s,UINT32_C(0x3c12e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c12f): { /* pop ebx */ tick(s,UINT32_C(0x3c12f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c130): { /* ret  */ tick(s,UINT32_C(0x3c130),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c134): { /* push ebx */ tick(s,UINT32_C(0x3c134),1); push(s,s->r[3],32); }
case UINT32_C(0x3c135): { /* push edi */ tick(s,UINT32_C(0x3c135),1); push(s,s->r[7],32); }
case UINT32_C(0x3c136): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x3c136),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c139): { /* mov ebx, esi */ tick(s,UINT32_C(0x3c139),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3c13b): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3c13b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c140): { /* cmp al, 0xf */ tick(s,UINT32_C(0x3c140),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c142): { /* jb 0x3c16a */ tick(s,UINT32_C(0x3c142),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c16a);return;} }
case UINT32_C(0x3c144): { /* jbe 0x3c210 */ tick(s,UINT32_C(0x3c144),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c210);return;} }
case UINT32_C(0x3c14a): { /* cmp al, 0x13 */ tick(s,UINT32_C(0x3c14a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c14c): { /* jb 0x3c15d */ tick(s,UINT32_C(0x3c14c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c15d);return;} }
case UINT32_C(0x3c14e): { /* jbe 0x3c2b7 */ tick(s,UINT32_C(0x3c14e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c2b7);return;} }
case UINT32_C(0x3c154): { /* cmp al, 0x1f */ tick(s,UINT32_C(0x3c154),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c156): { /* je 0x3c194 */ tick(s,UINT32_C(0x3c156),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c194);return;} }
case UINT32_C(0x3c158): { /* jmp 0x3c2ed */ tick(s,UINT32_C(0x3c158),5); s->ip=UINT32_C(0x3c2ed);return; }
case UINT32_C(0x3c15d): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x3c15d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c15f): { /* je 0x3c25e */ tick(s,UINT32_C(0x3c15f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c25e);return;} }
case UINT32_C(0x3c165): { /* jmp 0x3c2ed */ tick(s,UINT32_C(0x3c165),5); s->ip=UINT32_C(0x3c2ed);return; }
case UINT32_C(0x3c16a): { /* cmp al, 0xd */ tick(s,UINT32_C(0x3c16a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c16c): { /* jb 0x3c2ed */ tick(s,UINT32_C(0x3c16c),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c2ed);return;} }
case UINT32_C(0x3c172): { /* ja 0x3c1c2 */ tick(s,UINT32_C(0x3c172),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c1c2);return;} }
case UINT32_C(0x3c174): { /* call 0x392cc */ tick(s,UINT32_C(0x3c174),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c179),32);s->ip=target;return; }
case UINT32_C(0x3c179): { /* push 0 */ tick(s,UINT32_C(0x3c179),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c17b): { /* push 1 */ tick(s,UINT32_C(0x3c17b),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3c17d): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3c17d),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3c181): { /* call 0x3b820 */ tick(s,UINT32_C(0x3c181),5); uint32_t target=UINT32_C(0x3b820);push(s,UINT32_C(0x3c186),32);s->ip=target;return; }
case UINT32_C(0x3c186): { /* add esp, 8 */ tick(s,UINT32_C(0x3c186),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c189): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c189),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c18d): { /* mov esi, esp */ tick(s,UINT32_C(0x3c18d),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x3c18f): { /* jmp 0x3c312 */ tick(s,UINT32_C(0x3c18f),5); s->ip=UINT32_C(0x3c312);return; }
case UINT32_C(0x3c194): { /* call 0x392cc */ tick(s,UINT32_C(0x3c194),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c199),32);s->ip=target;return; }
case UINT32_C(0x3c199): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c199),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c19d): { /* call 0x3b868 */ tick(s,UINT32_C(0x3c19d),5); uint32_t target=UINT32_C(0x3b868);push(s,UINT32_C(0x3c1a2),32);s->ip=target;return; }
case UINT32_C(0x3c1a2): { /* push 0x20 */ tick(s,UINT32_C(0x3c1a2),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x3c1a4): { /* call 0x3c4d4 */ tick(s,UINT32_C(0x3c1a4),5); uint32_t target=UINT32_C(0x3c4d4);push(s,UINT32_C(0x3c1a9),32);s->ip=target;return; }
case UINT32_C(0x3c1a9): { /* add esp, 4 */ tick(s,UINT32_C(0x3c1a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c1ac): { /* test eax, eax */ tick(s,UINT32_C(0x3c1ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c1ae): { /* je 0x3c1b5 */ tick(s,UINT32_C(0x3c1ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c1b5);return;} }
case UINT32_C(0x3c1b0): { /* call 0x392cc */ tick(s,UINT32_C(0x3c1b0),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c1b5),32);s->ip=target;return; }
case UINT32_C(0x3c1b5): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c1b5),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c1b9): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c1b9),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c1bd): { /* jmp 0x3c312 */ tick(s,UINT32_C(0x3c1bd),5); s->ip=UINT32_C(0x3c312);return; }
case UINT32_C(0x3c1c2): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c1c2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c1c8): { /* call 0x3c324 */ tick(s,UINT32_C(0x3c1c8),5); uint32_t target=UINT32_C(0x3c324);push(s,UINT32_C(0x3c1cd),32);s->ip=target;return; }
case UINT32_C(0x3c1cd): { /* add esp, 4 */ tick(s,UINT32_C(0x3c1cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c1d0): { /* test eax, eax */ tick(s,UINT32_C(0x3c1d0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c1d2): { /* sete al */ tick(s,UINT32_C(0x3c1d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1d5): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x3c1d5),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c1d9): { /* lea eax, [esp + 0x11] */ tick(s,UINT32_C(0x3c1d9),4); s->r[0]=((UINT32_C(0x11) + s->r[4])); }
case UINT32_C(0x3c1dd): { /* push eax */ tick(s,UINT32_C(0x3c1dd),1); push(s,s->r[0],32); }
case UINT32_C(0x3c1de): { /* push 0x64418 */ tick(s,UINT32_C(0x3c1de),5); push(s,UINT32_C(0x64418),32); }
case UINT32_C(0x3c1e3): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c1e3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c1e9): { /* call 0x4b3df */ tick(s,UINT32_C(0x3c1e9),5); uint32_t target=UINT32_C(0x4b3df);push(s,UINT32_C(0x3c1ee),32);s->ip=target;return; }
case UINT32_C(0x3c1ee): { /* add esp, 0xc */ tick(s,UINT32_C(0x3c1ee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c1f1): { /* call 0x392cc */ tick(s,UINT32_C(0x3c1f1),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c1f6),32);s->ip=target;return; }
case UINT32_C(0x3c1f6): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c1f6),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c1fa): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c1fa),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c1fe): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c1fe),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c1ff): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c1ff),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c200): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c200),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c202): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3c202),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c206): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c206),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c207): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c207),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c208): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c208),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c20a): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3c20a),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c20d): { /* pop edi */ tick(s,UINT32_C(0x3c20d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c20e): { /* pop ebx */ tick(s,UINT32_C(0x3c20e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c20f): { /* ret  */ tick(s,UINT32_C(0x3c20f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c210): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c210),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c216): { /* call 0x3c324 */ tick(s,UINT32_C(0x3c216),5); uint32_t target=UINT32_C(0x3c324);push(s,UINT32_C(0x3c21b),32);s->ip=target;return; }
case UINT32_C(0x3c21b): { /* add esp, 4 */ tick(s,UINT32_C(0x3c21b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c21e): { /* test eax, eax */ tick(s,UINT32_C(0x3c21e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c220): { /* sete al */ tick(s,UINT32_C(0x3c220),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c223): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x3c223),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c227): { /* lea eax, [esp + 0x11] */ tick(s,UINT32_C(0x3c227),4); s->r[0]=((UINT32_C(0x11) + s->r[4])); }
case UINT32_C(0x3c22b): { /* push eax */ tick(s,UINT32_C(0x3c22b),1); push(s,s->r[0],32); }
case UINT32_C(0x3c22c): { /* push 0x6441c */ tick(s,UINT32_C(0x3c22c),5); push(s,UINT32_C(0x6441c),32); }
case UINT32_C(0x3c231): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c231),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c237): { /* call 0x4b3df */ tick(s,UINT32_C(0x3c237),5); uint32_t target=UINT32_C(0x4b3df);push(s,UINT32_C(0x3c23c),32);s->ip=target;return; }
case UINT32_C(0x3c23c): { /* add esp, 0xc */ tick(s,UINT32_C(0x3c23c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c23f): { /* call 0x392cc */ tick(s,UINT32_C(0x3c23f),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c244),32);s->ip=target;return; }
case UINT32_C(0x3c244): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c244),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c248): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c248),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c24c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c24c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c24d): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c24d),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c24e): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c24e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c250): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3c250),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c254): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c254),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c255): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c255),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c256): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c256),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c258): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3c258),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c25b): { /* pop edi */ tick(s,UINT32_C(0x3c25b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c25c): { /* pop ebx */ tick(s,UINT32_C(0x3c25c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c25d): { /* ret  */ tick(s,UINT32_C(0x3c25d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c25e): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c25e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c264): { /* call 0x3c324 */ tick(s,UINT32_C(0x3c264),5); uint32_t target=UINT32_C(0x3c324);push(s,UINT32_C(0x3c269),32);s->ip=target;return; }
case UINT32_C(0x3c269): { /* add esp, 4 */ tick(s,UINT32_C(0x3c269),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c26c): { /* test eax, eax */ tick(s,UINT32_C(0x3c26c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c26e): { /* sete al */ tick(s,UINT32_C(0x3c26e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c271): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x3c271),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c275): { /* mov dword ptr [esp + 0x11], 0 */ tick(s,UINT32_C(0x3c275),8); wr(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3c27d): { /* lea eax, [esp + 0x11] */ tick(s,UINT32_C(0x3c27d),4); s->r[0]=((UINT32_C(0x11) + s->r[4])); }
case UINT32_C(0x3c281): { /* push eax */ tick(s,UINT32_C(0x3c281),1); push(s,s->r[0],32); }
case UINT32_C(0x3c282): { /* push 0x64420 */ tick(s,UINT32_C(0x3c282),5); push(s,UINT32_C(0x64420),32); }
case UINT32_C(0x3c287): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c287),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3c28c): { /* add eax, 2 */ tick(s,UINT32_C(0x3c28c),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c28f): { /* push eax */ tick(s,UINT32_C(0x3c28f),1); push(s,s->r[0],32); }
case UINT32_C(0x3c290): { /* call 0x4b3df */ tick(s,UINT32_C(0x3c290),5); uint32_t target=UINT32_C(0x4b3df);push(s,UINT32_C(0x3c295),32);s->ip=target;return; }
case UINT32_C(0x3c295): { /* add esp, 0xc */ tick(s,UINT32_C(0x3c295),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c298): { /* call 0x392cc */ tick(s,UINT32_C(0x3c298),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c29d),32);s->ip=target;return; }
case UINT32_C(0x3c29d): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c29d),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c2a1): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c2a1),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c2a5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c2a5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c2a6): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c2a6),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c2a7): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c2a7),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c2a9): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3c2a9),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c2ad): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c2ad),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c2ae): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c2ae),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c2af): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c2af),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c2b1): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3c2b1),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c2b4): { /* pop edi */ tick(s,UINT32_C(0x3c2b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c2b5): { /* pop ebx */ tick(s,UINT32_C(0x3c2b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c2b6): { /* ret  */ tick(s,UINT32_C(0x3c2b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c2b7): { /* mov byte ptr [esp + 0x10], 1 */ tick(s,UINT32_C(0x3c2b7),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3c2bc): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c2bc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c2c2): { /* call 0x3c344 */ tick(s,UINT32_C(0x3c2c2),5); uint32_t target=UINT32_C(0x3c344);push(s,UINT32_C(0x3c2c7),32);s->ip=target;return; }
case UINT32_C(0x3c2c7): { /* add esp, 4 */ tick(s,UINT32_C(0x3c2c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c2ca): { /* mov dword ptr [esp + 0x11], eax */ tick(s,UINT32_C(0x3c2ca),4); wr(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3c2ce): { /* call 0x392cc */ tick(s,UINT32_C(0x3c2ce),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3c2d3),32);s->ip=target;return; }
case UINT32_C(0x3c2d3): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c2d3),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c2d7): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c2d7),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c2db): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c2db),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c2dc): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c2dc),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c2dd): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c2dd),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c2df): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3c2df),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c2e3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c2e3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c2e4): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c2e4),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c2e5): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c2e5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c2e7): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3c2e7),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c2ea): { /* pop edi */ tick(s,UINT32_C(0x3c2ea),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c2eb): { /* pop ebx */ tick(s,UINT32_C(0x3c2eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c2ec): { /* ret  */ tick(s,UINT32_C(0x3c2ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c2ed): { /* push 0x64424 */ tick(s,UINT32_C(0x3c2ed),5); push(s,UINT32_C(0x64424),32); }
case UINT32_C(0x3c2f2): { /* call 0x3c440 */ tick(s,UINT32_C(0x3c2f2),5); uint32_t target=UINT32_C(0x3c440);push(s,UINT32_C(0x3c2f7),32);s->ip=target;return; }
case UINT32_C(0x3c2f7): { /* add esp, 4 */ tick(s,UINT32_C(0x3c2f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c2fa): { /* push 0 */ tick(s,UINT32_C(0x3c2fa),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c2fc): { /* push 1 */ tick(s,UINT32_C(0x3c2fc),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3c2fe): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x3c2fe),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x3c302): { /* call 0x3b820 */ tick(s,UINT32_C(0x3c302),5); uint32_t target=UINT32_C(0x3b820);push(s,UINT32_C(0x3c307),32);s->ip=target;return; }
case UINT32_C(0x3c307): { /* add esp, 8 */ tick(s,UINT32_C(0x3c307),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c30a): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x3c30a),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c30e): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x3c30e),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x3c312): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c312),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c313): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c313),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c314): { /* mov edi, ebx */ tick(s,UINT32_C(0x3c314),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x3c316): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3c316),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3c31a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c31a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c31b): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3c31b),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3c31c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c31c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c31e): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3c31e),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c321): { /* pop edi */ tick(s,UINT32_C(0x3c321),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c322): { /* pop ebx */ tick(s,UINT32_C(0x3c322),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c323): { /* ret  */ tick(s,UINT32_C(0x3c323),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c324): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c324),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3c328): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3c328),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c32b): { /* je 0x3c340 */ tick(s,UINT32_C(0x3c32b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c340);return;} }
case UINT32_C(0x3c32d): { /* cmp byte ptr [eax], 0x55 */ tick(s,UINT32_C(0x3c32d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c330): { /* je 0x3c337 */ tick(s,UINT32_C(0x3c330),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c337);return;} }
case UINT32_C(0x3c332): { /* cmp byte ptr [eax], 0x75 */ tick(s,UINT32_C(0x3c332),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c335): { /* jne 0x3c33d */ tick(s,UINT32_C(0x3c335),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c33d);return;} }
case UINT32_C(0x3c337): { /* mov eax, 1 */ tick(s,UINT32_C(0x3c337),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3c33c): { /* ret  */ tick(s,UINT32_C(0x3c33c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c33d): { /* inc eax */ tick(s,UINT32_C(0x3c33d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c33e): { /* jmp 0x3c328 */ tick(s,UINT32_C(0x3c33e),2); s->ip=UINT32_C(0x3c328);return; }
case UINT32_C(0x3c340): { /* xor eax, eax */ tick(s,UINT32_C(0x3c340),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c342): { /* ret  */ tick(s,UINT32_C(0x3c342),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c344): { /* sub esp, 4 */ tick(s,UINT32_C(0x3c344),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c347): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3c347),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3c34b): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x3c34b),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x3c352): { /* inc eax */ tick(s,UINT32_C(0x3c352),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c353): { /* cmp byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x3c353),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c356): { /* jne 0x3c439 */ tick(s,UINT32_C(0x3c356),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c439);return;} }
case UINT32_C(0x3c35c): { /* inc eax */ tick(s,UINT32_C(0x3c35c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c35d): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x3c35d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c35f): { /* cmp dl, 0x6e */ tick(s,UINT32_C(0x3c35f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c362): { /* jb 0x3c39c */ tick(s,UINT32_C(0x3c362),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c39c);return;} }
case UINT32_C(0x3c364): { /* jbe 0x3c3e4 */ tick(s,UINT32_C(0x3c364),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c3e4);return;} }
case UINT32_C(0x3c36a): { /* cmp dl, 0x74 */ tick(s,UINT32_C(0x3c36a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c36d): { /* jb 0x3c392 */ tick(s,UINT32_C(0x3c36d),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c392);return;} }
case UINT32_C(0x3c36f): { /* jbe 0x3c3f6 */ tick(s,UINT32_C(0x3c36f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c3f6);return;} }
case UINT32_C(0x3c375): { /* cmp dl, 0x76 */ tick(s,UINT32_C(0x3c375),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c378): { /* jb 0x3c439 */ tick(s,UINT32_C(0x3c378),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c439);return;} }
case UINT32_C(0x3c37e): { /* jbe 0x3c3ff */ tick(s,UINT32_C(0x3c37e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c3ff);return;} }
case UINT32_C(0x3c384): { /* cmp dl, 0x78 */ tick(s,UINT32_C(0x3c384),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c387): { /* je 0x3c408 */ tick(s,UINT32_C(0x3c387),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c408);return;} }
case UINT32_C(0x3c38d): { /* jmp 0x3c439 */ tick(s,UINT32_C(0x3c38d),5); s->ip=UINT32_C(0x3c439);return; }
case UINT32_C(0x3c392): { /* cmp dl, 0x72 */ tick(s,UINT32_C(0x3c392),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c395): { /* je 0x3c3ed */ tick(s,UINT32_C(0x3c395),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c3ed);return;} }
case UINT32_C(0x3c397): { /* jmp 0x3c439 */ tick(s,UINT32_C(0x3c397),5); s->ip=UINT32_C(0x3c439);return; }
case UINT32_C(0x3c39c): { /* cmp dl, 0x61 */ tick(s,UINT32_C(0x3c39c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c39f): { /* jb 0x3c3b4 */ tick(s,UINT32_C(0x3c39f),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c3b4);return;} }
case UINT32_C(0x3c3a1): { /* jbe 0x3c3c9 */ tick(s,UINT32_C(0x3c3a1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c3c9);return;} }
case UINT32_C(0x3c3a3): { /* cmp dl, 0x62 */ tick(s,UINT32_C(0x3c3a3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3a6): { /* jbe 0x3c3d2 */ tick(s,UINT32_C(0x3c3a6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c3d2);return;} }
case UINT32_C(0x3c3a8): { /* cmp dl, 0x66 */ tick(s,UINT32_C(0x3c3a8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3ab): { /* je 0x3c3db */ tick(s,UINT32_C(0x3c3ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c3db);return;} }
case UINT32_C(0x3c3ad): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x3c3ad),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x3c3b0): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3b3): { /* ret  */ tick(s,UINT32_C(0x3c3b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3b4): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x3c3b4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3b7): { /* jb 0x3c439 */ tick(s,UINT32_C(0x3c3b7),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c439);return;} }
case UINT32_C(0x3c3bd): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x3c3bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c3c0): { /* jbe 0x3c421 */ tick(s,UINT32_C(0x3c3c0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c421);return;} }
case UINT32_C(0x3c3c2): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x3c3c2),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x3c3c5): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3c8): { /* ret  */ tick(s,UINT32_C(0x3c3c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3c9): { /* mov eax, 7 */ tick(s,UINT32_C(0x3c3c9),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x3c3ce): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3d1): { /* ret  */ tick(s,UINT32_C(0x3c3d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3d2): { /* mov eax, 8 */ tick(s,UINT32_C(0x3c3d2),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x3c3d7): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3da): { /* ret  */ tick(s,UINT32_C(0x3c3da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3db): { /* mov eax, 0xc */ tick(s,UINT32_C(0x3c3db),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x3c3e0): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3e3): { /* ret  */ tick(s,UINT32_C(0x3c3e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3e4): { /* mov eax, 0xa */ tick(s,UINT32_C(0x3c3e4),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x3c3e9): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3e9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3ec): { /* ret  */ tick(s,UINT32_C(0x3c3ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3ed): { /* mov eax, 0xd */ tick(s,UINT32_C(0x3c3ed),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x3c3f2): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3f5): { /* ret  */ tick(s,UINT32_C(0x3c3f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3f6): { /* mov eax, 9 */ tick(s,UINT32_C(0x3c3f6),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x3c3fb): { /* add esp, 4 */ tick(s,UINT32_C(0x3c3fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c3fe): { /* ret  */ tick(s,UINT32_C(0x3c3fe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c3ff): { /* mov eax, 0xb */ tick(s,UINT32_C(0x3c3ff),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x3c404): { /* add esp, 4 */ tick(s,UINT32_C(0x3c404),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c407): { /* ret  */ tick(s,UINT32_C(0x3c407),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c408): { /* mov edx, esp */ tick(s,UINT32_C(0x3c408),2); s->r[2]=(s->r[4]); }
case UINT32_C(0x3c40a): { /* push edx */ tick(s,UINT32_C(0x3c40a),1); push(s,s->r[2],32); }
case UINT32_C(0x3c40b): { /* push 0x64428 */ tick(s,UINT32_C(0x3c40b),5); push(s,UINT32_C(0x64428),32); }
case UINT32_C(0x3c410): { /* inc eax */ tick(s,UINT32_C(0x3c410),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c411): { /* push eax */ tick(s,UINT32_C(0x3c411),1); push(s,s->r[0],32); }
case UINT32_C(0x3c412): { /* call 0x4b3df */ tick(s,UINT32_C(0x3c412),5); uint32_t target=UINT32_C(0x4b3df);push(s,UINT32_C(0x3c417),32);s->ip=target;return; }
case UINT32_C(0x3c417): { /* add esp, 0xc */ tick(s,UINT32_C(0x3c417),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c41a): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3c41a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3c41d): { /* add esp, 4 */ tick(s,UINT32_C(0x3c41d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c420): { /* ret  */ tick(s,UINT32_C(0x3c420),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c421): { /* mov edx, esp */ tick(s,UINT32_C(0x3c421),2); s->r[2]=(s->r[4]); }
case UINT32_C(0x3c423): { /* push edx */ tick(s,UINT32_C(0x3c423),1); push(s,s->r[2],32); }
case UINT32_C(0x3c424): { /* push 0x6442c */ tick(s,UINT32_C(0x3c424),5); push(s,UINT32_C(0x6442c),32); }
case UINT32_C(0x3c429): { /* push eax */ tick(s,UINT32_C(0x3c429),1); push(s,s->r[0],32); }
case UINT32_C(0x3c42a): { /* call 0x4b3df */ tick(s,UINT32_C(0x3c42a),5); uint32_t target=UINT32_C(0x4b3df);push(s,UINT32_C(0x3c42f),32);s->ip=target;return; }
case UINT32_C(0x3c42f): { /* add esp, 0xc */ tick(s,UINT32_C(0x3c42f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c432): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3c432),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3c435): { /* add esp, 4 */ tick(s,UINT32_C(0x3c435),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c438): { /* ret  */ tick(s,UINT32_C(0x3c438),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c439): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x3c439),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x3c43c): { /* add esp, 4 */ tick(s,UINT32_C(0x3c43c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c43f): { /* ret  */ tick(s,UINT32_C(0x3c43f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c440): { /* push esi */ tick(s,UINT32_C(0x3c440),1); push(s,s->r[6],32); }
case UINT32_C(0x3c441): { /* push edi */ tick(s,UINT32_C(0x3c441),1); push(s,s->r[7],32); }
case UINT32_C(0x3c442): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3c442),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c449): { /* jne 0x3c45a */ tick(s,UINT32_C(0x3c449),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c45a);return;} }
case UINT32_C(0x3c44b): { /* mov edi, 0x70024 */ tick(s,UINT32_C(0x3c44b),5); s->r[7]=(UINT32_C(0x70024)); }
case UINT32_C(0x3c450): { /* mov esi, 0x64430 */ tick(s,UINT32_C(0x3c450),5); s->r[6]=(UINT32_C(0x64430)); }
case UINT32_C(0x3c455): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c455),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c456): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c456),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c457): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c457),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c458): { /* jmp 0x3c4bd */ tick(s,UINT32_C(0x3c458),2); s->ip=UINT32_C(0x3c4bd);return; }
case UINT32_C(0x3c45a): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3c45a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c461): { /* jne 0x3c484 */ tick(s,UINT32_C(0x3c461),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c484);return;} }
case UINT32_C(0x3c463): { /* mov edi, 0x70024 */ tick(s,UINT32_C(0x3c463),5); s->r[7]=(UINT32_C(0x70024)); }
case UINT32_C(0x3c468): { /* mov esi, 0x6443c */ tick(s,UINT32_C(0x3c468),5); s->r[6]=(UINT32_C(0x6443c)); }
case UINT32_C(0x3c46d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c46d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c46e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c46e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c46f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3c46f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3c470): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c470),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c474): { /* push 0x70024 */ tick(s,UINT32_C(0x3c474),5); push(s,UINT32_C(0x70024),32); }
case UINT32_C(0x3c479): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3c479),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3c47e),32);s->ip=target;return; }
case UINT32_C(0x3c47e): { /* add esp, 8 */ tick(s,UINT32_C(0x3c47e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c481): { /* pop edi */ tick(s,UINT32_C(0x3c481),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c482): { /* pop esi */ tick(s,UINT32_C(0x3c482),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c483): { /* ret  */ tick(s,UINT32_C(0x3c483),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c484): { /* push 0x64448 */ tick(s,UINT32_C(0x3c484),5); push(s,UINT32_C(0x64448),32); }
case UINT32_C(0x3c489): { /* push 0x70024 */ tick(s,UINT32_C(0x3c489),5); push(s,UINT32_C(0x70024),32); }
case UINT32_C(0x3c48e): { /* call 0x4a279 */ tick(s,UINT32_C(0x3c48e),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3c493),32);s->ip=target;return; }
case UINT32_C(0x3c493): { /* add esp, 8 */ tick(s,UINT32_C(0x3c493),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c496): { /* push 0x1f */ tick(s,UINT32_C(0x3c496),2); push(s,UINT32_C(0x1f),32); }
case UINT32_C(0x3c498): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c498),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c49e): { /* push 0x70024 */ tick(s,UINT32_C(0x3c49e),5); push(s,UINT32_C(0x70024),32); }
case UINT32_C(0x3c4a3): { /* call 0x4b3ff */ tick(s,UINT32_C(0x3c4a3),5); uint32_t target=UINT32_C(0x4b3ff);push(s,UINT32_C(0x3c4a8),32);s->ip=target;return; }
case UINT32_C(0x3c4a8): { /* add esp, 0xc */ tick(s,UINT32_C(0x3c4a8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c4ab): { /* push 0x64454 */ tick(s,UINT32_C(0x3c4ab),5); push(s,UINT32_C(0x64454),32); }
case UINT32_C(0x3c4b0): { /* push 0x70024 */ tick(s,UINT32_C(0x3c4b0),5); push(s,UINT32_C(0x70024),32); }
case UINT32_C(0x3c4b5): { /* call 0x4afdf */ tick(s,UINT32_C(0x3c4b5),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x3c4ba),32);s->ip=target;return; }
case UINT32_C(0x3c4ba): { /* add esp, 8 */ tick(s,UINT32_C(0x3c4ba),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c4bd): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c4bd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c4c1): { /* push 0x70024 */ tick(s,UINT32_C(0x3c4c1),5); push(s,UINT32_C(0x70024),32); }
case UINT32_C(0x3c4c6): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3c4c6),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3c4cb),32);s->ip=target;return; }
case UINT32_C(0x3c4cb): { /* add esp, 8 */ tick(s,UINT32_C(0x3c4cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c4ce): { /* pop edi */ tick(s,UINT32_C(0x3c4ce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c4cf): { /* pop esi */ tick(s,UINT32_C(0x3c4cf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c4d0): { /* ret  */ tick(s,UINT32_C(0x3c4d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c4d4): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c4d4),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3c4d8): { /* cmp dl, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3c4d8),6); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c4de): { /* je 0x3c509 */ tick(s,UINT32_C(0x3c4de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c509);return;} }
case UINT32_C(0x3c4e0): { /* mov eax, 0x64458 */ tick(s,UINT32_C(0x3c4e0),5); s->r[0]=(UINT32_C(0x64458)); }
case UINT32_C(0x3c4e5): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x3c4e5),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c4e8): { /* jb 0x3c4fd */ tick(s,UINT32_C(0x3c4e8),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c4fd);return;} }
case UINT32_C(0x3c4ea): { /* jbe 0x3c4f8 */ tick(s,UINT32_C(0x3c4ea),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c4f8);return;} }
case UINT32_C(0x3c4ec): { /* cmp edx, 0x2f */ tick(s,UINT32_C(0x3c4ec),3); uint32_t a=s->r[2],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c4ef): { /* jne 0x3c4fd */ tick(s,UINT32_C(0x3c4ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c4fd);return;} }
case UINT32_C(0x3c4f1): { /* mov eax, 0x6446c */ tick(s,UINT32_C(0x3c4f1),5); s->r[0]=(UINT32_C(0x6446c)); }
case UINT32_C(0x3c4f6): { /* jmp 0x3c4fd */ tick(s,UINT32_C(0x3c4f6),2); s->ip=UINT32_C(0x3c4fd);return; }
case UINT32_C(0x3c4f8): { /* mov eax, 0x64470 */ tick(s,UINT32_C(0x3c4f8),5); s->r[0]=(UINT32_C(0x64470)); }
case UINT32_C(0x3c4fd): { /* push eax */ tick(s,UINT32_C(0x3c4fd),1); push(s,s->r[0],32); }
case UINT32_C(0x3c4fe): { /* call 0x3c440 */ tick(s,UINT32_C(0x3c4fe),5); uint32_t target=UINT32_C(0x3c440);push(s,UINT32_C(0x3c503),32);s->ip=target;return; }
case UINT32_C(0x3c503): { /* add esp, 4 */ tick(s,UINT32_C(0x3c503),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c506): { /* xor eax, eax */ tick(s,UINT32_C(0x3c506),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c508): { /* ret  */ tick(s,UINT32_C(0x3c508),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c509): { /* mov eax, 1 */ tick(s,UINT32_C(0x3c509),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3c50e): { /* ret  */ tick(s,UINT32_C(0x3c50e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c510): { /* push 0x64474 */ tick(s,UINT32_C(0x3c510),5); push(s,UINT32_C(0x64474),32); }
case UINT32_C(0x3c515): { /* push 0 */ tick(s,UINT32_C(0x3c515),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c517): { /* push 0x57 */ tick(s,UINT32_C(0x3c517),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c519): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c519),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c51f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c51f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c524),32);s->ip=target;return; }
case UINT32_C(0x3c524): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c524),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c527): { /* ret  */ tick(s,UINT32_C(0x3c527),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c528): { /* push 0x644a0 */ tick(s,UINT32_C(0x3c528),5); push(s,UINT32_C(0x644a0),32); }
case UINT32_C(0x3c52d): { /* push 0 */ tick(s,UINT32_C(0x3c52d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c52f): { /* push 0x57 */ tick(s,UINT32_C(0x3c52f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c531): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c531),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c537): { /* call 0x1881c */ tick(s,UINT32_C(0x3c537),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c53c),32);s->ip=target;return; }
case UINT32_C(0x3c53c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c53c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c53f): { /* ret  */ tick(s,UINT32_C(0x3c53f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c540): { /* push 0x644c8 */ tick(s,UINT32_C(0x3c540),5); push(s,UINT32_C(0x644c8),32); }
case UINT32_C(0x3c545): { /* push 0 */ tick(s,UINT32_C(0x3c545),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c547): { /* push 0x57 */ tick(s,UINT32_C(0x3c547),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c549): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c549),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c54f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c54f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c554),32);s->ip=target;return; }
case UINT32_C(0x3c554): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c554),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c557): { /* ret  */ tick(s,UINT32_C(0x3c557),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c558): { /* push 0x644fc */ tick(s,UINT32_C(0x3c558),5); push(s,UINT32_C(0x644fc),32); }
case UINT32_C(0x3c55d): { /* push 0 */ tick(s,UINT32_C(0x3c55d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c55f): { /* push 0x57 */ tick(s,UINT32_C(0x3c55f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c561): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c561),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c567): { /* call 0x1881c */ tick(s,UINT32_C(0x3c567),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c56c),32);s->ip=target;return; }
case UINT32_C(0x3c56c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c56c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c56f): { /* ret  */ tick(s,UINT32_C(0x3c56f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c570): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c570),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c576): { /* push 0x64510 */ tick(s,UINT32_C(0x3c576),5); push(s,UINT32_C(0x64510),32); }
case UINT32_C(0x3c57b): { /* push 0 */ tick(s,UINT32_C(0x3c57b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c57d): { /* push 0x57 */ tick(s,UINT32_C(0x3c57d),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c57f): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c57f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c585): { /* call 0x1881c */ tick(s,UINT32_C(0x3c585),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c58a),32);s->ip=target;return; }
case UINT32_C(0x3c58a): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c58a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c58d): { /* ret  */ tick(s,UINT32_C(0x3c58d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c590): { /* push 0x6454c */ tick(s,UINT32_C(0x3c590),5); push(s,UINT32_C(0x6454c),32); }
case UINT32_C(0x3c595): { /* push 0 */ tick(s,UINT32_C(0x3c595),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c597): { /* push 0x57 */ tick(s,UINT32_C(0x3c597),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c599): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c599),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c59f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c59f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c5a4),32);s->ip=target;return; }
case UINT32_C(0x3c5a4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c5a4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c5a7): { /* ret  */ tick(s,UINT32_C(0x3c5a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c5a8): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c5a8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c5ae): { /* push 0x64578 */ tick(s,UINT32_C(0x3c5ae),5); push(s,UINT32_C(0x64578),32); }
case UINT32_C(0x3c5b3): { /* push 1 */ tick(s,UINT32_C(0x3c5b3),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3c5b5): { /* push 0x45 */ tick(s,UINT32_C(0x3c5b5),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3c5b7): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c5b7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c5bd): { /* call 0x1881c */ tick(s,UINT32_C(0x3c5bd),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c5c2),32);s->ip=target;return; }
case UINT32_C(0x3c5c2): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c5c2),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c5c5): { /* ret  */ tick(s,UINT32_C(0x3c5c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c5c8): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c5c8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c5ce): { /* push 0x6458c */ tick(s,UINT32_C(0x3c5ce),5); push(s,UINT32_C(0x6458c),32); }
case UINT32_C(0x3c5d3): { /* push 0 */ tick(s,UINT32_C(0x3c5d3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c5d5): { /* push 0x57 */ tick(s,UINT32_C(0x3c5d5),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c5d7): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c5d7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c5dd): { /* call 0x1881c */ tick(s,UINT32_C(0x3c5dd),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c5e2),32);s->ip=target;return; }
case UINT32_C(0x3c5e2): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c5e2),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c5e5): { /* ret  */ tick(s,UINT32_C(0x3c5e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c5e8): { /* push 0x645c4 */ tick(s,UINT32_C(0x3c5e8),5); push(s,UINT32_C(0x645c4),32); }
case UINT32_C(0x3c5ed): { /* push 0 */ tick(s,UINT32_C(0x3c5ed),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c5ef): { /* push 0x46 */ tick(s,UINT32_C(0x3c5ef),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x3c5f1): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c5f1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c5f7): { /* call 0x1881c */ tick(s,UINT32_C(0x3c5f7),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c5fc),32);s->ip=target;return; }
case UINT32_C(0x3c5fc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c5fc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c5ff): { /* jmp 0x202d8 */ tick(s,UINT32_C(0x3c5ff),5); s->ip=UINT32_C(0x202d8);return; }
case UINT32_C(0x3c604): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c604),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c60a): { /* push 0x645f0 */ tick(s,UINT32_C(0x3c60a),5); push(s,UINT32_C(0x645f0),32); }
case UINT32_C(0x3c60f): { /* push 0 */ tick(s,UINT32_C(0x3c60f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c611): { /* push 0x57 */ tick(s,UINT32_C(0x3c611),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c613): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c613),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c619): { /* call 0x1881c */ tick(s,UINT32_C(0x3c619),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c61e),32);s->ip=target;return; }
case UINT32_C(0x3c61e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c61e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c621): { /* ret  */ tick(s,UINT32_C(0x3c621),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c624): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3c624),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3c62a): { /* push 0x64614 */ tick(s,UINT32_C(0x3c62a),5); push(s,UINT32_C(0x64614),32); }
case UINT32_C(0x3c62f): { /* push 1 */ tick(s,UINT32_C(0x3c62f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3c631): { /* push 0x49 */ tick(s,UINT32_C(0x3c631),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3c633): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c633),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c639): { /* call 0x1881c */ tick(s,UINT32_C(0x3c639),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c63e),32);s->ip=target;return; }
case UINT32_C(0x3c63e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c63e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c641): { /* ret  */ tick(s,UINT32_C(0x3c641),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c644): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3c644),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c64b): { /* jne 0x3c656 */ tick(s,UINT32_C(0x3c64b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c656);return;} }
case UINT32_C(0x3c64d): { /* cmp byte ptr [0x6ff51], 0 */ tick(s,UINT32_C(0x3c64d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff51))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c654): { /* jne 0x3c624 */ tick(s,UINT32_C(0x3c654),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c624);return;} }
case UINT32_C(0x3c656): { /* ret  */ tick(s,UINT32_C(0x3c656),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c658): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c658),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3c65c): { /* test eax, eax */ tick(s,UINT32_C(0x3c65c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c65e): { /* je 0x3c66d */ tick(s,UINT32_C(0x3c65e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c66d);return;} }
case UINT32_C(0x3c660): { /* push 0x64644 */ tick(s,UINT32_C(0x3c660),5); push(s,UINT32_C(0x64644),32); }
case UINT32_C(0x3c665): { /* push 0 */ tick(s,UINT32_C(0x3c665),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c667): { /* push 0x57 */ tick(s,UINT32_C(0x3c667),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c669): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x3c669),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x3c66b): { /* jmp 0x3c67b */ tick(s,UINT32_C(0x3c66b),2); s->ip=UINT32_C(0x3c67b);return; }
case UINT32_C(0x3c66d): { /* push 0x64674 */ tick(s,UINT32_C(0x3c66d),5); push(s,UINT32_C(0x64674),32); }
case UINT32_C(0x3c672): { /* push eax */ tick(s,UINT32_C(0x3c672),1); push(s,s->r[0],32); }
case UINT32_C(0x3c673): { /* push 0x57 */ tick(s,UINT32_C(0x3c673),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c675): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c675),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c67b): { /* call 0x1881c */ tick(s,UINT32_C(0x3c67b),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c680),32);s->ip=target;return; }
case UINT32_C(0x3c680): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c680),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c683): { /* ret  */ tick(s,UINT32_C(0x3c683),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c684): { /* push 0x646a4 */ tick(s,UINT32_C(0x3c684),5); push(s,UINT32_C(0x646a4),32); }
case UINT32_C(0x3c689): { /* push 0 */ tick(s,UINT32_C(0x3c689),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c68b): { /* push 0x57 */ tick(s,UINT32_C(0x3c68b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c68d): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c68d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c693): { /* call 0x1881c */ tick(s,UINT32_C(0x3c693),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c698),32);s->ip=target;return; }
case UINT32_C(0x3c698): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c698),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c69b): { /* ret  */ tick(s,UINT32_C(0x3c69b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c69c): { /* push 0x646d4 */ tick(s,UINT32_C(0x3c69c),5); push(s,UINT32_C(0x646d4),32); }
case UINT32_C(0x3c6a1): { /* push 0 */ tick(s,UINT32_C(0x3c6a1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c6a3): { /* push 0x57 */ tick(s,UINT32_C(0x3c6a3),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c6a5): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c6a5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c6ab): { /* call 0x1881c */ tick(s,UINT32_C(0x3c6ab),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c6b0),32);s->ip=target;return; }
case UINT32_C(0x3c6b0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c6b0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c6b3): { /* ret  */ tick(s,UINT32_C(0x3c6b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c6b4): { /* push 0x64700 */ tick(s,UINT32_C(0x3c6b4),5); push(s,UINT32_C(0x64700),32); }
case UINT32_C(0x3c6b9): { /* push 0 */ tick(s,UINT32_C(0x3c6b9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c6bb): { /* push 0x57 */ tick(s,UINT32_C(0x3c6bb),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c6bd): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c6bd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c6c3): { /* call 0x1881c */ tick(s,UINT32_C(0x3c6c3),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c6c8),32);s->ip=target;return; }
case UINT32_C(0x3c6c8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c6c8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c6cb): { /* ret  */ tick(s,UINT32_C(0x3c6cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c6cc): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c6cc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c6d0): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c6d0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c6d4): { /* push 0x6472c */ tick(s,UINT32_C(0x3c6d4),5); push(s,UINT32_C(0x6472c),32); }
case UINT32_C(0x3c6d9): { /* push 0 */ tick(s,UINT32_C(0x3c6d9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c6db): { /* movsx eax, byte ptr [esp + 0x20] */ tick(s,UINT32_C(0x3c6db),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),8),8)); }
case UINT32_C(0x3c6e0): { /* push eax */ tick(s,UINT32_C(0x3c6e0),1); push(s,s->r[0],32); }
case UINT32_C(0x3c6e1): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3c6e1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x3c6e5): { /* call 0x1881c */ tick(s,UINT32_C(0x3c6e5),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c6ea),32);s->ip=target;return; }
case UINT32_C(0x3c6ea): { /* add esp, 0x18 */ tick(s,UINT32_C(0x3c6ea),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c6ed): { /* cmp byte ptr [esp + 0x10], 0x46 */ tick(s,UINT32_C(0x3c6ed),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c6f2): { /* je 0x202d8 */ tick(s,UINT32_C(0x3c6f2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x202d8);return;} }
case UINT32_C(0x3c6f8): { /* ret  */ tick(s,UINT32_C(0x3c6f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c6fc): { /* push 0x64738 */ tick(s,UINT32_C(0x3c6fc),5); push(s,UINT32_C(0x64738),32); }
case UINT32_C(0x3c701): { /* push 0 */ tick(s,UINT32_C(0x3c701),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c703): { /* push 0x57 */ tick(s,UINT32_C(0x3c703),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c705): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c705),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c70b): { /* call 0x1881c */ tick(s,UINT32_C(0x3c70b),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c710),32);s->ip=target;return; }
case UINT32_C(0x3c710): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c710),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c713): { /* ret  */ tick(s,UINT32_C(0x3c713),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c714): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c714),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c718): { /* push 0x64768 */ tick(s,UINT32_C(0x3c718),5); push(s,UINT32_C(0x64768),32); }
case UINT32_C(0x3c71d): { /* push 0 */ tick(s,UINT32_C(0x3c71d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c71f): { /* push 0x57 */ tick(s,UINT32_C(0x3c71f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c721): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c721),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c727): { /* call 0x1881c */ tick(s,UINT32_C(0x3c727),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c72c),32);s->ip=target;return; }
case UINT32_C(0x3c72c): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c72c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c72f): { /* ret  */ tick(s,UINT32_C(0x3c72f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c730): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c730),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c734): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c734),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c738): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3c738),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3c73c): { /* push 0x647a0 */ tick(s,UINT32_C(0x3c73c),5); push(s,UINT32_C(0x647a0),32); }
case UINT32_C(0x3c741): { /* push 0 */ tick(s,UINT32_C(0x3c741),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c743): { /* push 0x57 */ tick(s,UINT32_C(0x3c743),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c745): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c745),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c74b): { /* call 0x1881c */ tick(s,UINT32_C(0x3c74b),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c750),32);s->ip=target;return; }
case UINT32_C(0x3c750): { /* add esp, 0x1c */ tick(s,UINT32_C(0x3c750),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c753): { /* ret  */ tick(s,UINT32_C(0x3c753),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c754): { /* push 0x647d8 */ tick(s,UINT32_C(0x3c754),5); push(s,UINT32_C(0x647d8),32); }
case UINT32_C(0x3c759): { /* push 0 */ tick(s,UINT32_C(0x3c759),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c75b): { /* push 0x57 */ tick(s,UINT32_C(0x3c75b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c75d): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c75d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c763): { /* call 0x1881c */ tick(s,UINT32_C(0x3c763),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c768),32);s->ip=target;return; }
case UINT32_C(0x3c768): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c768),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c76b): { /* ret  */ tick(s,UINT32_C(0x3c76b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c76c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c76c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3c770): { /* inc eax */ tick(s,UINT32_C(0x3c770),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c771): { /* push eax */ tick(s,UINT32_C(0x3c771),1); push(s,s->r[0],32); }
case UINT32_C(0x3c772): { /* push 0x64808 */ tick(s,UINT32_C(0x3c772),5); push(s,UINT32_C(0x64808),32); }
case UINT32_C(0x3c777): { /* push 0 */ tick(s,UINT32_C(0x3c777),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c779): { /* push 0x57 */ tick(s,UINT32_C(0x3c779),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c77b): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c77b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c781): { /* call 0x1881c */ tick(s,UINT32_C(0x3c781),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c786),32);s->ip=target;return; }
case UINT32_C(0x3c786): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c786),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c789): { /* ret  */ tick(s,UINT32_C(0x3c789),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c78c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c78c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3c790): { /* cmp byte ptr [eax], 0xa */ tick(s,UINT32_C(0x3c790),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c793): { /* jne 0x3c79a */ tick(s,UINT32_C(0x3c793),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c79a);return;} }
case UINT32_C(0x3c795): { /* mov eax, 0x64838 */ tick(s,UINT32_C(0x3c795),5); s->r[0]=(UINT32_C(0x64838)); }
case UINT32_C(0x3c79a): { /* push eax */ tick(s,UINT32_C(0x3c79a),1); push(s,s->r[0],32); }
case UINT32_C(0x3c79b): { /* push 0x64840 */ tick(s,UINT32_C(0x3c79b),5); push(s,UINT32_C(0x64840),32); }
case UINT32_C(0x3c7a0): { /* push 0 */ tick(s,UINT32_C(0x3c7a0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c7a2): { /* push 0x57 */ tick(s,UINT32_C(0x3c7a2),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c7a4): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c7a4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c7aa): { /* call 0x1881c */ tick(s,UINT32_C(0x3c7aa),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c7af),32);s->ip=target;return; }
case UINT32_C(0x3c7af): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c7af),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c7b2): { /* ret  */ tick(s,UINT32_C(0x3c7b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c7b4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c7b4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c7b8): { /* push 0x64860 */ tick(s,UINT32_C(0x3c7b8),5); push(s,UINT32_C(0x64860),32); }
case UINT32_C(0x3c7bd): { /* push 0 */ tick(s,UINT32_C(0x3c7bd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c7bf): { /* push 0x57 */ tick(s,UINT32_C(0x3c7bf),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c7c1): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c7c1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c7c7): { /* call 0x1881c */ tick(s,UINT32_C(0x3c7c7),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c7cc),32);s->ip=target;return; }
case UINT32_C(0x3c7cc): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c7cc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c7cf): { /* ret  */ tick(s,UINT32_C(0x3c7cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c7d0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3c7d0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3c7d4): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3c7d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3c7d8): { /* push 0x6487c */ tick(s,UINT32_C(0x3c7d8),5); push(s,UINT32_C(0x6487c),32); }
case UINT32_C(0x3c7dd): { /* push 0 */ tick(s,UINT32_C(0x3c7dd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c7df): { /* push 0x57 */ tick(s,UINT32_C(0x3c7df),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c7e1): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c7e1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c7e7): { /* call 0x1881c */ tick(s,UINT32_C(0x3c7e7),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c7ec),32);s->ip=target;return; }
case UINT32_C(0x3c7ec): { /* add esp, 0x18 */ tick(s,UINT32_C(0x3c7ec),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c7ef): { /* ret  */ tick(s,UINT32_C(0x3c7ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c7f0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c7f0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c7f4): { /* push 0x6489c */ tick(s,UINT32_C(0x3c7f4),5); push(s,UINT32_C(0x6489c),32); }
case UINT32_C(0x3c7f9): { /* push 0 */ tick(s,UINT32_C(0x3c7f9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c7fb): { /* push 0x57 */ tick(s,UINT32_C(0x3c7fb),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c7fd): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c7fd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c803): { /* call 0x1881c */ tick(s,UINT32_C(0x3c803),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c808),32);s->ip=target;return; }
case UINT32_C(0x3c808): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c808),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c80b): { /* ret  */ tick(s,UINT32_C(0x3c80b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c80c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c80c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c810): { /* push 0x648b4 */ tick(s,UINT32_C(0x3c810),5); push(s,UINT32_C(0x648b4),32); }
case UINT32_C(0x3c815): { /* push 0 */ tick(s,UINT32_C(0x3c815),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c817): { /* push 0x57 */ tick(s,UINT32_C(0x3c817),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c819): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c819),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c81f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c81f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c824),32);s->ip=target;return; }
case UINT32_C(0x3c824): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c824),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c827): { /* ret  */ tick(s,UINT32_C(0x3c827),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c828): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c828),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c82c): { /* push 0x648f8 */ tick(s,UINT32_C(0x3c82c),5); push(s,UINT32_C(0x648f8),32); }
case UINT32_C(0x3c831): { /* push 0 */ tick(s,UINT32_C(0x3c831),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c833): { /* push 0x57 */ tick(s,UINT32_C(0x3c833),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c835): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c835),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c83b): { /* call 0x1881c */ tick(s,UINT32_C(0x3c83b),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c840),32);s->ip=target;return; }
case UINT32_C(0x3c840): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c840),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c843): { /* ret  */ tick(s,UINT32_C(0x3c843),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c844): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c844),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c848): { /* push 0x64934 */ tick(s,UINT32_C(0x3c848),5); push(s,UINT32_C(0x64934),32); }
case UINT32_C(0x3c84d): { /* push 0 */ tick(s,UINT32_C(0x3c84d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c84f): { /* push 0x57 */ tick(s,UINT32_C(0x3c84f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c851): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c851),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c857): { /* call 0x1881c */ tick(s,UINT32_C(0x3c857),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c85c),32);s->ip=target;return; }
case UINT32_C(0x3c85c): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c85c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c85f): { /* ret  */ tick(s,UINT32_C(0x3c85f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c860): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c860),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c864): { /* push 0x6496c */ tick(s,UINT32_C(0x3c864),5); push(s,UINT32_C(0x6496c),32); }
case UINT32_C(0x3c869): { /* push 0 */ tick(s,UINT32_C(0x3c869),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c86b): { /* push 0x57 */ tick(s,UINT32_C(0x3c86b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c86d): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c86d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c873): { /* call 0x1881c */ tick(s,UINT32_C(0x3c873),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c878),32);s->ip=target;return; }
case UINT32_C(0x3c878): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c878),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c87b): { /* ret  */ tick(s,UINT32_C(0x3c87b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c87c): { /* push 0x649ac */ tick(s,UINT32_C(0x3c87c),5); push(s,UINT32_C(0x649ac),32); }
case UINT32_C(0x3c881): { /* push 0 */ tick(s,UINT32_C(0x3c881),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c883): { /* push 0x57 */ tick(s,UINT32_C(0x3c883),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c885): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c885),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c88b): { /* call 0x1881c */ tick(s,UINT32_C(0x3c88b),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c890),32);s->ip=target;return; }
case UINT32_C(0x3c890): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c890),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c893): { /* ret  */ tick(s,UINT32_C(0x3c893),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c894): { /* push 0x649d0 */ tick(s,UINT32_C(0x3c894),5); push(s,UINT32_C(0x649d0),32); }
case UINT32_C(0x3c899): { /* push 0 */ tick(s,UINT32_C(0x3c899),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c89b): { /* push 0x57 */ tick(s,UINT32_C(0x3c89b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c89d): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c89d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c8a3): { /* call 0x1881c */ tick(s,UINT32_C(0x3c8a3),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c8a8),32);s->ip=target;return; }
case UINT32_C(0x3c8a8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c8a8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c8ab): { /* ret  */ tick(s,UINT32_C(0x3c8ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8ac): { /* push 0x649f4 */ tick(s,UINT32_C(0x3c8ac),5); push(s,UINT32_C(0x649f4),32); }
case UINT32_C(0x3c8b1): { /* push 0 */ tick(s,UINT32_C(0x3c8b1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c8b3): { /* push 0x57 */ tick(s,UINT32_C(0x3c8b3),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c8b5): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c8b5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c8bb): { /* call 0x1881c */ tick(s,UINT32_C(0x3c8bb),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c8c0),32);s->ip=target;return; }
case UINT32_C(0x3c8c0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c8c0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c8c3): { /* ret  */ tick(s,UINT32_C(0x3c8c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8c4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c8c4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c8c8): { /* push 0x64a24 */ tick(s,UINT32_C(0x3c8c8),5); push(s,UINT32_C(0x64a24),32); }
case UINT32_C(0x3c8cd): { /* push 0 */ tick(s,UINT32_C(0x3c8cd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c8cf): { /* push 0x57 */ tick(s,UINT32_C(0x3c8cf),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c8d1): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c8d1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c8d7): { /* call 0x1881c */ tick(s,UINT32_C(0x3c8d7),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c8dc),32);s->ip=target;return; }
case UINT32_C(0x3c8dc): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c8dc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c8df): { /* ret  */ tick(s,UINT32_C(0x3c8df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8e0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c8e0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c8e4): { /* push 0x64a5c */ tick(s,UINT32_C(0x3c8e4),5); push(s,UINT32_C(0x64a5c),32); }
case UINT32_C(0x3c8e9): { /* push 0 */ tick(s,UINT32_C(0x3c8e9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c8eb): { /* push 0x57 */ tick(s,UINT32_C(0x3c8eb),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c8ed): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c8ed),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c8f3): { /* call 0x1881c */ tick(s,UINT32_C(0x3c8f3),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c8f8),32);s->ip=target;return; }
case UINT32_C(0x3c8f8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c8f8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c8fb): { /* ret  */ tick(s,UINT32_C(0x3c8fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8fc): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c8fc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c900): { /* push 0x64a84 */ tick(s,UINT32_C(0x3c900),5); push(s,UINT32_C(0x64a84),32); }
case UINT32_C(0x3c905): { /* push 0 */ tick(s,UINT32_C(0x3c905),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c907): { /* push 0x45 */ tick(s,UINT32_C(0x3c907),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3c909): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c909),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c90f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c90f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c914),32);s->ip=target;return; }
case UINT32_C(0x3c914): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c914),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c917): { /* ret  */ tick(s,UINT32_C(0x3c917),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c918): { /* push 0x64abc */ tick(s,UINT32_C(0x3c918),5); push(s,UINT32_C(0x64abc),32); }
case UINT32_C(0x3c91d): { /* push 0 */ tick(s,UINT32_C(0x3c91d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c91f): { /* push 0x49 */ tick(s,UINT32_C(0x3c91f),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3c921): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3c921),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x3c925): { /* call 0x1881c */ tick(s,UINT32_C(0x3c925),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c92a),32);s->ip=target;return; }
case UINT32_C(0x3c92a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c92a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c92d): { /* ret  */ tick(s,UINT32_C(0x3c92d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c930): { /* push 0x64ad0 */ tick(s,UINT32_C(0x3c930),5); push(s,UINT32_C(0x64ad0),32); }
case UINT32_C(0x3c935): { /* push 0 */ tick(s,UINT32_C(0x3c935),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c937): { /* push 0x46 */ tick(s,UINT32_C(0x3c937),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x3c939): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c939),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c93f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c93f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c944),32);s->ip=target;return; }
case UINT32_C(0x3c944): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3c944),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c947): { /* jmp 0x202d8 */ tick(s,UINT32_C(0x3c947),5); s->ip=UINT32_C(0x202d8);return; }
case UINT32_C(0x3c94c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3c94c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3c950): { /* push 0x64ae8 */ tick(s,UINT32_C(0x3c950),5); push(s,UINT32_C(0x64ae8),32); }
case UINT32_C(0x3c955): { /* push 0 */ tick(s,UINT32_C(0x3c955),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3c957): { /* push 0x57 */ tick(s,UINT32_C(0x3c957),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3c959): { /* push dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c959),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32),32); }
case UINT32_C(0x3c95f): { /* call 0x1881c */ tick(s,UINT32_C(0x3c95f),5); uint32_t target=UINT32_C(0x1881c);push(s,UINT32_C(0x3c964),32);s->ip=target;return; }
case UINT32_C(0x3c964): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3c964),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c967): { /* ret  */ tick(s,UINT32_C(0x3c967),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c9a0): { /* cmp dword ptr [0x6c29c], 6 */ tick(s,UINT32_C(0x3c9a0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c29c))),32),b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9a7): { /* jae 0x3c9c6 */ tick(s,UINT32_C(0x3c9a7),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3c9c6);return;} }
case UINT32_C(0x3c9a9): { /* mov eax, dword ptr [0x6c29c] */ tick(s,UINT32_C(0x3c9a9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c29c))),32)); }
case UINT32_C(0x3c9ae): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x3c9ae),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3c9b5): { /* inc eax */ tick(s,UINT32_C(0x3c9b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c9b6): { /* mov dword ptr [0x6c29c], eax */ tick(s,UINT32_C(0x3c9b6),5); wr(s,(sb(s,3)+(UINT32_C(0x6c29c))),s->r[0],32); }
case UINT32_C(0x3c9bb): { /* mov eax, dword ptr [0x6f497] */ tick(s,UINT32_C(0x3c9bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32)); }
case UINT32_C(0x3c9c0): { /* mov dword ptr [edx + 0x6c2a0], eax */ tick(s,UINT32_C(0x3c9c0),6); wr(s,(sb(s,3)+(UINT32_C(0x6c2a0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3c9c6): { /* ret  */ tick(s,UINT32_C(0x3c9c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c9c7): { /* xor eax, eax */ tick(s,UINT32_C(0x3c9c7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c9c9): { /* ret  */ tick(s,UINT32_C(0x3c9c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c9cc): { /* sub esp, 4 */ tick(s,UINT32_C(0x3c9cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c9cf): { /* mov al, byte ptr [0x6f4a1] */ tick(s,UINT32_C(0x3c9cf),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c9d4): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3c9d4),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c9d7): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3c9d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c9de): { /* jne 0x3c9ee */ tick(s,UINT32_C(0x3c9de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c9ee);return;} }
case UINT32_C(0x3c9e0): { /* call 0x3d4a0 */ tick(s,UINT32_C(0x3c9e0),5); uint32_t target=UINT32_C(0x3d4a0);push(s,UINT32_C(0x3c9e5),32);s->ip=target;return; }
case UINT32_C(0x3c9e5): { /* call 0x3988c */ tick(s,UINT32_C(0x3c9e5),5); uint32_t target=UINT32_C(0x3988c);push(s,UINT32_C(0x3c9ea),32);s->ip=target;return; }
case UINT32_C(0x3c9ea): { /* add esp, 4 */ tick(s,UINT32_C(0x3c9ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c9ed): { /* ret  */ tick(s,UINT32_C(0x3c9ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c9ee): { /* cmp byte ptr [0x6f488], 0x19 */ tick(s,UINT32_C(0x3c9ee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c9f5): { /* jne 0x3ca00 */ tick(s,UINT32_C(0x3c9f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ca00);return;} }
case UINT32_C(0x3c9f7): { /* call 0x3d138 */ tick(s,UINT32_C(0x3c9f7),5); uint32_t target=UINT32_C(0x3d138);push(s,UINT32_C(0x3c9fc),32);s->ip=target;return; }
case UINT32_C(0x3c9fc): { /* add esp, 4 */ tick(s,UINT32_C(0x3c9fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c9ff): { /* ret  */ tick(s,UINT32_C(0x3c9ff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ca00): { /* mov byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x3ca00),7); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),UINT32_C(0x0),8); }
case UINT32_C(0x3ca07): { /* call 0x247a4 */ tick(s,UINT32_C(0x3ca07),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3ca0c),32);s->ip=target;return; }
case UINT32_C(0x3ca0c): { /* call 0x3d514 */ tick(s,UINT32_C(0x3ca0c),5); uint32_t target=UINT32_C(0x3d514);push(s,UINT32_C(0x3ca11),32);s->ip=target;return; }
case UINT32_C(0x3ca11): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3ca11),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ca16): { /* mov ah, al */ tick(s,UINT32_C(0x3ca16),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ca18): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x3ca18),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca1a): { /* jb 0x3ca62 */ tick(s,UINT32_C(0x3ca1a),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ca62);return;} }
case UINT32_C(0x3ca1c): { /* jbe 0x3cafb */ tick(s,UINT32_C(0x3ca1c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cafb);return;} }
case UINT32_C(0x3ca22): { /* cmp al, 0x71 */ tick(s,UINT32_C(0x3ca22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x71),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca24): { /* jb 0x3ca4f */ tick(s,UINT32_C(0x3ca24),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ca4f);return;} }
case UINT32_C(0x3ca26): { /* jbe 0x3cb42 */ tick(s,UINT32_C(0x3ca26),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cb42);return;} }
case UINT32_C(0x3ca2c): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x3ca2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca2e): { /* jb 0x3cb49 */ tick(s,UINT32_C(0x3ca2e),6); if((s->flags&CF)){s->ip=UINT32_C(0x3cb49);return;} }
case UINT32_C(0x3ca34): { /* jbe 0x3cb50 */ tick(s,UINT32_C(0x3ca34),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cb50);return;} }
case UINT32_C(0x3ca3a): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x3ca3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca3c): { /* jbe 0x3cb57 */ tick(s,UINT32_C(0x3ca3c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cb57);return;} }
case UINT32_C(0x3ca42): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x3ca42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca44): { /* je 0x3cb68 */ tick(s,UINT32_C(0x3ca44),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb68);return;} }
case UINT32_C(0x3ca4a): { /* jmp 0x3cb7c */ tick(s,UINT32_C(0x3ca4a),5); s->ip=UINT32_C(0x3cb7c);return; }
case UINT32_C(0x3ca4f): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x3ca4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca51): { /* jb 0x3cb0f */ tick(s,UINT32_C(0x3ca51),6); if((s->flags&CF)){s->ip=UINT32_C(0x3cb0f);return;} }
case UINT32_C(0x3ca57): { /* jbe 0x3cb20 */ tick(s,UINT32_C(0x3ca57),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cb20);return;} }
case UINT32_C(0x3ca5d): { /* jmp 0x3cb31 */ tick(s,UINT32_C(0x3ca5d),5); s->ip=UINT32_C(0x3cb31);return; }
case UINT32_C(0x3ca62): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x3ca62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca64): { /* jb 0x3ca76 */ tick(s,UINT32_C(0x3ca64),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ca76);return;} }
case UINT32_C(0x3ca66): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x3ca66),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca68): { /* jbe 0x3caa4 */ tick(s,UINT32_C(0x3ca68),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3caa4);return;} }
case UINT32_C(0x3ca6a): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x3ca6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca6c): { /* jb 0x3cabf */ tick(s,UINT32_C(0x3ca6c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cabf);return;} }
case UINT32_C(0x3ca6e): { /* jbe 0x3cac9 */ tick(s,UINT32_C(0x3ca6e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cac9);return;} }
case UINT32_C(0x3ca70): { /* cmp al, 0x6b */ tick(s,UINT32_C(0x3ca70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca72): { /* jbe 0x3cad3 */ tick(s,UINT32_C(0x3ca72),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cad3);return;} }
case UINT32_C(0x3ca74): { /* jmp 0x3cae7 */ tick(s,UINT32_C(0x3ca74),2); s->ip=UINT32_C(0x3cae7);return; }
case UINT32_C(0x3ca76): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x3ca76),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca78): { /* jb 0x3ca85 */ tick(s,UINT32_C(0x3ca78),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ca85);return;} }
case UINT32_C(0x3ca7a): { /* jbe 0x3cab5 */ tick(s,UINT32_C(0x3ca7a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cab5);return;} }
case UINT32_C(0x3ca7c): { /* cmp al, 0x55 */ tick(s,UINT32_C(0x3ca7c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca7e): { /* je 0x3ca9a */ tick(s,UINT32_C(0x3ca7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ca9a);return;} }
case UINT32_C(0x3ca80): { /* jmp 0x3cb7c */ tick(s,UINT32_C(0x3ca80),5); s->ip=UINT32_C(0x3cb7c);return; }
case UINT32_C(0x3ca85): { /* cmp al, 0xe */ tick(s,UINT32_C(0x3ca85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca87): { /* jb 0x3cb7c */ tick(s,UINT32_C(0x3ca87),6); if((s->flags&CF)){s->ip=UINT32_C(0x3cb7c);return;} }
case UINT32_C(0x3ca8d): { /* cmp al, 0xf */ tick(s,UINT32_C(0x3ca8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ca8f): { /* jbe 0x3cb6f */ tick(s,UINT32_C(0x3ca8f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cb6f);return;} }
case UINT32_C(0x3ca95): { /* jmp 0x3cb7c */ tick(s,UINT32_C(0x3ca95),5); s->ip=UINT32_C(0x3cb7c);return; }
case UINT32_C(0x3ca9a): { /* call 0x3cb9c */ tick(s,UINT32_C(0x3ca9a),5); uint32_t target=UINT32_C(0x3cb9c);push(s,UINT32_C(0x3ca9f),32);s->ip=target;return; }
case UINT32_C(0x3ca9f): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3ca9f),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3caa4): { /* movzx eax, al */ tick(s,UINT32_C(0x3caa4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3caa7): { /* push eax */ tick(s,UINT32_C(0x3caa7),1); push(s,s->r[0],32); }
case UINT32_C(0x3caa8): { /* call 0x3cbbc */ tick(s,UINT32_C(0x3caa8),5); uint32_t target=UINT32_C(0x3cbbc);push(s,UINT32_C(0x3caad),32);s->ip=target;return; }
case UINT32_C(0x3caad): { /* add esp, 4 */ tick(s,UINT32_C(0x3caad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cab0): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cab0),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cab5): { /* call 0x3cc3c */ tick(s,UINT32_C(0x3cab5),5); uint32_t target=UINT32_C(0x3cc3c);push(s,UINT32_C(0x3caba),32);s->ip=target;return; }
case UINT32_C(0x3caba): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3caba),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cabf): { /* call 0x3cc68 */ tick(s,UINT32_C(0x3cabf),5); uint32_t target=UINT32_C(0x3cc68);push(s,UINT32_C(0x3cac4),32);s->ip=target;return; }
case UINT32_C(0x3cac4): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cac4),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cac9): { /* call 0x3cc84 */ tick(s,UINT32_C(0x3cac9),5); uint32_t target=UINT32_C(0x3cc84);push(s,UINT32_C(0x3cace),32);s->ip=target;return; }
case UINT32_C(0x3cace): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cace),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cad3): { /* push 0x46 */ tick(s,UINT32_C(0x3cad3),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x3cad5): { /* push 0x64b44 */ tick(s,UINT32_C(0x3cad5),5); push(s,UINT32_C(0x64b44),32); }
case UINT32_C(0x3cada): { /* call 0x3ccd8 */ tick(s,UINT32_C(0x3cada),5); uint32_t target=UINT32_C(0x3ccd8);push(s,UINT32_C(0x3cadf),32);s->ip=target;return; }
case UINT32_C(0x3cadf): { /* add esp, 8 */ tick(s,UINT32_C(0x3cadf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cae2): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cae2),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cae7): { /* push 0x57 */ tick(s,UINT32_C(0x3cae7),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3cae9): { /* push 0x64b4c */ tick(s,UINT32_C(0x3cae9),5); push(s,UINT32_C(0x64b4c),32); }
case UINT32_C(0x3caee): { /* call 0x3ccd8 */ tick(s,UINT32_C(0x3caee),5); uint32_t target=UINT32_C(0x3ccd8);push(s,UINT32_C(0x3caf3),32);s->ip=target;return; }
case UINT32_C(0x3caf3): { /* add esp, 8 */ tick(s,UINT32_C(0x3caf3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3caf6): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3caf6),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cafb): { /* push 0x57 */ tick(s,UINT32_C(0x3cafb),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3cafd): { /* push 0x64b54 */ tick(s,UINT32_C(0x3cafd),5); push(s,UINT32_C(0x64b54),32); }
case UINT32_C(0x3cb02): { /* call 0x3ccd8 */ tick(s,UINT32_C(0x3cb02),5); uint32_t target=UINT32_C(0x3ccd8);push(s,UINT32_C(0x3cb07),32);s->ip=target;return; }
case UINT32_C(0x3cb07): { /* add esp, 8 */ tick(s,UINT32_C(0x3cb07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb0a): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb0a),5); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb0f): { /* push 0x49 */ tick(s,UINT32_C(0x3cb0f),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3cb11): { /* push 0x64b60 */ tick(s,UINT32_C(0x3cb11),5); push(s,UINT32_C(0x64b60),32); }
case UINT32_C(0x3cb16): { /* call 0x3ccd8 */ tick(s,UINT32_C(0x3cb16),5); uint32_t target=UINT32_C(0x3ccd8);push(s,UINT32_C(0x3cb1b),32);s->ip=target;return; }
case UINT32_C(0x3cb1b): { /* add esp, 8 */ tick(s,UINT32_C(0x3cb1b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb1e): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb1e),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb20): { /* push 0x49 */ tick(s,UINT32_C(0x3cb20),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3cb22): { /* push 0x64b68 */ tick(s,UINT32_C(0x3cb22),5); push(s,UINT32_C(0x64b68),32); }
case UINT32_C(0x3cb27): { /* call 0x3ccd8 */ tick(s,UINT32_C(0x3cb27),5); uint32_t target=UINT32_C(0x3ccd8);push(s,UINT32_C(0x3cb2c),32);s->ip=target;return; }
case UINT32_C(0x3cb2c): { /* add esp, 8 */ tick(s,UINT32_C(0x3cb2c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb2f): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb2f),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb31): { /* push 0x49 */ tick(s,UINT32_C(0x3cb31),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3cb33): { /* push 0x64b70 */ tick(s,UINT32_C(0x3cb33),5); push(s,UINT32_C(0x64b70),32); }
case UINT32_C(0x3cb38): { /* call 0x3ccd8 */ tick(s,UINT32_C(0x3cb38),5); uint32_t target=UINT32_C(0x3ccd8);push(s,UINT32_C(0x3cb3d),32);s->ip=target;return; }
case UINT32_C(0x3cb3d): { /* add esp, 8 */ tick(s,UINT32_C(0x3cb3d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb40): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb40),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb42): { /* call 0x3cdd4 */ tick(s,UINT32_C(0x3cb42),5); uint32_t target=UINT32_C(0x3cdd4);push(s,UINT32_C(0x3cb47),32);s->ip=target;return; }
case UINT32_C(0x3cb47): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb47),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb49): { /* call 0x3cebc */ tick(s,UINT32_C(0x3cb49),5); uint32_t target=UINT32_C(0x3cebc);push(s,UINT32_C(0x3cb4e),32);s->ip=target;return; }
case UINT32_C(0x3cb4e): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb4e),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb50): { /* call 0x3cecc */ tick(s,UINT32_C(0x3cb50),5); uint32_t target=UINT32_C(0x3cecc);push(s,UINT32_C(0x3cb55),32);s->ip=target;return; }
case UINT32_C(0x3cb55): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb55),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb57): { /* call 0x392cc */ tick(s,UINT32_C(0x3cb57),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3cb5c),32);s->ip=target;return; }
case UINT32_C(0x3cb5c): { /* push 1 */ tick(s,UINT32_C(0x3cb5c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3cb5e): { /* call 0x3d060 */ tick(s,UINT32_C(0x3cb5e),5); uint32_t target=UINT32_C(0x3d060);push(s,UINT32_C(0x3cb63),32);s->ip=target;return; }
case UINT32_C(0x3cb63): { /* add esp, 4 */ tick(s,UINT32_C(0x3cb63),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb66): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb66),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb68): { /* call 0x3d230 */ tick(s,UINT32_C(0x3cb68),5); uint32_t target=UINT32_C(0x3d230);push(s,UINT32_C(0x3cb6d),32);s->ip=target;return; }
case UINT32_C(0x3cb6d): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb6d),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb6f): { /* xor eax, eax */ tick(s,UINT32_C(0x3cb6f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cb71): { /* push eax */ tick(s,UINT32_C(0x3cb71),1); push(s,s->r[0],32); }
case UINT32_C(0x3cb72): { /* call 0x3d060 */ tick(s,UINT32_C(0x3cb72),5); uint32_t target=UINT32_C(0x3d060);push(s,UINT32_C(0x3cb77),32);s->ip=target;return; }
case UINT32_C(0x3cb77): { /* add esp, 4 */ tick(s,UINT32_C(0x3cb77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb7a): { /* jmp 0x3cb81 */ tick(s,UINT32_C(0x3cb7a),2); s->ip=UINT32_C(0x3cb81);return; }
case UINT32_C(0x3cb7c): { /* call 0x3d468 */ tick(s,UINT32_C(0x3cb7c),5); uint32_t target=UINT32_C(0x3d468);push(s,UINT32_C(0x3cb81),32);s->ip=target;return; }
case UINT32_C(0x3cb81): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x3cb81),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3cb84): { /* mov byte ptr [0x6f4a1], al */ tick(s,UINT32_C(0x3cb84),5); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3cb89): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3cb89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cb90): { /* jne 0x3cb97 */ tick(s,UINT32_C(0x3cb90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cb97);return;} }
case UINT32_C(0x3cb92): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cb92),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cb97),32);s->ip=target;return; }
case UINT32_C(0x3cb97): { /* add esp, 4 */ tick(s,UINT32_C(0x3cb97),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cb9a): { /* ret  */ tick(s,UINT32_C(0x3cb9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cb9c): { /* inc dword ptr [0x700a4] */ tick(s,UINT32_C(0x3cb9c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3cba2): { /* call 0x3c9a0 */ tick(s,UINT32_C(0x3cba2),5); uint32_t target=UINT32_C(0x3c9a0);push(s,UINT32_C(0x3cba7),32);s->ip=target;return; }
case UINT32_C(0x3cba7): { /* call 0x392cc */ tick(s,UINT32_C(0x3cba7),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3cbac),32);s->ip=target;return; }
case UINT32_C(0x3cbac): { /* call 0x3b840 */ tick(s,UINT32_C(0x3cbac),5); uint32_t target=UINT32_C(0x3b840);push(s,UINT32_C(0x3cbb1),32);s->ip=target;return; }
case UINT32_C(0x3cbb1): { /* test eax, eax */ tick(s,UINT32_C(0x3cbb1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cbb3): { /* je 0x3d8d4 */ tick(s,UINT32_C(0x3cbb3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d8d4);return;} }
case UINT32_C(0x3cbb9): { /* ret  */ tick(s,UINT32_C(0x3cbb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cbbc): { /* push ebx */ tick(s,UINT32_C(0x3cbbc),1); push(s,s->r[3],32); }
case UINT32_C(0x3cbbd): { /* sub esp, 4 */ tick(s,UINT32_C(0x3cbbd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cbc0): { /* xor bl, bl */ tick(s,UINT32_C(0x3cbc0),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3cbc2): { /* inc dword ptr [0x700a4] */ tick(s,UINT32_C(0x3cbc2),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3cbc8): { /* call 0x3c9a0 */ tick(s,UINT32_C(0x3cbc8),5); uint32_t target=UINT32_C(0x3c9a0);push(s,UINT32_C(0x3cbcd),32);s->ip=target;return; }
case UINT32_C(0x3cbcd): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cbcd),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cbd2),32);s->ip=target;return; }
case UINT32_C(0x3cbd2): { /* cmp byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x3cbd2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cbd9): { /* jne 0x3cbf0 */ tick(s,UINT32_C(0x3cbd9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cbf0);return;} }
case UINT32_C(0x3cbdb): { /* mov eax, esp */ tick(s,UINT32_C(0x3cbdb),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3cbdd): { /* push eax */ tick(s,UINT32_C(0x3cbdd),1); push(s,s->r[0],32); }
case UINT32_C(0x3cbde): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cbde),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cbe4): { /* call 0x395e0 */ tick(s,UINT32_C(0x3cbe4),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x3cbe9),32);s->ip=target;return; }
case UINT32_C(0x3cbe9): { /* add esp, 8 */ tick(s,UINT32_C(0x3cbe9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cbec): { /* mov bl, al */ tick(s,UINT32_C(0x3cbec),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3cbee): { /* jmp 0x3cc06 */ tick(s,UINT32_C(0x3cbee),2); s->ip=UINT32_C(0x3cc06);return; }
case UINT32_C(0x3cbf0): { /* push 0x64b7c */ tick(s,UINT32_C(0x3cbf0),5); push(s,UINT32_C(0x64b7c),32); }
case UINT32_C(0x3cbf5): { /* call 0x3c7f0 */ tick(s,UINT32_C(0x3cbf5),5); uint32_t target=UINT32_C(0x3c7f0);push(s,UINT32_C(0x3cbfa),32);s->ip=target;return; }
case UINT32_C(0x3cbfa): { /* add esp, 4 */ tick(s,UINT32_C(0x3cbfa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cbfd): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3cbfd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc04): { /* je 0x3cc0b */ tick(s,UINT32_C(0x3cc04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc0b);return;} }
case UINT32_C(0x3cc06): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cc06),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cc0b),32);s->ip=target;return; }
case UINT32_C(0x3cc0b): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3cc0b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc12): { /* je 0x3cc19 */ tick(s,UINT32_C(0x3cc12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc19);return;} }
case UINT32_C(0x3cc14): { /* call 0x3c624 */ tick(s,UINT32_C(0x3cc14),5); uint32_t target=UINT32_C(0x3c624);push(s,UINT32_C(0x3cc19),32);s->ip=target;return; }
case UINT32_C(0x3cc19): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3cc19),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3cc1e),32);s->ip=target;return; }
case UINT32_C(0x3cc1e): { /* cmp dword ptr [esp + 0xc], 0x67 */ tick(s,UINT32_C(0x3cc1e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc23): { /* sete al */ tick(s,UINT32_C(0x3cc23),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3cc26): { /* movzx eax, al */ tick(s,UINT32_C(0x3cc26),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3cc29): { /* mov edx, eax */ tick(s,UINT32_C(0x3cc29),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3cc2b): { /* movsx eax, bl */ tick(s,UINT32_C(0x3cc2b),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x3cc2e): { /* xor eax, edx */ tick(s,UINT32_C(0x3cc2e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cc30): { /* je 0x3cc37 */ tick(s,UINT32_C(0x3cc30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc37);return;} }
case UINT32_C(0x3cc32): { /* call 0x3d8d4 */ tick(s,UINT32_C(0x3cc32),5); uint32_t target=UINT32_C(0x3d8d4);push(s,UINT32_C(0x3cc37),32);s->ip=target;return; }
case UINT32_C(0x3cc37): { /* add esp, 4 */ tick(s,UINT32_C(0x3cc37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cc3a): { /* pop ebx */ tick(s,UINT32_C(0x3cc3a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3cc3b): { /* ret  */ tick(s,UINT32_C(0x3cc3b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cc3c): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cc3c),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cc41),32);s->ip=target;return; }
case UINT32_C(0x3cc41): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3cc41),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc48): { /* je 0x3cc54 */ tick(s,UINT32_C(0x3cc48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc54);return;} }
case UINT32_C(0x3cc4a): { /* call 0x3c644 */ tick(s,UINT32_C(0x3cc4a),5); uint32_t target=UINT32_C(0x3c644);push(s,UINT32_C(0x3cc4f),32);s->ip=target;return; }
case UINT32_C(0x3cc4f): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3cc4f),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3cc54),32);s->ip=target;return; }
case UINT32_C(0x3cc54): { /* cmp dword ptr [0x700a4], 0 */ tick(s,UINT32_C(0x3cc54),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc5b): { /* jne 0x3d848 */ tick(s,UINT32_C(0x3cc5b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d848);return;} }
case UINT32_C(0x3cc61): { /* jmp 0x3c69c */ tick(s,UINT32_C(0x3cc61),5); s->ip=UINT32_C(0x3c69c);return; }
case UINT32_C(0x3cc68): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cc68),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cc6d),32);s->ip=target;return; }
case UINT32_C(0x3cc6d): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3cc6d),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3cc72),32);s->ip=target;return; }
case UINT32_C(0x3cc72): { /* cmp dword ptr [0x700a4], 0 */ tick(s,UINT32_C(0x3cc72),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc79): { /* jne 0x3d848 */ tick(s,UINT32_C(0x3cc79),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d848);return;} }
case UINT32_C(0x3cc7f): { /* jmp 0x3c6b4 */ tick(s,UINT32_C(0x3cc7f),5); s->ip=UINT32_C(0x3c6b4);return; }
case UINT32_C(0x3cc84): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cc84),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cc89),32);s->ip=target;return; }
case UINT32_C(0x3cc89): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3cc89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc90): { /* je 0x3cc9c */ tick(s,UINT32_C(0x3cc90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc9c);return;} }
case UINT32_C(0x3cc92): { /* call 0x3c644 */ tick(s,UINT32_C(0x3cc92),5); uint32_t target=UINT32_C(0x3c644);push(s,UINT32_C(0x3cc97),32);s->ip=target;return; }
case UINT32_C(0x3cc97): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3cc97),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3cc9c),32);s->ip=target;return; }
case UINT32_C(0x3cc9c): { /* cmp dword ptr [0x700a4], 0 */ tick(s,UINT32_C(0x3cc9c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cca3): { /* je 0x3c684 */ tick(s,UINT32_C(0x3cca3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c684);return;} }
case UINT32_C(0x3cca9): { /* dec dword ptr [0x700a4] */ tick(s,UINT32_C(0x3cca9),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3ccaf): { /* nop  */ tick(s,UINT32_C(0x3ccaf),1);  }
case UINT32_C(0x3ccb0): { /* cmp dword ptr [0x6c29c], 0 */ tick(s,UINT32_C(0x3ccb0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c29c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ccb7): { /* je 0x3c9c7 */ tick(s,UINT32_C(0x3ccb7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9c7);return;} }
case UINT32_C(0x3ccbd): { /* dec dword ptr [0x6c29c] */ tick(s,UINT32_C(0x3ccbd),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c29c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c29c))),v,32); }
case UINT32_C(0x3ccc3): { /* mov eax, dword ptr [0x6c29c] */ tick(s,UINT32_C(0x3ccc3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c29c))),32)); }
case UINT32_C(0x3ccc8): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x3ccc8),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3cccf): { /* add eax, 0x6c2a0 */ tick(s,UINT32_C(0x3cccf),5); uint32_t a=s->r[0],b=UINT32_C(0x6c2a0),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ccd4): { /* ret  */ tick(s,UINT32_C(0x3ccd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ccd8): { /* push ebx */ tick(s,UINT32_C(0x3ccd8),1); push(s,s->r[3],32); }
case UINT32_C(0x3ccd9): { /* sub esp, 4 */ tick(s,UINT32_C(0x3ccd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ccdc): { /* mov eax, dword ptr [0x6f497] */ tick(s,UINT32_C(0x3ccdc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32)); }
case UINT32_C(0x3cce1): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3cce1),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3cce4): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cce4),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cce9),32);s->ip=target;return; }
case UINT32_C(0x3cce9): { /* call 0x17bbc */ tick(s,UINT32_C(0x3cce9),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x3ccee),32);s->ip=target;return; }
case UINT32_C(0x3ccee): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3ccee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ccf5): { /* je 0x3cd88 */ tick(s,UINT32_C(0x3ccf5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd88);return;} }
case UINT32_C(0x3ccfb): { /* cmp byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x3ccfb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cd02): { /* je 0x3cd2e */ tick(s,UINT32_C(0x3cd02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd2e);return;} }
case UINT32_C(0x3cd04): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3cd04),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3cd09): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3cd09),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cd0f): { /* jb 0x3cd16 */ tick(s,UINT32_C(0x3cd0f),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cd16);return;} }
case UINT32_C(0x3cd11): { /* call 0x17b98 */ tick(s,UINT32_C(0x3cd11),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3cd16),32);s->ip=target;return; }
case UINT32_C(0x3cd16): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3cd16),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3cd1b): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3cd1b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3cd21): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3cd21),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3cd24): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3cd24),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3cd2a): { /* mov byte ptr [edx + eax], 0x20 */ tick(s,UINT32_C(0x3cd2a),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x20),8); }
case UINT32_C(0x3cd2e): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cd2e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3cd33): { /* mov dword ptr [0x700ac], eax */ tick(s,UINT32_C(0x3cd33),5); wr(s,(sb(s,3)+(UINT32_C(0x700ac))),s->r[0],32); }
case UINT32_C(0x3cd38): { /* mov eax, dword ptr [0x700ac] */ tick(s,UINT32_C(0x3cd38),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x700ac))),32)); }
case UINT32_C(0x3cd3d): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3cd3d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cd40): { /* je 0x3cd7e */ tick(s,UINT32_C(0x3cd40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd7e);return;} }
case UINT32_C(0x3cd42): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3cd42),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3cd47): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3cd47),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cd4d): { /* jb 0x3cd54 */ tick(s,UINT32_C(0x3cd4d),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cd54);return;} }
case UINT32_C(0x3cd4f): { /* call 0x17b98 */ tick(s,UINT32_C(0x3cd4f),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3cd54),32);s->ip=target;return; }
case UINT32_C(0x3cd54): { /* mov eax, dword ptr [0x700ac] */ tick(s,UINT32_C(0x3cd54),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x700ac))),32)); }
case UINT32_C(0x3cd59): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3cd59),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3cd5f): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3cd5f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3cd65): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3cd65),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3cd68): { /* mov dword ptr [0x700ac], ecx */ tick(s,UINT32_C(0x3cd68),6); wr(s,(sb(s,3)+(UINT32_C(0x700ac))),s->r[1],32); }
case UINT32_C(0x3cd6e): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3cd6e),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3cd71): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3cd71),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3cd77): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3cd77),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3cd79): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3cd79),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3cd7c): { /* jmp 0x3cd38 */ tick(s,UINT32_C(0x3cd7c),2); s->ip=UINT32_C(0x3cd38);return; }
case UINT32_C(0x3cd7e): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cd7e),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cd83),32);s->ip=target;return; }
case UINT32_C(0x3cd83): { /* jmp 0x3ccee */ tick(s,UINT32_C(0x3cd83),5); s->ip=UINT32_C(0x3ccee);return; }
case UINT32_C(0x3cd88): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3cd88),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3cd8d): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3cd8d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cd93): { /* jb 0x3cd9a */ tick(s,UINT32_C(0x3cd93),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cd9a);return;} }
case UINT32_C(0x3cd95): { /* call 0x17b98 */ tick(s,UINT32_C(0x3cd95),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3cd9a),32);s->ip=target;return; }
case UINT32_C(0x3cd9a): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3cd9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3cd9f): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3cd9f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3cda5): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3cda5),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3cda8): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3cda8),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3cdae): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x3cdae),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3cdb2): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3cdb2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x3cdb6): { /* push dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3cdb6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),32); }
case UINT32_C(0x3cdbc): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3cdbc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3cdc0): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3cdc0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3cdc4): { /* call 0x3c6cc */ tick(s,UINT32_C(0x3cdc4),5); uint32_t target=UINT32_C(0x3c6cc);push(s,UINT32_C(0x3cdc9),32);s->ip=target;return; }
case UINT32_C(0x3cdc9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3cdc9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cdcc): { /* add esp, 4 */ tick(s,UINT32_C(0x3cdcc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cdcf): { /* pop ebx */ tick(s,UINT32_C(0x3cdcf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3cdd0): { /* ret  */ tick(s,UINT32_C(0x3cdd0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cdd4): { /* push ebx */ tick(s,UINT32_C(0x3cdd4),1); push(s,s->r[3],32); }
case UINT32_C(0x3cdd5): { /* sub esp, 4 */ tick(s,UINT32_C(0x3cdd5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cdd8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3cdd8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3cdda): { /* mov byte ptr [0x6f49c], 1 */ tick(s,UINT32_C(0x3cdda),7); wr(s,(sb(s,3)+(UINT32_C(0x6f49c))),UINT32_C(0x1),8); }
case UINT32_C(0x3cde1): { /* call 0x392cc */ tick(s,UINT32_C(0x3cde1),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3cde6),32);s->ip=target;return; }
case UINT32_C(0x3cde6): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3cde6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cded): { /* je 0x3cdf8 */ tick(s,UINT32_C(0x3cded),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cdf8);return;} }
case UINT32_C(0x3cdef): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3cdef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cdf6): { /* jne 0x3ce02 */ tick(s,UINT32_C(0x3cdf6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ce02);return;} }
case UINT32_C(0x3cdf8): { /* call 0x3c6fc */ tick(s,UINT32_C(0x3cdf8),5); uint32_t target=UINT32_C(0x3c6fc);push(s,UINT32_C(0x3cdfd),32);s->ip=target;return; }
case UINT32_C(0x3cdfd): { /* add esp, 4 */ tick(s,UINT32_C(0x3cdfd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce00): { /* pop ebx */ tick(s,UINT32_C(0x3ce00),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ce01): { /* ret  */ tick(s,UINT32_C(0x3ce01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ce02): { /* cmp byte ptr [0x6f488], 0x14 */ tick(s,UINT32_C(0x3ce02),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ce09): { /* jne 0x3ce36 */ tick(s,UINT32_C(0x3ce09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ce36);return;} }
case UINT32_C(0x3ce0b): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3ce0b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3ce11): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3ce11),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3ce17): { /* call 0x49de3 */ tick(s,UINT32_C(0x3ce17),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3ce1c),32);s->ip=target;return; }
case UINT32_C(0x3ce1c): { /* add esp, 4 */ tick(s,UINT32_C(0x3ce1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce1f): { /* inc eax */ tick(s,UINT32_C(0x3ce1f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3ce20): { /* push eax */ tick(s,UINT32_C(0x3ce20),1); push(s,s->r[0],32); }
case UINT32_C(0x3ce21): { /* call 0x20050 */ tick(s,UINT32_C(0x3ce21),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3ce26),32);s->ip=target;return; }
case UINT32_C(0x3ce26): { /* add esp, 4 */ tick(s,UINT32_C(0x3ce26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce29): { /* push eax */ tick(s,UINT32_C(0x3ce29),1); push(s,s->r[0],32); }
case UINT32_C(0x3ce2a): { /* call 0x49dff */ tick(s,UINT32_C(0x3ce2a),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3ce2f),32);s->ip=target;return; }
case UINT32_C(0x3ce2f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ce2f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ce31): { /* add esp, 8 */ tick(s,UINT32_C(0x3ce31),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce34): { /* jmp 0x3ce44 */ tick(s,UINT32_C(0x3ce34),2); s->ip=UINT32_C(0x3ce44);return; }
case UINT32_C(0x3ce36): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3ce36),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3ce3c): { /* call 0x3c714 */ tick(s,UINT32_C(0x3ce3c),5); uint32_t target=UINT32_C(0x3c714);push(s,UINT32_C(0x3ce41),32);s->ip=target;return; }
case UINT32_C(0x3ce41): { /* add esp, 4 */ tick(s,UINT32_C(0x3ce41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce44): { /* call 0x247a4 */ tick(s,UINT32_C(0x3ce44),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3ce49),32);s->ip=target;return; }
case UINT32_C(0x3ce49): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3ce49),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ce50): { /* je 0x3ce5c */ tick(s,UINT32_C(0x3ce50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ce5c);return;} }
case UINT32_C(0x3ce52): { /* call 0x3c624 */ tick(s,UINT32_C(0x3ce52),5); uint32_t target=UINT32_C(0x3c624);push(s,UINT32_C(0x3ce57),32);s->ip=target;return; }
case UINT32_C(0x3ce57): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3ce57),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3ce5c),32);s->ip=target;return; }
case UINT32_C(0x3ce5c): { /* mov byte ptr [0x6f49c], 0 */ tick(s,UINT32_C(0x3ce5c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f49c))),UINT32_C(0x0),8); }
case UINT32_C(0x3ce63): { /* test ebx, ebx */ tick(s,UINT32_C(0x3ce63),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ce65): { /* je 0x3ceb7 */ tick(s,UINT32_C(0x3ce65),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ceb7);return;} }
case UINT32_C(0x3ce67): { /* cmp byte ptr [ebx], 0x3c */ tick(s,UINT32_C(0x3ce67),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ce6a): { /* sete al */ tick(s,UINT32_C(0x3ce6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ce6d): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3ce6d),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ce70): { /* push ebx */ tick(s,UINT32_C(0x3ce70),1); push(s,s->r[3],32); }
case UINT32_C(0x3ce71): { /* call 0x49de3 */ tick(s,UINT32_C(0x3ce71),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3ce76),32);s->ip=target;return; }
case UINT32_C(0x3ce76): { /* add esp, 4 */ tick(s,UINT32_C(0x3ce76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce79): { /* mov byte ptr [ebx + eax - 1], 0 */ tick(s,UINT32_C(0x3ce79),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3ce7e): { /* movzx eax, byte ptr [esp] */ tick(s,UINT32_C(0x3ce7e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
case UINT32_C(0x3ce82): { /* push eax */ tick(s,UINT32_C(0x3ce82),1); push(s,s->r[0],32); }
case UINT32_C(0x3ce83): { /* inc ebx */ tick(s,UINT32_C(0x3ce83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3ce84): { /* push ebx */ tick(s,UINT32_C(0x3ce84),1); push(s,s->r[3],32); }
case UINT32_C(0x3ce85): { /* call 0x11b70 */ tick(s,UINT32_C(0x3ce85),5); uint32_t target=UINT32_C(0x11b70);push(s,UINT32_C(0x3ce8a),32);s->ip=target;return; }
case UINT32_C(0x3ce8a): { /* add esp, 8 */ tick(s,UINT32_C(0x3ce8a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ce8d): { /* test al, al */ tick(s,UINT32_C(0x3ce8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ce8f): { /* jne 0x3ceb7 */ tick(s,UINT32_C(0x3ce8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ceb7);return;} }
case UINT32_C(0x3ce91): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3ce91),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ce95): { /* jne 0x3cea4 */ tick(s,UINT32_C(0x3ce95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cea4);return;} }
case UINT32_C(0x3ce97): { /* push 0x64b90 */ tick(s,UINT32_C(0x3ce97),5); push(s,UINT32_C(0x64b90),32); }
case UINT32_C(0x3ce9c): { /* push ebx */ tick(s,UINT32_C(0x3ce9c),1); push(s,s->r[3],32); }
case UINT32_C(0x3ce9d): { /* push 0x64b90 */ tick(s,UINT32_C(0x3ce9d),5); push(s,UINT32_C(0x64b90),32); }
case UINT32_C(0x3cea2): { /* jmp 0x3ceaf */ tick(s,UINT32_C(0x3cea2),2); s->ip=UINT32_C(0x3ceaf);return; }
case UINT32_C(0x3cea4): { /* push 0x64b94 */ tick(s,UINT32_C(0x3cea4),5); push(s,UINT32_C(0x64b94),32); }
case UINT32_C(0x3cea9): { /* push ebx */ tick(s,UINT32_C(0x3cea9),1); push(s,s->r[3],32); }
case UINT32_C(0x3ceaa): { /* push 0x64b98 */ tick(s,UINT32_C(0x3ceaa),5); push(s,UINT32_C(0x64b98),32); }
case UINT32_C(0x3ceaf): { /* call 0x3c730 */ tick(s,UINT32_C(0x3ceaf),5); uint32_t target=UINT32_C(0x3c730);push(s,UINT32_C(0x3ceb4),32);s->ip=target;return; }
case UINT32_C(0x3ceb4): { /* add esp, 0xc */ tick(s,UINT32_C(0x3ceb4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ceb7): { /* add esp, 4 */ tick(s,UINT32_C(0x3ceb7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ceba): { /* pop ebx */ tick(s,UINT32_C(0x3ceba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3cebb): { /* ret  */ tick(s,UINT32_C(0x3cebb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cebc): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cebc),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3cec1),32);s->ip=target;return; }
case UINT32_C(0x3cec1): { /* call 0x3dfe0 */ tick(s,UINT32_C(0x3cec1),5); uint32_t target=UINT32_C(0x3dfe0);push(s,UINT32_C(0x3cec6),32);s->ip=target;return; }
case UINT32_C(0x3cec6): { /* jmp 0x3d8a4 */ tick(s,UINT32_C(0x3cec6),5); s->ip=UINT32_C(0x3d8a4);return; }
case UINT32_C(0x3cecc): { /* call 0x247a4 */ tick(s,UINT32_C(0x3cecc),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3ced1),32);s->ip=target;return; }
case UINT32_C(0x3ced1): { /* push 0x64b9c */ tick(s,UINT32_C(0x3ced1),5); push(s,UINT32_C(0x64b9c),32); }
case UINT32_C(0x3ced6): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3ced6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cedc): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cedc),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cee1),32);s->ip=target;return; }
case UINT32_C(0x3cee1): { /* add esp, 8 */ tick(s,UINT32_C(0x3cee1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cee4): { /* test eax, eax */ tick(s,UINT32_C(0x3cee4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cee6): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cee6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3ceec): { /* push 2 */ tick(s,UINT32_C(0x3ceec),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x3ceee): { /* push 0x64ba4 */ tick(s,UINT32_C(0x3ceee),5); push(s,UINT32_C(0x64ba4),32); }
case UINT32_C(0x3cef3): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cef3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cef9): { /* call 0x4b436 */ tick(s,UINT32_C(0x3cef9),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x3cefe),32);s->ip=target;return; }
case UINT32_C(0x3cefe): { /* add esp, 0xc */ tick(s,UINT32_C(0x3cefe),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf01): { /* test eax, eax */ tick(s,UINT32_C(0x3cf01),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cf03): { /* jne 0x3d013 */ tick(s,UINT32_C(0x3cf03),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d013);return;} }
case UINT32_C(0x3cf09): { /* push 0x64ba8 */ tick(s,UINT32_C(0x3cf09),5); push(s,UINT32_C(0x64ba8),32); }
case UINT32_C(0x3cf0e): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cf0e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cf14): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cf14),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cf19),32);s->ip=target;return; }
case UINT32_C(0x3cf19): { /* add esp, 8 */ tick(s,UINT32_C(0x3cf19),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf1c): { /* test eax, eax */ tick(s,UINT32_C(0x3cf1c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cf1e): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cf1e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cf24): { /* push 0x64bb8 */ tick(s,UINT32_C(0x3cf24),5); push(s,UINT32_C(0x64bb8),32); }
case UINT32_C(0x3cf29): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cf29),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cf2f): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cf2f),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cf34),32);s->ip=target;return; }
case UINT32_C(0x3cf34): { /* add esp, 8 */ tick(s,UINT32_C(0x3cf34),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf37): { /* test eax, eax */ tick(s,UINT32_C(0x3cf37),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cf39): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cf39),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cf3f): { /* push 0x64bc8 */ tick(s,UINT32_C(0x3cf3f),5); push(s,UINT32_C(0x64bc8),32); }
case UINT32_C(0x3cf44): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cf44),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cf4a): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cf4a),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cf4f),32);s->ip=target;return; }
case UINT32_C(0x3cf4f): { /* add esp, 8 */ tick(s,UINT32_C(0x3cf4f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf52): { /* test eax, eax */ tick(s,UINT32_C(0x3cf52),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cf54): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cf54),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cf5a): { /* push 0x64bd4 */ tick(s,UINT32_C(0x3cf5a),5); push(s,UINT32_C(0x64bd4),32); }
case UINT32_C(0x3cf5f): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cf5f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cf65): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cf65),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cf6a),32);s->ip=target;return; }
case UINT32_C(0x3cf6a): { /* add esp, 8 */ tick(s,UINT32_C(0x3cf6a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf6d): { /* test eax, eax */ tick(s,UINT32_C(0x3cf6d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cf6f): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cf6f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cf75): { /* push 0x64be4 */ tick(s,UINT32_C(0x3cf75),5); push(s,UINT32_C(0x64be4),32); }
case UINT32_C(0x3cf7a): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cf7a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cf80): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cf80),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cf85),32);s->ip=target;return; }
case UINT32_C(0x3cf85): { /* add esp, 8 */ tick(s,UINT32_C(0x3cf85),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf88): { /* test eax, eax */ tick(s,UINT32_C(0x3cf88),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cf8a): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cf8a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cf90): { /* push 0x64bf4 */ tick(s,UINT32_C(0x3cf90),5); push(s,UINT32_C(0x64bf4),32); }
case UINT32_C(0x3cf95): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cf95),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cf9b): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cf9b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cfa0),32);s->ip=target;return; }
case UINT32_C(0x3cfa0): { /* add esp, 8 */ tick(s,UINT32_C(0x3cfa0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cfa3): { /* test eax, eax */ tick(s,UINT32_C(0x3cfa3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cfa5): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cfa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cfa7): { /* push 0x64c00 */ tick(s,UINT32_C(0x3cfa7),5); push(s,UINT32_C(0x64c00),32); }
case UINT32_C(0x3cfac): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cfac),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cfb2): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cfb2),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cfb7),32);s->ip=target;return; }
case UINT32_C(0x3cfb7): { /* add esp, 8 */ tick(s,UINT32_C(0x3cfb7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cfba): { /* test eax, eax */ tick(s,UINT32_C(0x3cfba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cfbc): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cfbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cfbe): { /* push 0x64c0c */ tick(s,UINT32_C(0x3cfbe),5); push(s,UINT32_C(0x64c0c),32); }
case UINT32_C(0x3cfc3): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cfc3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cfc9): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cfc9),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cfce),32);s->ip=target;return; }
case UINT32_C(0x3cfce): { /* add esp, 8 */ tick(s,UINT32_C(0x3cfce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cfd1): { /* test eax, eax */ tick(s,UINT32_C(0x3cfd1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cfd3): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cfd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cfd5): { /* push 0x64c18 */ tick(s,UINT32_C(0x3cfd5),5); push(s,UINT32_C(0x64c18),32); }
case UINT32_C(0x3cfda): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cfda),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cfe0): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cfe0),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cfe5),32);s->ip=target;return; }
case UINT32_C(0x3cfe5): { /* add esp, 8 */ tick(s,UINT32_C(0x3cfe5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cfe8): { /* test eax, eax */ tick(s,UINT32_C(0x3cfe8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cfea): { /* je 0x3d003 */ tick(s,UINT32_C(0x3cfea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d003);return;} }
case UINT32_C(0x3cfec): { /* push 0x64c24 */ tick(s,UINT32_C(0x3cfec),5); push(s,UINT32_C(0x64c24),32); }
case UINT32_C(0x3cff1): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3cff1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3cff7): { /* call 0x4a050 */ tick(s,UINT32_C(0x3cff7),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3cffc),32);s->ip=target;return; }
case UINT32_C(0x3cffc): { /* add esp, 8 */ tick(s,UINT32_C(0x3cffc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cfff): { /* test eax, eax */ tick(s,UINT32_C(0x3cfff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
s->ip=UINT32_C(0x3d001);return;
default: fail(s,"untranslated instruction address"); }}
