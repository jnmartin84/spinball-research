static void page_3c(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c005): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3c005),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c008): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x3c008),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00a): { /* jb 0x3c027 */ tick(s,UINT32_C(0x3c00a),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c027);return;} }
case UINT32_C(0x3c00c): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x3c00c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c00e): { /* jbe 0x3bed7 */ tick(s,UINT32_C(0x3c00e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3bed7);return;} }
case UINT32_C(0x3c014): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x3c014),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c016): { /* jbe 0x3c05c */ tick(s,UINT32_C(0x3c016),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c05c);return;} }
case UINT32_C(0x3c018): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x3c018),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c01a): { /* je 0x3c077 */ tick(s,UINT32_C(0x3c01a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c077);return;} }
case UINT32_C(0x3c01c): { /* xor eax, eax */ tick(s,UINT32_C(0x3c01c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c01e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c01e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c020): { /* pop ebp */ tick(s,UINT32_C(0x3c020),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c021): { /* pop edi */ tick(s,UINT32_C(0x3c021),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c022): { /* pop esi */ tick(s,UINT32_C(0x3c022),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c023): { /* pop edx */ tick(s,UINT32_C(0x3c023),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c024): { /* pop ecx */ tick(s,UINT32_C(0x3c024),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c025): { /* pop ebx */ tick(s,UINT32_C(0x3c025),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c026): { /* ret  */ tick(s,UINT32_C(0x3c026),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c027): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x3c027),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c029): { /* jb 0x3c124 */ tick(s,UINT32_C(0x3c029),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3c02f): { /* jbe 0x3c040 */ tick(s,UINT32_C(0x3c02f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c040);return;} }
case UINT32_C(0x3c031): { /* cmp al, 0x23 */ tick(s,UINT32_C(0x3c031),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c033): { /* je 0x3c04e */ tick(s,UINT32_C(0x3c033),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c04e);return;} }
case UINT32_C(0x3c035): { /* xor eax, eax */ tick(s,UINT32_C(0x3c035),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c037): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c037),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c039): { /* pop ebp */ tick(s,UINT32_C(0x3c039),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c03a): { /* pop edi */ tick(s,UINT32_C(0x3c03a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c03b): { /* pop esi */ tick(s,UINT32_C(0x3c03b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c03c): { /* pop edx */ tick(s,UINT32_C(0x3c03c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c03d): { /* pop ecx */ tick(s,UINT32_C(0x3c03d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c03e): { /* pop ebx */ tick(s,UINT32_C(0x3c03e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c03f): { /* ret  */ tick(s,UINT32_C(0x3c03f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c040): { /* mov byte ptr [esi], 0x16 */ tick(s,UINT32_C(0x3c040),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x16),8); }
case UINT32_C(0x3c043): { /* xor eax, eax */ tick(s,UINT32_C(0x3c043),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c045): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c045),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c047): { /* pop ebp */ tick(s,UINT32_C(0x3c047),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c048): { /* pop edi */ tick(s,UINT32_C(0x3c048),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c049): { /* pop esi */ tick(s,UINT32_C(0x3c049),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c04a): { /* pop edx */ tick(s,UINT32_C(0x3c04a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c04b): { /* pop ecx */ tick(s,UINT32_C(0x3c04b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c04c): { /* pop ebx */ tick(s,UINT32_C(0x3c04c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c04d): { /* ret  */ tick(s,UINT32_C(0x3c04d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c04e): { /* mov byte ptr [esi], 0x71 */ tick(s,UINT32_C(0x3c04e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x71),8); }
case UINT32_C(0x3c051): { /* xor eax, eax */ tick(s,UINT32_C(0x3c051),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c053): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c053),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c055): { /* pop ebp */ tick(s,UINT32_C(0x3c055),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c056): { /* pop edi */ tick(s,UINT32_C(0x3c056),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c057): { /* pop esi */ tick(s,UINT32_C(0x3c057),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c058): { /* pop edx */ tick(s,UINT32_C(0x3c058),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c059): { /* pop ecx */ tick(s,UINT32_C(0x3c059),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c05a): { /* pop ebx */ tick(s,UINT32_C(0x3c05a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c05b): { /* ret  */ tick(s,UINT32_C(0x3c05b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c05c): { /* mov eax, edi */ tick(s,UINT32_C(0x3c05c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3c05e): { /* call 0x3b490 */ tick(s,UINT32_C(0x3c05e),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x3c063),32);s->ip=target;return; }
case UINT32_C(0x3c063): { /* test eax, eax */ tick(s,UINT32_C(0x3c063),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c065): { /* jne 0x3c124 */ tick(s,UINT32_C(0x3c065),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3c06b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3c06b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3c06e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c06e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c070): { /* pop ebp */ tick(s,UINT32_C(0x3c070),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c071): { /* pop edi */ tick(s,UINT32_C(0x3c071),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c072): { /* pop esi */ tick(s,UINT32_C(0x3c072),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c073): { /* pop edx */ tick(s,UINT32_C(0x3c073),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c074): { /* pop ecx */ tick(s,UINT32_C(0x3c074),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c075): { /* pop ebx */ tick(s,UINT32_C(0x3c075),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c076): { /* ret  */ tick(s,UINT32_C(0x3c076),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c077): { /* mov byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x3c077),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x1d),8); }
case UINT32_C(0x3c07a): { /* xor eax, eax */ tick(s,UINT32_C(0x3c07a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c07c): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c07c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c07e): { /* pop ebp */ tick(s,UINT32_C(0x3c07e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c07f): { /* pop edi */ tick(s,UINT32_C(0x3c07f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c080): { /* pop esi */ tick(s,UINT32_C(0x3c080),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c081): { /* pop edx */ tick(s,UINT32_C(0x3c081),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c082): { /* pop ecx */ tick(s,UINT32_C(0x3c082),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c083): { /* pop ebx */ tick(s,UINT32_C(0x3c083),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c084): { /* ret  */ tick(s,UINT32_C(0x3c084),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c085): { /* mov eax, ecx */ tick(s,UINT32_C(0x3c085),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3c087): { /* call 0x3b274 */ tick(s,UINT32_C(0x3c087),5); uint32_t target=UINT32_C(0x3b274);push(s,UINT32_C(0x3c08c),32);s->ip=target;return; }
case UINT32_C(0x3c08c): { /* mov edx, eax */ tick(s,UINT32_C(0x3c08c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3c08e): { /* test eax, eax */ tick(s,UINT32_C(0x3c08e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c090): { /* je 0x3c124 */ tick(s,UINT32_C(0x3c090),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3c096): { /* mov ch, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3c096),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c099): { /* cmp ch, 0x22 */ tick(s,UINT32_C(0x3c099),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c09c): { /* jb 0x3c124 */ tick(s,UINT32_C(0x3c09c),6); if((s->flags&CF)){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3c0a2): { /* cmp ch, 0x23 */ tick(s,UINT32_C(0x3c0a2),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0a5): { /* jbe 0x3c0b7 */ tick(s,UINT32_C(0x3c0a5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c0b7);return;} }
case UINT32_C(0x3c0a7): { /* cmp ch, 0x27 */ tick(s,UINT32_C(0x3c0a7),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0aa): { /* jbe 0x3c0d5 */ tick(s,UINT32_C(0x3c0aa),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c0d5);return;} }
case UINT32_C(0x3c0ac): { /* xor eax, eax */ tick(s,UINT32_C(0x3c0ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c0ae): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c0ae),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c0b0): { /* pop ebp */ tick(s,UINT32_C(0x3c0b0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c0b1): { /* pop edi */ tick(s,UINT32_C(0x3c0b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c0b2): { /* pop esi */ tick(s,UINT32_C(0x3c0b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c0b3): { /* pop edx */ tick(s,UINT32_C(0x3c0b3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c0b4): { /* pop ecx */ tick(s,UINT32_C(0x3c0b4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c0b5): { /* pop ebx */ tick(s,UINT32_C(0x3c0b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c0b6): { /* ret  */ tick(s,UINT32_C(0x3c0b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c0b7): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x3c0b7),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0b9): { /* add bl, 6 */ tick(s,UINT32_C(0x3c0b9),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0bc): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3c0bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3c0bf): { /* mov byte ptr [esi], bl */ tick(s,UINT32_C(0x3c0bf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c0c1): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3c0c1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0c4): { /* je 0x3c0cd */ tick(s,UINT32_C(0x3c0c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c0cd);return;} }
case UINT32_C(0x3c0c6): { /* mov byte ptr [eax], 3 */ tick(s,UINT32_C(0x3c0c6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x3c0c9): { /* mov byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x3c0c9),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x3c0cd): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x3c0cd),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3c0d0): { /* jmp 0x3b671 */ tick(s,UINT32_C(0x3c0d0),5); s->ip=UINT32_C(0x3b671);return; }
case UINT32_C(0x3c0d5): { /* xor eax, eax */ tick(s,UINT32_C(0x3c0d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c0d7): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3c0d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0da): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x3c0da),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x3c0df),32);s->ip=target;return; }
case UINT32_C(0x3c0df): { /* test eax, eax */ tick(s,UINT32_C(0x3c0df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c0e1): { /* jne 0x3c0ef */ tick(s,UINT32_C(0x3c0e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c0ef);return;} }
case UINT32_C(0x3c0e3): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x3c0e3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c0e5): { /* cmp cl, 0x50 */ tick(s,UINT32_C(0x3c0e5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0e8): { /* je 0x3c0ef */ tick(s,UINT32_C(0x3c0e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c0ef);return;} }
case UINT32_C(0x3c0ea): { /* cmp cl, 0x51 */ tick(s,UINT32_C(0x3c0ea),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0ed): { /* jne 0x3c124 */ tick(s,UINT32_C(0x3c0ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c124);return;} }
case UINT32_C(0x3c0ef): { /* cmp dword ptr [ebp - 4], 0x26 */ tick(s,UINT32_C(0x3c0ef),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x26),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c0f3): { /* jge 0x3c10f */ tick(s,UINT32_C(0x3c0f3),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3c10f);return;} }
case UINT32_C(0x3c0f5): { /* add byte ptr [esi], 8 */ tick(s,UINT32_C(0x3c0f5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x8),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x3c0f8): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3c0f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3c0fb): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x3c0fb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c0fe): { /* je 0x3c107 */ tick(s,UINT32_C(0x3c0fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c107);return;} }
case UINT32_C(0x3c100): { /* mov byte ptr [eax], 3 */ tick(s,UINT32_C(0x3c100),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x3c103): { /* mov byte ptr [eax + 1], 4 */ tick(s,UINT32_C(0x3c103),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x3c107): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x3c107),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3c10a): { /* jmp 0x3b671 */ tick(s,UINT32_C(0x3c10a),5); s->ip=UINT32_C(0x3b671);return; }
case UINT32_C(0x3c10f): { /* mov bh, byte ptr [esi] */ tick(s,UINT32_C(0x3c10f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c111): { /* add bh, 8 */ tick(s,UINT32_C(0x3c111),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c114): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3c114),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3c117): { /* mov byte ptr [esi], bh */ tick(s,UINT32_C(0x3c117),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c119): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x3c119),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c11c): { /* dec dword ptr [eax + 4] */ tick(s,UINT32_C(0x3c11c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3c11f): { /* jmp 0x3b671 */ tick(s,UINT32_C(0x3c11f),5); s->ip=UINT32_C(0x3b671);return; }
case UINT32_C(0x3c124): { /* xor eax, eax */ tick(s,UINT32_C(0x3c124),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c126): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c126),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c128): { /* pop ebp */ tick(s,UINT32_C(0x3c128),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c129): { /* pop edi */ tick(s,UINT32_C(0x3c129),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c12a): { /* pop esi */ tick(s,UINT32_C(0x3c12a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c12b): { /* pop edx */ tick(s,UINT32_C(0x3c12b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c12c): { /* pop ecx */ tick(s,UINT32_C(0x3c12c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c12d): { /* pop ebx */ tick(s,UINT32_C(0x3c12d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c12e): { /* ret  */ tick(s,UINT32_C(0x3c12e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c130): { /* ret 3 */ tick(s,UINT32_C(0x3c130),4); uint32_t offset=pop(s,16);s->ip=offset;stack_add(s,3);return; }
case UINT32_C(0x3c14c): { /* xor edx, eax */ tick(s,UINT32_C(0x3c14c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c14e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3c14e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c150): { /* xor edx, eax */ tick(s,UINT32_C(0x3c150),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c152): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3c152),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c154): { /* xor edx, eax */ tick(s,UINT32_C(0x3c154),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c156): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3c156),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c158): { /* xor edx, eax */ tick(s,UINT32_C(0x3c158),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c15a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3c15a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c15c): { /* cmp al, dl */ tick(s,UINT32_C(0x3c15c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c15e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3c15e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c160): { /* dec esp */ tick(s,UINT32_C(0x3c160),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x3c161): { /* ret 3 */ tick(s,UINT32_C(0x3c161),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,3);return; }
case UINT32_C(0x3c164): { /* push ebx */ tick(s,UINT32_C(0x3c164),1); push(s,s->r[3],32); }
case UINT32_C(0x3c165): { /* push ecx */ tick(s,UINT32_C(0x3c165),1); push(s,s->r[1],32); }
case UINT32_C(0x3c166): { /* push edx */ tick(s,UINT32_C(0x3c166),1); push(s,s->r[2],32); }
case UINT32_C(0x3c167): { /* push ebp */ tick(s,UINT32_C(0x3c167),1); push(s,s->r[5],32); }
case UINT32_C(0x3c168): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c168),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c16a): { /* mov edx, eax */ tick(s,UINT32_C(0x3c16a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3c16c): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x3c16c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x3c16f): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3c16f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x3c172): { /* cmp byte ptr [ecx], 6 */ tick(s,UINT32_C(0x3c172),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c175): { /* jne 0x3c1d1 */ tick(s,UINT32_C(0x3c175),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c1d1);return;} }
case UINT32_C(0x3c177): { /* mov eax, ecx */ tick(s,UINT32_C(0x3c177),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3c179): { /* call 0x3b20c */ tick(s,UINT32_C(0x3c179),5); uint32_t target=UINT32_C(0x3b20c);push(s,UINT32_C(0x3c17e),32);s->ip=target;return; }
case UINT32_C(0x3c17e): { /* test eax, eax */ tick(s,UINT32_C(0x3c17e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c180): { /* je 0x3c1bd */ tick(s,UINT32_C(0x3c180),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c1bd);return;} }
case UINT32_C(0x3c182): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3c182),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c184): { /* sub al, 0x80 */ tick(s,UINT32_C(0x3c184),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c186): { /* cmp al, 6 */ tick(s,UINT32_C(0x3c186),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c188): { /* ja 0x3c1bd */ tick(s,UINT32_C(0x3c188),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c1bd);return;} }
case UINT32_C(0x3c18a): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c18a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c18f): { /* jmp dword ptr cs:[eax*4 + 0x3c130] */ tick(s,UINT32_C(0x3c18f),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3c130) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3c197): { /* mov byte ptr [edx], 0x78 */ tick(s,UINT32_C(0x3c197),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x78),8); }
case UINT32_C(0x3c19a): { /* mov eax, edx */ tick(s,UINT32_C(0x3c19a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3c19c): { /* mov dword ptr [edx + 8], ebx */ tick(s,UINT32_C(0x3c19c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3c19f): { /* call 0x39574 */ tick(s,UINT32_C(0x3c19f),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x3c1a4),32);s->ip=target;return; }
case UINT32_C(0x3c1a4): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c1a4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c1a6): { /* jmp 0x3c266 */ tick(s,UINT32_C(0x3c1a6),5); s->ip=UINT32_C(0x3c266);return; }
case UINT32_C(0x3c1ab): { /* mov eax, edx */ tick(s,UINT32_C(0x3c1ab),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3c1ad): { /* mov edx, ebx */ tick(s,UINT32_C(0x3c1ad),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3c1af): { /* mov ebx, ecx */ tick(s,UINT32_C(0x3c1af),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x3c1b1): { /* call 0x3b18c */ tick(s,UINT32_C(0x3c1b1),5); uint32_t target=UINT32_C(0x3b18c);push(s,UINT32_C(0x3c1b6),32);s->ip=target;return; }
case UINT32_C(0x3c1b6): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c1b6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c1b8): { /* jmp 0x3c266 */ tick(s,UINT32_C(0x3c1b8),5); s->ip=UINT32_C(0x3c266);return; }
case UINT32_C(0x3c1bd): { /* mov eax, ecx */ tick(s,UINT32_C(0x3c1bd),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3c1bf): { /* call 0x3b228 */ tick(s,UINT32_C(0x3c1bf),5); uint32_t target=UINT32_C(0x3b228);push(s,UINT32_C(0x3c1c4),32);s->ip=target;return; }
case UINT32_C(0x3c1c4): { /* test eax, eax */ tick(s,UINT32_C(0x3c1c4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c1c6): { /* je 0x3c1d1 */ tick(s,UINT32_C(0x3c1c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c1d1);return;} }
case UINT32_C(0x3c1c8): { /* cmp byte ptr [edx], 0x84 */ tick(s,UINT32_C(0x3c1c8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1cb): { /* je 0x3c266 */ tick(s,UINT32_C(0x3c1cb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c266);return;} }
case UINT32_C(0x3c1d1): { /* cmp byte ptr [ebx], 6 */ tick(s,UINT32_C(0x3c1d1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1d4): { /* jne 0x3c264 */ tick(s,UINT32_C(0x3c1d4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c264);return;} }
case UINT32_C(0x3c1da): { /* cmp byte ptr [0x699aa], 0 */ tick(s,UINT32_C(0x3c1da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1e1): { /* jne 0x3c211 */ tick(s,UINT32_C(0x3c1e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c211);return;} }
case UINT32_C(0x3c1e3): { /* xor eax, eax */ tick(s,UINT32_C(0x3c1e3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c1e5): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3c1e5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c1e7): { /* test byte ptr [eax + 0x6a3b8], 4 */ tick(s,UINT32_C(0x3c1e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c1ee): { /* je 0x3c211 */ tick(s,UINT32_C(0x3c1ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c211);return;} }
case UINT32_C(0x3c1f0): { /* cmp byte ptr [ecx], 0x5f */ tick(s,UINT32_C(0x3c1f0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1f3): { /* jne 0x3c211 */ tick(s,UINT32_C(0x3c1f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c211);return;} }
case UINT32_C(0x3c1f5): { /* cmp byte ptr [ebx + 1], 9 */ tick(s,UINT32_C(0x3c1f5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c1f9): { /* jne 0x3c211 */ tick(s,UINT32_C(0x3c1f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c211);return;} }
case UINT32_C(0x3c1fb): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x3c1fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x3c1fe): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x3c1fe),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3c201): { /* lea edx, [ebx + 3] */ tick(s,UINT32_C(0x3c201),3); s->r[2]=((UINT32_C(0x3) + s->r[3])); }
case UINT32_C(0x3c204): { /* mov eax, edx */ tick(s,UINT32_C(0x3c204),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3c206): { /* mov byte ptr [ebx + 1], 8 */ tick(s,UINT32_C(0x3c206),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),UINT32_C(0x8),8); }
case UINT32_C(0x3c20a): { /* call 0x3c4e8 */ tick(s,UINT32_C(0x3c20a),5); uint32_t target=UINT32_C(0x3c4e8);push(s,UINT32_C(0x3c20f),32);s->ip=target;return; }
case UINT32_C(0x3c20f): { /* jmp 0x3c264 */ tick(s,UINT32_C(0x3c20f),2); s->ip=UINT32_C(0x3c264);return; }
case UINT32_C(0x3c211): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c211),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c213): { /* call 0x3b20c */ tick(s,UINT32_C(0x3c213),5); uint32_t target=UINT32_C(0x3b20c);push(s,UINT32_C(0x3c218),32);s->ip=target;return; }
case UINT32_C(0x3c218): { /* test eax, eax */ tick(s,UINT32_C(0x3c218),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c21a): { /* je 0x3c24f */ tick(s,UINT32_C(0x3c21a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c24f);return;} }
case UINT32_C(0x3c21c): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3c21c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c21e): { /* sub al, 0x80 */ tick(s,UINT32_C(0x3c21e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c220): { /* cmp al, 5 */ tick(s,UINT32_C(0x3c220),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c222): { /* ja 0x3c24f */ tick(s,UINT32_C(0x3c222),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c24f);return;} }
case UINT32_C(0x3c224): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c224),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c229): { /* jmp dword ptr cs:[eax*4 + 0x3c14c] */ tick(s,UINT32_C(0x3c229),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3c14c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3c231): { /* mov ebx, ecx */ tick(s,UINT32_C(0x3c231),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x3c233): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c233),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c235): { /* pop ebp */ tick(s,UINT32_C(0x3c235),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c236): { /* pop edx */ tick(s,UINT32_C(0x3c236),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c237): { /* pop ecx */ tick(s,UINT32_C(0x3c237),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c238): { /* pop ebx */ tick(s,UINT32_C(0x3c238),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c239): { /* ret  */ tick(s,UINT32_C(0x3c239),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c23a): { /* mov eax, edx */ tick(s,UINT32_C(0x3c23a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3c23c): { /* mov edx, ecx */ tick(s,UINT32_C(0x3c23c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3c23e): { /* call 0x3b18c */ tick(s,UINT32_C(0x3c23e),5); uint32_t target=UINT32_C(0x3b18c);push(s,UINT32_C(0x3c243),32);s->ip=target;return; }
case UINT32_C(0x3c243): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c243),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c245): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c245),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c247): { /* pop ebp */ tick(s,UINT32_C(0x3c247),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c248): { /* pop edx */ tick(s,UINT32_C(0x3c248),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c249): { /* pop ecx */ tick(s,UINT32_C(0x3c249),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c24a): { /* pop ebx */ tick(s,UINT32_C(0x3c24a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c24b): { /* ret  */ tick(s,UINT32_C(0x3c24b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c24c): { /* mov byte ptr [edx], 0x7f */ tick(s,UINT32_C(0x3c24c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x7f),8); }
case UINT32_C(0x3c24f): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c24f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c251): { /* call 0x3b228 */ tick(s,UINT32_C(0x3c251),5); uint32_t target=UINT32_C(0x3b228);push(s,UINT32_C(0x3c256),32);s->ip=target;return; }
case UINT32_C(0x3c256): { /* test eax, eax */ tick(s,UINT32_C(0x3c256),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c258): { /* je 0x3c264 */ tick(s,UINT32_C(0x3c258),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c264);return;} }
case UINT32_C(0x3c25a): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x3c25a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c25c): { /* cmp al, 0x84 */ tick(s,UINT32_C(0x3c25c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c25e): { /* jb 0x3c264 */ tick(s,UINT32_C(0x3c25e),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c264);return;} }
case UINT32_C(0x3c260): { /* cmp al, 0x87 */ tick(s,UINT32_C(0x3c260),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x87),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c262): { /* jbe 0x3c231 */ tick(s,UINT32_C(0x3c262),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c231);return;} }
case UINT32_C(0x3c264): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c264),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c266): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c266),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c268): { /* pop ebp */ tick(s,UINT32_C(0x3c268),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c269): { /* pop edx */ tick(s,UINT32_C(0x3c269),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c26a): { /* pop ecx */ tick(s,UINT32_C(0x3c26a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c26b): { /* pop ebx */ tick(s,UINT32_C(0x3c26b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c26c): { /* ret  */ tick(s,UINT32_C(0x3c26c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c270): { /* ret  */ tick(s,UINT32_C(0x3c270),2); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c310): { /* push esi */ tick(s,UINT32_C(0x3c310),1); push(s,s->r[6],32); }
case UINT32_C(0x3c311): { /* push edi */ tick(s,UINT32_C(0x3c311),1); push(s,s->r[7],32); }
case UINT32_C(0x3c312): { /* push ebp */ tick(s,UINT32_C(0x3c312),1); push(s,s->r[5],32); }
case UINT32_C(0x3c313): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c313),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c315): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3c315),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x3c318): { /* mov esi, edx */ tick(s,UINT32_C(0x3c318),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x3c31a): { /* mov dl, al */ tick(s,UINT32_C(0x3c31a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c31c): { /* sub dl, 0x1e */ tick(s,UINT32_C(0x3c31c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c31f): { /* cmp dl, 0x27 */ tick(s,UINT32_C(0x3c31f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c322): { /* ja 0x3c4b7 */ tick(s,UINT32_C(0x3c322),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3c4b7);return;} }
case UINT32_C(0x3c328): { /* and edx, 0xff */ tick(s,UINT32_C(0x3c328),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c32e): { /* jmp dword ptr cs:[edx*4 + 0x3c270] */ tick(s,UINT32_C(0x3c32e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3c270) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x3c336): { /* add ebx, ecx */ tick(s,UINT32_C(0x3c336),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c338): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c338),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c33d): { /* sub ebx, ecx */ tick(s,UINT32_C(0x3c33d),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c33f): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c33f),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c344): { /* imul ebx, ecx */ tick(s,UINT32_C(0x3c344),3); uint32_t a=s->r[3],b=s->r[1];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x3c347): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c347),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c34c): { /* test ecx, ecx */ tick(s,UINT32_C(0x3c34c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c34e): { /* jne 0x3c357 */ tick(s,UINT32_C(0x3c34e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c357);return;} }
case UINT32_C(0x3c350): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c350),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c352): { /* jmp 0x3c4de */ tick(s,UINT32_C(0x3c352),5); s->ip=UINT32_C(0x3c4de);return; }
case UINT32_C(0x3c357): { /* cmp edi, 4 */ tick(s,UINT32_C(0x3c357),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c35a): { /* jne 0x3c37c */ tick(s,UINT32_C(0x3c35a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c37c);return;} }
case UINT32_C(0x3c35c): { /* cmp eax, 0x24 */ tick(s,UINT32_C(0x3c35c),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c35f): { /* jne 0x3c371 */ tick(s,UINT32_C(0x3c35f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c371);return;} }
case UINT32_C(0x3c361): { /* mov edx, ebx */ tick(s,UINT32_C(0x3c361),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3c363): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c363),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c365): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3c365),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3c368): { /* idiv ecx */ tick(s,UINT32_C(0x3c368),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3c36a): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c36a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c36c): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c36c),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c371): { /* mov edx, ebx */ tick(s,UINT32_C(0x3c371),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3c373): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c373),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c375): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3c375),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3c378): { /* idiv ecx */ tick(s,UINT32_C(0x3c378),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x3c37a): { /* jmp 0x3c394 */ tick(s,UINT32_C(0x3c37a),2); s->ip=UINT32_C(0x3c394);return; }
case UINT32_C(0x3c37c): { /* cmp eax, 0x24 */ tick(s,UINT32_C(0x3c37c),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c37f): { /* jne 0x3c38e */ tick(s,UINT32_C(0x3c37f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c38e);return;} }
case UINT32_C(0x3c381): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c381),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c383): { /* xor edx, edx */ tick(s,UINT32_C(0x3c383),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c385): { /* div ecx */ tick(s,UINT32_C(0x3c385),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x3c387): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c387),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c389): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c389),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c38e): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c38e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c390): { /* xor edx, edx */ tick(s,UINT32_C(0x3c390),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c392): { /* div ecx */ tick(s,UINT32_C(0x3c392),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x3c394): { /* mov ebx, edx */ tick(s,UINT32_C(0x3c394),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3c396): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c396),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c39b): { /* and ebx, ecx */ tick(s,UINT32_C(0x3c39b),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c39d): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c39d),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3a2): { /* or ebx, ecx */ tick(s,UINT32_C(0x3c3a2),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c3a4): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3a4),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3a9): { /* xor ebx, ecx */ tick(s,UINT32_C(0x3c3a9),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c3ab): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3ab),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3b0): { /* cmp ecx, 0x20 */ tick(s,UINT32_C(0x3c3b0),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c3b3): { /* jl 0x3c3bc */ tick(s,UINT32_C(0x3c3b3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3c3bc);return;} }
case UINT32_C(0x3c3b5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c3b5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c3b7): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3b7),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3bc): { /* shl ebx, cl */ tick(s,UINT32_C(0x3c3bc),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x3c3be): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3be),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3c3): { /* cmp edi, 4 */ tick(s,UINT32_C(0x3c3c3),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c3c6): { /* jne 0x3c3e6 */ tick(s,UINT32_C(0x3c3c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c3e6);return;} }
case UINT32_C(0x3c3c8): { /* cmp ecx, 0x20 */ tick(s,UINT32_C(0x3c3c8),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c3cb): { /* jl 0x3c3df */ tick(s,UINT32_C(0x3c3cb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3c3df);return;} }
case UINT32_C(0x3c3cd): { /* test ebx, ebx */ tick(s,UINT32_C(0x3c3cd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c3cf): { /* setge al */ tick(s,UINT32_C(0x3c3cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3d2): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c3d2),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c3d7): { /* lea ebx, [eax - 1] */ tick(s,UINT32_C(0x3c3d7),3); s->r[3]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x3c3da): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3da),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3df): { /* sar ebx, cl */ tick(s,UINT32_C(0x3c3df),2); uint32_t v=shift(s,2,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x3c3e1): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3e1),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3e6): { /* cmp ecx, 0x20 */ tick(s,UINT32_C(0x3c3e6),3); uint32_t a=s->r[1],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c3e9): { /* jl 0x3c3f2 */ tick(s,UINT32_C(0x3c3e9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3c3f2);return;} }
case UINT32_C(0x3c3eb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c3eb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c3ed): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3ed),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3f2): { /* shr ebx, cl */ tick(s,UINT32_C(0x3c3f2),2); uint32_t v=shift(s,1,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x3c3f4): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c3f4),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c3f9): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c3f9),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c3fb): { /* sete al */ tick(s,UINT32_C(0x3c3fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c3fe): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c3fe),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c403): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c403),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c405): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c405),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c40a): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c40a),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c40c): { /* setne al */ tick(s,UINT32_C(0x3c40c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c40f): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c40f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c414): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c414),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c416): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c416),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c41b): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c41b),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c41d): { /* setl al */ tick(s,UINT32_C(0x3c41d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c420): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c420),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c425): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c425),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c427): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c427),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c42c): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c42c),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c42e): { /* setle al */ tick(s,UINT32_C(0x3c42e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c431): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c431),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c436): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c436),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c438): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c438),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c43d): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c43d),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c43f): { /* setg al */ tick(s,UINT32_C(0x3c43f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c442): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c442),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c447): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c447),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c449): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c449),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c44e): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c44e),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c450): { /* setge al */ tick(s,UINT32_C(0x3c450),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c453): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c453),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c455): { /* mov bl, al */ tick(s,UINT32_C(0x3c455),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c457): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c457),5); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c45c): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c45c),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c45e): { /* setb al */ tick(s,UINT32_C(0x3c45e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c461): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c461),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c466): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c466),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c468): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c468),2); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c46a): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c46a),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c46c): { /* setbe al */ tick(s,UINT32_C(0x3c46c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c46f): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c46f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c474): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c474),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c476): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c476),2); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c478): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c478),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c47a): { /* seta al */ tick(s,UINT32_C(0x3c47a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c47d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c47d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c47f): { /* mov bl, al */ tick(s,UINT32_C(0x3c47f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c481): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c481),2); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c483): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x3c483),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c485): { /* setae al */ tick(s,UINT32_C(0x3c485),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c488): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c488),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c48d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c48d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c48f): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c48f),2); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c491): { /* test ebx, ebx */ tick(s,UINT32_C(0x3c491),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c493): { /* je 0x3c3eb */ tick(s,UINT32_C(0x3c493),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c3eb);return;} }
case UINT32_C(0x3c499): { /* test ecx, ecx */ tick(s,UINT32_C(0x3c499),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c49b): { /* je 0x3c3eb */ tick(s,UINT32_C(0x3c49b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3c3eb);return;} }
case UINT32_C(0x3c4a1): { /* mov ebx, 1 */ tick(s,UINT32_C(0x3c4a1),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3c4a6): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c4a6),2); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c4a8): { /* test ebx, ebx */ tick(s,UINT32_C(0x3c4a8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c4aa): { /* jne 0x3c4b0 */ tick(s,UINT32_C(0x3c4aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c4b0);return;} }
case UINT32_C(0x3c4ac): { /* test ecx, ecx */ tick(s,UINT32_C(0x3c4ac),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c4ae): { /* je 0x3c4c8 */ tick(s,UINT32_C(0x3c4ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c4c8);return;} }
case UINT32_C(0x3c4b0): { /* mov ebx, 1 */ tick(s,UINT32_C(0x3c4b0),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3c4b5): { /* jmp 0x3c4c8 */ tick(s,UINT32_C(0x3c4b5),2); s->ip=UINT32_C(0x3c4c8);return; }
case UINT32_C(0x3c4b7): { /* mov eax, 0x651b0 */ tick(s,UINT32_C(0x3c4b7),5); s->r[0]=(UINT32_C(0x651b0)); }
case UINT32_C(0x3c4bc): { /* mov edx, 0x546 */ tick(s,UINT32_C(0x3c4bc),5); s->r[2]=(UINT32_C(0x546)); }
case UINT32_C(0x3c4c1): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3c4c1),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3c4c6),32);s->ip=target;return; }
case UINT32_C(0x3c4c6): { /* test eax, eax */ tick(s,UINT32_C(0x3c4c6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c4c8): { /* cmp esi, 4 */ tick(s,UINT32_C(0x3c4c8),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c4cb): { /* jge 0x3c4d3 */ tick(s,UINT32_C(0x3c4cb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3c4d3);return;} }
case UINT32_C(0x3c4cd): { /* and ebx, 0xffff */ tick(s,UINT32_C(0x3c4cd),6); uint32_t a=s->r[3],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c4d3): { /* mov eax, esi */ tick(s,UINT32_C(0x3c4d3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3c4d5): { /* mov edx, ebx */ tick(s,UINT32_C(0x3c4d5),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3c4d7): { /* call 0x182e0 */ tick(s,UINT32_C(0x3c4d7),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3c4dc),32);s->ip=target;return; }
case UINT32_C(0x3c4dc): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c4dc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c4de): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c4de),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c4e0): { /* pop ebp */ tick(s,UINT32_C(0x3c4e0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c4e1): { /* pop edi */ tick(s,UINT32_C(0x3c4e1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c4e2): { /* pop esi */ tick(s,UINT32_C(0x3c4e2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c4e3): { /* ret 8 */ tick(s,UINT32_C(0x3c4e3),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x3c4e8): { /* push ebx */ tick(s,UINT32_C(0x3c4e8),1); push(s,s->r[3],32); }
case UINT32_C(0x3c4e9): { /* push ecx */ tick(s,UINT32_C(0x3c4e9),1); push(s,s->r[1],32); }
case UINT32_C(0x3c4ea): { /* push esi */ tick(s,UINT32_C(0x3c4ea),1); push(s,s->r[6],32); }
case UINT32_C(0x3c4eb): { /* push ebp */ tick(s,UINT32_C(0x3c4eb),1); push(s,s->r[5],32); }
case UINT32_C(0x3c4ec): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c4ec),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c4ee): { /* sub esp, 0xc */ tick(s,UINT32_C(0x3c4ee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c4f1): { /* mov ecx, eax */ tick(s,UINT32_C(0x3c4f1),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3c4f3): { /* mov al, byte ptr [eax + 7] */ tick(s,UINT32_C(0x3c4f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c4f6): { /* and al, 0x7f */ tick(s,UINT32_C(0x3c4f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c4f8): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c4f8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c4fa): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3c4fa),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c500): { /* xor eax, eax */ tick(s,UINT32_C(0x3c500),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c502): { /* shl ebx, 8 */ tick(s,UINT32_C(0x3c502),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x3c505): { /* mov al, byte ptr [ecx + 6] */ tick(s,UINT32_C(0x3c505),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c508): { /* add eax, ebx */ tick(s,UINT32_C(0x3c508),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c50a): { /* sar eax, 4 */ tick(s,UINT32_C(0x3c50a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3c50d): { /* mov bl, byte ptr [ecx + 6] */ tick(s,UINT32_C(0x3c50d),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c510): { /* sub eax, 0x3ff */ tick(s,UINT32_C(0x3c510),5); uint32_t a=s->r[0],b=UINT32_C(0x3ff),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c515): { /* and bl, 0xf */ tick(s,UINT32_C(0x3c515),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c518): { /* mov esi, ebx */ tick(s,UINT32_C(0x3c518),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3c51a): { /* and esi, 0xff */ tick(s,UINT32_C(0x3c51a),6); uint32_t a=s->r[6],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3c520): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c520),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c522): { /* shl esi, 8 */ tick(s,UINT32_C(0x3c522),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x8),32);s->r[6]=(v); }
case UINT32_C(0x3c525): { /* mov bl, byte ptr [ecx + 5] */ tick(s,UINT32_C(0x3c525),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c528): { /* add esi, ebx */ tick(s,UINT32_C(0x3c528),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3c52a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c52a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c52c): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x3c52c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3c52f): { /* mov bl, byte ptr [ecx + 4] */ tick(s,UINT32_C(0x3c52f),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c532): { /* movzx esi, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x3c532),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)); }
case UINT32_C(0x3c536): { /* shl ebx, 8 */ tick(s,UINT32_C(0x3c536),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x3c539): { /* add ebx, esi */ tick(s,UINT32_C(0x3c539),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c53b): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x3c53b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3c53e): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3c53e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3c541): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3c541),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3c544): { /* shl ebx, 0x10 */ tick(s,UINT32_C(0x3c544),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x3c547): { /* add ebx, esi */ tick(s,UINT32_C(0x3c547),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c549): { /* shr ebx, 4 */ tick(s,UINT32_C(0x3c549),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3c54c): { /* cmp eax, 0x400 */ tick(s,UINT32_C(0x3c54c),5); uint32_t a=s->r[0],b=UINT32_C(0x400),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c551): { /* jne 0x3c55a */ tick(s,UINT32_C(0x3c551),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c55a);return;} }
case UINT32_C(0x3c553): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x3c553),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x3c558): { /* jmp 0x3c58c */ tick(s,UINT32_C(0x3c558),2); s->ip=UINT32_C(0x3c58c);return; }
case UINT32_C(0x3c55a): { /* cmp eax, 0xfffffc01 */ tick(s,UINT32_C(0x3c55a),5); uint32_t a=s->r[0],b=UINT32_C(0xfffffc01),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c55f): { /* jne 0x3c568 */ tick(s,UINT32_C(0x3c55f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c568);return;} }
case UINT32_C(0x3c561): { /* mov eax, 0xffffff81 */ tick(s,UINT32_C(0x3c561),5); s->r[0]=(UINT32_C(0xffffff81)); }
case UINT32_C(0x3c566): { /* jmp 0x3c58c */ tick(s,UINT32_C(0x3c566),2); s->ip=UINT32_C(0x3c58c);return; }
case UINT32_C(0x3c568): { /* inc ebx */ tick(s,UINT32_C(0x3c568),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3c569): { /* and ebx, 0xffffff */ tick(s,UINT32_C(0x3c569),6); uint32_t a=s->r[3],b=UINT32_C(0xffffff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c56f): { /* jne 0x3c572 */ tick(s,UINT32_C(0x3c56f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c572);return;} }
case UINT32_C(0x3c571): { /* inc eax */ tick(s,UINT32_C(0x3c571),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c572): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x3c572),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c577): { /* jl 0x3c580 */ tick(s,UINT32_C(0x3c577),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3c580);return;} }
case UINT32_C(0x3c579): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x3c579),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x3c57e): { /* jmp 0x3c58a */ tick(s,UINT32_C(0x3c57e),2); s->ip=UINT32_C(0x3c58a);return; }
case UINT32_C(0x3c580): { /* cmp eax, -0x7f */ tick(s,UINT32_C(0x3c580),3); uint32_t a=s->r[0],b=UINT32_C(0xffffff81),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c583): { /* jg 0x3c58c */ tick(s,UINT32_C(0x3c583),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3c58c);return;} }
case UINT32_C(0x3c585): { /* mov eax, 0xffffff81 */ tick(s,UINT32_C(0x3c585),5); s->r[0]=(UINT32_C(0xffffff81)); }
case UINT32_C(0x3c58a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c58a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c58c): { /* sar ebx, 1 */ tick(s,UINT32_C(0x3c58c),2); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x3c58e): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x3c58e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3c591): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x3c591),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x3c594): { /* add eax, 0x7f */ tick(s,UINT32_C(0x3c594),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c597): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x3c597),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3c59a): { /* test al, 1 */ tick(s,UINT32_C(0x3c59a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c59c): { /* je 0x3c5a2 */ tick(s,UINT32_C(0x3c59c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c5a2);return;} }
case UINT32_C(0x3c59e): { /* or byte ptr [ebp - 4], 0x80 */ tick(s,UINT32_C(0x3c59e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x3c5a2): { /* mov bl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3c5a2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c5a5): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x3c5a5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c5a7): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3c5a7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3c5aa): { /* shr ebx, 8 */ tick(s,UINT32_C(0x3c5aa),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x3c5ad): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x3c5ad),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3c5b0): { /* mov bl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x3c5b0),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c5b3): { /* mov byte ptr [edx + 1], bl */ tick(s,UINT32_C(0x3c5b3),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c5b6): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3c5b6),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c5b9): { /* mov byte ptr [edx + 2], bl */ tick(s,UINT32_C(0x3c5b9),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c5bc): { /* inc edx */ tick(s,UINT32_C(0x3c5bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3c5bd): { /* mov bl, byte ptr [ecx + 7] */ tick(s,UINT32_C(0x3c5bd),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c5c0): { /* inc edx */ tick(s,UINT32_C(0x3c5c0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3c5c1): { /* and bl, 0x80 */ tick(s,UINT32_C(0x3c5c1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c5c4): { /* and ebx, 0xff */ tick(s,UINT32_C(0x3c5c4),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c5ca): { /* sar eax, 1 */ tick(s,UINT32_C(0x3c5ca),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x3c5cc): { /* inc edx */ tick(s,UINT32_C(0x3c5cc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3c5cd): { /* or eax, ebx */ tick(s,UINT32_C(0x3c5cd),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c5cf): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x3c5cf),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c5d1): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c5d1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c5d3): { /* pop ebp */ tick(s,UINT32_C(0x3c5d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c5d4): { /* pop esi */ tick(s,UINT32_C(0x3c5d4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c5d5): { /* pop ecx */ tick(s,UINT32_C(0x3c5d5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c5d6): { /* pop ebx */ tick(s,UINT32_C(0x3c5d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c5d7): { /* ret  */ tick(s,UINT32_C(0x3c5d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c5d8): { /* push ebp */ tick(s,UINT32_C(0x3c5d8),1); push(s,s->r[5],32); }
case UINT32_C(0x3c5d9): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c5d9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c5db): { /* test edx, edx */ tick(s,UINT32_C(0x3c5db),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c5dd): { /* je 0x3c5e6 */ tick(s,UINT32_C(0x3c5dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c5e6);return;} }
case UINT32_C(0x3c5df): { /* mov edx, 7 */ tick(s,UINT32_C(0x3c5df),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x3c5e4): { /* jmp 0x3c5eb */ tick(s,UINT32_C(0x3c5e4),2); s->ip=UINT32_C(0x3c5eb);return; }
case UINT32_C(0x3c5e6): { /* mov edx, 3 */ tick(s,UINT32_C(0x3c5e6),5); s->r[2]=(UINT32_C(0x3)); }
case UINT32_C(0x3c5eb): { /* xor byte ptr [edx + eax], 0x80 */ tick(s,UINT32_C(0x3c5eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x3c5ef): { /* pop ebp */ tick(s,UINT32_C(0x3c5ef),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c5f0): { /* ret  */ tick(s,UINT32_C(0x3c5f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c5f4): { /* push ebx */ tick(s,UINT32_C(0x3c5f4),1); push(s,s->r[3],32); }
case UINT32_C(0x3c5f5): { /* push ebp */ tick(s,UINT32_C(0x3c5f5),1); push(s,s->r[5],32); }
case UINT32_C(0x3c5f6): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c5f6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c5f8): { /* test edx, edx */ tick(s,UINT32_C(0x3c5f8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c5fa): { /* je 0x3c603 */ tick(s,UINT32_C(0x3c5fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c603);return;} }
case UINT32_C(0x3c5fc): { /* mov ebx, 7 */ tick(s,UINT32_C(0x3c5fc),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x3c601): { /* jmp 0x3c608 */ tick(s,UINT32_C(0x3c601),2); s->ip=UINT32_C(0x3c608);return; }
case UINT32_C(0x3c603): { /* mov ebx, 3 */ tick(s,UINT32_C(0x3c603),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x3c608): { /* test byte ptr [ebx + eax], 0x7f */ tick(s,UINT32_C(0x3c608),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c60c): { /* jne 0x3c624 */ tick(s,UINT32_C(0x3c60c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c624);return;} }
case UINT32_C(0x3c60e): { /* mov edx, 0x6a738 */ tick(s,UINT32_C(0x3c60e),5); s->r[2]=(UINT32_C(0x6a738)); }
case UINT32_C(0x3c613): { /* call 0x53f54 */ tick(s,UINT32_C(0x3c613),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x3c618),32);s->ip=target;return; }
case UINT32_C(0x3c618): { /* test eax, eax */ tick(s,UINT32_C(0x3c618),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c61a): { /* jne 0x3c624 */ tick(s,UINT32_C(0x3c61a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c624);return;} }
case UINT32_C(0x3c61c): { /* mov eax, 1 */ tick(s,UINT32_C(0x3c61c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3c621): { /* pop ebp */ tick(s,UINT32_C(0x3c621),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c622): { /* pop ebx */ tick(s,UINT32_C(0x3c622),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c623): { /* ret  */ tick(s,UINT32_C(0x3c623),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c624): { /* xor eax, eax */ tick(s,UINT32_C(0x3c624),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c626): { /* pop ebp */ tick(s,UINT32_C(0x3c626),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c627): { /* pop ebx */ tick(s,UINT32_C(0x3c627),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c628): { /* ret  */ tick(s,UINT32_C(0x3c628),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c62c): { /* push ebx */ tick(s,UINT32_C(0x3c62c),1); push(s,s->r[3],32); }
case UINT32_C(0x3c62d): { /* push ebp */ tick(s,UINT32_C(0x3c62d),1); push(s,s->r[5],32); }
case UINT32_C(0x3c62e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c62e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c630): { /* test edx, edx */ tick(s,UINT32_C(0x3c630),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c632): { /* je 0x3c63b */ tick(s,UINT32_C(0x3c632),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c63b);return;} }
case UINT32_C(0x3c634): { /* mov edx, 8 */ tick(s,UINT32_C(0x3c634),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x3c639): { /* jmp 0x3c640 */ tick(s,UINT32_C(0x3c639),2); s->ip=UINT32_C(0x3c640);return; }
case UINT32_C(0x3c63b): { /* mov edx, 4 */ tick(s,UINT32_C(0x3c63b),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x3c640): { /* mov ebx, edx */ tick(s,UINT32_C(0x3c640),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3c642): { /* cmp edx, 4 */ tick(s,UINT32_C(0x3c642),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c645): { /* jne 0x3c64e */ tick(s,UINT32_C(0x3c645),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c64e);return;} }
case UINT32_C(0x3c647): { /* mov edx, 0x6a740 */ tick(s,UINT32_C(0x3c647),5); s->r[2]=(UINT32_C(0x6a740)); }
case UINT32_C(0x3c64c): { /* jmp 0x3c653 */ tick(s,UINT32_C(0x3c64c),2); s->ip=UINT32_C(0x3c653);return; }
case UINT32_C(0x3c64e): { /* mov edx, 0x6a744 */ tick(s,UINT32_C(0x3c64e),5); s->r[2]=(UINT32_C(0x6a744)); }
case UINT32_C(0x3c653): { /* call 0x53f54 */ tick(s,UINT32_C(0x3c653),5); uint32_t target=UINT32_C(0x53f54);push(s,UINT32_C(0x3c658),32);s->ip=target;return; }
case UINT32_C(0x3c658): { /* test eax, eax */ tick(s,UINT32_C(0x3c658),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c65a): { /* sete al */ tick(s,UINT32_C(0x3c65a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c65d): { /* and eax, 0xff */ tick(s,UINT32_C(0x3c65d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c662): { /* pop ebp */ tick(s,UINT32_C(0x3c662),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c663): { /* pop ebx */ tick(s,UINT32_C(0x3c663),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c664): { /* ret  */ tick(s,UINT32_C(0x3c664),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c670): { /* push edx */ tick(s,UINT32_C(0x3c670),1); push(s,s->r[2],32); }
case UINT32_C(0x3c671): { /* push ebp */ tick(s,UINT32_C(0x3c671),1); push(s,s->r[5],32); }
case UINT32_C(0x3c672): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c672),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c674): { /* test eax, eax */ tick(s,UINT32_C(0x3c674),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c676): { /* jle 0x3c681 */ tick(s,UINT32_C(0x3c676),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3c681);return;} }
case UINT32_C(0x3c678): { /* xor dl, dl */ tick(s,UINT32_C(0x3c678),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c67a): { /* mov byte ptr [eax*8 + 0x6c1e4], dl */ tick(s,UINT32_C(0x3c67a),7); wr(s,(sb(s,3)+(UINT32_C(0x6c1e4) + (s->r[0] * 8u))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c681): { /* pop ebp */ tick(s,UINT32_C(0x3c681),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c682): { /* pop edx */ tick(s,UINT32_C(0x3c682),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c683): { /* ret  */ tick(s,UINT32_C(0x3c683),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c684): { /* push ebp */ tick(s,UINT32_C(0x3c684),1); push(s,s->r[5],32); }
case UINT32_C(0x3c685): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c685),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c687): { /* test eax, eax */ tick(s,UINT32_C(0x3c687),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c689): { /* jle 0x3c6ad */ tick(s,UINT32_C(0x3c689),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3c6ad);return;} }
case UINT32_C(0x3c68b): { /* shl eax, 3 */ tick(s,UINT32_C(0x3c68b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x3c68e): { /* add eax, 0x6c1e4 */ tick(s,UINT32_C(0x3c68e),5); uint32_t a=s->r[0],b=UINT32_C(0x6c1e4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c693): { /* mov dh, byte ptr [ebx] */ tick(s,UINT32_C(0x3c693),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c695): { /* mov byte ptr [eax], dh */ tick(s,UINT32_C(0x3c695),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c697): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x3c697),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c69a): { /* cmp byte ptr [ebx], 3 */ tick(s,UINT32_C(0x3c69a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c69d): { /* jne 0x3c6a2 */ tick(s,UINT32_C(0x3c69d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c6a2);return;} }
case UINT32_C(0x3c69f): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3c69f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3c6a2): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3c6a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3c6a5): { /* xor dh, dh */ tick(s,UINT32_C(0x3c6a5),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c6a7): { /* mov byte ptr [0x6a751], dh */ tick(s,UINT32_C(0x3c6a7),6); wr(s,(sb(s,3)+(UINT32_C(0x6a751))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c6ad): { /* pop ebp */ tick(s,UINT32_C(0x3c6ad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c6ae): { /* ret  */ tick(s,UINT32_C(0x3c6ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c6b0): { /* push ecx */ tick(s,UINT32_C(0x3c6b0),1); push(s,s->r[1],32); }
case UINT32_C(0x3c6b1): { /* push esi */ tick(s,UINT32_C(0x3c6b1),1); push(s,s->r[6],32); }
case UINT32_C(0x3c6b2): { /* push edi */ tick(s,UINT32_C(0x3c6b2),1); push(s,s->r[7],32); }
case UINT32_C(0x3c6b3): { /* push ebp */ tick(s,UINT32_C(0x3c6b3),1); push(s,s->r[5],32); }
case UINT32_C(0x3c6b4): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c6b4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c6b6): { /* sub esp, 4 */ tick(s,UINT32_C(0x3c6b6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c6b9): { /* mov ecx, eax */ tick(s,UINT32_C(0x3c6b9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3c6bb): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x3c6bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c6be): { /* mov esi, ebx */ tick(s,UINT32_C(0x3c6be),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3c6c0): { /* test eax, eax */ tick(s,UINT32_C(0x3c6c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c6c2): { /* jne 0x3c6cb */ tick(s,UINT32_C(0x3c6c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c6cb);return;} }
case UINT32_C(0x3c6c4): { /* mov edi, 0x18 */ tick(s,UINT32_C(0x3c6c4),5); s->r[7]=(UINT32_C(0x18)); }
case UINT32_C(0x3c6c9): { /* jmp 0x3c6cf */ tick(s,UINT32_C(0x3c6c9),2); s->ip=UINT32_C(0x3c6cf);return; }
case UINT32_C(0x3c6cb): { /* jle 0x3c6cf */ tick(s,UINT32_C(0x3c6cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3c6cf);return;} }
case UINT32_C(0x3c6cd): { /* mov edi, eax */ tick(s,UINT32_C(0x3c6cd),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3c6cf): { /* lea ebx, [ecx*8] */ tick(s,UINT32_C(0x3c6cf),7); s->r[3]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x3c6d6): { /* add ebx, 0x6c1e4 */ tick(s,UINT32_C(0x3c6d6),6); uint32_t a=s->r[3],b=UINT32_C(0x6c1e4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c6dc): { /* cmp ecx, edi */ tick(s,UINT32_C(0x3c6dc),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c6de): { /* jle 0x3c6eb */ tick(s,UINT32_C(0x3c6de),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3c6eb);return;} }
case UINT32_C(0x3c6e0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3c6e0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3c6e2): { /* mov eax, ecx */ tick(s,UINT32_C(0x3c6e2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3c6e4): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c6e4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c6e6): { /* pop ebp */ tick(s,UINT32_C(0x3c6e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c6e7): { /* pop edi */ tick(s,UINT32_C(0x3c6e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c6e8): { /* pop esi */ tick(s,UINT32_C(0x3c6e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c6e9): { /* pop ecx */ tick(s,UINT32_C(0x3c6e9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c6ea): { /* ret  */ tick(s,UINT32_C(0x3c6ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c6eb): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x3c6eb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c6ed): { /* cmp al, byte ptr [esi] */ tick(s,UINT32_C(0x3c6ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c6ef): { /* jne 0x3c72a */ tick(s,UINT32_C(0x3c6ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c72a);return;} }
case UINT32_C(0x3c6f1): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3c6f1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c6f4): { /* cmp dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3c6f4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c6f7): { /* jne 0x3c72a */ tick(s,UINT32_C(0x3c6f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c72a);return;} }
case UINT32_C(0x3c6f9): { /* cmp byte ptr [ebx], 3 */ tick(s,UINT32_C(0x3c6f9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c6fc): { /* jne 0x3c706 */ tick(s,UINT32_C(0x3c6fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c706);return;} }
case UINT32_C(0x3c6fe): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3c6fe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3c701): { /* cmp eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3c701),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c704): { /* je 0x3c734 */ tick(s,UINT32_C(0x3c704),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c734);return;} }
case UINT32_C(0x3c706): { /* cmp byte ptr [ebx + 1], 2 */ tick(s,UINT32_C(0x3c706),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c70a): { /* jne 0x3c717 */ tick(s,UINT32_C(0x3c70a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c717);return;} }
case UINT32_C(0x3c70c): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3c70c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3c70f): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3c70f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3c712): { /* cmp edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x3c712),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c715): { /* je 0x3c734 */ tick(s,UINT32_C(0x3c715),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c734);return;} }
case UINT32_C(0x3c717): { /* cmp byte ptr [ebx], 3 */ tick(s,UINT32_C(0x3c717),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c71a): { /* je 0x3c72a */ tick(s,UINT32_C(0x3c71a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c72a);return;} }
case UINT32_C(0x3c71c): { /* mov edx, esi */ tick(s,UINT32_C(0x3c71c),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x3c71e): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3c71e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3c721): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x3c721),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x3c726),32);s->ip=target;return; }
case UINT32_C(0x3c726): { /* test eax, eax */ tick(s,UINT32_C(0x3c726),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c728): { /* je 0x3c734 */ tick(s,UINT32_C(0x3c728),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c734);return;} }
case UINT32_C(0x3c72a): { /* inc ecx */ tick(s,UINT32_C(0x3c72a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3c72b): { /* add ebx, 8 */ tick(s,UINT32_C(0x3c72b),3); uint32_t a=s->r[3],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c72e): { /* cmp ecx, edi */ tick(s,UINT32_C(0x3c72e),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c730): { /* jle 0x3c6eb */ tick(s,UINT32_C(0x3c730),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3c6eb);return;} }
case UINT32_C(0x3c732): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3c732),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3c734): { /* mov eax, ecx */ tick(s,UINT32_C(0x3c734),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3c736): { /* mov esp, ebp */ tick(s,UINT32_C(0x3c736),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3c738): { /* pop ebp */ tick(s,UINT32_C(0x3c738),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c739): { /* pop edi */ tick(s,UINT32_C(0x3c739),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c73a): { /* pop esi */ tick(s,UINT32_C(0x3c73a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c73b): { /* pop ecx */ tick(s,UINT32_C(0x3c73b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3c73c): { /* ret  */ tick(s,UINT32_C(0x3c73c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c740): { /* push ebx */ tick(s,UINT32_C(0x3c740),1); push(s,s->r[3],32); }
case UINT32_C(0x3c741): { /* push edx */ tick(s,UINT32_C(0x3c741),1); push(s,s->r[2],32); }
case UINT32_C(0x3c742): { /* push ebp */ tick(s,UINT32_C(0x3c742),1); push(s,s->r[5],32); }
case UINT32_C(0x3c743): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c743),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c745): { /* cmp byte ptr [0x6a751], 0 */ tick(s,UINT32_C(0x3c745),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a751))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c74c): { /* jne 0x3c766 */ tick(s,UINT32_C(0x3c74c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c766);return;} }
case UINT32_C(0x3c74e): { /* mov eax, 0x6c1e4 */ tick(s,UINT32_C(0x3c74e),5); s->r[0]=(UINT32_C(0x6c1e4)); }
case UINT32_C(0x3c753): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x3c753),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x3c758): { /* xor edx, edx */ tick(s,UINT32_C(0x3c758),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c75a): { /* call 0x53c20 */ tick(s,UINT32_C(0x3c75a),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x3c75f),32);s->ip=target;return; }
case UINT32_C(0x3c75f): { /* mov byte ptr [0x6a751], 1 */ tick(s,UINT32_C(0x3c75f),7); wr(s,(sb(s,3)+(UINT32_C(0x6a751))),UINT32_C(0x1),8); }
case UINT32_C(0x3c766): { /* xor edx, edx */ tick(s,UINT32_C(0x3c766),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c768): { /* mov dword ptr [0x6a760], edx */ tick(s,UINT32_C(0x3c768),6); wr(s,(sb(s,3)+(UINT32_C(0x6a760))),s->r[2],32); }
case UINT32_C(0x3c76e): { /* pop ebp */ tick(s,UINT32_C(0x3c76e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c76f): { /* pop edx */ tick(s,UINT32_C(0x3c76f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c770): { /* pop ebx */ tick(s,UINT32_C(0x3c770),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c771): { /* ret  */ tick(s,UINT32_C(0x3c771),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c774): { /* push edx */ tick(s,UINT32_C(0x3c774),1); push(s,s->r[2],32); }
case UINT32_C(0x3c775): { /* push ebp */ tick(s,UINT32_C(0x3c775),1); push(s,s->r[5],32); }
case UINT32_C(0x3c776): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c776),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c778): { /* xor eax, eax */ tick(s,UINT32_C(0x3c778),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c77a): { /* inc eax */ tick(s,UINT32_C(0x3c77a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3c77b): { /* xor edx, edx */ tick(s,UINT32_C(0x3c77b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c77d): { /* mov dword ptr [eax*8 + 0x6c2a4], edx */ tick(s,UINT32_C(0x3c77d),7); wr(s,(sb(s,3)+(UINT32_C(0x6c2a4) + (s->r[0] * 8u))),s->r[2],32); }
case UINT32_C(0x3c784): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x3c784),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c787): { /* jl 0x3c77a */ tick(s,UINT32_C(0x3c787),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3c77a);return;} }
case UINT32_C(0x3c789): { /* call 0x3c740 */ tick(s,UINT32_C(0x3c789),5); uint32_t target=UINT32_C(0x3c740);push(s,UINT32_C(0x3c78e),32);s->ip=target;return; }
case UINT32_C(0x3c78e): { /* xor ah, ah */ tick(s,UINT32_C(0x3c78e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c790): { /* mov byte ptr [0x6a750], ah */ tick(s,UINT32_C(0x3c790),6); wr(s,(sb(s,3)+(UINT32_C(0x6a750))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c796): { /* pop ebp */ tick(s,UINT32_C(0x3c796),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c797): { /* pop edx */ tick(s,UINT32_C(0x3c797),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c798): { /* ret  */ tick(s,UINT32_C(0x3c798),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c79c): { /* push ebx */ tick(s,UINT32_C(0x3c79c),1); push(s,s->r[3],32); }
case UINT32_C(0x3c79d): { /* push edx */ tick(s,UINT32_C(0x3c79d),1); push(s,s->r[2],32); }
case UINT32_C(0x3c79e): { /* push ebp */ tick(s,UINT32_C(0x3c79e),1); push(s,s->r[5],32); }
case UINT32_C(0x3c79f): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c79f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c7a1): { /* mov edx, eax */ tick(s,UINT32_C(0x3c7a1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3c7a3): { /* mov eax, 0x6c2ac */ tick(s,UINT32_C(0x3c7a3),5); s->r[0]=(UINT32_C(0x6c2ac)); }
case UINT32_C(0x3c7a8): { /* cmp eax, 0x6c34c */ tick(s,UINT32_C(0x3c7a8),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c7ad): { /* jb 0x3c7b5 */ tick(s,UINT32_C(0x3c7ad),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c7b5);return;} }
case UINT32_C(0x3c7af): { /* xor eax, eax */ tick(s,UINT32_C(0x3c7af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c7b1): { /* pop ebp */ tick(s,UINT32_C(0x3c7b1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c7b2): { /* pop edx */ tick(s,UINT32_C(0x3c7b2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c7b3): { /* pop ebx */ tick(s,UINT32_C(0x3c7b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c7b4): { /* ret  */ tick(s,UINT32_C(0x3c7b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c7b5): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x3c7b5),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3c7b7): { /* cmp edx, ebx */ tick(s,UINT32_C(0x3c7b7),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c7b9): { /* je 0x3c7cb */ tick(s,UINT32_C(0x3c7b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c7cb);return;} }
case UINT32_C(0x3c7bb): { /* test ebx, ebx */ tick(s,UINT32_C(0x3c7bb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c7bd): { /* je 0x3c7c9 */ tick(s,UINT32_C(0x3c7bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c7c9);return;} }
case UINT32_C(0x3c7bf): { /* add eax, 8 */ tick(s,UINT32_C(0x3c7bf),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c7c2): { /* cmp eax, 0x6c34c */ tick(s,UINT32_C(0x3c7c2),5); uint32_t a=s->r[0],b=UINT32_C(0x6c34c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c7c7): { /* jb 0x3c7b5 */ tick(s,UINT32_C(0x3c7c7),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c7b5);return;} }
case UINT32_C(0x3c7c9): { /* xor eax, eax */ tick(s,UINT32_C(0x3c7c9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c7cb): { /* pop ebp */ tick(s,UINT32_C(0x3c7cb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c7cc): { /* pop edx */ tick(s,UINT32_C(0x3c7cc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c7cd): { /* pop ebx */ tick(s,UINT32_C(0x3c7cd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c7ce): { /* ret  */ tick(s,UINT32_C(0x3c7ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c7d0): { /* push ebx */ tick(s,UINT32_C(0x3c7d0),1); push(s,s->r[3],32); }
case UINT32_C(0x3c7d1): { /* push edx */ tick(s,UINT32_C(0x3c7d1),1); push(s,s->r[2],32); }
case UINT32_C(0x3c7d2): { /* push esi */ tick(s,UINT32_C(0x3c7d2),1); push(s,s->r[6],32); }
case UINT32_C(0x3c7d3): { /* push ebp */ tick(s,UINT32_C(0x3c7d3),1); push(s,s->r[5],32); }
case UINT32_C(0x3c7d4): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c7d4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c7d6): { /* mov ebx, eax */ tick(s,UINT32_C(0x3c7d6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3c7d8): { /* call 0x3c79c */ tick(s,UINT32_C(0x3c7d8),5); uint32_t target=UINT32_C(0x3c79c);push(s,UINT32_C(0x3c7dd),32);s->ip=target;return; }
case UINT32_C(0x3c7dd): { /* test eax, eax */ tick(s,UINT32_C(0x3c7dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c7df): { /* je 0x3c7f2 */ tick(s,UINT32_C(0x3c7df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c7f2);return;} }
case UINT32_C(0x3c7e1): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x3c7e1),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3c7e7): { /* dec byte ptr [0x6a750] */ tick(s,UINT32_C(0x3c7e7),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6a750))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6a750))),v,8); }
case UINT32_C(0x3c7ed): { /* pop ebp */ tick(s,UINT32_C(0x3c7ed),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c7ee): { /* pop esi */ tick(s,UINT32_C(0x3c7ee),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c7ef): { /* pop edx */ tick(s,UINT32_C(0x3c7ef),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c7f0): { /* pop ebx */ tick(s,UINT32_C(0x3c7f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c7f1): { /* ret  */ tick(s,UINT32_C(0x3c7f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c7f2): { /* cmp byte ptr [0x6a750], 0x13 */ tick(s,UINT32_C(0x3c7f2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a750))),8),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c7f9): { /* jge 0x3c857 */ tick(s,UINT32_C(0x3c7f9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3c857);return;} }
case UINT32_C(0x3c7fb): { /* mov edx, 0x6c2ac */ tick(s,UINT32_C(0x3c7fb),5); s->r[2]=(UINT32_C(0x6c2ac)); }
case UINT32_C(0x3c800): { /* jmp 0x3c84f */ tick(s,UINT32_C(0x3c800),2); s->ip=UINT32_C(0x3c84f);return; }
case UINT32_C(0x3c802): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x3c802),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c805): { /* jg 0x3c84c */ tick(s,UINT32_C(0x3c805),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3c84c);return;} }
case UINT32_C(0x3c807): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3c807),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3c80a): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x3c80a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x3c80c): { /* test esi, esi */ tick(s,UINT32_C(0x3c80c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c80e): { /* jne 0x3c81d */ tick(s,UINT32_C(0x3c80e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c81d);return;} }
case UINT32_C(0x3c810): { /* mov eax, 0xc8 */ tick(s,UINT32_C(0x3c810),5); s->r[0]=(UINT32_C(0xc8)); }
case UINT32_C(0x3c815): { /* call 0x17e5c */ tick(s,UINT32_C(0x3c815),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3c81a),32);s->ip=target;return; }
case UINT32_C(0x3c81a): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x3c81a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x3c81d): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x3c81d),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x3c822): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3c822),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3c825): { /* mov edx, 0x6c1e4 */ tick(s,UINT32_C(0x3c825),5); s->r[2]=(UINT32_C(0x6c1e4)); }
case UINT32_C(0x3c82a): { /* call 0x53bfb */ tick(s,UINT32_C(0x3c82a),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x3c82f),32);s->ip=target;return; }
case UINT32_C(0x3c82f): { /* mov dh, byte ptr [0x6a750] */ tick(s,UINT32_C(0x3c82f),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a750))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c835): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x3c835),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x3c83a): { /* inc dh */ tick(s,UINT32_C(0x3c83a),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 8) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c83c): { /* mov dword ptr [0x6a754], eax */ tick(s,UINT32_C(0x3c83c),5); wr(s,(sb(s,3)+(UINT32_C(0x6a754))),s->r[0],32); }
case UINT32_C(0x3c841): { /* mov byte ptr [0x6a750], dh */ tick(s,UINT32_C(0x3c841),6); wr(s,(sb(s,3)+(UINT32_C(0x6a750))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c847): { /* pop ebp */ tick(s,UINT32_C(0x3c847),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c848): { /* pop esi */ tick(s,UINT32_C(0x3c848),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c849): { /* pop edx */ tick(s,UINT32_C(0x3c849),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c84a): { /* pop ebx */ tick(s,UINT32_C(0x3c84a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c84b): { /* ret  */ tick(s,UINT32_C(0x3c84b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c84c): { /* add edx, 8 */ tick(s,UINT32_C(0x3c84c),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c84f): { /* cmp edx, 0x6c34c */ tick(s,UINT32_C(0x3c84f),6); uint32_t a=s->r[2],b=UINT32_C(0x6c34c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c855): { /* jb 0x3c802 */ tick(s,UINT32_C(0x3c855),2); if((s->flags&CF)){s->ip=UINT32_C(0x3c802);return;} }
case UINT32_C(0x3c857): { /* pop ebp */ tick(s,UINT32_C(0x3c857),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c858): { /* pop esi */ tick(s,UINT32_C(0x3c858),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c859): { /* pop edx */ tick(s,UINT32_C(0x3c859),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c85a): { /* pop ebx */ tick(s,UINT32_C(0x3c85a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c85b): { /* ret  */ tick(s,UINT32_C(0x3c85b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c85c): { /* push ebx */ tick(s,UINT32_C(0x3c85c),1); push(s,s->r[3],32); }
case UINT32_C(0x3c85d): { /* push edx */ tick(s,UINT32_C(0x3c85d),1); push(s,s->r[2],32); }
case UINT32_C(0x3c85e): { /* push ebp */ tick(s,UINT32_C(0x3c85e),1); push(s,s->r[5],32); }
case UINT32_C(0x3c85f): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c85f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c861): { /* cmp byte ptr [0x6a750], 0 */ tick(s,UINT32_C(0x3c861),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a750))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c868): { /* je 0x3c8aa */ tick(s,UINT32_C(0x3c868),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c8aa);return;} }
case UINT32_C(0x3c86a): { /* call 0x3c79c */ tick(s,UINT32_C(0x3c86a),5); uint32_t target=UINT32_C(0x3c79c);push(s,UINT32_C(0x3c86f),32);s->ip=target;return; }
case UINT32_C(0x3c86f): { /* test eax, eax */ tick(s,UINT32_C(0x3c86f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c871): { /* je 0x3c8aa */ tick(s,UINT32_C(0x3c871),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c8aa);return;} }
case UINT32_C(0x3c873): { /* mov dword ptr [eax], 0xffffffff */ tick(s,UINT32_C(0x3c873),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x3c879): { /* mov ebx, 0xc8 */ tick(s,UINT32_C(0x3c879),5); s->r[3]=(UINT32_C(0xc8)); }
case UINT32_C(0x3c87e): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3c87e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x3c881): { /* mov eax, 0x6c1e4 */ tick(s,UINT32_C(0x3c881),5); s->r[0]=(UINT32_C(0x6c1e4)); }
case UINT32_C(0x3c886): { /* call 0x53bfb */ tick(s,UINT32_C(0x3c886),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x3c88b),32);s->ip=target;return; }
case UINT32_C(0x3c88b): { /* mov eax, 1 */ tick(s,UINT32_C(0x3c88b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3c890): { /* mov bl, byte ptr [0x6a750] */ tick(s,UINT32_C(0x3c890),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a750))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c896): { /* xor dh, dh */ tick(s,UINT32_C(0x3c896),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c898): { /* dec bl */ tick(s,UINT32_C(0x3c898),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c89a): { /* mov byte ptr [0x6a751], dh */ tick(s,UINT32_C(0x3c89a),6); wr(s,(sb(s,3)+(UINT32_C(0x6a751))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c8a0): { /* mov byte ptr [0x6a750], bl */ tick(s,UINT32_C(0x3c8a0),6); wr(s,(sb(s,3)+(UINT32_C(0x6a750))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3c8a6): { /* pop ebp */ tick(s,UINT32_C(0x3c8a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c8a7): { /* pop edx */ tick(s,UINT32_C(0x3c8a7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c8a8): { /* pop ebx */ tick(s,UINT32_C(0x3c8a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c8a9): { /* ret  */ tick(s,UINT32_C(0x3c8a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8aa): { /* mov eax, dword ptr [0x6a754] */ tick(s,UINT32_C(0x3c8aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a754))),32)); }
case UINT32_C(0x3c8af): { /* cmp eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x3c8af),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c8b5): { /* je 0x3c8bc */ tick(s,UINT32_C(0x3c8b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c8bc);return;} }
case UINT32_C(0x3c8b7): { /* call 0x3c740 */ tick(s,UINT32_C(0x3c8b7),5); uint32_t target=UINT32_C(0x3c740);push(s,UINT32_C(0x3c8bc),32);s->ip=target;return; }
case UINT32_C(0x3c8bc): { /* xor eax, eax */ tick(s,UINT32_C(0x3c8bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c8be): { /* pop ebp */ tick(s,UINT32_C(0x3c8be),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c8bf): { /* pop edx */ tick(s,UINT32_C(0x3c8bf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3c8c0): { /* pop ebx */ tick(s,UINT32_C(0x3c8c0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3c8c1): { /* ret  */ tick(s,UINT32_C(0x3c8c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8c4): { /* push ebp */ tick(s,UINT32_C(0x3c8c4),1); push(s,s->r[5],32); }
case UINT32_C(0x3c8c5): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c8c5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c8c7): { /* mov eax, dword ptr [0x698cc] */ tick(s,UINT32_C(0x3c8c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x698cc))),32)); }
case UINT32_C(0x3c8cc): { /* mov dword ptr [0x698d0], eax */ tick(s,UINT32_C(0x3c8cc),5); wr(s,(sb(s,3)+(UINT32_C(0x698d0))),s->r[0],32); }
case UINT32_C(0x3c8d1): { /* pop ebp */ tick(s,UINT32_C(0x3c8d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c8d2): { /* ret  */ tick(s,UINT32_C(0x3c8d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3c8d4): { /* push esi */ tick(s,UINT32_C(0x3c8d4),1); push(s,s->r[6],32); }
case UINT32_C(0x3c8d5): { /* push edi */ tick(s,UINT32_C(0x3c8d5),1); push(s,s->r[7],32); }
case UINT32_C(0x3c8d6): { /* push ebp */ tick(s,UINT32_C(0x3c8d6),1); push(s,s->r[5],32); }
case UINT32_C(0x3c8d7): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c8d7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c8d9): { /* mov edi, eax */ tick(s,UINT32_C(0x3c8d9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3c8db): { /* mov esi, ebx */ tick(s,UINT32_C(0x3c8db),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3c8dd): { /* mov eax, edx */ tick(s,UINT32_C(0x3c8dd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3c8df): { /* test edx, edx */ tick(s,UINT32_C(0x3c8df),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c8e1): { /* je 0x3c8e7 */ tick(s,UINT32_C(0x3c8e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c8e7);return;} }
case UINT32_C(0x3c8e3): { /* cmp edx, edx */ tick(s,UINT32_C(0x3c8e3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x3c8e5): { /* je 0x3c8fe */ tick(s,UINT32_C(0x3c8e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c8fe);return;} }
case UINT32_C(0x3c8e7): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3c8e7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x3c8ea): { /* mov eax, edi */ tick(s,UINT32_C(0x3c8ea),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3c8ec): { /* push edx */ tick(s,UINT32_C(0x3c8ec),1); push(s,s->r[2],32); }
case UINT32_C(0x3c8ed): { /* mov ebx, esi */ tick(s,UINT32_C(0x3c8ed),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3c8ef): { /* xor edx, edx */ tick(s,UINT32_C(0x3c8ef),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3c8f1): { /* call 0x3c990 */ tick(s,UINT32_C(0x3c8f1),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x3c8f6),32);s->ip=target;return; }
case UINT32_C(0x3c8f6): { /* test eax, eax */ tick(s,UINT32_C(0x3c8f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3c8f8): { /* jg 0x3c8fe */ tick(s,UINT32_C(0x3c8f8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3c8fe);return;} }
case UINT32_C(0x3c8fa): { /* xor eax, eax */ tick(s,UINT32_C(0x3c8fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3c8fc): { /* jmp 0x3c96a */ tick(s,UINT32_C(0x3c8fc),2); s->ip=UINT32_C(0x3c96a);return; }
case UINT32_C(0x3c8fe): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x3c8fe),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3c905): { /* mov ecx, dword ptr [edx + 0x69c94] */ tick(s,UINT32_C(0x3c905),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[2])),32)); }
case UINT32_C(0x3c90b): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x3c90b),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3c90d): { /* not ecx */ tick(s,UINT32_C(0x3c90d),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3c90f): { /* and ebx, ecx */ tick(s,UINT32_C(0x3c90f),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c911): { /* mov dword ptr [esi], ebx */ tick(s,UINT32_C(0x3c911),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3c913): { /* cmp byte ptr [0x699a5], 0 */ tick(s,UINT32_C(0x3c913),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c91a): { /* je 0x3c930 */ tick(s,UINT32_C(0x3c91a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c930);return;} }
case UINT32_C(0x3c91c): { /* mov ecx, dword ptr [0x69870] */ tick(s,UINT32_C(0x3c91c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x3c922): { /* mov edx, dword ptr [edx + 0x69c94] */ tick(s,UINT32_C(0x3c922),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[2])),32)); }
case UINT32_C(0x3c928): { /* or ecx, edx */ tick(s,UINT32_C(0x3c928),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3c92a): { /* mov dword ptr [0x69870], ecx */ tick(s,UINT32_C(0x3c92a),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[1],32); }
case UINT32_C(0x3c930): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x3c930),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x3c937): { /* cmp eax, 0x11 */ tick(s,UINT32_C(0x3c937),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c93a): { /* jge 0x3c956 */ tick(s,UINT32_C(0x3c93a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3c956);return;} }
case UINT32_C(0x3c93c): { /* mov esi, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x3c93c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x3c942): { /* mov edx, dword ptr [edx + 0x6a764] */ tick(s,UINT32_C(0x3c942),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a764) + s->r[2])),32)); }
case UINT32_C(0x3c948): { /* or esi, edx */ tick(s,UINT32_C(0x3c948),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3c94a): { /* mov dword ptr [0x6bb70], esi */ tick(s,UINT32_C(0x3c94a),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[6],32); }
case UINT32_C(0x3c950): { /* pop ebp */ tick(s,UINT32_C(0x3c950),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c951): { /* pop edi */ tick(s,UINT32_C(0x3c951),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c952): { /* pop esi */ tick(s,UINT32_C(0x3c952),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c953): { /* ret 4 */ tick(s,UINT32_C(0x3c953),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x3c956): { /* mov edi, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x3c956),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x3c95c): { /* mov edx, dword ptr [edx + 0x6a764] */ tick(s,UINT32_C(0x3c95c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a764) + s->r[2])),32)); }
case UINT32_C(0x3c962): { /* or edi, edx */ tick(s,UINT32_C(0x3c962),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3c964): { /* mov dword ptr [0x6bb68], edi */ tick(s,UINT32_C(0x3c964),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb68))),s->r[7],32); }
case UINT32_C(0x3c96a): { /* pop ebp */ tick(s,UINT32_C(0x3c96a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3c96b): { /* pop edi */ tick(s,UINT32_C(0x3c96b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3c96c): { /* pop esi */ tick(s,UINT32_C(0x3c96c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3c96d): { /* ret 4 */ tick(s,UINT32_C(0x3c96d),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x3c970): { /* inc ebp */ tick(s,UINT32_C(0x3c970),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x3c971): { /* retf 3 */ tick(s,UINT32_C(0x3c971),3); uint32_t offset=pop(s,32);s->seg[CS]=(uint16_t)pop(s,32);s->ip=offset;stack_add(s,3);return; }
case UINT32_C(0x3c990): { /* push esi */ tick(s,UINT32_C(0x3c990),1); push(s,s->r[6],32); }
case UINT32_C(0x3c991): { /* push edi */ tick(s,UINT32_C(0x3c991),1); push(s,s->r[7],32); }
case UINT32_C(0x3c992): { /* push ebp */ tick(s,UINT32_C(0x3c992),1); push(s,s->r[5],32); }
case UINT32_C(0x3c993): { /* mov ebp, esp */ tick(s,UINT32_C(0x3c993),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3c995): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3c995),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3c998): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3c998),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3c99b): { /* mov esi, ecx */ tick(s,UINT32_C(0x3c99b),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x3c99d): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x3c99d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x3c9a0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3c9a0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3c9a2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3c9a2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3c9a4): { /* test byte ptr [ebp - 4], 0x10 */ tick(s,UINT32_C(0x3c9a4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c9a8): { /* jne 0x3ca04 */ tick(s,UINT32_C(0x3c9a8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ca04);return;} }
case UINT32_C(0x3c9ae): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x3c9ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c9b5): { /* je 0x3c9f7 */ tick(s,UINT32_C(0x3c9b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9f7);return;} }
case UINT32_C(0x3c9b7): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3c9b7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3c9ba): { /* and edi, 0xf */ tick(s,UINT32_C(0x3c9ba),3); uint32_t a=s->r[7],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3c9bd): { /* cmp edi, 0xf */ tick(s,UINT32_C(0x3c9bd),3); uint32_t a=s->r[7],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9c0): { /* je 0x3c9fe */ tick(s,UINT32_C(0x3c9c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9c2): { /* cmp byte ptr [ecx + 0x6a467], 0 */ tick(s,UINT32_C(0x3c9c2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a467) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c9c9): { /* je 0x3c9f7 */ tick(s,UINT32_C(0x3c9c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9f7);return;} }
case UINT32_C(0x3c9cb): { /* cmp esi, dword ptr [0x694a0] */ tick(s,UINT32_C(0x3c9cb),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9d1): { /* je 0x3c9fe */ tick(s,UINT32_C(0x3c9d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9d3): { /* cmp esi, dword ptr [0x694a4] */ tick(s,UINT32_C(0x3c9d3),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9d9): { /* je 0x3c9fe */ tick(s,UINT32_C(0x3c9d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9db): { /* cmp esi, dword ptr [0x694a8] */ tick(s,UINT32_C(0x3c9db),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9e1): { /* jne 0x3c9e8 */ tick(s,UINT32_C(0x3c9e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c9e8);return;} }
case UINT32_C(0x3c9e3): { /* cmp ecx, 0x7e */ tick(s,UINT32_C(0x3c9e3),3); uint32_t a=s->r[1],b=UINT32_C(0x7e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9e6): { /* jne 0x3c9fe */ tick(s,UINT32_C(0x3c9e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9e8): { /* cmp ecx, 0x5f */ tick(s,UINT32_C(0x3c9e8),3); uint32_t a=s->r[1],b=UINT32_C(0x5f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9eb): { /* je 0x3c9fe */ tick(s,UINT32_C(0x3c9eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9ed): { /* cmp ecx, 0x5a */ tick(s,UINT32_C(0x3c9ed),3); uint32_t a=s->r[1],b=UINT32_C(0x5a),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9f0): { /* je 0x3c9fe */ tick(s,UINT32_C(0x3c9f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9f2): { /* cmp ecx, 0x77 */ tick(s,UINT32_C(0x3c9f2),3); uint32_t a=s->r[1],b=UINT32_C(0x77),v=alu(s,2,a,b,32); }
case UINT32_C(0x3c9f5): { /* je 0x3c9fe */ tick(s,UINT32_C(0x3c9f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3c9fe);return;} }
case UINT32_C(0x3c9f7): { /* mov edi, 1 */ tick(s,UINT32_C(0x3c9f7),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x3c9fc): { /* jmp 0x3ca00 */ tick(s,UINT32_C(0x3c9fc),2); s->ip=UINT32_C(0x3ca00);return; }
case UINT32_C(0x3c9fe): { /* xor edi, edi */ tick(s,UINT32_C(0x3c9fe),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3ca00): { /* test edi, edi */ tick(s,UINT32_C(0x3ca00),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ca02): { /* je 0x3ca0d */ tick(s,UINT32_C(0x3ca02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ca0d);return;} }
case UINT32_C(0x3ca04): { /* mov dword ptr [ebp - 0xc], 0xffff */ tick(s,UINT32_C(0x3ca04),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0xffff),32); }
case UINT32_C(0x3ca0b): { /* jmp 0x3ca14 */ tick(s,UINT32_C(0x3ca0b),2); s->ip=UINT32_C(0x3ca14);return; }
case UINT32_C(0x3ca0d): { /* mov dword ptr [ebp - 0xc], 0xff0000 */ tick(s,UINT32_C(0x3ca0d),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0xff0000),32); }
case UINT32_C(0x3ca14): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3ca14),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3ca17): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ca17),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3ca19): { /* and eax, edi */ tick(s,UINT32_C(0x3ca19),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ca1b): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3ca1b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3ca1e): { /* and edi, 0xf */ tick(s,UINT32_C(0x3ca1e),3); uint32_t a=s->r[7],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3ca21): { /* dec edi */ tick(s,UINT32_C(0x3ca21),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3ca22): { /* cmp edi, 7 */ tick(s,UINT32_C(0x3ca22),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ca25): { /* ja 0x3cbf3 */ tick(s,UINT32_C(0x3ca25),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cbf3);return;} }
case UINT32_C(0x3ca2b): { /* shl edi, 2 */ tick(s,UINT32_C(0x3ca2b),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x2),32);s->r[7]=(v); }
case UINT32_C(0x3ca2e): { /* mov dword ptr [ebp - 0x10], edi */ tick(s,UINT32_C(0x3ca2e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x3ca31): { /* lea edi, [edx*4] */ tick(s,UINT32_C(0x3ca31),7); s->r[7]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x3ca38): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x3ca38),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x3ca3b): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3ca3b),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3ca3e): { /* jmp dword ptr cs:[edi + 0x3c970] */ tick(s,UINT32_C(0x3ca3e),7); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3c970) + s->r[7])),32);return; }
case UINT32_C(0x3ca45): { /* test ah, 1 */ tick(s,UINT32_C(0x3ca45),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ca48): { /* je 0x3ca54 */ tick(s,UINT32_C(0x3ca48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ca54);return;} }
case UINT32_C(0x3ca4a): { /* mov ebx, 9 */ tick(s,UINT32_C(0x3ca4a),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x3ca4f): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca4f),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca54): { /* mov ebx, 0xfffffff7 */ tick(s,UINT32_C(0x3ca54),5); s->r[3]=(UINT32_C(0xfffffff7)); }
case UINT32_C(0x3ca59): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca59),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca5e): { /* test ah, 2 */ tick(s,UINT32_C(0x3ca5e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ca61): { /* je 0x3ca6d */ tick(s,UINT32_C(0x3ca61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ca6d);return;} }
case UINT32_C(0x3ca63): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x3ca63),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x3ca68): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca68),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca6d): { /* mov ebx, 0xfffffff6 */ tick(s,UINT32_C(0x3ca6d),5); s->r[3]=(UINT32_C(0xfffffff6)); }
case UINT32_C(0x3ca72): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca72),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca77): { /* test al, 1 */ tick(s,UINT32_C(0x3ca77),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ca79): { /* je 0x3ca85 */ tick(s,UINT32_C(0x3ca79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ca85);return;} }
case UINT32_C(0x3ca7b): { /* mov ebx, 1 */ tick(s,UINT32_C(0x3ca7b),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3ca80): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca80),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca85): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x3ca85),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3ca8a): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca8a),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca8f): { /* test al, 2 */ tick(s,UINT32_C(0x3ca8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ca91): { /* je 0x3ca9d */ tick(s,UINT32_C(0x3ca91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ca9d);return;} }
case UINT32_C(0x3ca93): { /* mov ebx, 2 */ tick(s,UINT32_C(0x3ca93),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x3ca98): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ca98),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ca9d): { /* mov ebx, 0xfffffffe */ tick(s,UINT32_C(0x3ca9d),5); s->r[3]=(UINT32_C(0xfffffffe)); }
case UINT32_C(0x3caa2): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3caa2),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3caa7): { /* mov ebx, 0xfffffff0 */ tick(s,UINT32_C(0x3caa7),5); s->r[3]=(UINT32_C(0xfffffff0)); }
case UINT32_C(0x3caac): { /* test edx, edx */ tick(s,UINT32_C(0x3caac),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3caae): { /* jle 0x3cb31 */ tick(s,UINT32_C(0x3caae),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3cb31);return;} }
case UINT32_C(0x3cab4): { /* cmp edx, 9 */ tick(s,UINT32_C(0x3cab4),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cab7): { /* je 0x3cb31 */ tick(s,UINT32_C(0x3cab7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb31);return;} }
case UINT32_C(0x3cabd): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3cabd),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3cac0): { /* test dword ptr [esi + 0x69c94], eax */ tick(s,UINT32_C(0x3cac0),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[6])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cac6): { /* je 0x3cb31 */ tick(s,UINT32_C(0x3cac6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb31);return;} }
case UINT32_C(0x3cacc): { /* mov ebx, edx */ tick(s,UINT32_C(0x3cacc),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3cace): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cace),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cad3): { /* mov ebx, 0xfffffff0 */ tick(s,UINT32_C(0x3cad3),5); s->r[3]=(UINT32_C(0xfffffff0)); }
case UINT32_C(0x3cad8): { /* test edx, edx */ tick(s,UINT32_C(0x3cad8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cada): { /* jle 0x3caf3 */ tick(s,UINT32_C(0x3cada),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3caf3);return;} }
case UINT32_C(0x3cadc): { /* cmp edx, 0xa */ tick(s,UINT32_C(0x3cadc),3); uint32_t a=s->r[2],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cadf): { /* je 0x3caf3 */ tick(s,UINT32_C(0x3cadf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3caf3);return;} }
case UINT32_C(0x3cae1): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3cae1),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3cae4): { /* test dword ptr [esi + 0x69c94], eax */ tick(s,UINT32_C(0x3cae4),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[6])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3caea): { /* je 0x3caf3 */ tick(s,UINT32_C(0x3caea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3caf3);return;} }
case UINT32_C(0x3caec): { /* mov ebx, edx */ tick(s,UINT32_C(0x3caec),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3caee): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3caee),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3caf3): { /* test ah, 1 */ tick(s,UINT32_C(0x3caf3),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3caf6): { /* je 0x3cb40 */ tick(s,UINT32_C(0x3caf6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb40);return;} }
case UINT32_C(0x3caf8): { /* mov ebx, 9 */ tick(s,UINT32_C(0x3caf8),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x3cafd): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cafd),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb02): { /* mov ebx, 0xfffffff0 */ tick(s,UINT32_C(0x3cb02),5); s->r[3]=(UINT32_C(0xfffffff0)); }
case UINT32_C(0x3cb07): { /* test edx, edx */ tick(s,UINT32_C(0x3cb07),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cb09): { /* je 0x3cb22 */ tick(s,UINT32_C(0x3cb09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb22);return;} }
case UINT32_C(0x3cb0b): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3cb0b),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3cb0e): { /* test dword ptr [esi + 0x69c94], eax */ tick(s,UINT32_C(0x3cb0e),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[6])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cb14): { /* je 0x3cb22 */ tick(s,UINT32_C(0x3cb14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb22);return;} }
case UINT32_C(0x3cb16): { /* cmp edx, 9 */ tick(s,UINT32_C(0x3cb16),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cb19): { /* jl 0x3cb22 */ tick(s,UINT32_C(0x3cb19),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3cb22);return;} }
case UINT32_C(0x3cb1b): { /* mov ebx, edx */ tick(s,UINT32_C(0x3cb1b),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3cb1d): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb1d),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb22): { /* test ah, 1 */ tick(s,UINT32_C(0x3cb22),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb25): { /* je 0x3cb31 */ tick(s,UINT32_C(0x3cb25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb31);return;} }
case UINT32_C(0x3cb27): { /* mov ebx, 9 */ tick(s,UINT32_C(0x3cb27),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x3cb2c): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb2c),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb31): { /* test ah, 2 */ tick(s,UINT32_C(0x3cb31),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb34): { /* je 0x3cb40 */ tick(s,UINT32_C(0x3cb34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb40);return;} }
case UINT32_C(0x3cb36): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x3cb36),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x3cb3b): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb3b),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb40): { /* test ah, 4 */ tick(s,UINT32_C(0x3cb40),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb43): { /* je 0x3cb4f */ tick(s,UINT32_C(0x3cb43),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb4f);return;} }
case UINT32_C(0x3cb45): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x3cb45),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x3cb4a): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb4a),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb4f): { /* test ah, 8 */ tick(s,UINT32_C(0x3cb4f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb52): { /* je 0x3cb5e */ tick(s,UINT32_C(0x3cb52),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb5e);return;} }
case UINT32_C(0x3cb54): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x3cb54),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x3cb59): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb59),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb5e): { /* test ah, 0x10 */ tick(s,UINT32_C(0x3cb5e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb61): { /* je 0x3cb6d */ tick(s,UINT32_C(0x3cb61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb6d);return;} }
case UINT32_C(0x3cb63): { /* mov ebx, 0xd */ tick(s,UINT32_C(0x3cb63),5); s->r[3]=(UINT32_C(0xd)); }
case UINT32_C(0x3cb68): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb68),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb6d): { /* test ah, 0x20 */ tick(s,UINT32_C(0x3cb6d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb70): { /* je 0x3cb7c */ tick(s,UINT32_C(0x3cb70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb7c);return;} }
case UINT32_C(0x3cb72): { /* mov ebx, 0xe */ tick(s,UINT32_C(0x3cb72),5); s->r[3]=(UINT32_C(0xe)); }
case UINT32_C(0x3cb77): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb77),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb7c): { /* test ah, 0x40 */ tick(s,UINT32_C(0x3cb7c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb7f): { /* je 0x3cb8b */ tick(s,UINT32_C(0x3cb7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb8b);return;} }
case UINT32_C(0x3cb81): { /* mov ebx, 0xf */ tick(s,UINT32_C(0x3cb81),5); s->r[3]=(UINT32_C(0xf)); }
case UINT32_C(0x3cb86): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb86),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb8b): { /* test ah, 0x80 */ tick(s,UINT32_C(0x3cb8b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cb8e): { /* je 0x3cb9a */ tick(s,UINT32_C(0x3cb8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb9a);return;} }
case UINT32_C(0x3cb90): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x3cb90),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x3cb95): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cb95),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cb9a): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3cb9a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3cb9d): { /* and edx, 0xf */ tick(s,UINT32_C(0x3cb9d),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3cba0): { /* cmp edx, 5 */ tick(s,UINT32_C(0x3cba0),3); uint32_t a=s->r[2],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cba3): { /* je 0x3cd95 */ tick(s,UINT32_C(0x3cba3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd95);return;} }
case UINT32_C(0x3cba9): { /* test al, 1 */ tick(s,UINT32_C(0x3cba9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cbab): { /* je 0x3cbb7 */ tick(s,UINT32_C(0x3cbab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cbb7);return;} }
case UINT32_C(0x3cbad): { /* mov ebx, 1 */ tick(s,UINT32_C(0x3cbad),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3cbb2): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cbb2),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cbb7): { /* test al, 2 */ tick(s,UINT32_C(0x3cbb7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cbb9): { /* je 0x3cbc5 */ tick(s,UINT32_C(0x3cbb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cbc5);return;} }
case UINT32_C(0x3cbbb): { /* mov ebx, 2 */ tick(s,UINT32_C(0x3cbbb),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x3cbc0): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cbc0),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cbc5): { /* test al, 4 */ tick(s,UINT32_C(0x3cbc5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cbc7): { /* je 0x3cbd3 */ tick(s,UINT32_C(0x3cbc7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cbd3);return;} }
case UINT32_C(0x3cbc9): { /* mov ebx, 3 */ tick(s,UINT32_C(0x3cbc9),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x3cbce): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cbce),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cbd3): { /* test al, 8 */ tick(s,UINT32_C(0x3cbd3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cbd5): { /* je 0x3cbe1 */ tick(s,UINT32_C(0x3cbd5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cbe1);return;} }
case UINT32_C(0x3cbd7): { /* mov ebx, 4 */ tick(s,UINT32_C(0x3cbd7),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x3cbdc): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cbdc),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cbe1): { /* test al, 0x10 */ tick(s,UINT32_C(0x3cbe1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cbe3): { /* je 0x3cd8c */ tick(s,UINT32_C(0x3cbe3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd8c);return;} }
case UINT32_C(0x3cbe9): { /* mov ebx, 5 */ tick(s,UINT32_C(0x3cbe9),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x3cbee): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cbee),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cbf3): { /* test byte ptr [ebp - 4], 0x10 */ tick(s,UINT32_C(0x3cbf3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cbf7): { /* je 0x3cc0c */ tick(s,UINT32_C(0x3cbf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc0c);return;} }
case UINT32_C(0x3cbf9): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x3cbf9),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3cbfe): { /* test al, 1 */ tick(s,UINT32_C(0x3cbfe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cc00): { /* je 0x3cbb7 */ tick(s,UINT32_C(0x3cc00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cbb7);return;} }
case UINT32_C(0x3cc02): { /* mov ebx, 1 */ tick(s,UINT32_C(0x3cc02),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3cc07): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cc07),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cc0c): { /* test edx, edx */ tick(s,UINT32_C(0x3cc0c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cc0e): { /* jle 0x3cc26 */ tick(s,UINT32_C(0x3cc0e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3cc26);return;} }
case UINT32_C(0x3cc10): { /* lea edi, [edx*4] */ tick(s,UINT32_C(0x3cc10),7); s->r[7]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x3cc17): { /* test dword ptr [edi + 0x69c94], eax */ tick(s,UINT32_C(0x3cc17),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[7])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cc1d): { /* je 0x3cc26 */ tick(s,UINT32_C(0x3cc1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc26);return;} }
case UINT32_C(0x3cc1f): { /* mov ebx, edx */ tick(s,UINT32_C(0x3cc1f),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3cc21): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cc21),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cc26): { /* cmp dword ptr [ebp - 4], 0xf */ tick(s,UINT32_C(0x3cc26),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc2a): { /* je 0x3cc81 */ tick(s,UINT32_C(0x3cc2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc2c): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x3cc2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc33): { /* je 0x3cd22 */ tick(s,UINT32_C(0x3cc33),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd22);return;} }
case UINT32_C(0x3cc39): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3cc39),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3cc3c): { /* and edx, 0xf */ tick(s,UINT32_C(0x3cc3c),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3cc3f): { /* cmp edx, 0xf */ tick(s,UINT32_C(0x3cc3f),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc42): { /* je 0x3cc81 */ tick(s,UINT32_C(0x3cc42),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc44): { /* cmp byte ptr [ecx + 0x6a467], 0 */ tick(s,UINT32_C(0x3cc44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a467) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc4b): { /* je 0x3cd22 */ tick(s,UINT32_C(0x3cc4b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd22);return;} }
case UINT32_C(0x3cc51): { /* cmp esi, dword ptr [0x694a0] */ tick(s,UINT32_C(0x3cc51),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc57): { /* je 0x3cc81 */ tick(s,UINT32_C(0x3cc57),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc59): { /* cmp esi, dword ptr [0x694a4] */ tick(s,UINT32_C(0x3cc59),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc5f): { /* je 0x3cc81 */ tick(s,UINT32_C(0x3cc5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc61): { /* cmp esi, dword ptr [0x694a8] */ tick(s,UINT32_C(0x3cc61),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc67): { /* jne 0x3cc6e */ tick(s,UINT32_C(0x3cc67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cc6e);return;} }
case UINT32_C(0x3cc69): { /* cmp ecx, 0x7e */ tick(s,UINT32_C(0x3cc69),3); uint32_t a=s->r[1],b=UINT32_C(0x7e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc6c): { /* jne 0x3cc81 */ tick(s,UINT32_C(0x3cc6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc6e): { /* cmp ecx, 0x5f */ tick(s,UINT32_C(0x3cc6e),3); uint32_t a=s->r[1],b=UINT32_C(0x5f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc71): { /* je 0x3cc81 */ tick(s,UINT32_C(0x3cc71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc73): { /* cmp ecx, 0x5a */ tick(s,UINT32_C(0x3cc73),3); uint32_t a=s->r[1],b=UINT32_C(0x5a),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc76): { /* je 0x3cc81 */ tick(s,UINT32_C(0x3cc76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc81);return;} }
case UINT32_C(0x3cc78): { /* cmp ecx, 0x77 */ tick(s,UINT32_C(0x3cc78),3); uint32_t a=s->r[1],b=UINT32_C(0x77),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cc7b): { /* jne 0x3cd22 */ tick(s,UINT32_C(0x3cc7b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cd22);return;} }
case UINT32_C(0x3cc81): { /* cmp byte ptr [0x6a5c0], 0 */ tick(s,UINT32_C(0x3cc81),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cc88): { /* je 0x3cc96 */ tick(s,UINT32_C(0x3cc88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc96);return;} }
case UINT32_C(0x3cc8a): { /* call 0x3ce9c */ tick(s,UINT32_C(0x3cc8a),5); uint32_t target=UINT32_C(0x3ce9c);push(s,UINT32_C(0x3cc8f),32);s->ip=target;return; }
case UINT32_C(0x3cc8f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3cc8f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3cc91): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cc91),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cc96): { /* test eax, 0x10000 */ tick(s,UINT32_C(0x3cc96),5); uint32_t a=s->r[0],b=UINT32_C(0x10000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3cc9b): { /* je 0x3cca7 */ tick(s,UINT32_C(0x3cc9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cca7);return;} }
case UINT32_C(0x3cc9d): { /* mov ebx, 0x11 */ tick(s,UINT32_C(0x3cc9d),5); s->r[3]=(UINT32_C(0x11)); }
case UINT32_C(0x3cca2): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cca2),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cca7): { /* test eax, 0x20000 */ tick(s,UINT32_C(0x3cca7),5); uint32_t a=s->r[0],b=UINT32_C(0x20000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3ccac): { /* je 0x3ccb8 */ tick(s,UINT32_C(0x3ccac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ccb8);return;} }
case UINT32_C(0x3ccae): { /* mov ebx, 0x12 */ tick(s,UINT32_C(0x3ccae),5); s->r[3]=(UINT32_C(0x12)); }
case UINT32_C(0x3ccb3): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ccb3),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ccb8): { /* test eax, 0x40000 */ tick(s,UINT32_C(0x3ccb8),5); uint32_t a=s->r[0],b=UINT32_C(0x40000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3ccbd): { /* je 0x3ccc9 */ tick(s,UINT32_C(0x3ccbd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ccc9);return;} }
case UINT32_C(0x3ccbf): { /* mov ebx, 0x13 */ tick(s,UINT32_C(0x3ccbf),5); s->r[3]=(UINT32_C(0x13)); }
case UINT32_C(0x3ccc4): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ccc4),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ccc9): { /* test eax, 0x80000 */ tick(s,UINT32_C(0x3ccc9),5); uint32_t a=s->r[0],b=UINT32_C(0x80000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3ccce): { /* je 0x3ccda */ tick(s,UINT32_C(0x3ccce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ccda);return;} }
case UINT32_C(0x3ccd0): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x3ccd0),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x3ccd5): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ccd5),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ccda): { /* test eax, 0x100000 */ tick(s,UINT32_C(0x3ccda),5); uint32_t a=s->r[0],b=UINT32_C(0x100000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3ccdf): { /* je 0x3cceb */ tick(s,UINT32_C(0x3ccdf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cceb);return;} }
case UINT32_C(0x3cce1): { /* mov ebx, 0x15 */ tick(s,UINT32_C(0x3cce1),5); s->r[3]=(UINT32_C(0x15)); }
case UINT32_C(0x3cce6): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cce6),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cceb): { /* test eax, 0x200000 */ tick(s,UINT32_C(0x3cceb),5); uint32_t a=s->r[0],b=UINT32_C(0x200000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3ccf0): { /* je 0x3ccfc */ tick(s,UINT32_C(0x3ccf0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ccfc);return;} }
case UINT32_C(0x3ccf2): { /* mov ebx, 0x16 */ tick(s,UINT32_C(0x3ccf2),5); s->r[3]=(UINT32_C(0x16)); }
case UINT32_C(0x3ccf7): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3ccf7),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3ccfc): { /* test eax, 0x400000 */ tick(s,UINT32_C(0x3ccfc),5); uint32_t a=s->r[0],b=UINT32_C(0x400000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3cd01): { /* je 0x3cd0d */ tick(s,UINT32_C(0x3cd01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd0d);return;} }
case UINT32_C(0x3cd03): { /* mov ebx, 0x17 */ tick(s,UINT32_C(0x3cd03),5); s->r[3]=(UINT32_C(0x17)); }
case UINT32_C(0x3cd08): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd08),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd0d): { /* test eax, 0x800000 */ tick(s,UINT32_C(0x3cd0d),5); uint32_t a=s->r[0],b=UINT32_C(0x800000),v=alu(s,4,a,b,32); }
case UINT32_C(0x3cd12): { /* je 0x3cd95 */ tick(s,UINT32_C(0x3cd12),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd95);return;} }
case UINT32_C(0x3cd18): { /* mov ebx, 0x18 */ tick(s,UINT32_C(0x3cd18),5); s->r[3]=(UINT32_C(0x18)); }
case UINT32_C(0x3cd1d): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd1d),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd22): { /* test ah, 1 */ tick(s,UINT32_C(0x3cd22),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd25): { /* je 0x3cd31 */ tick(s,UINT32_C(0x3cd25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd31);return;} }
case UINT32_C(0x3cd27): { /* mov ebx, 9 */ tick(s,UINT32_C(0x3cd27),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x3cd2c): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd2c),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd31): { /* test ah, 2 */ tick(s,UINT32_C(0x3cd31),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd34): { /* je 0x3cd40 */ tick(s,UINT32_C(0x3cd34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd40);return;} }
case UINT32_C(0x3cd36): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x3cd36),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x3cd3b): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd3b),5); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd40): { /* test ah, 4 */ tick(s,UINT32_C(0x3cd40),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd43): { /* je 0x3cd4c */ tick(s,UINT32_C(0x3cd43),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd4c);return;} }
case UINT32_C(0x3cd45): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x3cd45),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x3cd4a): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd4a),2); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd4c): { /* test ah, 8 */ tick(s,UINT32_C(0x3cd4c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd4f): { /* je 0x3cd58 */ tick(s,UINT32_C(0x3cd4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd58);return;} }
case UINT32_C(0x3cd51): { /* mov ebx, 0xc */ tick(s,UINT32_C(0x3cd51),5); s->r[3]=(UINT32_C(0xc)); }
case UINT32_C(0x3cd56): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd56),2); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd58): { /* test ah, 0x10 */ tick(s,UINT32_C(0x3cd58),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd5b): { /* je 0x3cd64 */ tick(s,UINT32_C(0x3cd5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd64);return;} }
case UINT32_C(0x3cd5d): { /* mov ebx, 0xd */ tick(s,UINT32_C(0x3cd5d),5); s->r[3]=(UINT32_C(0xd)); }
case UINT32_C(0x3cd62): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd62),2); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd64): { /* test ah, 0x20 */ tick(s,UINT32_C(0x3cd64),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd67): { /* je 0x3cd70 */ tick(s,UINT32_C(0x3cd67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd70);return;} }
case UINT32_C(0x3cd69): { /* mov ebx, 0xe */ tick(s,UINT32_C(0x3cd69),5); s->r[3]=(UINT32_C(0xe)); }
case UINT32_C(0x3cd6e): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd6e),2); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd70): { /* test ah, 0x40 */ tick(s,UINT32_C(0x3cd70),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd73): { /* je 0x3cd7c */ tick(s,UINT32_C(0x3cd73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd7c);return;} }
case UINT32_C(0x3cd75): { /* mov ebx, 0xf */ tick(s,UINT32_C(0x3cd75),5); s->r[3]=(UINT32_C(0xf)); }
case UINT32_C(0x3cd7a): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd7a),2); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd7c): { /* test ah, 0x80 */ tick(s,UINT32_C(0x3cd7c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd7f): { /* je 0x3cbfe */ tick(s,UINT32_C(0x3cd7f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cbfe);return;} }
case UINT32_C(0x3cd85): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x3cd85),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x3cd8a): { /* jmp 0x3cd95 */ tick(s,UINT32_C(0x3cd8a),2); s->ip=UINT32_C(0x3cd95);return; }
case UINT32_C(0x3cd8c): { /* test al, 0x20 */ tick(s,UINT32_C(0x3cd8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cd8e): { /* je 0x3cd95 */ tick(s,UINT32_C(0x3cd8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cd95);return;} }
case UINT32_C(0x3cd90): { /* mov ebx, 6 */ tick(s,UINT32_C(0x3cd90),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x3cd95): { /* test ebx, ebx */ tick(s,UINT32_C(0x3cd95),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cd97): { /* jne 0x3cdaa */ tick(s,UINT32_C(0x3cd97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cdaa);return;} }
case UINT32_C(0x3cd99): { /* mov eax, 0x651bc */ tick(s,UINT32_C(0x3cd99),5); s->r[0]=(UINT32_C(0x651bc)); }
case UINT32_C(0x3cd9e): { /* mov edx, 0x20d */ tick(s,UINT32_C(0x3cd9e),5); s->r[2]=(UINT32_C(0x20d)); }
case UINT32_C(0x3cda3): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3cda3),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3cda8),32);s->ip=target;return; }
case UINT32_C(0x3cda8): { /* test eax, eax */ tick(s,UINT32_C(0x3cda8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cdaa): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x3cdaa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3cdb1): { /* jle 0x3cdc1 */ tick(s,UINT32_C(0x3cdb1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3cdc1);return;} }
case UINT32_C(0x3cdb3): { /* push ebx */ tick(s,UINT32_C(0x3cdb3),1); push(s,s->r[3],32); }
case UINT32_C(0x3cdb4): { /* push 0x651c8 */ tick(s,UINT32_C(0x3cdb4),5); push(s,UINT32_C(0x651c8),32); }
case UINT32_C(0x3cdb9): { /* call 0x53b9b */ tick(s,UINT32_C(0x3cdb9),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x3cdbe),32);s->ip=target;return; }
case UINT32_C(0x3cdbe): { /* add esp, 8 */ tick(s,UINT32_C(0x3cdbe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cdc1): { /* test ebx, ebx */ tick(s,UINT32_C(0x3cdc1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cdc3): { /* jle 0x3cdda */ tick(s,UINT32_C(0x3cdc3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3cdda);return;} }
case UINT32_C(0x3cdc5): { /* mov edx, dword ptr [0x69870] */ tick(s,UINT32_C(0x3cdc5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x3cdcb): { /* mov eax, dword ptr [ebx*4 + 0x69c94] */ tick(s,UINT32_C(0x3cdcb),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x3cdd2): { /* or edx, eax */ tick(s,UINT32_C(0x3cdd2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3cdd4): { /* mov dword ptr [0x69870], edx */ tick(s,UINT32_C(0x3cdd4),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[2],32); }
case UINT32_C(0x3cdda): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x3cdda),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cddd): { /* jne 0x3ce19 */ tick(s,UINT32_C(0x3cddd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ce19);return;} }
case UINT32_C(0x3cddf): { /* test ebx, ebx */ tick(s,UINT32_C(0x3cddf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cde1): { /* jle 0x3ce19 */ tick(s,UINT32_C(0x3cde1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3ce19);return;} }
case UINT32_C(0x3cde3): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x3cde3),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x3cdea): { /* cmp ebx, 0x11 */ tick(s,UINT32_C(0x3cdea),3); uint32_t a=s->r[3],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cded): { /* jge 0x3ce05 */ tick(s,UINT32_C(0x3cded),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3ce05);return;} }
case UINT32_C(0x3cdef): { /* mov ecx, dword ptr [0x6bb70] */ tick(s,UINT32_C(0x3cdef),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb70))),32)); }
case UINT32_C(0x3cdf5): { /* mov eax, dword ptr [eax + 0x6a764] */ tick(s,UINT32_C(0x3cdf5),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a764) + s->r[0])),32)); }
case UINT32_C(0x3cdfb): { /* or ecx, eax */ tick(s,UINT32_C(0x3cdfb),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3cdfd): { /* mov dword ptr [0x6bb70], ecx */ tick(s,UINT32_C(0x3cdfd),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb70))),s->r[1],32); }
case UINT32_C(0x3ce03): { /* jmp 0x3ce19 */ tick(s,UINT32_C(0x3ce03),2); s->ip=UINT32_C(0x3ce19);return; }
case UINT32_C(0x3ce05): { /* mov esi, dword ptr [0x6bb68] */ tick(s,UINT32_C(0x3ce05),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb68))),32)); }
case UINT32_C(0x3ce0b): { /* mov eax, dword ptr [eax + 0x6a764] */ tick(s,UINT32_C(0x3ce0b),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a764) + s->r[0])),32)); }
case UINT32_C(0x3ce11): { /* or esi, eax */ tick(s,UINT32_C(0x3ce11),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ce13): { /* mov dword ptr [0x6bb68], esi */ tick(s,UINT32_C(0x3ce13),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb68))),s->r[6],32); }
case UINT32_C(0x3ce19): { /* mov eax, ebx */ tick(s,UINT32_C(0x3ce19),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ce1b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3ce1b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3ce1d): { /* pop ebp */ tick(s,UINT32_C(0x3ce1d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ce1e): { /* pop edi */ tick(s,UINT32_C(0x3ce1e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ce1f): { /* pop esi */ tick(s,UINT32_C(0x3ce1f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ce20): { /* ret 4 */ tick(s,UINT32_C(0x3ce20),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x3ce24): { /* push ecx */ tick(s,UINT32_C(0x3ce24),1); push(s,s->r[1],32); }
case UINT32_C(0x3ce25): { /* push esi */ tick(s,UINT32_C(0x3ce25),1); push(s,s->r[6],32); }
case UINT32_C(0x3ce26): { /* push ebp */ tick(s,UINT32_C(0x3ce26),1); push(s,s->r[5],32); }
case UINT32_C(0x3ce27): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ce27),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ce29): { /* mov ecx, edx */ tick(s,UINT32_C(0x3ce29),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3ce2b): { /* cmp eax, 0x70 */ tick(s,UINT32_C(0x3ce2b),3); uint32_t a=s->r[0],b=UINT32_C(0x70),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ce2e): { /* jne 0x3ce65 */ tick(s,UINT32_C(0x3ce2e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ce65);return;} }
case UINT32_C(0x3ce30): { /* lea esi, [edx*4] */ tick(s,UINT32_C(0x3ce30),7); s->r[6]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x3ce37): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x3ce37),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3ce39): { /* test dword ptr [esi + 0x69c94], edx */ tick(s,UINT32_C(0x3ce39),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[6])),32),b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ce3f): { /* jne 0x3ce65 */ tick(s,UINT32_C(0x3ce3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ce65);return;} }
case UINT32_C(0x3ce41): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x3ce41),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x3ce46): { /* mov edx, ecx */ tick(s,UINT32_C(0x3ce46),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3ce48): { /* call 0x25a48 */ tick(s,UINT32_C(0x3ce48),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x3ce4d),32);s->ip=target;return; }
case UINT32_C(0x3ce4d): { /* mov eax, dword ptr [esi + 0x69c94] */ tick(s,UINT32_C(0x3ce4d),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + s->r[6])),32)); }
case UINT32_C(0x3ce53): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x3ce53),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3ce55): { /* or edx, eax */ tick(s,UINT32_C(0x3ce55),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3ce57): { /* mov ah, 1 */ tick(s,UINT32_C(0x3ce57),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ce59): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x3ce59),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3ce5b): { /* mov byte ptr [ecx + 0x6a7c8], ah */ tick(s,UINT32_C(0x3ce5b),6); wr(s,(sb(s,3)+(UINT32_C(0x6a7c8) + s->r[1])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ce61): { /* pop ebp */ tick(s,UINT32_C(0x3ce61),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ce62): { /* pop esi */ tick(s,UINT32_C(0x3ce62),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ce63): { /* pop ecx */ tick(s,UINT32_C(0x3ce63),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ce64): { /* ret  */ tick(s,UINT32_C(0x3ce64),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ce65): { /* cmp eax, 0x71 */ tick(s,UINT32_C(0x3ce65),3); uint32_t a=s->r[0],b=UINT32_C(0x71),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ce68): { /* jne 0x3ce96 */ tick(s,UINT32_C(0x3ce68),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ce96);return;} }
case UINT32_C(0x3ce6a): { /* cmp byte ptr [ecx + 0x6a7c8], 0 */ tick(s,UINT32_C(0x3ce6a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a7c8) + s->r[1])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ce71): { /* je 0x3ce96 */ tick(s,UINT32_C(0x3ce71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ce96);return;} }
case UINT32_C(0x3ce73): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x3ce73),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x3ce78): { /* mov edx, ecx */ tick(s,UINT32_C(0x3ce78),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3ce7a): { /* call 0x25a48 */ tick(s,UINT32_C(0x3ce7a),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x3ce7f),32);s->ip=target;return; }
case UINT32_C(0x3ce7f): { /* mov eax, dword ptr [ecx*4 + 0x69c94] */ tick(s,UINT32_C(0x3ce7f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x3ce86): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x3ce86),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3ce88): { /* not eax */ tick(s,UINT32_C(0x3ce88),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x3ce8a): { /* and esi, eax */ tick(s,UINT32_C(0x3ce8a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ce8c): { /* xor dh, dh */ tick(s,UINT32_C(0x3ce8c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ce8e): { /* mov dword ptr [ebx], esi */ tick(s,UINT32_C(0x3ce8e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[6],32); }
case UINT32_C(0x3ce90): { /* mov byte ptr [ecx + 0x6a7c8], dh */ tick(s,UINT32_C(0x3ce90),6); wr(s,(sb(s,3)+(UINT32_C(0x6a7c8) + s->r[1])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ce96): { /* pop ebp */ tick(s,UINT32_C(0x3ce96),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ce97): { /* pop esi */ tick(s,UINT32_C(0x3ce97),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ce98): { /* pop ecx */ tick(s,UINT32_C(0x3ce98),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ce99): { /* ret  */ tick(s,UINT32_C(0x3ce99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ce9c): { /* push ebx */ tick(s,UINT32_C(0x3ce9c),1); push(s,s->r[3],32); }
case UINT32_C(0x3ce9d): { /* push ecx */ tick(s,UINT32_C(0x3ce9d),1); push(s,s->r[1],32); }
case UINT32_C(0x3ce9e): { /* push edx */ tick(s,UINT32_C(0x3ce9e),1); push(s,s->r[2],32); }
case UINT32_C(0x3ce9f): { /* push edi */ tick(s,UINT32_C(0x3ce9f),1); push(s,s->r[7],32); }
case UINT32_C(0x3cea0): { /* push ebp */ tick(s,UINT32_C(0x3cea0),1); push(s,s->r[5],32); }
case UINT32_C(0x3cea1): { /* mov ebp, esp */ tick(s,UINT32_C(0x3cea1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3cea3): { /* mov edi, dword ptr [0x6a760] */ tick(s,UINT32_C(0x3cea3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6a760))),32)); }
case UINT32_C(0x3cea9): { /* mov edx, eax */ tick(s,UINT32_C(0x3cea9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3ceab): { /* mov ecx, 1 */ tick(s,UINT32_C(0x3ceab),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x3ceb0): { /* mov eax, edi */ tick(s,UINT32_C(0x3ceb0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3ceb2): { /* mov ebx, dword ptr [eax*4 + 0x6a758] */ tick(s,UINT32_C(0x3ceb2),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a758) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3ceb9): { /* test dword ptr [ebx*4 + 0x69c94], edx */ tick(s,UINT32_C(0x3ceb9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[3] * 4u))),32),b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cec0): { /* je 0x3ced2 */ tick(s,UINT32_C(0x3cec0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ced2);return;} }
case UINT32_C(0x3cec2): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3cec2),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cec5): { /* jge 0x3ceca */ tick(s,UINT32_C(0x3cec5),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3ceca);return;} }
case UINT32_C(0x3cec7): { /* inc eax */ tick(s,UINT32_C(0x3cec7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3cec8): { /* jmp 0x3cecc */ tick(s,UINT32_C(0x3cec8),2); s->ip=UINT32_C(0x3cecc);return; }
case UINT32_C(0x3ceca): { /* xor eax, eax */ tick(s,UINT32_C(0x3ceca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cecc): { /* mov edi, eax */ tick(s,UINT32_C(0x3cecc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3cece): { /* mov eax, ebx */ tick(s,UINT32_C(0x3cece),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ced0): { /* jmp 0x3cf00 */ tick(s,UINT32_C(0x3ced0),2); s->ip=UINT32_C(0x3cf00);return; }
case UINT32_C(0x3ced2): { /* test ecx, ecx */ tick(s,UINT32_C(0x3ced2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ced4): { /* je 0x3ceda */ tick(s,UINT32_C(0x3ced4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ceda);return;} }
case UINT32_C(0x3ced6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3ced6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ced8): { /* jmp 0x3cede */ tick(s,UINT32_C(0x3ced8),2); s->ip=UINT32_C(0x3cede);return; }
case UINT32_C(0x3ceda): { /* cmp eax, edi */ tick(s,UINT32_C(0x3ceda),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3cedc): { /* je 0x3ceea */ tick(s,UINT32_C(0x3cedc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ceea);return;} }
case UINT32_C(0x3cede): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3cede),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cee1): { /* jge 0x3cee6 */ tick(s,UINT32_C(0x3cee1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3cee6);return;} }
case UINT32_C(0x3cee3): { /* inc eax */ tick(s,UINT32_C(0x3cee3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3cee4): { /* jmp 0x3ceb2 */ tick(s,UINT32_C(0x3cee4),2); s->ip=UINT32_C(0x3ceb2);return; }
case UINT32_C(0x3cee6): { /* xor eax, eax */ tick(s,UINT32_C(0x3cee6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cee8): { /* jmp 0x3ceb2 */ tick(s,UINT32_C(0x3cee8),2); s->ip=UINT32_C(0x3ceb2);return; }
case UINT32_C(0x3ceea): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x3ceea),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x3ceef): { /* test dword ptr [eax*4 + 0x69c94], edx */ tick(s,UINT32_C(0x3ceef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32),b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cef6): { /* jne 0x3cf00 */ tick(s,UINT32_C(0x3cef6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3cf00);return;} }
case UINT32_C(0x3cef8): { /* inc eax */ tick(s,UINT32_C(0x3cef8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3cef9): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x3cef9),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cefc): { /* jle 0x3ceef */ tick(s,UINT32_C(0x3cefc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3ceef);return;} }
case UINT32_C(0x3cefe): { /* xor eax, eax */ tick(s,UINT32_C(0x3cefe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cf00): { /* mov dword ptr [0x6a760], edi */ tick(s,UINT32_C(0x3cf00),6); wr(s,(sb(s,3)+(UINT32_C(0x6a760))),s->r[7],32); }
case UINT32_C(0x3cf06): { /* pop ebp */ tick(s,UINT32_C(0x3cf06),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cf07): { /* pop edi */ tick(s,UINT32_C(0x3cf07),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3cf08): { /* pop edx */ tick(s,UINT32_C(0x3cf08),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3cf09): { /* pop ecx */ tick(s,UINT32_C(0x3cf09),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3cf0a): { /* pop ebx */ tick(s,UINT32_C(0x3cf0a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3cf0b): { /* ret  */ tick(s,UINT32_C(0x3cf0b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cf10): { /* push ebp */ tick(s,UINT32_C(0x3cf10),1); push(s,s->r[5],32); }
case UINT32_C(0x3cf11): { /* mov ebp, esp */ tick(s,UINT32_C(0x3cf11),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3cf13): { /* test al, 0x80 */ tick(s,UINT32_C(0x3cf13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cf15): { /* je 0x3cf36 */ tick(s,UINT32_C(0x3cf15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cf36);return;} }
case UINT32_C(0x3cf17): { /* and eax, 0x1f */ tick(s,UINT32_C(0x3cf17),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cf1a): { /* push eax */ tick(s,UINT32_C(0x3cf1a),1); push(s,s->r[0],32); }
case UINT32_C(0x3cf1b): { /* mov eax, 0x651d8 */ tick(s,UINT32_C(0x3cf1b),5); s->r[0]=(UINT32_C(0x651d8)); }
case UINT32_C(0x3cf20): { /* push eax */ tick(s,UINT32_C(0x3cf20),1); push(s,s->r[0],32); }
case UINT32_C(0x3cf21): { /* mov eax, 0x6c34c */ tick(s,UINT32_C(0x3cf21),5); s->r[0]=(UINT32_C(0x6c34c)); }
case UINT32_C(0x3cf26): { /* push eax */ tick(s,UINT32_C(0x3cf26),1); push(s,s->r[0],32); }
case UINT32_C(0x3cf27): { /* call 0x54530 */ tick(s,UINT32_C(0x3cf27),5); uint32_t target=UINT32_C(0x54530);push(s,UINT32_C(0x3cf2c),32);s->ip=target;return; }
case UINT32_C(0x3cf2c): { /* mov eax, 0x6c34c */ tick(s,UINT32_C(0x3cf2c),5); s->r[0]=(UINT32_C(0x6c34c)); }
case UINT32_C(0x3cf31): { /* add esp, 0xc */ tick(s,UINT32_C(0x3cf31),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf34): { /* pop ebp */ tick(s,UINT32_C(0x3cf34),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cf35): { /* ret  */ tick(s,UINT32_C(0x3cf35),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cf36): { /* test al, 0x40 */ tick(s,UINT32_C(0x3cf36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3cf38): { /* je 0x3cf59 */ tick(s,UINT32_C(0x3cf38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3cf59);return;} }
case UINT32_C(0x3cf3a): { /* and eax, 0x1f */ tick(s,UINT32_C(0x3cf3a),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3cf3d): { /* push eax */ tick(s,UINT32_C(0x3cf3d),1); push(s,s->r[0],32); }
case UINT32_C(0x3cf3e): { /* mov eax, 0x651e0 */ tick(s,UINT32_C(0x3cf3e),5); s->r[0]=(UINT32_C(0x651e0)); }
case UINT32_C(0x3cf43): { /* push eax */ tick(s,UINT32_C(0x3cf43),1); push(s,s->r[0],32); }
case UINT32_C(0x3cf44): { /* mov eax, 0x6c34c */ tick(s,UINT32_C(0x3cf44),5); s->r[0]=(UINT32_C(0x6c34c)); }
case UINT32_C(0x3cf49): { /* push eax */ tick(s,UINT32_C(0x3cf49),1); push(s,s->r[0],32); }
case UINT32_C(0x3cf4a): { /* call 0x54530 */ tick(s,UINT32_C(0x3cf4a),5); uint32_t target=UINT32_C(0x54530);push(s,UINT32_C(0x3cf4f),32);s->ip=target;return; }
case UINT32_C(0x3cf4f): { /* mov eax, 0x6c34c */ tick(s,UINT32_C(0x3cf4f),5); s->r[0]=(UINT32_C(0x6c34c)); }
case UINT32_C(0x3cf54): { /* add esp, 0xc */ tick(s,UINT32_C(0x3cf54),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3cf57): { /* pop ebp */ tick(s,UINT32_C(0x3cf57),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cf58): { /* ret  */ tick(s,UINT32_C(0x3cf58),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cf59): { /* cmp eax, 7 */ tick(s,UINT32_C(0x3cf59),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cf5c): { /* jb 0x3cfb9 */ tick(s,UINT32_C(0x3cf5c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cfb9);return;} }
case UINT32_C(0x3cf5e): { /* jbe 0x3d007 */ tick(s,UINT32_C(0x3cf5e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d007);return;} }
case UINT32_C(0x3cf64): { /* cmp eax, 0xb */ tick(s,UINT32_C(0x3cf64),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cf67): { /* jb 0x3cfa5 */ tick(s,UINT32_C(0x3cf67),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cfa5);return;} }
case UINT32_C(0x3cf69): { /* jbe 0x3d023 */ tick(s,UINT32_C(0x3cf69),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d023);return;} }
case UINT32_C(0x3cf6f): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x3cf6f),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cf72): { /* jb 0x3cf97 */ tick(s,UINT32_C(0x3cf72),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cf97);return;} }
case UINT32_C(0x3cf74): { /* jbe 0x3d02a */ tick(s,UINT32_C(0x3cf74),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d02a);return;} }
case UINT32_C(0x3cf7a): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x3cf7a),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cf7d): { /* jb 0x3d046 */ tick(s,UINT32_C(0x3cf7d),6); if((s->flags&CF)){s->ip=UINT32_C(0x3d046);return;} }
case UINT32_C(0x3cf83): { /* jbe 0x3d031 */ tick(s,UINT32_C(0x3cf83),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d031);return;} }
case UINT32_C(0x3cf89): { /* cmp eax, 0x24 */ tick(s,UINT32_C(0x3cf89),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cf8c): { /* je 0x3d03f */ tick(s,UINT32_C(0x3cf8c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d03f);return;} }
case UINT32_C(0x3cf92): { /* jmp 0x3d046 */ tick(s,UINT32_C(0x3cf92),5); s->ip=UINT32_C(0x3d046);return; }
case UINT32_C(0x3cf97): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x3cf97),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cf9a): { /* je 0x3d038 */ tick(s,UINT32_C(0x3cf9a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d038);return;} }
case UINT32_C(0x3cfa0): { /* jmp 0x3d046 */ tick(s,UINT32_C(0x3cfa0),5); s->ip=UINT32_C(0x3d046);return; }
case UINT32_C(0x3cfa5): { /* cmp eax, 9 */ tick(s,UINT32_C(0x3cfa5),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cfa8): { /* jb 0x3d00e */ tick(s,UINT32_C(0x3cfa8),6); if((s->flags&CF)){s->ip=UINT32_C(0x3d00e);return;} }
case UINT32_C(0x3cfae): { /* jbe 0x3d015 */ tick(s,UINT32_C(0x3cfae),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d015);return;} }
case UINT32_C(0x3cfb4): { /* jmp 0x3d01c */ tick(s,UINT32_C(0x3cfb4),5); s->ip=UINT32_C(0x3d01c);return; }
case UINT32_C(0x3cfb9): { /* cmp eax, 3 */ tick(s,UINT32_C(0x3cfb9),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cfbc): { /* jb 0x3cfc9 */ tick(s,UINT32_C(0x3cfbc),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cfc9);return;} }
case UINT32_C(0x3cfbe): { /* jbe 0x3cfeb */ tick(s,UINT32_C(0x3cfbe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cfeb);return;} }
case UINT32_C(0x3cfc0): { /* cmp eax, 5 */ tick(s,UINT32_C(0x3cfc0),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cfc3): { /* jb 0x3cff2 */ tick(s,UINT32_C(0x3cfc3),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cff2);return;} }
case UINT32_C(0x3cfc5): { /* jbe 0x3cff9 */ tick(s,UINT32_C(0x3cfc5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cff9);return;} }
case UINT32_C(0x3cfc7): { /* jmp 0x3d000 */ tick(s,UINT32_C(0x3cfc7),2); s->ip=UINT32_C(0x3d000);return; }
case UINT32_C(0x3cfc9): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3cfc9),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3cfcc): { /* jb 0x3cfd2 */ tick(s,UINT32_C(0x3cfcc),2); if((s->flags&CF)){s->ip=UINT32_C(0x3cfd2);return;} }
case UINT32_C(0x3cfce): { /* jbe 0x3cfdd */ tick(s,UINT32_C(0x3cfce),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3cfdd);return;} }
case UINT32_C(0x3cfd0): { /* jmp 0x3cfe4 */ tick(s,UINT32_C(0x3cfd0),2); s->ip=UINT32_C(0x3cfe4);return; }
case UINT32_C(0x3cfd2): { /* test eax, eax */ tick(s,UINT32_C(0x3cfd2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3cfd4): { /* jne 0x3d046 */ tick(s,UINT32_C(0x3cfd4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d046);return;} }
case UINT32_C(0x3cfd6): { /* mov eax, 0x651ec */ tick(s,UINT32_C(0x3cfd6),5); s->r[0]=(UINT32_C(0x651ec)); }
case UINT32_C(0x3cfdb): { /* pop ebp */ tick(s,UINT32_C(0x3cfdb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cfdc): { /* ret  */ tick(s,UINT32_C(0x3cfdc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cfdd): { /* mov eax, 0x651f4 */ tick(s,UINT32_C(0x3cfdd),5); s->r[0]=(UINT32_C(0x651f4)); }
case UINT32_C(0x3cfe2): { /* pop ebp */ tick(s,UINT32_C(0x3cfe2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cfe3): { /* ret  */ tick(s,UINT32_C(0x3cfe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cfe4): { /* mov eax, 0x651fc */ tick(s,UINT32_C(0x3cfe4),5); s->r[0]=(UINT32_C(0x651fc)); }
case UINT32_C(0x3cfe9): { /* pop ebp */ tick(s,UINT32_C(0x3cfe9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cfea): { /* ret  */ tick(s,UINT32_C(0x3cfea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cfeb): { /* mov eax, 0x65204 */ tick(s,UINT32_C(0x3cfeb),5); s->r[0]=(UINT32_C(0x65204)); }
case UINT32_C(0x3cff0): { /* pop ebp */ tick(s,UINT32_C(0x3cff0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cff1): { /* ret  */ tick(s,UINT32_C(0x3cff1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cff2): { /* mov eax, 0x6520c */ tick(s,UINT32_C(0x3cff2),5); s->r[0]=(UINT32_C(0x6520c)); }
case UINT32_C(0x3cff7): { /* pop ebp */ tick(s,UINT32_C(0x3cff7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cff8): { /* ret  */ tick(s,UINT32_C(0x3cff8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3cff9): { /* mov eax, 0x65210 */ tick(s,UINT32_C(0x3cff9),5); s->r[0]=(UINT32_C(0x65210)); }
case UINT32_C(0x3cffe): { /* pop ebp */ tick(s,UINT32_C(0x3cffe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3cfff): { /* ret  */ tick(s,UINT32_C(0x3cfff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
