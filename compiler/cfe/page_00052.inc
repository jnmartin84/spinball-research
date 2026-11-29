static void page_52(CPU *s) { switch(s->ip) {
case UINT32_C(0x52002): { /* pop ecx */ tick(s,UINT32_C(0x52002),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52003): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52003),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52006): { /* mov si, cx */ tick(s,UINT32_C(0x52006),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52009): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52009),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5200c): { /* pop ecx */ tick(s,UINT32_C(0x5200c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5200d): { /* pop ebx */ tick(s,UINT32_C(0x5200d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5200e): { /* call 0x512d1 */ tick(s,UINT32_C(0x5200e),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x52013),32);s->ip=target;return; }
case UINT32_C(0x52013): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x52013),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52015): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52015),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52018): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52018),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5201b): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x5201b),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5201f): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5201f),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52022): { /* call 0x514a6 */ tick(s,UINT32_C(0x52022),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x52027),32);s->ip=target;return; }
case UINT32_C(0x52027): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52027),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5202a): { /* mov si, word ptr [esp] */ tick(s,UINT32_C(0x5202a),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5202e): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5202e),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52031): { /* mov ecx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x52031),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x52035): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x52035),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x52039): { /* call 0x514a6 */ tick(s,UINT32_C(0x52039),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x5203e),32);s->ip=target;return; }
case UINT32_C(0x5203e): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5203e),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52041): { /* pop ecx */ tick(s,UINT32_C(0x52041),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52042): { /* mov si, cx */ tick(s,UINT32_C(0x52042),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52045): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52045),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52048): { /* pop ecx */ tick(s,UINT32_C(0x52048),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52049): { /* pop ebx */ tick(s,UINT32_C(0x52049),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5204a): { /* call 0x510a2 */ tick(s,UINT32_C(0x5204a),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x5204f),32);s->ip=target;return; }
case UINT32_C(0x5204f): { /* pop ecx */ tick(s,UINT32_C(0x5204f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52050): { /* or ecx, ecx */ tick(s,UINT32_C(0x52050),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52052): { /* je 0x520ca */ tick(s,UINT32_C(0x52052),2); if((s->flags&ZF)){s->ip=UINT32_C(0x520ca);return;} }
case UINT32_C(0x52054): { /* push eax */ tick(s,UINT32_C(0x52054),1); push(s,s->r[0],32); }
case UINT32_C(0x52055): { /* push edx */ tick(s,UINT32_C(0x52055),1); push(s,s->r[2],32); }
case UINT32_C(0x52056): { /* push esi */ tick(s,UINT32_C(0x52056),1); push(s,s->r[6],32); }
case UINT32_C(0x52057): { /* mov edx, edi */ tick(s,UINT32_C(0x52057),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x52059): { /* mov eax, ecx */ tick(s,UINT32_C(0x52059),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5205b): { /* call 0x51666 */ tick(s,UINT32_C(0x5205b),5); uint32_t target=UINT32_C(0x51666);push(s,UINT32_C(0x52060),32);s->ip=target;return; }
case UINT32_C(0x52060): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x52060),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52062): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52062),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52065): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52065),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52069): { /* and esi, 0xffff */ tick(s,UINT32_C(0x52069),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5206f): { /* or esi, 0xbff20000 */ tick(s,UINT32_C(0x5206f),6); uint32_t a=s->r[6],b=UINT32_C(0xbff20000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x52075): { /* mov ecx, 0xde8082e3 */ tick(s,UINT32_C(0x52075),5); s->r[1]=(UINT32_C(0xde8082e3)); }
case UINT32_C(0x5207a): { /* mov ebx, 0x865435c */ tick(s,UINT32_C(0x5207a),5); s->r[3]=(UINT32_C(0x865435c)); }
case UINT32_C(0x5207f): { /* call 0x514a6 */ tick(s,UINT32_C(0x5207f),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x52084),32);s->ip=target;return; }
case UINT32_C(0x52084): { /* pop ecx */ tick(s,UINT32_C(0x52084),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52085): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52085),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52088): { /* mov si, cx */ tick(s,UINT32_C(0x52088),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5208b): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5208b),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5208e): { /* pop ecx */ tick(s,UINT32_C(0x5208e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5208f): { /* pop ebx */ tick(s,UINT32_C(0x5208f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52090): { /* call 0x510a2 */ tick(s,UINT32_C(0x52090),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x52095),32);s->ip=target;return; }
case UINT32_C(0x52095): { /* push eax */ tick(s,UINT32_C(0x52095),1); push(s,s->r[0],32); }
case UINT32_C(0x52096): { /* push edx */ tick(s,UINT32_C(0x52096),1); push(s,s->r[2],32); }
case UINT32_C(0x52097): { /* push esi */ tick(s,UINT32_C(0x52097),1); push(s,s->r[6],32); }
case UINT32_C(0x52098): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x52098),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x5209a): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x5209a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x5209d): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x5209d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520a1): { /* and esi, 0xffff */ tick(s,UINT32_C(0x520a1),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x520a7): { /* or esi, 0x3ffe0000 */ tick(s,UINT32_C(0x520a7),6); uint32_t a=s->r[6],b=UINT32_C(0x3ffe0000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x520ad): { /* mov ecx, 0xb1800000 */ tick(s,UINT32_C(0x520ad),5); s->r[1]=(UINT32_C(0xb1800000)); }
case UINT32_C(0x520b2): { /* sub ebx, ebx */ tick(s,UINT32_C(0x520b2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x520b4): { /* call 0x514a6 */ tick(s,UINT32_C(0x520b4),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x520b9),32);s->ip=target;return; }
case UINT32_C(0x520b9): { /* pop ecx */ tick(s,UINT32_C(0x520b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x520ba): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x520ba),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x520bd): { /* mov si, cx */ tick(s,UINT32_C(0x520bd),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x520c0): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x520c0),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x520c3): { /* pop ecx */ tick(s,UINT32_C(0x520c3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x520c4): { /* pop ebx */ tick(s,UINT32_C(0x520c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x520c5): { /* call 0x510a2 */ tick(s,UINT32_C(0x520c5),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x520ca),32);s->ip=target;return; }
case UINT32_C(0x520ca): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x520ca),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x520cc): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x520cc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x520cf): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x520cf),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x520d3): { /* pop ebx */ tick(s,UINT32_C(0x520d3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x520d4): { /* pop ecx */ tick(s,UINT32_C(0x520d4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x520d5): { /* pop edx */ tick(s,UINT32_C(0x520d5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x520d6): { /* pop esi */ tick(s,UINT32_C(0x520d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x520d7): { /* pop edi */ tick(s,UINT32_C(0x520d7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x520d8): { /* ret  */ tick(s,UINT32_C(0x520d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x520da): { /* pop ecx */ tick(s,UINT32_C(0x520da),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x520db): { /* push ebx */ tick(s,UINT32_C(0x520db),1); push(s,s->r[3],32); }
case UINT32_C(0x520dc): { /* push -0x7b */ tick(s,UINT32_C(0x520dc),2); push(s,UINT32_C(0xffffff85),32); }
case UINT32_C(0x520de): { /* cmp dword ptr [ebx], 0x3fceca96 */ tick(s,UINT32_C(0x520de),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x3fceca96),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x520e4);return;
case UINT32_C(0x5218e): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x5218e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x52190): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x52190),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x52192): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x52192),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52194): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x52194),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52196): { /* add al, 0 */ tick(s,UINT32_C(0x52196),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52198): { /* add al, 0 */ tick(s,UINT32_C(0x52198),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5219a): { /* add eax, 0x6000500 */ tick(s,UINT32_C(0x5219a),5); uint32_t a=s->r[0],b=UINT32_C(0x6000500),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5219f): { /* add byte ptr [ebp + 0x57], dl */ tick(s,UINT32_C(0x5219f),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x57) + s->r[5])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x57) + s->r[5])),v,8); }
s->ip=UINT32_C(0x521a2);return;
case UINT32_C(0x521a0): { /* push ebp */ tick(s,UINT32_C(0x521a0),1); push(s,s->r[5],32); }
case UINT32_C(0x521a1): { /* push edi */ tick(s,UINT32_C(0x521a1),1); push(s,s->r[7],32); }
case UINT32_C(0x521a2): { /* push edx */ tick(s,UINT32_C(0x521a2),1); push(s,s->r[2],32); }
case UINT32_C(0x521a3): { /* push ecx */ tick(s,UINT32_C(0x521a3),1); push(s,s->r[1],32); }
case UINT32_C(0x521a4): { /* push ebx */ tick(s,UINT32_C(0x521a4),1); push(s,s->r[3],32); }
case UINT32_C(0x521a5): { /* mov ebp, esp */ tick(s,UINT32_C(0x521a5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x521a7): { /* sub esp, 0xc */ tick(s,UINT32_C(0x521a7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x521aa): { /* mov edi, eax */ tick(s,UINT32_C(0x521aa),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x521ac): { /* sub ecx, ecx */ tick(s,UINT32_C(0x521ac),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x521ae): { /* mov cx, word ptr [eax + 8] */ tick(s,UINT32_C(0x521ae),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b2): { /* and cx, 0x7fff */ tick(s,UINT32_C(0x521b2),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521b7): { /* sub cx, 0x3ffe */ tick(s,UINT32_C(0x521b7),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3ffe),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521bc): { /* cmp cx, 0x20 */ tick(s,UINT32_C(0x521bc),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x521c0): { /* jl 0x521c2 */ tick(s,UINT32_C(0x521c0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x521c2);return;} }
case UINT32_C(0x521c2): { /* push ecx */ tick(s,UINT32_C(0x521c2),1); push(s,s->r[1],32); }
case UINT32_C(0x521c3): { /* push esi */ tick(s,UINT32_C(0x521c3),1); push(s,s->r[6],32); }
case UINT32_C(0x521c4): { /* push edi */ tick(s,UINT32_C(0x521c4),1); push(s,s->r[7],32); }
case UINT32_C(0x521c5): { /* mov si, word ptr [eax + 8] */ tick(s,UINT32_C(0x521c5),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521c9): { /* mov di, 0x3ffe */ tick(s,UINT32_C(0x521c9),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3ffe)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x521cd): { /* mov ecx, 0xc90fdaa2 */ tick(s,UINT32_C(0x521cd),5); s->r[1]=(UINT32_C(0xc90fdaa2)); }
case UINT32_C(0x521d2): { /* mov ebx, 0x2168c235 */ tick(s,UINT32_C(0x521d2),5); s->r[3]=(UINT32_C(0x2168c235)); }
case UINT32_C(0x521d7): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x521d7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x521da): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x521da),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x521dc): { /* call 0x51d43 */ tick(s,UINT32_C(0x521dc),5); uint32_t target=UINT32_C(0x51d43);push(s,UINT32_C(0x521e1),32);s->ip=target;return; }
case UINT32_C(0x521e1): { /* pop ecx */ tick(s,UINT32_C(0x521e1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x521e2): { /* mov dword ptr [ecx], eax */ tick(s,UINT32_C(0x521e2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[0],32); }
case UINT32_C(0x521e4): { /* mov dword ptr [ecx + 4], edx */ tick(s,UINT32_C(0x521e4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[2],32); }
case UINT32_C(0x521e7): { /* mov word ptr [ecx + 8], si */ tick(s,UINT32_C(0x521e7),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x521eb): { /* mov eax, edi */ tick(s,UINT32_C(0x521eb),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x521ed): { /* mov edi, ecx */ tick(s,UINT32_C(0x521ed),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x521ef): { /* pop esi */ tick(s,UINT32_C(0x521ef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x521f0): { /* test byte ptr [edi + 9], 0x80 */ tick(s,UINT32_C(0x521f0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x521f4): { /* je 0x52211 */ tick(s,UINT32_C(0x521f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52211);return;} }
case UINT32_C(0x521f6): { /* push eax */ tick(s,UINT32_C(0x521f6),1); push(s,s->r[0],32); }
case UINT32_C(0x521f7): { /* mov ebx, edi */ tick(s,UINT32_C(0x521f7),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x521f9): { /* mov eax, edi */ tick(s,UINT32_C(0x521f9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x521fb): { /* push 0x3ffe */ tick(s,UINT32_C(0x521fb),5); push(s,UINT32_C(0x3ffe),32); }
case UINT32_C(0x52200): { /* push 0xc90fdaa2 */ tick(s,UINT32_C(0x52200),5); push(s,UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x52205): { /* push 0x2168c235 */ tick(s,UINT32_C(0x52205),5); push(s,UINT32_C(0x2168c235),32); }
case UINT32_C(0x5220a): { /* call 0x51072 */ tick(s,UINT32_C(0x5220a),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x5220f),32);s->ip=target;return; }
case UINT32_C(0x5220f): { /* pop eax */ tick(s,UINT32_C(0x5220f),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x52210): { /* dec eax */ tick(s,UINT32_C(0x52210),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52211): { /* mov ebx, esi */ tick(s,UINT32_C(0x52211),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x52213): { /* mov ah, bl */ tick(s,UINT32_C(0x52213),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52215): { /* and bl, 2 */ tick(s,UINT32_C(0x52215),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52218): { /* add al, bl */ tick(s,UINT32_C(0x52218),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5221a): { /* and al, 7 */ tick(s,UINT32_C(0x5221a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5221c): { /* push eax */ tick(s,UINT32_C(0x5221c),1); push(s,s->r[0],32); }
case UINT32_C(0x5221d): { /* test al, 1 */ tick(s,UINT32_C(0x5221d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5221f): { /* je 0x5223d */ tick(s,UINT32_C(0x5221f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5223d);return;} }
case UINT32_C(0x52221): { /* push 0xbffe */ tick(s,UINT32_C(0x52221),5); push(s,UINT32_C(0xbffe),32); }
case UINT32_C(0x52226): { /* push 0xc90fdaa2 */ tick(s,UINT32_C(0x52226),5); push(s,UINT32_C(0xc90fdaa2),32); }
case UINT32_C(0x5222b): { /* push 0x2168c235 */ tick(s,UINT32_C(0x5222b),5); push(s,UINT32_C(0x2168c235),32); }
case UINT32_C(0x52230): { /* mov eax, edi */ tick(s,UINT32_C(0x52230),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52232): { /* mov ebx, edi */ tick(s,UINT32_C(0x52232),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x52234): { /* call 0x51072 */ tick(s,UINT32_C(0x52234),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x52239),32);s->ip=target;return; }
case UINT32_C(0x52239): { /* xor byte ptr [ebx + 9], 0x80 */ tick(s,UINT32_C(0x52239),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),v,8); }
case UINT32_C(0x5223d): { /* sub ecx, ecx */ tick(s,UINT32_C(0x5223d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5223f): { /* mov cx, word ptr [edi + 8] */ tick(s,UINT32_C(0x5223f),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52243): { /* sub cx, 0x3ffe */ tick(s,UINT32_C(0x52243),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3ffe),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52248): { /* cmp cx, -0x20 */ tick(s,UINT32_C(0x52248),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffe0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5224c): { /* jge 0x52267 */ tick(s,UINT32_C(0x5224c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52267);return;} }
case UINT32_C(0x5224e): { /* mov dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x5224e),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x52255): { /* mov dword ptr [ebp - 8], 0x80000000 */ tick(s,UINT32_C(0x52255),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x80000000),32); }
case UINT32_C(0x5225c): { /* mov word ptr [ebp - 4], 0x3fff */ tick(s,UINT32_C(0x5225c),6); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x3fff),16); }
case UINT32_C(0x52262): { /* jmp 0x522fe */ tick(s,UINT32_C(0x52262),5); s->ip=UINT32_C(0x522fe);return; }
case UINT32_C(0x52267): { /* or cx, cx */ tick(s,UINT32_C(0x52267),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5226a): { /* js 0x52270 */ tick(s,UINT32_C(0x5226a),2); if((s->flags&SF)){s->ip=UINT32_C(0x52270);return;} }
case UINT32_C(0x5226c): { /* mov cx, 0 */ tick(s,UINT32_C(0x5226c),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52270): { /* neg cx */ tick(s,UINT32_C(0x52270),3); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52273): { /* cmp cx, 8 */ tick(s,UINT32_C(0x52273),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x52277): { /* jle 0x5227d */ tick(s,UINT32_C(0x52277),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5227d);return;} }
case UINT32_C(0x52279): { /* mov cx, 8 */ tick(s,UINT32_C(0x52279),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5227d): { /* mov cx, word ptr cs:[ecx*2 + 0x5218e] */ tick(s,UINT32_C(0x5227d),9); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x5218e) + (s->r[1] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52286): { /* push ecx */ tick(s,UINT32_C(0x52286),1); push(s,s->r[1],32); }
case UINT32_C(0x52287): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x52287),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x5228a): { /* inc al */ tick(s,UINT32_C(0x5228a),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5228c): { /* and al, 2 */ tick(s,UINT32_C(0x5228c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5228e): { /* jne 0x52297 */ tick(s,UINT32_C(0x5228e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52297);return;} }
case UINT32_C(0x52290): { /* cmp ah, 1 */ tick(s,UINT32_C(0x52290),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x52293): { /* je 0x52297 */ tick(s,UINT32_C(0x52293),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52297);return;} }
case UINT32_C(0x52295): { /* jmp 0x522d5 */ tick(s,UINT32_C(0x52295),2); s->ip=UINT32_C(0x522d5);return; }
case UINT32_C(0x52297): { /* push eax */ tick(s,UINT32_C(0x52297),1); push(s,s->r[0],32); }
case UINT32_C(0x52298): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x52298),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x5229a): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x5229a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x5229d): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x5229d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a1): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x522a1),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x522a4): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x522a4),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x522a8): { /* mov ebx, eax */ tick(s,UINT32_C(0x522a8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x522aa): { /* mov ecx, edx */ tick(s,UINT32_C(0x522aa),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x522ac): { /* call 0x514a6 */ tick(s,UINT32_C(0x522ac),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x522b1),32);s->ip=target;return; }
case UINT32_C(0x522b1): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x522b1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x522b4): { /* mov ebx, 8 */ tick(s,UINT32_C(0x522b4),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x522b9): { /* sub ebx, ecx */ tick(s,UINT32_C(0x522b9),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x522bb): { /* lea ecx, [ecx + ecx*4] */ tick(s,UINT32_C(0x522bb),3); s->r[1]=((UINT32_C(0x0) + s->r[1] + (s->r[1] * 4u))); }
case UINT32_C(0x522be): { /* lea ecx, [ecx*2 + 0x52134] */ tick(s,UINT32_C(0x522be),7); s->r[1]=((UINT32_C(0x52134) + (s->r[1] * 2u))); }
case UINT32_C(0x522c5): { /* call 0x526a4 */ tick(s,UINT32_C(0x522c5),5); uint32_t target=UINT32_C(0x526a4);push(s,UINT32_C(0x522ca),32);s->ip=target;return; }
case UINT32_C(0x522ca): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x522ca),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x522cd): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x522cd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x522d0): { /* mov word ptr [ebp - 4], si */ tick(s,UINT32_C(0x522d0),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x522d4): { /* pop eax */ tick(s,UINT32_C(0x522d4),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x522d5): { /* cmp al, 0 */ tick(s,UINT32_C(0x522d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x522d7): { /* je 0x522e0 */ tick(s,UINT32_C(0x522d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x522e0);return;} }
case UINT32_C(0x522d9): { /* cmp ah, 1 */ tick(s,UINT32_C(0x522d9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x522dc): { /* je 0x522e0 */ tick(s,UINT32_C(0x522dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x522e0);return;} }
case UINT32_C(0x522de): { /* jmp 0x522fe */ tick(s,UINT32_C(0x522de),2); s->ip=UINT32_C(0x522fe);return; }
case UINT32_C(0x522e0): { /* mov eax, edi */ tick(s,UINT32_C(0x522e0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x522e2): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x522e2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x522e5): { /* mov ebx, 8 */ tick(s,UINT32_C(0x522e5),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x522ea): { /* sub ebx, ecx */ tick(s,UINT32_C(0x522ea),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x522ec): { /* lea ecx, [ecx + ecx*4] */ tick(s,UINT32_C(0x522ec),3); s->r[1]=((UINT32_C(0x0) + s->r[1] + (s->r[1] * 4u))); }
case UINT32_C(0x522ef): { /* add ecx, ecx */ tick(s,UINT32_C(0x522ef),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x522f1): { /* lea edx, [0x520da] */ tick(s,UINT32_C(0x522f1),6); s->r[2]=((UINT32_C(0x520da))); }
case UINT32_C(0x522f7): { /* add edx, ecx */ tick(s,UINT32_C(0x522f7),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x522f9): { /* call 0x526f6 */ tick(s,UINT32_C(0x522f9),5); uint32_t target=UINT32_C(0x526f6);push(s,UINT32_C(0x522fe),32);s->ip=target;return; }
case UINT32_C(0x522fe): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x522fe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x52301): { /* inc al */ tick(s,UINT32_C(0x52301),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52303): { /* and al, 2 */ tick(s,UINT32_C(0x52303),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52305): { /* je 0x52313 */ tick(s,UINT32_C(0x52305),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52313);return;} }
case UINT32_C(0x52307): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x52307),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x5230a): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5230a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5230d): { /* mov si, word ptr [ebp - 4] */ tick(s,UINT32_C(0x5230d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52311): { /* jmp 0x5231c */ tick(s,UINT32_C(0x52311),2); s->ip=UINT32_C(0x5231c);return; }
case UINT32_C(0x52313): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x52313),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52315): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52315),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52318): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52318),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231c): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x5231c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x5231f): { /* test cl, 4 */ tick(s,UINT32_C(0x5231f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52322): { /* je 0x52329 */ tick(s,UINT32_C(0x52322),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52329);return;} }
case UINT32_C(0x52324): { /* xor si, 0x8000 */ tick(s,UINT32_C(0x52324),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52329): { /* cmp ch, 1 */ tick(s,UINT32_C(0x52329),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x5232c): { /* jne 0x52386 */ tick(s,UINT32_C(0x5232c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52386);return;} }
case UINT32_C(0x5232e): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5232e),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52331): { /* add cl, 2 */ tick(s,UINT32_C(0x52331),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52334): { /* mov bl, cl */ tick(s,UINT32_C(0x52334),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52336): { /* inc bl */ tick(s,UINT32_C(0x52336),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52338): { /* and bl, 2 */ tick(s,UINT32_C(0x52338),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5233b): { /* je 0x5234c */ tick(s,UINT32_C(0x5233b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5234c);return;} }
case UINT32_C(0x5233d): { /* and cl, 4 */ tick(s,UINT32_C(0x5233d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52340): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x52340),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x52343): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52343),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x52346): { /* mov si, word ptr [ebp - 4] */ tick(s,UINT32_C(0x52346),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234a): { /* jmp 0x52358 */ tick(s,UINT32_C(0x5234a),2); s->ip=UINT32_C(0x52358);return; }
case UINT32_C(0x5234c): { /* and cl, 4 */ tick(s,UINT32_C(0x5234c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5234f): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x5234f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52351): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52351),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52354): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52354),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52358): { /* je 0x52360 */ tick(s,UINT32_C(0x52358),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52360);return;} }
case UINT32_C(0x5235a): { /* xor esi, 0x8000 */ tick(s,UINT32_C(0x5235a),6); uint32_t a=s->r[6],b=UINT32_C(0x8000),v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x52360): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52360),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52363): { /* or ebx, ebx */ tick(s,UINT32_C(0x52363),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52365): { /* jne 0x52381 */ tick(s,UINT32_C(0x52365),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52381);return;} }
case UINT32_C(0x52367): { /* or ecx, ecx */ tick(s,UINT32_C(0x52367),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52369): { /* jne 0x52381 */ tick(s,UINT32_C(0x52369),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52381);return;} }
case UINT32_C(0x5236b): { /* test esi, 0x7fff0000 */ tick(s,UINT32_C(0x5236b),6); uint32_t a=s->r[6],b=UINT32_C(0x7fff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x52371): { /* jne 0x52381 */ tick(s,UINT32_C(0x52371),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52381);return;} }
case UINT32_C(0x52373): { /* sub eax, eax */ tick(s,UINT32_C(0x52373),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52375): { /* mov edx, 0x80000000 */ tick(s,UINT32_C(0x52375),5); s->r[2]=(UINT32_C(0x80000000)); }
case UINT32_C(0x5237a): { /* or si, 0x7fff */ tick(s,UINT32_C(0x5237a),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237f): { /* jmp 0x52386 */ tick(s,UINT32_C(0x5237f),2); s->ip=UINT32_C(0x52386);return; }
case UINT32_C(0x52381): { /* call 0x512d1 */ tick(s,UINT32_C(0x52381),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x52386),32);s->ip=target;return; }
case UINT32_C(0x52386): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x52386),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x52388): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x52388),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x5238b): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x5238b),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5238f): { /* mov esp, ebp */ tick(s,UINT32_C(0x5238f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x52391): { /* pop ebx */ tick(s,UINT32_C(0x52391),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52392): { /* pop ecx */ tick(s,UINT32_C(0x52392),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52393): { /* pop edx */ tick(s,UINT32_C(0x52393),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52394): { /* pop edi */ tick(s,UINT32_C(0x52394),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52395): { /* pop ebp */ tick(s,UINT32_C(0x52395),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52396): { /* ret  */ tick(s,UINT32_C(0x52396),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52397): { /* push esi */ tick(s,UINT32_C(0x52397),1); push(s,s->r[6],32); }
case UINT32_C(0x52398): { /* sub esi, esi */ tick(s,UINT32_C(0x52398),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5239a): { /* call 0x521a0 */ tick(s,UINT32_C(0x5239a),5); uint32_t target=UINT32_C(0x521a0);push(s,UINT32_C(0x5239f),32);s->ip=target;return; }
case UINT32_C(0x5239f): { /* pop esi */ tick(s,UINT32_C(0x5239f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x523a0): { /* ret  */ tick(s,UINT32_C(0x523a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x523a1): { /* push esi */ tick(s,UINT32_C(0x523a1),1); push(s,s->r[6],32); }
case UINT32_C(0x523a2): { /* mov esi, 2 */ tick(s,UINT32_C(0x523a2),5); s->r[6]=(UINT32_C(0x2)); }
case UINT32_C(0x523a7): { /* call 0x521a0 */ tick(s,UINT32_C(0x523a7),5); uint32_t target=UINT32_C(0x521a0);push(s,UINT32_C(0x523ac),32);s->ip=target;return; }
case UINT32_C(0x523ac): { /* pop esi */ tick(s,UINT32_C(0x523ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x523ad): { /* ret  */ tick(s,UINT32_C(0x523ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x523ae): { /* push esi */ tick(s,UINT32_C(0x523ae),1); push(s,s->r[6],32); }
case UINT32_C(0x523af): { /* mov esi, 1 */ tick(s,UINT32_C(0x523af),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x523b4): { /* call 0x521a0 */ tick(s,UINT32_C(0x523b4),5); uint32_t target=UINT32_C(0x521a0);push(s,UINT32_C(0x523b9),32);s->ip=target;return; }
case UINT32_C(0x523b9): { /* pop esi */ tick(s,UINT32_C(0x523b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x523ba): { /* ret  */ tick(s,UINT32_C(0x523ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x523bc): { /* adc eax, 0x67cc487b */ tick(s,UINT32_C(0x523bc),5); uint32_t a=s->r[0],b=UINT32_C(0x67cc487b),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x523c1): { /* ret  */ tick(s,UINT32_C(0x523c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x523e4): { /* push ebp */ tick(s,UINT32_C(0x523e4),1); push(s,s->r[5],32); }
case UINT32_C(0x523e5): { /* push edi */ tick(s,UINT32_C(0x523e5),1); push(s,s->r[7],32); }
case UINT32_C(0x523e6): { /* push esi */ tick(s,UINT32_C(0x523e6),1); push(s,s->r[6],32); }
case UINT32_C(0x523e7): { /* push edx */ tick(s,UINT32_C(0x523e7),1); push(s,s->r[2],32); }
case UINT32_C(0x523e8): { /* push ecx */ tick(s,UINT32_C(0x523e8),1); push(s,s->r[1],32); }
case UINT32_C(0x523e9): { /* push ebx */ tick(s,UINT32_C(0x523e9),1); push(s,s->r[3],32); }
case UINT32_C(0x523ea): { /* mov edi, eax */ tick(s,UINT32_C(0x523ea),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x523ec): { /* sub esi, esi */ tick(s,UINT32_C(0x523ec),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x523ee): { /* mov cx, word ptr [edi + 8] */ tick(s,UINT32_C(0x523ee),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523f2): { /* and byte ptr [edi + 9], 0x7f */ tick(s,UINT32_C(0x523f2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),v,8); }
case UINT32_C(0x523f6): { /* cmp word ptr [edi + 8], 0 */ tick(s,UINT32_C(0x523f6),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x523fb): { /* jne 0x52406 */ tick(s,UINT32_C(0x523fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52406);return;} }
case UINT32_C(0x523fd): { /* cmp dword ptr [edi + 4], 0 */ tick(s,UINT32_C(0x523fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x52401): { /* jne 0x52406 */ tick(s,UINT32_C(0x52401),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52406);return;} }
case UINT32_C(0x52403): { /* cmp dword ptr [edi], 0 */ tick(s,UINT32_C(0x52403),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x52406): { /* je 0x5246e */ tick(s,UINT32_C(0x52406),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5246e);return;} }
case UINT32_C(0x52408): { /* or cx, cx */ tick(s,UINT32_C(0x52408),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5240b): { /* jns 0x52427 */ tick(s,UINT32_C(0x5240b),2); if(!(s->flags&SF)){s->ip=UINT32_C(0x52427);return;} }
case UINT32_C(0x5240d): { /* dec esi */ tick(s,UINT32_C(0x5240d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5240e): { /* push 0xbfff */ tick(s,UINT32_C(0x5240e),5); push(s,UINT32_C(0xbfff),32); }
case UINT32_C(0x52413): { /* push 0x80000000 */ tick(s,UINT32_C(0x52413),5); push(s,UINT32_C(0x80000000),32); }
case UINT32_C(0x52418): { /* push 0 */ tick(s,UINT32_C(0x52418),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x5241a): { /* mov eax, edi */ tick(s,UINT32_C(0x5241a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5241c): { /* mov ebx, edi */ tick(s,UINT32_C(0x5241c),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x5241e): { /* call 0x51072 */ tick(s,UINT32_C(0x5241e),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x52423),32);s->ip=target;return; }
case UINT32_C(0x52423): { /* xor byte ptr [ebx + 9], 0x80 */ tick(s,UINT32_C(0x52423),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x80),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),v,8); }
case UINT32_C(0x52427): { /* mov bx, word ptr [edi + 8] */ tick(s,UINT32_C(0x52427),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5242b): { /* add bx, 4 */ tick(s,UINT32_C(0x5242b),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5242f): { /* sub ecx, ecx */ tick(s,UINT32_C(0x5242f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52431): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52431),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52434): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x52434),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52436): { /* cmp bx, 0x3fff */ tick(s,UINT32_C(0x52436),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x5243b): { /* jb 0x52447 */ tick(s,UINT32_C(0x5243b),2); if((s->flags&CF)){s->ip=UINT32_C(0x52447);return;} }
case UINT32_C(0x5243d): { /* add eax, eax */ tick(s,UINT32_C(0x5243d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5243f): { /* adc edx, edx */ tick(s,UINT32_C(0x5243f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52441): { /* adc ecx, ecx */ tick(s,UINT32_C(0x52441),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,1,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52443): { /* dec bx */ tick(s,UINT32_C(0x52443),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52445): { /* jmp 0x52436 */ tick(s,UINT32_C(0x52445),2); s->ip=UINT32_C(0x52436);return; }
case UINT32_C(0x52447): { /* or edx, edx */ tick(s,UINT32_C(0x52447),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52449): { /* jne 0x5244d */ tick(s,UINT32_C(0x52449),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5244d);return;} }
case UINT32_C(0x5244b): { /* or eax, eax */ tick(s,UINT32_C(0x5244b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5244d): { /* jne 0x52453 */ tick(s,UINT32_C(0x5244d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52453);return;} }
case UINT32_C(0x5244f): { /* sub ebx, ebx */ tick(s,UINT32_C(0x5244f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52451): { /* jmp 0x52463 */ tick(s,UINT32_C(0x52451),2); s->ip=UINT32_C(0x52463);return; }
case UINT32_C(0x52453): { /* or edx, edx */ tick(s,UINT32_C(0x52453),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52455): { /* js 0x5245f */ tick(s,UINT32_C(0x52455),2); if((s->flags&SF)){s->ip=UINT32_C(0x5245f);return;} }
case UINT32_C(0x52457): { /* add eax, eax */ tick(s,UINT32_C(0x52457),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52459): { /* adc edx, edx */ tick(s,UINT32_C(0x52459),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5245b): { /* dec bx */ tick(s,UINT32_C(0x5245b),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5245d): { /* jmp 0x52453 */ tick(s,UINT32_C(0x5245d),2); s->ip=UINT32_C(0x52453);return; }
case UINT32_C(0x5245f): { /* sub bx, 4 */ tick(s,UINT32_C(0x5245f),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52463): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x52463),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x52465): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x52465),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x52468): { /* mov word ptr [edi + 8], bx */ tick(s,UINT32_C(0x52468),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5246c): { /* jmp 0x52470 */ tick(s,UINT32_C(0x5246c),2); s->ip=UINT32_C(0x52470);return; }
case UINT32_C(0x5246e): { /* sub ecx, ecx */ tick(s,UINT32_C(0x5246e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52470): { /* push esi */ tick(s,UINT32_C(0x52470),1); push(s,s->r[6],32); }
case UINT32_C(0x52471): { /* push ecx */ tick(s,UINT32_C(0x52471),1); push(s,s->r[1],32); }
case UINT32_C(0x52472): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x52472),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52474): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52474),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52477): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52477),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5247b): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x5247b),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5247e): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x5247e),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52482): { /* mov ebx, eax */ tick(s,UINT32_C(0x52482),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52484): { /* mov ecx, edx */ tick(s,UINT32_C(0x52484),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x52486): { /* call 0x514a6 */ tick(s,UINT32_C(0x52486),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x5248b),32);s->ip=target;return; }
case UINT32_C(0x5248b): { /* push eax */ tick(s,UINT32_C(0x5248b),1); push(s,s->r[0],32); }
case UINT32_C(0x5248c): { /* push edx */ tick(s,UINT32_C(0x5248c),1); push(s,s->r[2],32); }
case UINT32_C(0x5248d): { /* push esi */ tick(s,UINT32_C(0x5248d),1); push(s,s->r[6],32); }
case UINT32_C(0x5248e): { /* mov ecx, 0xa6829a79 */ tick(s,UINT32_C(0x5248e),5); s->r[1]=(UINT32_C(0xa6829a79)); }
case UINT32_C(0x52493): { /* mov ebx, 0x1bf21f8c */ tick(s,UINT32_C(0x52493),5); s->r[3]=(UINT32_C(0x1bf21f8c)); }
case UINT32_C(0x52498): { /* and esi, 0xffff */ tick(s,UINT32_C(0x52498),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x5249e): { /* or esi, 0x40030000 */ tick(s,UINT32_C(0x5249e),6); uint32_t a=s->r[6],b=UINT32_C(0x40030000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x524a4): { /* call 0x510a2 */ tick(s,UINT32_C(0x524a4),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x524a9),32);s->ip=target;return; }
case UINT32_C(0x524a9): { /* mov ebp, esp */ tick(s,UINT32_C(0x524a9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x524ab): { /* xchg dword ptr [ebp + 8], eax */ tick(s,UINT32_C(0x524ab),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),b=s->r[0];wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),b,32);s->r[0]=(a); }
case UINT32_C(0x524ae): { /* xchg dword ptr [ebp + 4], edx */ tick(s,UINT32_C(0x524ae),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),b=s->r[2];wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),b,32);s->r[2]=(a); }
case UINT32_C(0x524b1): { /* xchg dword ptr [ebp], esi */ tick(s,UINT32_C(0x524b1),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32),b=s->r[6];wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),b,32);s->r[6]=(a); }
case UINT32_C(0x524b4): { /* mov ecx, 0xec96f0d6 */ tick(s,UINT32_C(0x524b4),5); s->r[1]=(UINT32_C(0xec96f0d6)); }
case UINT32_C(0x524b9): { /* mov ebx, 0x9d7bfdb */ tick(s,UINT32_C(0x524b9),5); s->r[3]=(UINT32_C(0x9d7bfdb)); }
case UINT32_C(0x524be): { /* and esi, 0xffff */ tick(s,UINT32_C(0x524be),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x524c4): { /* or esi, 0x3ffa0000 */ tick(s,UINT32_C(0x524c4),6); uint32_t a=s->r[6],b=UINT32_C(0x3ffa0000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x524ca): { /* call 0x514a6 */ tick(s,UINT32_C(0x524ca),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x524cf),32);s->ip=target;return; }
case UINT32_C(0x524cf): { /* mov ecx, 0xe6d5051a */ tick(s,UINT32_C(0x524cf),5); s->r[1]=(UINT32_C(0xe6d5051a)); }
case UINT32_C(0x524d4): { /* mov ebx, 0xe536e187 */ tick(s,UINT32_C(0x524d4),5); s->r[3]=(UINT32_C(0xe536e187)); }
case UINT32_C(0x524d9): { /* and esi, 0xffff */ tick(s,UINT32_C(0x524d9),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x524df): { /* or esi, 0x40010000 */ tick(s,UINT32_C(0x524df),6); uint32_t a=s->r[6],b=UINT32_C(0x40010000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x524e5): { /* call 0x510a2 */ tick(s,UINT32_C(0x524e5),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x524ea),32);s->ip=target;return; }
case UINT32_C(0x524ea): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x524ea),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x524ec): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x524ec),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x524ef): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x524ef),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x524f2): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x524f2),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x524f6): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x524f6),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x524f9): { /* call 0x514a6 */ tick(s,UINT32_C(0x524f9),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x524fe),32);s->ip=target;return; }
case UINT32_C(0x524fe): { /* push eax */ tick(s,UINT32_C(0x524fe),1); push(s,s->r[0],32); }
case UINT32_C(0x524ff): { /* push edx */ tick(s,UINT32_C(0x524ff),1); push(s,s->r[2],32); }
case UINT32_C(0x52500): { /* push esi */ tick(s,UINT32_C(0x52500),1); push(s,s->r[6],32); }
case UINT32_C(0x52501): { /* xor esi, 0x8000 */ tick(s,UINT32_C(0x52501),6); uint32_t a=s->r[6],b=UINT32_C(0x8000),v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x52507): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52507),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5250a): { /* mov si, word ptr [ebp] */ tick(s,UINT32_C(0x5250a),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5250e): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5250e),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52511): { /* mov ebx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x52511),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x52514): { /* mov ecx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x52514),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x52517): { /* call 0x510a2 */ tick(s,UINT32_C(0x52517),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x5251c),32);s->ip=target;return; }
case UINT32_C(0x5251c): { /* xchg dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x5251c),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=s->r[0];wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),b,32);s->r[0]=(a); }
case UINT32_C(0x5251f): { /* xchg dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x5251f),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[2];wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),b,32);s->r[2]=(a); }
case UINT32_C(0x52522): { /* xchg dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x52522),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=s->r[6];wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),b,32);s->r[6]=(a); }
case UINT32_C(0x52525): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52525),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52528): { /* mov si, word ptr [ebp] */ tick(s,UINT32_C(0x52528),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5252c): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5252c),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5252f): { /* mov ebx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x5252f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x52532): { /* mov ecx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x52532),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x52535): { /* call 0x510a2 */ tick(s,UINT32_C(0x52535),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x5253a),32);s->ip=target;return; }
case UINT32_C(0x5253a): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5253a),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5253d): { /* mov si, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5253d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52541): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52541),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52544): { /* pop ecx */ tick(s,UINT32_C(0x52544),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52545): { /* pop ecx */ tick(s,UINT32_C(0x52545),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52546): { /* pop ebx */ tick(s,UINT32_C(0x52546),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52547): { /* call 0x512d1 */ tick(s,UINT32_C(0x52547),5); uint32_t target=UINT32_C(0x512d1);push(s,UINT32_C(0x5254c),32);s->ip=target;return; }
case UINT32_C(0x5254c): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x5254c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x5254e): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x5254e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x52551): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x52551),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52555): { /* add esp, 0xc */ tick(s,UINT32_C(0x52555),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52558): { /* pop ecx */ tick(s,UINT32_C(0x52558),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52559): { /* lea esi, [0x523bc] */ tick(s,UINT32_C(0x52559),6); s->r[6]=((UINT32_C(0x523bc))); }
case UINT32_C(0x5255f): { /* or ecx, ecx */ tick(s,UINT32_C(0x5255f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x52561): { /* je 0x52597 */ tick(s,UINT32_C(0x52561),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52597);return;} }
case UINT32_C(0x52563): { /* shr ecx, 1 */ tick(s,UINT32_C(0x52563),2); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1),32);s->r[1]=(v); }
case UINT32_C(0x52565): { /* jae 0x52592 */ tick(s,UINT32_C(0x52565),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x52592);return;} }
case UINT32_C(0x52567): { /* push ecx */ tick(s,UINT32_C(0x52567),1); push(s,s->r[1],32); }
case UINT32_C(0x52568): { /* push esi */ tick(s,UINT32_C(0x52568),1); push(s,s->r[6],32); }
case UINT32_C(0x52569): { /* mov ax, word ptr [edi + 8] */ tick(s,UINT32_C(0x52569),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5256d): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x5256d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52570): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x52570),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52572): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x52572),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x52575): { /* mov ax, word ptr cs:[esi + 8] */ tick(s,UINT32_C(0x52575),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5257a): { /* mov edx, dword ptr cs:[esi + 4] */ tick(s,UINT32_C(0x5257a),4); s->r[2]=(rd(s,(sb(s,1)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x5257e): { /* mov esi, dword ptr cs:[esi] */ tick(s,UINT32_C(0x5257e),3); s->r[6]=(rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x52581): { /* xchg esi, eax */ tick(s,UINT32_C(0x52581),1); uint32_t a=s->r[6],b=s->r[0];s->r[6]=(b);s->r[0]=(a); }
case UINT32_C(0x52582): { /* call 0x514a6 */ tick(s,UINT32_C(0x52582),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x52587),32);s->ip=target;return; }
case UINT32_C(0x52587): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x52587),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x52589): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x52589),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x5258c): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x5258c),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52590): { /* pop esi */ tick(s,UINT32_C(0x52590),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52591): { /* pop ecx */ tick(s,UINT32_C(0x52591),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52592): { /* lea esi, [esi + 0xa] */ tick(s,UINT32_C(0x52592),3); s->r[6]=((UINT32_C(0xa) + s->r[6])); }
case UINT32_C(0x52595): { /* jmp 0x5255f */ tick(s,UINT32_C(0x52595),2); s->ip=UINT32_C(0x5255f);return; }
case UINT32_C(0x52597): { /* pop esi */ tick(s,UINT32_C(0x52597),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52598): { /* add word ptr [edi + 8], si */ tick(s,UINT32_C(0x52598),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),v,16); }
case UINT32_C(0x5259c): { /* mov eax, edi */ tick(s,UINT32_C(0x5259c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5259e): { /* push 0xbfff */ tick(s,UINT32_C(0x5259e),5); push(s,UINT32_C(0xbfff),32); }
case UINT32_C(0x525a3): { /* push 0x80000000 */ tick(s,UINT32_C(0x525a3),5); push(s,UINT32_C(0x80000000),32); }
case UINT32_C(0x525a8): { /* push 0 */ tick(s,UINT32_C(0x525a8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x525aa): { /* mov ebx, edi */ tick(s,UINT32_C(0x525aa),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x525ac): { /* call 0x51072 */ tick(s,UINT32_C(0x525ac),5); uint32_t target=UINT32_C(0x51072);push(s,UINT32_C(0x525b1),32);s->ip=target;return; }
case UINT32_C(0x525b1): { /* pop ebx */ tick(s,UINT32_C(0x525b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x525b2): { /* pop ecx */ tick(s,UINT32_C(0x525b2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x525b3): { /* pop edx */ tick(s,UINT32_C(0x525b3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x525b4): { /* pop esi */ tick(s,UINT32_C(0x525b4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x525b5): { /* pop edi */ tick(s,UINT32_C(0x525b5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x525b6): { /* pop ebp */ tick(s,UINT32_C(0x525b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x525b7): { /* ret  */ tick(s,UINT32_C(0x525b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x525b8): { /* push edi */ tick(s,UINT32_C(0x525b8),1); push(s,s->r[7],32); }
case UINT32_C(0x525b9): { /* push esi */ tick(s,UINT32_C(0x525b9),1); push(s,s->r[6],32); }
case UINT32_C(0x525ba): { /* push edx */ tick(s,UINT32_C(0x525ba),1); push(s,s->r[2],32); }
case UINT32_C(0x525bb): { /* push ecx */ tick(s,UINT32_C(0x525bb),1); push(s,s->r[1],32); }
case UINT32_C(0x525bc): { /* push ebx */ tick(s,UINT32_C(0x525bc),1); push(s,s->r[3],32); }
case UINT32_C(0x525bd): { /* mov cx, word ptr [eax + 8] */ tick(s,UINT32_C(0x525bd),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x525c1): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x525c1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x525c4): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x525c4),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x525c6): { /* or ebx, ebx */ tick(s,UINT32_C(0x525c6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x525c8): { /* jne 0x525fe */ tick(s,UINT32_C(0x525c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x525fe);return;} }
case UINT32_C(0x525ca): { /* or edx, edx */ tick(s,UINT32_C(0x525ca),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x525cc): { /* jne 0x525f3 */ tick(s,UINT32_C(0x525cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x525f3);return;} }
case UINT32_C(0x525ce): { /* add cx, cx */ tick(s,UINT32_C(0x525ce),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x525d1): { /* je 0x5267e */ tick(s,UINT32_C(0x525d1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5267e);return;} }
case UINT32_C(0x525d7): { /* mov word ptr [eax + 8], 0xffff */ tick(s,UINT32_C(0x525d7),6); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x525dd): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x525dd),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x525e4): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x525e4),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x525ea): { /* or byte ptr [eax + 7], 0xc0 */ tick(s,UINT32_C(0x525ea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),8),b=UINT32_C(0xc0),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),v,8); }
case UINT32_C(0x525ee): { /* jmp 0x5267e */ tick(s,UINT32_C(0x525ee),5); s->ip=UINT32_C(0x5267e);return; }
case UINT32_C(0x525f3): { /* cmp cx, 0x7fff */ tick(s,UINT32_C(0x525f3),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x525f8): { /* je 0x5267e */ tick(s,UINT32_C(0x525f8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5267e);return;} }
case UINT32_C(0x525fe): { /* mov edx, ecx */ tick(s,UINT32_C(0x525fe),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x52600): { /* and dh, 0x7f */ tick(s,UINT32_C(0x52600),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52603): { /* cmp dx, 0x7fff */ tick(s,UINT32_C(0x52603),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x52608): { /* je 0x525ea */ tick(s,UINT32_C(0x52608),2); if((s->flags&ZF)){s->ip=UINT32_C(0x525ea);return;} }
case UINT32_C(0x5260a): { /* add cx, cx */ tick(s,UINT32_C(0x5260a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5260d): { /* jb 0x525ea */ tick(s,UINT32_C(0x5260d),2); if((s->flags&CF)){s->ip=UINT32_C(0x525ea);return;} }
case UINT32_C(0x5260f): { /* shr cx, 1 */ tick(s,UINT32_C(0x5260f),3); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52612): { /* je 0x5261b */ tick(s,UINT32_C(0x52612),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5261b);return;} }
case UINT32_C(0x52614): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x52614),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x52617): { /* add edx, edx */ tick(s,UINT32_C(0x52617),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52619): { /* jae 0x525d7 */ tick(s,UINT32_C(0x52619),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x525d7);return;} }
case UINT32_C(0x5261b): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5261b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x5261e): { /* sub edi, edi */ tick(s,UINT32_C(0x5261e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x52620): { /* push eax */ tick(s,UINT32_C(0x52620),1); push(s,s->r[0],32); }
case UINT32_C(0x52621): { /* sub cx, 0x3fff */ tick(s,UINT32_C(0x52621),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52626): { /* sar cx, 1 */ tick(s,UINT32_C(0x52626),3); uint32_t v=shift(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52629): { /* jb 0x52631 */ tick(s,UINT32_C(0x52629),2); if((s->flags&CF)){s->ip=UINT32_C(0x52631);return;} }
case UINT32_C(0x5262b): { /* shr edx, 1 */ tick(s,UINT32_C(0x5262b),2); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x5262d): { /* rcr ebx, 1 */ tick(s,UINT32_C(0x5262d),2); uint32_t v=shift(s,6,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x5262f): { /* rcr edi, 1 */ tick(s,UINT32_C(0x5262f),2); uint32_t v=shift(s,6,s->r[7],UINT32_C(0x1),32);s->r[7]=(v); }
case UINT32_C(0x52631): { /* add cx, 0x3fff */ tick(s,UINT32_C(0x52631),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3fff),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52636): { /* mov word ptr [eax + 8], cx */ tick(s,UINT32_C(0x52636),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5263a): { /* mov ecx, edx */ tick(s,UINT32_C(0x5263a),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x5263c): { /* mov eax, ebx */ tick(s,UINT32_C(0x5263c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5263e): { /* mov esi, edx */ tick(s,UINT32_C(0x5263e),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x52640): { /* stc  */ tick(s,UINT32_C(0x52640),1); s->flags|=CF; }
case UINT32_C(0x52641): { /* rcr esi, 1 */ tick(s,UINT32_C(0x52641),2); uint32_t v=shift(s,6,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x52643): { /* inc edx */ tick(s,UINT32_C(0x52643),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52644): { /* je 0x52664 */ tick(s,UINT32_C(0x52644),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52664);return;} }
case UINT32_C(0x52646): { /* dec edx */ tick(s,UINT32_C(0x52646),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52647): { /* div esi */ tick(s,UINT32_C(0x52647),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x52649): { /* dec esi */ tick(s,UINT32_C(0x52649),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5264a): { /* cmp esi, eax */ tick(s,UINT32_C(0x5264a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x5264c): { /* jbe 0x52659 */ tick(s,UINT32_C(0x5264c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x52659);return;} }
case UINT32_C(0x5264e): { /* inc esi */ tick(s,UINT32_C(0x5264e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5264f): { /* add esi, eax */ tick(s,UINT32_C(0x5264f),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x52651): { /* rcr esi, 1 */ tick(s,UINT32_C(0x52651),2); uint32_t v=shift(s,6,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x52653): { /* mov edx, ecx */ tick(s,UINT32_C(0x52653),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x52655): { /* mov eax, ebx */ tick(s,UINT32_C(0x52655),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52657): { /* jmp 0x52647 */ tick(s,UINT32_C(0x52657),2); s->ip=UINT32_C(0x52647);return; }
case UINT32_C(0x52659): { /* inc esi */ tick(s,UINT32_C(0x52659),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5265a): { /* mov ecx, eax */ tick(s,UINT32_C(0x5265a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5265c): { /* mov eax, edi */ tick(s,UINT32_C(0x5265c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5265e): { /* div esi */ tick(s,UINT32_C(0x5265e),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x52660): { /* add esi, ecx */ tick(s,UINT32_C(0x52660),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x52662): { /* jmp 0x5266d */ tick(s,UINT32_C(0x52662),2); s->ip=UINT32_C(0x5266d);return; }
case UINT32_C(0x52664): { /* cmp eax, esi */ tick(s,UINT32_C(0x52664),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x52666): { /* je 0x52676 */ tick(s,UINT32_C(0x52666),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52676);return;} }
case UINT32_C(0x52668): { /* xchg edx, eax */ tick(s,UINT32_C(0x52668),1); uint32_t a=s->r[2],b=s->r[0];s->r[2]=(b);s->r[0]=(a); }
case UINT32_C(0x52669): { /* mov eax, edi */ tick(s,UINT32_C(0x52669),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5266b): { /* div esi */ tick(s,UINT32_C(0x5266b),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x5266d): { /* sub edx, edx */ tick(s,UINT32_C(0x5266d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5266f): { /* stc  */ tick(s,UINT32_C(0x5266f),1); s->flags|=CF; }
case UINT32_C(0x52670): { /* rcr esi, 1 */ tick(s,UINT32_C(0x52670),2); uint32_t v=shift(s,6,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x52672): { /* rcr eax, 1 */ tick(s,UINT32_C(0x52672),2); uint32_t v=shift(s,6,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x52674): { /* adc eax, edx */ tick(s,UINT32_C(0x52674),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52676): { /* adc edx, esi */ tick(s,UINT32_C(0x52676),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52678): { /* pop esi */ tick(s,UINT32_C(0x52678),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52679): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x52679),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x5267b): { /* mov dword ptr [esi + 4], edx */ tick(s,UINT32_C(0x5267b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[2],32); }
case UINT32_C(0x5267e): { /* pop ebx */ tick(s,UINT32_C(0x5267e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5267f): { /* pop ecx */ tick(s,UINT32_C(0x5267f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52680): { /* pop edx */ tick(s,UINT32_C(0x52680),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52681): { /* pop esi */ tick(s,UINT32_C(0x52681),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52682): { /* pop edi */ tick(s,UINT32_C(0x52682),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52683): { /* ret  */ tick(s,UINT32_C(0x52683),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x526a4): { /* push ebp */ tick(s,UINT32_C(0x526a4),1); push(s,s->r[5],32); }
case UINT32_C(0x526a5): { /* push edi */ tick(s,UINT32_C(0x526a5),1); push(s,s->r[7],32); }
case UINT32_C(0x526a6): { /* push ecx */ tick(s,UINT32_C(0x526a6),1); push(s,s->r[1],32); }
case UINT32_C(0x526a7): { /* push ebx */ tick(s,UINT32_C(0x526a7),1); push(s,s->r[3],32); }
case UINT32_C(0x526a8): { /* push esi */ tick(s,UINT32_C(0x526a8),1); push(s,s->r[6],32); }
case UINT32_C(0x526a9): { /* push edx */ tick(s,UINT32_C(0x526a9),1); push(s,s->r[2],32); }
case UINT32_C(0x526aa): { /* push eax */ tick(s,UINT32_C(0x526aa),1); push(s,s->r[0],32); }
case UINT32_C(0x526ab): { /* mov ebp, esp */ tick(s,UINT32_C(0x526ab),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x526ad): { /* mov edi, ecx */ tick(s,UINT32_C(0x526ad),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x526af): { /* mov eax, dword ptr cs:[edi] */ tick(s,UINT32_C(0x526af),3); s->r[0]=(rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x526b2): { /* mov edx, dword ptr cs:[edi + 4] */ tick(s,UINT32_C(0x526b2),4); s->r[2]=(rd(s,(sb(s,1)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x526b6): { /* mov si, word ptr cs:[edi + 8] */ tick(s,UINT32_C(0x526b6),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x526bb): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x526bb),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x526be): { /* mov si, word ptr [ebp + 8] */ tick(s,UINT32_C(0x526be),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x526c2): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x526c2),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x526c5): { /* mov ebx, dword ptr [ebp] */ tick(s,UINT32_C(0x526c5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x526c8): { /* mov ecx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x526c8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x526cb): { /* call 0x514a6 */ tick(s,UINT32_C(0x526cb),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x526d0),32);s->ip=target;return; }
case UINT32_C(0x526d0): { /* lea edi, [edi + 0xa] */ tick(s,UINT32_C(0x526d0),3); s->r[7]=((UINT32_C(0xa) + s->r[7])); }
case UINT32_C(0x526d3): { /* mov ebx, dword ptr cs:[edi] */ tick(s,UINT32_C(0x526d3),3); s->r[3]=(rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x526d6): { /* mov ecx, dword ptr cs:[edi + 4] */ tick(s,UINT32_C(0x526d6),4); s->r[1]=(rd(s,(sb(s,1)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x526da): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x526da),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x526dd): { /* mov si, word ptr cs:[edi + 8] */ tick(s,UINT32_C(0x526dd),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x526e2): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x526e2),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x526e5): { /* call 0x510a2 */ tick(s,UINT32_C(0x526e5),5); uint32_t target=UINT32_C(0x510a2);push(s,UINT32_C(0x526ea),32);s->ip=target;return; }
case UINT32_C(0x526ea): { /* dec dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x526ea),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),v,32); }
case UINT32_C(0x526ed): { /* jne 0x526bb */ tick(s,UINT32_C(0x526ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x526bb);return;} }
case UINT32_C(0x526ef): { /* add esp, 0x10 */ tick(s,UINT32_C(0x526ef),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x526f2): { /* pop ecx */ tick(s,UINT32_C(0x526f2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x526f3): { /* pop edi */ tick(s,UINT32_C(0x526f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x526f4): { /* pop ebp */ tick(s,UINT32_C(0x526f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x526f5): { /* ret  */ tick(s,UINT32_C(0x526f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x526f6): { /* push edi */ tick(s,UINT32_C(0x526f6),1); push(s,s->r[7],32); }
case UINT32_C(0x526f7): { /* push esi */ tick(s,UINT32_C(0x526f7),1); push(s,s->r[6],32); }
case UINT32_C(0x526f8): { /* push ecx */ tick(s,UINT32_C(0x526f8),1); push(s,s->r[1],32); }
case UINT32_C(0x526f9): { /* push ebx */ tick(s,UINT32_C(0x526f9),1); push(s,s->r[3],32); }
case UINT32_C(0x526fa): { /* push edx */ tick(s,UINT32_C(0x526fa),1); push(s,s->r[2],32); }
case UINT32_C(0x526fb): { /* mov edi, eax */ tick(s,UINT32_C(0x526fb),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x526fd): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x526fd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x526ff): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x526ff),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52702): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52702),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52706): { /* shl esi, 0x10 */ tick(s,UINT32_C(0x52706),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52709): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52709),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5270d): { /* mov ebx, eax */ tick(s,UINT32_C(0x5270d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5270f): { /* mov ecx, edx */ tick(s,UINT32_C(0x5270f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x52711): { /* call 0x514a6 */ tick(s,UINT32_C(0x52711),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x52716),32);s->ip=target;return; }
case UINT32_C(0x52716): { /* pop ecx */ tick(s,UINT32_C(0x52716),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52717): { /* pop ebx */ tick(s,UINT32_C(0x52717),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52718): { /* call 0x526a4 */ tick(s,UINT32_C(0x52718),5); uint32_t target=UINT32_C(0x526a4);push(s,UINT32_C(0x5271d),32);s->ip=target;return; }
case UINT32_C(0x5271d): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x5271d),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x52720): { /* mov ebx, dword ptr [edi] */ tick(s,UINT32_C(0x52720),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x52722): { /* mov ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x52722),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x52725): { /* mov si, word ptr [edi + 8] */ tick(s,UINT32_C(0x52725),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52729): { /* rol esi, 0x10 */ tick(s,UINT32_C(0x52729),3); uint32_t v=shift(s,3,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x5272c): { /* call 0x514a6 */ tick(s,UINT32_C(0x5272c),5); uint32_t target=UINT32_C(0x514a6);push(s,UINT32_C(0x52731),32);s->ip=target;return; }
case UINT32_C(0x52731): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x52731),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x52733): { /* mov dword ptr [edi + 4], edx */ tick(s,UINT32_C(0x52733),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[2],32); }
case UINT32_C(0x52736): { /* mov word ptr [edi + 8], si */ tick(s,UINT32_C(0x52736),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5273a): { /* pop ecx */ tick(s,UINT32_C(0x5273a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5273b): { /* pop esi */ tick(s,UINT32_C(0x5273b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5273c): { /* pop edi */ tick(s,UINT32_C(0x5273c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5273d): { /* ret  */ tick(s,UINT32_C(0x5273d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5273e): { /* ret  */ tick(s,UINT32_C(0x5273e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52740): { /* push ax */ tick(s,UINT32_C(0x52740),2); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52742): { /* wait  */ tick(s,UINT32_C(0x52742),1);  }
case UINT32_C(0x52743): { /* fninit  */ tick(s,UINT32_C(0x52743),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x52745): { /* fld1  */ tick(s,UINT32_C(0x52745),2); fp_push(s,1); }
case UINT32_C(0x52747): { /* fldz  */ tick(s,UINT32_C(0x52747),2); fp_push(s,0); }
case UINT32_C(0x52749): { /* fdivp st(1) */ tick(s,UINT32_C(0x52749),2); s->fp[(s->top+1)&7]=s->fp[(s->top+1)&7] / s->fp[s->top];fp_pop(s); }
case UINT32_C(0x5274b): { /* fld st(0) */ tick(s,UINT32_C(0x5274b),2); fp_push(s,s->fp[(s->top+0)&7]); }
case UINT32_C(0x5274d): { /* fchs  */ tick(s,UINT32_C(0x5274d),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x5274f): { /* fcompp  */ tick(s,UINT32_C(0x5274f),2); fp_compare(s,s->fp[s->top],s->fp[(s->top+1)&7]);fp_pop(s);fp_pop(s); }
case UINT32_C(0x52751): { /* wait  */ tick(s,UINT32_C(0x52751),1);  }
case UINT32_C(0x52752): { /* fnstsw ax */ tick(s,UINT32_C(0x52752),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52754): { /* mov al, 2 */ tick(s,UINT32_C(0x52754),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52756): { /* sahf  */ tick(s,UINT32_C(0x52756),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52757): { /* je 0x5275f */ tick(s,UINT32_C(0x52757),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5275f);return;} }
case UINT32_C(0x5275d): { /* mov al, 3 */ tick(s,UINT32_C(0x5275d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5275f): { /* wait  */ tick(s,UINT32_C(0x5275f),1);  }
case UINT32_C(0x52760): { /* fninit  */ tick(s,UINT32_C(0x52760),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x52762): { /* wait  */ tick(s,UINT32_C(0x52762),1);  }
case UINT32_C(0x52763): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x52763),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x52766): { /* xchg word ptr [esp], ax */ tick(s,UINT32_C(0x52766),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5276a): { /* pop ax */ tick(s,UINT32_C(0x5276a),2); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5276c): { /* ret  */ tick(s,UINT32_C(0x5276c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52770): { /* push ebx */ tick(s,UINT32_C(0x52770),1); push(s,s->r[3],32); }
case UINT32_C(0x52771): { /* test edx, 0x7ff00000 */ tick(s,UINT32_C(0x52771),6); uint32_t a=s->r[2],b=UINT32_C(0x7ff00000),v=alu(s,4,a,b,32); }
case UINT32_C(0x52777): { /* je 0x527c4 */ tick(s,UINT32_C(0x52777),2); if((s->flags&ZF)){s->ip=UINT32_C(0x527c4);return;} }
case UINT32_C(0x52779): { /* sub ebx, ebx */ tick(s,UINT32_C(0x52779),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5277b): { /* add eax, eax */ tick(s,UINT32_C(0x5277b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5277d): { /* adc edx, edx */ tick(s,UINT32_C(0x5277d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5277f): { /* rcr ebx, 1 */ tick(s,UINT32_C(0x5277f),2); uint32_t v=shift(s,6,s->r[3],UINT32_C(0x1),32);s->r[3]=(v); }
case UINT32_C(0x52781): { /* add eax, 0x20000000 */ tick(s,UINT32_C(0x52781),5); uint32_t a=s->r[0],b=UINT32_C(0x20000000),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52786): { /* adc edx, 0 */ tick(s,UINT32_C(0x52786),3); uint32_t a=s->r[2],b=UINT32_C(0x0),v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52789): { /* je 0x527bb */ tick(s,UINT32_C(0x52789),6); if((s->flags&ZF)){s->ip=UINT32_C(0x527bb);return;} }
case UINT32_C(0x5278f): { /* cmp edx, 0x8fe00000 */ tick(s,UINT32_C(0x5278f),6); uint32_t a=s->r[2],b=UINT32_C(0x8fe00000),v=alu(s,2,a,b,32); }
case UINT32_C(0x52795): { /* jae 0x527bb */ tick(s,UINT32_C(0x52795),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x527bb);return;} }
case UINT32_C(0x5279b): { /* cmp edx, 0x70200000 */ tick(s,UINT32_C(0x5279b),6); uint32_t a=s->r[2],b=UINT32_C(0x70200000),v=alu(s,2,a,b,32); }
case UINT32_C(0x527a1): { /* jb 0x527c4 */ tick(s,UINT32_C(0x527a1),6); if((s->flags&CF)){s->ip=UINT32_C(0x527c4);return;} }
case UINT32_C(0x527a7): { /* sub edx, 0x70000000 */ tick(s,UINT32_C(0x527a7),6); uint32_t a=s->r[2],b=UINT32_C(0x70000000),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x527ad): { /* add eax, eax */ tick(s,UINT32_C(0x527ad),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x527af): { /* adc edx, edx */ tick(s,UINT32_C(0x527af),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x527b1): { /* add eax, eax */ tick(s,UINT32_C(0x527b1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x527b3): { /* adc edx, edx */ tick(s,UINT32_C(0x527b3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,1,a,b,32);s->r[2]=(v); }
case UINT32_C(0x527b5): { /* or edx, ebx */ tick(s,UINT32_C(0x527b5),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x527b7): { /* mov eax, edx */ tick(s,UINT32_C(0x527b7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x527b9): { /* pop ebx */ tick(s,UINT32_C(0x527b9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x527ba): { /* ret  */ tick(s,UINT32_C(0x527ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x527bb): { /* mov eax, 0x7f800000 */ tick(s,UINT32_C(0x527bb),5); s->r[0]=(UINT32_C(0x7f800000)); }
case UINT32_C(0x527c0): { /* or eax, ebx */ tick(s,UINT32_C(0x527c0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x527c2): { /* pop ebx */ tick(s,UINT32_C(0x527c2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x527c3): { /* ret  */ tick(s,UINT32_C(0x527c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x527c4): { /* sub eax, eax */ tick(s,UINT32_C(0x527c4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x527c6): { /* pop ebx */ tick(s,UINT32_C(0x527c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x527c7): { /* ret  */ tick(s,UINT32_C(0x527c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x527c8): { /* cmp word ptr [0x6c90c], 0 */ tick(s,UINT32_C(0x527c8),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c90c))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x527d0): { /* jne 0x527dd */ tick(s,UINT32_C(0x527d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x527dd);return;} }
case UINT32_C(0x527d2): { /* cmp byte ptr [0x6c6ac], 0 */ tick(s,UINT32_C(0x527d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c6ac))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x527d9): { /* je 0x527dd */ tick(s,UINT32_C(0x527d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x527dd);return;} }
case UINT32_C(0x527db): { /* jmp 0x527de */ tick(s,UINT32_C(0x527db),2); s->ip=UINT32_C(0x527de);return; }
case UINT32_C(0x527dd): { /* ret  */ tick(s,UINT32_C(0x527dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x527de): { /* push eax */ tick(s,UINT32_C(0x527de),1); push(s,s->r[0],32); }
case UINT32_C(0x527df): { /* push ebx */ tick(s,UINT32_C(0x527df),1); push(s,s->r[3],32); }
case UINT32_C(0x527e0): { /* push ecx */ tick(s,UINT32_C(0x527e0),1); push(s,s->r[1],32); }
case UINT32_C(0x527e1): { /* push edx */ tick(s,UINT32_C(0x527e1),1); push(s,s->r[2],32); }
case UINT32_C(0x527e2): { /* push es */ tick(s,UINT32_C(0x527e2),1); push(s,s->seg[0],32); }
case UINT32_C(0x527e3): { /* push ds */ tick(s,UINT32_C(0x527e3),1); push(s,s->seg[3],32); }
case UINT32_C(0x527e4): { /* cmp byte ptr [0x6c70a], 0 */ tick(s,UINT32_C(0x527e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x527eb): { /* jne 0x527f4 */ tick(s,UINT32_C(0x527eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x527f4);return;} }
case UINT32_C(0x527ed): { /* call 0x530f8 */ tick(s,UINT32_C(0x527ed),5); uint32_t target=UINT32_C(0x530f8);push(s,UINT32_C(0x527f2),32);s->ip=target;return; }
case UINT32_C(0x527f2): { /* jmp 0x52819 */ tick(s,UINT32_C(0x527f2),2); s->ip=UINT32_C(0x52819);return; }
case UINT32_C(0x527f4): { /* cmp byte ptr [0x6c70a], 1 */ tick(s,UINT32_C(0x527f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x527fb): { /* jne 0x52804 */ tick(s,UINT32_C(0x527fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52804);return;} }
case UINT32_C(0x527fd): { /* call 0x530b4 */ tick(s,UINT32_C(0x527fd),5); uint32_t target=UINT32_C(0x530b4);push(s,UINT32_C(0x52802),32);s->ip=target;return; }
case UINT32_C(0x52802): { /* jmp 0x52819 */ tick(s,UINT32_C(0x52802),2); s->ip=UINT32_C(0x52819);return; }
case UINT32_C(0x52804): { /* cmp byte ptr [0x6c70a], 9 */ tick(s,UINT32_C(0x52804),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x5280b): { /* jne 0x52814 */ tick(s,UINT32_C(0x5280b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52814);return;} }
case UINT32_C(0x5280d): { /* call 0x5314c */ tick(s,UINT32_C(0x5280d),5); uint32_t target=UINT32_C(0x5314c);push(s,UINT32_C(0x52812),32);s->ip=target;return; }
case UINT32_C(0x52812): { /* jmp 0x52819 */ tick(s,UINT32_C(0x52812),2); s->ip=UINT32_C(0x52819);return; }
case UINT32_C(0x52814): { /* call 0x531a4 */ tick(s,UINT32_C(0x52814),5); uint32_t target=UINT32_C(0x531a4);push(s,UINT32_C(0x52819),32);s->ip=target;return; }
case UINT32_C(0x52819): { /* pop ds */ tick(s,UINT32_C(0x52819),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5281a): { /* call 0x52884 */ tick(s,UINT32_C(0x5281a),5); uint32_t target=UINT32_C(0x52884);push(s,UINT32_C(0x5281f),32);s->ip=target;return; }
case UINT32_C(0x5281f): { /* pop es */ tick(s,UINT32_C(0x5281f),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52820): { /* pop edx */ tick(s,UINT32_C(0x52820),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52821): { /* pop ecx */ tick(s,UINT32_C(0x52821),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x52822): { /* pop ebx */ tick(s,UINT32_C(0x52822),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52823): { /* pop eax */ tick(s,UINT32_C(0x52823),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x52824): { /* ret  */ tick(s,UINT32_C(0x52824),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52825): { /* cmp word ptr [0x6c90c], 0 */ tick(s,UINT32_C(0x52825),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c90c))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5282d): { /* jne 0x52830 */ tick(s,UINT32_C(0x5282d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52830);return;} }
case UINT32_C(0x5282f): { /* ret  */ tick(s,UINT32_C(0x5282f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52830): { /* push eax */ tick(s,UINT32_C(0x52830),1); push(s,s->r[0],32); }
case UINT32_C(0x52831): { /* push ebx */ tick(s,UINT32_C(0x52831),1); push(s,s->r[3],32); }
case UINT32_C(0x52832): { /* push edx */ tick(s,UINT32_C(0x52832),1); push(s,s->r[2],32); }
case UINT32_C(0x52833): { /* push ds */ tick(s,UINT32_C(0x52833),1); push(s,s->seg[3],32); }
case UINT32_C(0x52834): { /* sub esp, 4 */ tick(s,UINT32_C(0x52834),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52837): { /* wait  */ tick(s,UINT32_C(0x52837),1);  }
case UINT32_C(0x52838): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x52838),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x5283b): { /* wait  */ tick(s,UINT32_C(0x5283b),1);  }
case UINT32_C(0x5283c): { /* mov byte ptr [esp], 0x7f */ tick(s,UINT32_C(0x5283c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x7f),8); }
case UINT32_C(0x52840): { /* wait  */ tick(s,UINT32_C(0x52840),1);  }
case UINT32_C(0x52841): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x52841),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x52844): { /* wait  */ tick(s,UINT32_C(0x52844),1);  }
case UINT32_C(0x52845): { /* add esp, 4 */ tick(s,UINT32_C(0x52845),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52848): { /* cmp byte ptr [0x6c70a], 0 */ tick(s,UINT32_C(0x52848),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5284f): { /* jne 0x52858 */ tick(s,UINT32_C(0x5284f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52858);return;} }
case UINT32_C(0x52851): { /* call 0x53134 */ tick(s,UINT32_C(0x52851),5); uint32_t target=UINT32_C(0x53134);push(s,UINT32_C(0x52856),32);s->ip=target;return; }
case UINT32_C(0x52856): { /* jmp 0x5287d */ tick(s,UINT32_C(0x52856),2); s->ip=UINT32_C(0x5287d);return; }
case UINT32_C(0x52858): { /* cmp byte ptr [0x6c70a], 1 */ tick(s,UINT32_C(0x52858),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x5285f): { /* jne 0x52868 */ tick(s,UINT32_C(0x5285f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52868);return;} }
case UINT32_C(0x52861): { /* call 0x530df */ tick(s,UINT32_C(0x52861),5); uint32_t target=UINT32_C(0x530df);push(s,UINT32_C(0x52866),32);s->ip=target;return; }
case UINT32_C(0x52866): { /* jmp 0x5287d */ tick(s,UINT32_C(0x52866),2); s->ip=UINT32_C(0x5287d);return; }
case UINT32_C(0x52868): { /* cmp byte ptr [0x6c70a], 9 */ tick(s,UINT32_C(0x52868),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c70a))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x5286f): { /* jne 0x52878 */ tick(s,UINT32_C(0x5286f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52878);return;} }
case UINT32_C(0x52871): { /* call 0x531a3 */ tick(s,UINT32_C(0x52871),5); uint32_t target=UINT32_C(0x531a3);push(s,UINT32_C(0x52876),32);s->ip=target;return; }
case UINT32_C(0x52876): { /* jmp 0x5287d */ tick(s,UINT32_C(0x52876),2); s->ip=UINT32_C(0x5287d);return; }
case UINT32_C(0x52878): { /* call 0x53264 */ tick(s,UINT32_C(0x52878),5); uint32_t target=UINT32_C(0x53264);push(s,UINT32_C(0x5287d),32);s->ip=target;return; }
case UINT32_C(0x5287d): { /* pop ds */ tick(s,UINT32_C(0x5287d),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5287e): { /* pop edx */ tick(s,UINT32_C(0x5287e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5287f): { /* pop ebx */ tick(s,UINT32_C(0x5287f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52880): { /* pop eax */ tick(s,UINT32_C(0x52880),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x52881): { /* ret  */ tick(s,UINT32_C(0x52881),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52884): { /* sub esp, 4 */ tick(s,UINT32_C(0x52884),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52887): { /* wait  */ tick(s,UINT32_C(0x52887),1);  }
case UINT32_C(0x52888): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x52888),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x5288b): { /* wait  */ tick(s,UINT32_C(0x5288b),1);  }
case UINT32_C(0x5288c): { /* and word ptr [esp], 0xfff2 */ tick(s,UINT32_C(0x5288c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),b=UINT32_C(0xfff2),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,16); }
case UINT32_C(0x52891): { /* wait  */ tick(s,UINT32_C(0x52891),1);  }
case UINT32_C(0x52892): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x52892),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x52895): { /* wait  */ tick(s,UINT32_C(0x52895),1);  }
case UINT32_C(0x52896): { /* add esp, 4 */ tick(s,UINT32_C(0x52896),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52899): { /* ret  */ tick(s,UINT32_C(0x52899),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5289a): { /* push eax */ tick(s,UINT32_C(0x5289a),1); push(s,s->r[0],32); }
case UINT32_C(0x5289b): { /* mov al, 0x20 */ tick(s,UINT32_C(0x5289b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5289d): { /* out 0x20, al */ tick(s,UINT32_C(0x5289d),2); fail(s,"unsupported out"); }
case UINT32_C(0x5289f): { /* out 0xa0, al */ tick(s,UINT32_C(0x5289f),2); fail(s,"unsupported out"); }
case UINT32_C(0x528a1): { /* xor ax, ax */ tick(s,UINT32_C(0x528a1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x528a4): { /* out 0xf0, al */ tick(s,UINT32_C(0x528a4),2); fail(s,"unsupported out"); }
case UINT32_C(0x528a6): { /* pop eax */ tick(s,UINT32_C(0x528a6),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x528a7): { /* push eax */ tick(s,UINT32_C(0x528a7),1); push(s,s->r[0],32); }
case UINT32_C(0x528a8): { /* push ebx */ tick(s,UINT32_C(0x528a8),1); push(s,s->r[3],32); }
case UINT32_C(0x528a9): { /* push ecx */ tick(s,UINT32_C(0x528a9),1); push(s,s->r[1],32); }
case UINT32_C(0x528aa): { /* push edx */ tick(s,UINT32_C(0x528aa),1); push(s,s->r[2],32); }
case UINT32_C(0x528ab): { /* push esi */ tick(s,UINT32_C(0x528ab),1); push(s,s->r[6],32); }
case UINT32_C(0x528ac): { /* push edi */ tick(s,UINT32_C(0x528ac),1); push(s,s->r[7],32); }
case UINT32_C(0x528ad): { /* push ebp */ tick(s,UINT32_C(0x528ad),1); push(s,s->r[5],32); }
case UINT32_C(0x528ae): { /* push ds */ tick(s,UINT32_C(0x528ae),1); push(s,s->seg[3],32); }
case UINT32_C(0x528af): { /* push es */ tick(s,UINT32_C(0x528af),1); push(s,s->seg[0],32); }
case UINT32_C(0x528b0): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x528b0),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x528b3): { /* mov ebp, esp */ tick(s,UINT32_C(0x528b3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x528b5): { /* fnstenv [ebp] */ tick(s,UINT32_C(0x528b5),3); uint32_t a=(sb(s,2)+(UINT32_C(0x0) + s->r[5]));bounds(s,a,28);memset(s->mem+a,0,28);wr(s,a,s->fp_control,16);wr(s,a+4,s->fp_status|(s->top<<11),16);wr(s,a+8,65535,16); }
case UINT32_C(0x528b8): { /* wait  */ tick(s,UINT32_C(0x528b8),1);  }
case UINT32_C(0x528b9): { /* wait  */ tick(s,UINT32_C(0x528b9),1);  }
case UINT32_C(0x528ba): { /* fnclex  */ tick(s,UINT32_C(0x528ba),2); s->fp_status=0; }
case UINT32_C(0x528bc): { /* wait  */ tick(s,UINT32_C(0x528bc),1);  }
case UINT32_C(0x528bd): { /* fdisi8087_nop  */ tick(s,UINT32_C(0x528bd),2); fail(s,"unsupported fdisi8087_nop"); }
case UINT32_C(0x528bf): { /* sti  */ tick(s,UINT32_C(0x528bf),1);  }
case UINT32_C(0x528c0): { /* call 0x4ad94 */ tick(s,UINT32_C(0x528c0),5); uint32_t target=UINT32_C(0x4ad94);push(s,UINT32_C(0x528c5),32);s->ip=target;return; }
case UINT32_C(0x528c5): { /* mov edx, dword ptr [ebp] */ tick(s,UINT32_C(0x528c5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x528c8): { /* not edx */ tick(s,UINT32_C(0x528c8),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x528ca): { /* mov dh, 0xff */ tick(s,UINT32_C(0x528ca),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x528cc): { /* and edx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x528cc),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x528cf): { /* mov es, word ptr [ebp + 0x10] */ tick(s,UINT32_C(0x528cf),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),16)); }
case UINT32_C(0x528d2): { /* mov edi, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x528d2),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x528d5): { /* mov bx, word ptr es:[edi] */ tick(s,UINT32_C(0x528d5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x528d9): { /* inc edi */ tick(s,UINT32_C(0x528d9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x528da): { /* cmp bl, 0xd8 */ tick(s,UINT32_C(0x528da),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd8),v=alu(s,2,a,b,8); }
case UINT32_C(0x528dd): { /* jb 0x528d5 */ tick(s,UINT32_C(0x528dd),2); if((s->flags&CF)){s->ip=UINT32_C(0x528d5);return;} }
case UINT32_C(0x528df): { /* cmp bl, 0xdf */ tick(s,UINT32_C(0x528df),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x528e2): { /* ja 0x528d5 */ tick(s,UINT32_C(0x528e2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x528d5);return;} }
case UINT32_C(0x528e4): { /* mov es, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x528e4),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)); }
case UINT32_C(0x528e7): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x528e7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x528ea): { /* xchg bh, bl */ tick(s,UINT32_C(0x528ea),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff));s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((b) & UINT32_C(0xff)) << 8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x528ec): { /* mov cl, 0 */ tick(s,UINT32_C(0x528ec),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x528ee): { /* test dl, 0x20 */ tick(s,UINT32_C(0x528ee),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x528f1): { /* je 0x528f7 */ tick(s,UINT32_C(0x528f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x528f7);return;} }
case UINT32_C(0x528f3): { /* mov cl, 0x86 */ tick(s,UINT32_C(0x528f3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x86)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x528f5): { /* jmp 0x52943 */ tick(s,UINT32_C(0x528f5),2); s->ip=UINT32_C(0x52943);return; }
case UINT32_C(0x528f7): { /* test dl, 0x40 */ tick(s,UINT32_C(0x528f7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x528fa): { /* je 0x5290b */ tick(s,UINT32_C(0x528fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5290b);return;} }
case UINT32_C(0x528fc): { /* test dx, 0x200 */ tick(s,UINT32_C(0x528fc),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,4,a,b,16); }
case UINT32_C(0x52901): { /* jne 0x52907 */ tick(s,UINT32_C(0x52901),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52907);return;} }
case UINT32_C(0x52903): { /* mov cl, 0x8b */ tick(s,UINT32_C(0x52903),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8b)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52905): { /* jmp 0x52909 */ tick(s,UINT32_C(0x52905),2); s->ip=UINT32_C(0x52909);return; }
case UINT32_C(0x52907): { /* mov cl, 0x8a */ tick(s,UINT32_C(0x52907),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8a)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52909): { /* jmp 0x52943 */ tick(s,UINT32_C(0x52909),2); s->ip=UINT32_C(0x52943);return; }
case UINT32_C(0x5290b): { /* test dl, 1 */ tick(s,UINT32_C(0x5290b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5290e): { /* je 0x52917 */ tick(s,UINT32_C(0x5290e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52917);return;} }
case UINT32_C(0x52910): { /* call 0x529ac */ tick(s,UINT32_C(0x52910),5); uint32_t target=UINT32_C(0x529ac);push(s,UINT32_C(0x52915),32);s->ip=target;return; }
case UINT32_C(0x52915): { /* jmp 0x52943 */ tick(s,UINT32_C(0x52915),2); s->ip=UINT32_C(0x52943);return; }
case UINT32_C(0x52917): { /* test dl, 2 */ tick(s,UINT32_C(0x52917),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x5291a): { /* je 0x52920 */ tick(s,UINT32_C(0x5291a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52920);return;} }
case UINT32_C(0x5291c): { /* mov cl, 0x82 */ tick(s,UINT32_C(0x5291c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x82)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5291e): { /* jmp 0x52943 */ tick(s,UINT32_C(0x5291e),2); s->ip=UINT32_C(0x52943);return; }
case UINT32_C(0x52920): { /* test dl, 8 */ tick(s,UINT32_C(0x52920),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x52923): { /* je 0x5292e */ tick(s,UINT32_C(0x52923),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5292e);return;} }
case UINT32_C(0x52925): { /* call 0x52a30 */ tick(s,UINT32_C(0x52925),5); uint32_t target=UINT32_C(0x52a30);push(s,UINT32_C(0x5292a),32);s->ip=target;return; }
case UINT32_C(0x5292a): { /* mov cl, 0x84 */ tick(s,UINT32_C(0x5292a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x84)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5292c): { /* jmp 0x52943 */ tick(s,UINT32_C(0x5292c),2); s->ip=UINT32_C(0x52943);return; }
case UINT32_C(0x5292e): { /* test dl, 0x10 */ tick(s,UINT32_C(0x5292e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x52931): { /* je 0x52937 */ tick(s,UINT32_C(0x52931),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52937);return;} }
case UINT32_C(0x52933): { /* mov cl, 0x85 */ tick(s,UINT32_C(0x52933),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x85)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52935): { /* jmp 0x52943 */ tick(s,UINT32_C(0x52935),2); s->ip=UINT32_C(0x52943);return; }
case UINT32_C(0x52937): { /* test dl, 4 */ tick(s,UINT32_C(0x52937),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5293a): { /* je 0x52943 */ tick(s,UINT32_C(0x5293a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52943);return;} }
case UINT32_C(0x5293c): { /* call 0x52a83 */ tick(s,UINT32_C(0x5293c),5); uint32_t target=UINT32_C(0x52a83);push(s,UINT32_C(0x52941),32);s->ip=target;return; }
case UINT32_C(0x52941): { /* mov cl, 0x83 */ tick(s,UINT32_C(0x52941),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x83)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52943): { /* cmp cl, 0 */ tick(s,UINT32_C(0x52943),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52946): { /* je 0x52991 */ tick(s,UINT32_C(0x52946),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52991);return;} }
case UINT32_C(0x52948): { /* push dword ptr [0x6c6ec] */ tick(s,UINT32_C(0x52948),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c6ec))),32),32); }
case UINT32_C(0x5294e): { /* mov word ptr [0x6cb2e], ss */ tick(s,UINT32_C(0x5294e),6); wr(s,(sb(s,3)+(UINT32_C(0x6cb2e))),s->seg[2],16); }
case UINT32_C(0x52954): { /* mov dword ptr [0x6cb30], esp */ tick(s,UINT32_C(0x52954),6); wr(s,(sb(s,3)+(UINT32_C(0x6cb30))),s->r[4],32); }
case UINT32_C(0x5295a): { /* push ds */ tick(s,UINT32_C(0x5295a),1); push(s,s->seg[3],32); }
case UINT32_C(0x5295b): { /* pop ss */ tick(s,UINT32_C(0x5295b),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x5295c): { /* lea esp, [0x6cb2e] */ tick(s,UINT32_C(0x5295c),6); s->r[4]=((UINT32_C(0x6cb2e))); }
case UINT32_C(0x52962): { /* lea eax, [0x6c92e] */ tick(s,UINT32_C(0x52962),6); s->r[0]=((UINT32_C(0x6c92e))); }
case UINT32_C(0x52968): { /* mov dword ptr [0x6c6ec], eax */ tick(s,UINT32_C(0x52968),5); wr(s,(sb(s,3)+(UINT32_C(0x6c6ec))),s->r[0],32); }
case UINT32_C(0x5296d): { /* movzx eax, cl */ tick(s,UINT32_C(0x5296d),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x52970): { /* call dword ptr [0x6c714] */ tick(s,UINT32_C(0x52970),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6c714))),32);push(s,UINT32_C(0x52976),32);s->ip=target;return; }
case UINT32_C(0x52976): { /* mov ss, word ptr [0x6cb2e] */ tick(s,UINT32_C(0x52976),6); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6cb2e))),16)); }
case UINT32_C(0x5297c): { /* mov esp, dword ptr [0x6cb30] */ tick(s,UINT32_C(0x5297c),6); s->r[4]=(rd(s,(sb(s,3)+(UINT32_C(0x6cb30))),32)); }
case UINT32_C(0x52982): { /* pop dword ptr [0x6c6ec] */ tick(s,UINT32_C(0x52982),6); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x6c6ec))),v,32); }
case UINT32_C(0x52988): { /* mov word ptr [0x6cb2e], 0 */ tick(s,UINT32_C(0x52988),9); wr(s,(sb(s,3)+(UINT32_C(0x6cb2e))),UINT32_C(0x0),16); }
case UINT32_C(0x52991): { /* wait  */ tick(s,UINT32_C(0x52991),1);  }
case UINT32_C(0x52992): { /* fnclex  */ tick(s,UINT32_C(0x52992),2); s->fp_status=0; }
case UINT32_C(0x52994): { /* and word ptr [ebp], 0xff72 */ tick(s,UINT32_C(0x52994),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),b=UINT32_C(0xff72),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),v,16); }
case UINT32_C(0x5299a): { /* wait  */ tick(s,UINT32_C(0x5299a),1);  }
case UINT32_C(0x5299b): { /* fldcw word ptr [ebp] */ tick(s,UINT32_C(0x5299b),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16); }
case UINT32_C(0x5299e): { /* wait  */ tick(s,UINT32_C(0x5299e),1);  }
case UINT32_C(0x5299f): { /* add esp, 0x1c */ tick(s,UINT32_C(0x5299f),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x529a2): { /* pop es */ tick(s,UINT32_C(0x529a2),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x529a3): { /* pop ds */ tick(s,UINT32_C(0x529a3),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x529a4): { /* pop ebp */ tick(s,UINT32_C(0x529a4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x529a5): { /* pop edi */ tick(s,UINT32_C(0x529a5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x529a6): { /* pop esi */ tick(s,UINT32_C(0x529a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x529a7): { /* pop edx */ tick(s,UINT32_C(0x529a7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x529a8): { /* pop ecx */ tick(s,UINT32_C(0x529a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x529a9): { /* pop ebx */ tick(s,UINT32_C(0x529a9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x529aa): { /* pop eax */ tick(s,UINT32_C(0x529aa),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x529ab): { /* iretd  */ tick(s,UINT32_C(0x529ab),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x529ac): { /* mov cl, 0x81 */ tick(s,UINT32_C(0x529ac),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x81)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x529ae): { /* cmp bx, 0xd9fa */ tick(s,UINT32_C(0x529ae),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9fa),v=alu(s,2,a,b,16); }
case UINT32_C(0x529b3): { /* jne 0x529b8 */ tick(s,UINT32_C(0x529b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x529b8);return;} }
case UINT32_C(0x529b5): { /* mov cl, 0x88 */ tick(s,UINT32_C(0x529b5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x88)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x529b7): { /* ret  */ tick(s,UINT32_C(0x529b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x529b8): { /* cmp bx, 0xd9f8 */ tick(s,UINT32_C(0x529b8),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9f8),v=alu(s,2,a,b,16); }
case UINT32_C(0x529bd): { /* je 0x529c4 */ tick(s,UINT32_C(0x529bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x529c4);return;} }
case UINT32_C(0x529bf): { /* cmp bx, 0xd9f5 */ tick(s,UINT32_C(0x529bf),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9f5),v=alu(s,2,a,b,16); }
case UINT32_C(0x529c4): { /* jne 0x529c8 */ tick(s,UINT32_C(0x529c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x529c8);return;} }
case UINT32_C(0x529c6): { /* jmp 0x52a2f */ tick(s,UINT32_C(0x529c6),2); s->ip=UINT32_C(0x52a2f);return; }
case UINT32_C(0x529c8): { /* mov dx, bx */ tick(s,UINT32_C(0x529c8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x529cb): { /* and dx, 0x310 */ tick(s,UINT32_C(0x529cb),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x310),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x529d0): { /* cmp dx, 0x310 */ tick(s,UINT32_C(0x529d0),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x310),v=alu(s,2,a,b,16); }
case UINT32_C(0x529d5): { /* jne 0x529db */ tick(s,UINT32_C(0x529d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x529db);return;} }
case UINT32_C(0x529d7): { /* mov cl, 0x8d */ tick(s,UINT32_C(0x529d7),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8d)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x529d9): { /* jmp 0x52a2f */ tick(s,UINT32_C(0x529d9),2); s->ip=UINT32_C(0x52a2f);return; }
case UINT32_C(0x529db): { /* and dx, 0x110 */ tick(s,UINT32_C(0x529db),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x529e0): { /* cmp dx, 0x110 */ tick(s,UINT32_C(0x529e0),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,2,a,b,16); }
case UINT32_C(0x529e5): { /* jne 0x52a08 */ tick(s,UINT32_C(0x529e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a08);return;} }
case UINT32_C(0x529e7): { /* wait  */ tick(s,UINT32_C(0x529e7),1);  }
case UINT32_C(0x529e8): { /* fstp st(0) */ tick(s,UINT32_C(0x529e8),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x529ea): { /* wait  */ tick(s,UINT32_C(0x529ea),1);  }
case UINT32_C(0x529eb): { /* fldz  */ tick(s,UINT32_C(0x529eb),2); fp_push(s,0); }
case UINT32_C(0x529ed): { /* mov dl, bl */ tick(s,UINT32_C(0x529ed),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x529ef): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x529ef),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x529f2): { /* cmp dl, 0xc0 */ tick(s,UINT32_C(0x529f2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x529f5): { /* je 0x529fc */ tick(s,UINT32_C(0x529f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x529fc);return;} }
case UINT32_C(0x529f7): { /* call 0x52ad7 */ tick(s,UINT32_C(0x529f7),5); uint32_t target=UINT32_C(0x52ad7);push(s,UINT32_C(0x529fc),32);s->ip=target;return; }
case UINT32_C(0x529fc): { /* test bl, 8 */ tick(s,UINT32_C(0x529fc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x529ff): { /* je 0x52a04 */ tick(s,UINT32_C(0x529ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a04);return;} }
case UINT32_C(0x52a01): { /* wait  */ tick(s,UINT32_C(0x52a01),1);  }
case UINT32_C(0x52a02): { /* fstp st(0) */ tick(s,UINT32_C(0x52a02),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x52a04): { /* mov cl, 0x85 */ tick(s,UINT32_C(0x52a04),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x85)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a06): { /* jmp 0x52a2f */ tick(s,UINT32_C(0x52a06),2); s->ip=UINT32_C(0x52a2f);return; }
case UINT32_C(0x52a08): { /* mov dx, bx */ tick(s,UINT32_C(0x52a08),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52a0b): { /* and dx, 0x130 */ tick(s,UINT32_C(0x52a0b),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x130),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52a10): { /* cmp dx, 0x30 */ tick(s,UINT32_C(0x52a10),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16); }
case UINT32_C(0x52a14): { /* jne 0x52a2f */ tick(s,UINT32_C(0x52a14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a2f);return;} }
case UINT32_C(0x52a16): { /* mov dx, word ptr [ebp + 8] */ tick(s,UINT32_C(0x52a16),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52a1a): { /* mov cl, ah */ tick(s,UINT32_C(0x52a1a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a1c): { /* and cl, 0x38 */ tick(s,UINT32_C(0x52a1c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x38),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a1f): { /* shr cl, 2 */ tick(s,UINT32_C(0x52a1f),3); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a22): { /* ror dx, cl */ tick(s,UINT32_C(0x52a22),3); uint32_t v=shift(s,4,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52a25): { /* and dl, 5 */ tick(s,UINT32_C(0x52a25),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a28): { /* cmp dl, 5 */ tick(s,UINT32_C(0x52a28),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x52a2b): { /* jne 0x52a2f */ tick(s,UINT32_C(0x52a2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a2f);return;} }
case UINT32_C(0x52a2d): { /* mov cl, 0x83 */ tick(s,UINT32_C(0x52a2d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x83)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a2f): { /* ret  */ tick(s,UINT32_C(0x52a2f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52a30): { /* cmp bx, 0xd9fd */ tick(s,UINT32_C(0x52a30),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9fd),v=alu(s,2,a,b,16); }
case UINT32_C(0x52a35): { /* jne 0x52a39 */ tick(s,UINT32_C(0x52a35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a39);return;} }
case UINT32_C(0x52a37): { /* jmp 0x52a82 */ tick(s,UINT32_C(0x52a37),2); s->ip=UINT32_C(0x52a82);return; }
case UINT32_C(0x52a39): { /* mov dx, bx */ tick(s,UINT32_C(0x52a39),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52a3c): { /* and dx, 0x110 */ tick(s,UINT32_C(0x52a3c),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52a41): { /* cmp dx, 0x110 */ tick(s,UINT32_C(0x52a41),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,2,a,b,16); }
case UINT32_C(0x52a46): { /* jne 0x52a66 */ tick(s,UINT32_C(0x52a46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a66);return;} }
case UINT32_C(0x52a48): { /* call 0x52a83 */ tick(s,UINT32_C(0x52a48),5); uint32_t target=UINT32_C(0x52a83);push(s,UINT32_C(0x52a4d),32);s->ip=target;return; }
case UINT32_C(0x52a4d): { /* mov dl, bl */ tick(s,UINT32_C(0x52a4d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a4f): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x52a4f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a52): { /* cmp dl, 0xc0 */ tick(s,UINT32_C(0x52a52),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52a55): { /* je 0x52a5c */ tick(s,UINT32_C(0x52a55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a5c);return;} }
case UINT32_C(0x52a57): { /* call 0x52ad7 */ tick(s,UINT32_C(0x52a57),5); uint32_t target=UINT32_C(0x52ad7);push(s,UINT32_C(0x52a5c),32);s->ip=target;return; }
case UINT32_C(0x52a5c): { /* test bl, 8 */ tick(s,UINT32_C(0x52a5c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x52a5f): { /* je 0x52a64 */ tick(s,UINT32_C(0x52a5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a64);return;} }
case UINT32_C(0x52a61): { /* wait  */ tick(s,UINT32_C(0x52a61),1);  }
case UINT32_C(0x52a62): { /* fstp st(0) */ tick(s,UINT32_C(0x52a62),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x52a64): { /* jmp 0x52a82 */ tick(s,UINT32_C(0x52a64),2); s->ip=UINT32_C(0x52a82);return; }
case UINT32_C(0x52a66): { /* mov dl, bl */ tick(s,UINT32_C(0x52a66),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a68): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x52a68),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52a6b): { /* cmp dl, 0xc0 */ tick(s,UINT32_C(0x52a6b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52a6e): { /* jne 0x52a7d */ tick(s,UINT32_C(0x52a6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52a7d);return;} }
case UINT32_C(0x52a70): { /* lea esi, [0x6c918] */ tick(s,UINT32_C(0x52a70),6); s->r[6]=((UINT32_C(0x6c918))); }
case UINT32_C(0x52a76): { /* call 0x52aae */ tick(s,UINT32_C(0x52a76),5); uint32_t target=UINT32_C(0x52aae);push(s,UINT32_C(0x52a7b),32);s->ip=target;return; }
case UINT32_C(0x52a7b): { /* jmp 0x52a82 */ tick(s,UINT32_C(0x52a7b),2); s->ip=UINT32_C(0x52a82);return; }
case UINT32_C(0x52a7d): { /* call 0x52a83 */ tick(s,UINT32_C(0x52a7d),5); uint32_t target=UINT32_C(0x52a83);push(s,UINT32_C(0x52a82),32);s->ip=target;return; }
case UINT32_C(0x52a82): { /* ret  */ tick(s,UINT32_C(0x52a82),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52a83): { /* wait  */ tick(s,UINT32_C(0x52a83),1);  }
case UINT32_C(0x52a84): { /* ftst  */ tick(s,UINT32_C(0x52a84),2); fp_compare(s,s->fp[s->top],0); }
case UINT32_C(0x52a86): { /* wait  */ tick(s,UINT32_C(0x52a86),1);  }
case UINT32_C(0x52a87): { /* fnstsw word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52a87),3); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),s->fp_status|(s->top<<11),16); }
case UINT32_C(0x52a8a): { /* wait  */ tick(s,UINT32_C(0x52a8a),1);  }
case UINT32_C(0x52a8b): { /* fstp st(0) */ tick(s,UINT32_C(0x52a8b),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x52a8d): { /* test bh, 4 */ tick(s,UINT32_C(0x52a8d),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52a90): { /* je 0x52a9b */ tick(s,UINT32_C(0x52a90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52a9b);return;} }
case UINT32_C(0x52a92): { /* wait  */ tick(s,UINT32_C(0x52a92),1);  }
case UINT32_C(0x52a93): { /* fld qword ptr [0x6c922] */ tick(s,UINT32_C(0x52a93),6); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x6c922))),8)); }
case UINT32_C(0x52a99): { /* jmp 0x52aa2 */ tick(s,UINT32_C(0x52a99),2); s->ip=UINT32_C(0x52aa2);return; }
case UINT32_C(0x52a9b): { /* wait  */ tick(s,UINT32_C(0x52a9b),1);  }
case UINT32_C(0x52a9c): { /* fld dword ptr [0x6c92a] */ tick(s,UINT32_C(0x52a9c),6); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x6c92a))),4)); }
case UINT32_C(0x52aa2): { /* test word ptr [ebp + 0x14], 0x100 */ tick(s,UINT32_C(0x52aa2),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),b=UINT32_C(0x100),v=alu(s,4,a,b,16); }
case UINT32_C(0x52aa8): { /* je 0x52aad */ tick(s,UINT32_C(0x52aa8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52aad);return;} }
case UINT32_C(0x52aaa): { /* wait  */ tick(s,UINT32_C(0x52aaa),1);  }
case UINT32_C(0x52aab): { /* fchs  */ tick(s,UINT32_C(0x52aab),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x52aad): { /* ret  */ tick(s,UINT32_C(0x52aad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52aae): { /* test bh, 4 */ tick(s,UINT32_C(0x52aae),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52ab1): { /* jne 0x52ab7 */ tick(s,UINT32_C(0x52ab1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52ab7);return;} }
case UINT32_C(0x52ab3): { /* mov dl, 0 */ tick(s,UINT32_C(0x52ab3),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52ab5): { /* jmp 0x52abc */ tick(s,UINT32_C(0x52ab5),2); s->ip=UINT32_C(0x52abc);return; }
case UINT32_C(0x52ab7): { /* mov dl, bl */ tick(s,UINT32_C(0x52ab7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52ab9): { /* and dl, 7 */ tick(s,UINT32_C(0x52ab9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52abc): { /* push edx */ tick(s,UINT32_C(0x52abc),1); push(s,s->r[2],32); }
case UINT32_C(0x52abd): { /* dec dl */ tick(s,UINT32_C(0x52abd),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52abf): { /* jl 0x52ac6 */ tick(s,UINT32_C(0x52abf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x52ac6);return;} }
case UINT32_C(0x52ac1): { /* wait  */ tick(s,UINT32_C(0x52ac1),1);  }
case UINT32_C(0x52ac2): { /* fincstp  */ tick(s,UINT32_C(0x52ac2),2); s->top=(s->top+1)&7; }
case UINT32_C(0x52ac4): { /* jmp 0x52abd */ tick(s,UINT32_C(0x52ac4),2); s->ip=UINT32_C(0x52abd);return; }
case UINT32_C(0x52ac6): { /* wait  */ tick(s,UINT32_C(0x52ac6),1);  }
case UINT32_C(0x52ac7): { /* fstp st(0) */ tick(s,UINT32_C(0x52ac7),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x52ac9): { /* wait  */ tick(s,UINT32_C(0x52ac9),1);  }
case UINT32_C(0x52aca): { /* fld xword ptr [esi] */ tick(s,UINT32_C(0x52aca),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),10)); }
case UINT32_C(0x52acc): { /* pop edx */ tick(s,UINT32_C(0x52acc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x52acd): { /* dec dl */ tick(s,UINT32_C(0x52acd),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52acf): { /* jl 0x52ad6 */ tick(s,UINT32_C(0x52acf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x52ad6);return;} }
case UINT32_C(0x52ad1): { /* wait  */ tick(s,UINT32_C(0x52ad1),1);  }
case UINT32_C(0x52ad2): { /* fdecstp  */ tick(s,UINT32_C(0x52ad2),2); s->top=(s->top-1)&7; }
case UINT32_C(0x52ad4): { /* jmp 0x52acd */ tick(s,UINT32_C(0x52ad4),2); s->ip=UINT32_C(0x52acd);return; }
case UINT32_C(0x52ad6): { /* ret  */ tick(s,UINT32_C(0x52ad6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52ad7): { /* test bl, 4 */ tick(s,UINT32_C(0x52ad7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52ada): { /* je 0x52ae2 */ tick(s,UINT32_C(0x52ada),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52ae2);return;} }
case UINT32_C(0x52adc): { /* wait  */ tick(s,UINT32_C(0x52adc),1);  }
case UINT32_C(0x52add): { /* fst qword ptr es:[edi] */ tick(s,UINT32_C(0x52add),3); fp_store(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),8,s->fp[s->top]); }
case UINT32_C(0x52ae0): { /* jmp 0x52ae6 */ tick(s,UINT32_C(0x52ae0),2); s->ip=UINT32_C(0x52ae6);return; }
case UINT32_C(0x52ae2): { /* wait  */ tick(s,UINT32_C(0x52ae2),1);  }
case UINT32_C(0x52ae3): { /* fst dword ptr es:[edi] */ tick(s,UINT32_C(0x52ae3),3); fp_store(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),4,s->fp[s->top]); }
case UINT32_C(0x52ae6): { /* ret  */ tick(s,UINT32_C(0x52ae6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52af4): { /* push ebx */ tick(s,UINT32_C(0x52af4),1); push(s,s->r[3],32); }
case UINT32_C(0x52af5): { /* push esi */ tick(s,UINT32_C(0x52af5),1); push(s,s->r[6],32); }
case UINT32_C(0x52af6): { /* push edi */ tick(s,UINT32_C(0x52af6),1); push(s,s->r[7],32); }
case UINT32_C(0x52af7): { /* push ebp */ tick(s,UINT32_C(0x52af7),1); push(s,s->r[5],32); }
case UINT32_C(0x52af8): { /* mov ebp, esp */ tick(s,UINT32_C(0x52af8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52afa): { /* sub esp, 8 */ tick(s,UINT32_C(0x52afa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52afd): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52afd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x52b00): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52b00),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52b03): { /* mov eax, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x52b03),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x52b06): { /* test esi, esi */ tick(s,UINT32_C(0x52b06),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52b08): { /* jge 0x52b12 */ tick(s,UINT32_C(0x52b08),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52b12);return;} }
case UINT32_C(0x52b0a): { /* mov byte ptr [ebp - 4], 0x2d */ tick(s,UINT32_C(0x52b0a),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x2d),8); }
case UINT32_C(0x52b0e): { /* neg esi */ tick(s,UINT32_C(0x52b0e),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x52b10): { /* jmp 0x52b16 */ tick(s,UINT32_C(0x52b10),2); s->ip=UINT32_C(0x52b16);return; }
case UINT32_C(0x52b12): { /* mov byte ptr [ebp - 4], 0x2b */ tick(s,UINT32_C(0x52b12),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x2b),8); }
case UINT32_C(0x52b16): { /* mov ebx, 0x64 */ tick(s,UINT32_C(0x52b16),5); s->r[3]=(UINT32_C(0x64)); }
case UINT32_C(0x52b1b): { /* mov edi, 3 */ tick(s,UINT32_C(0x52b1b),5); s->r[7]=(UINT32_C(0x3)); }
case UINT32_C(0x52b20): { /* cmp esi, ebx */ tick(s,UINT32_C(0x52b20),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x52b22): { /* jge 0x52b39 */ tick(s,UINT32_C(0x52b22),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52b39);return;} }
case UINT32_C(0x52b24): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x52b24),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x52b29): { /* mov edi, 2 */ tick(s,UINT32_C(0x52b29),5); s->r[7]=(UINT32_C(0x2)); }
case UINT32_C(0x52b2e): { /* cmp esi, ebx */ tick(s,UINT32_C(0x52b2e),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x52b30): { /* jge 0x52b39 */ tick(s,UINT32_C(0x52b30),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52b39);return;} }
case UINT32_C(0x52b32): { /* mov edi, 1 */ tick(s,UINT32_C(0x52b32),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x52b37): { /* mov ebx, edi */ tick(s,UINT32_C(0x52b37),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x52b39): { /* test eax, eax */ tick(s,UINT32_C(0x52b39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52b3b): { /* jne 0x52b49 */ tick(s,UINT32_C(0x52b3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52b49);return;} }
case UINT32_C(0x52b3d): { /* mov eax, 2 */ tick(s,UINT32_C(0x52b3d),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x52b42): { /* cmp edi, 3 */ tick(s,UINT32_C(0x52b42),3); uint32_t a=s->r[7],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x52b45): { /* jne 0x52b49 */ tick(s,UINT32_C(0x52b45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52b49);return;} }
case UINT32_C(0x52b47): { /* mov eax, edi */ tick(s,UINT32_C(0x52b47),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52b49): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x52b49),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x52b4c): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x52b4c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52b4f): { /* cmp edx, dword ptr [ebp + 0x20] */ tick(s,UINT32_C(0x52b4f),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52b52): { /* jg 0x52b90 */ tick(s,UINT32_C(0x52b52),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x52b90);return;} }
case UINT32_C(0x52b54): { /* cmp edi, eax */ tick(s,UINT32_C(0x52b54),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x52b56): { /* jg 0x52b8c */ tick(s,UINT32_C(0x52b56),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x52b8c);return;} }
case UINT32_C(0x52b58): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x52b58),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52b5b): { /* mov byte ptr [ecx], dl */ tick(s,UINT32_C(0x52b5b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52b5d): { /* inc ecx */ tick(s,UINT32_C(0x52b5d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x52b5e): { /* cmp eax, edi */ tick(s,UINT32_C(0x52b5e),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x52b60): { /* jle 0x52b68 */ tick(s,UINT32_C(0x52b60),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52b68);return;} }
case UINT32_C(0x52b62): { /* dec eax */ tick(s,UINT32_C(0x52b62),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52b63): { /* mov byte ptr [ecx], 0x30 */ tick(s,UINT32_C(0x52b63),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),UINT32_C(0x30),8); }
case UINT32_C(0x52b66): { /* jmp 0x52b5d */ tick(s,UINT32_C(0x52b66),2); s->ip=UINT32_C(0x52b5d);return; }
case UINT32_C(0x52b68): { /* mov eax, esi */ tick(s,UINT32_C(0x52b68),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x52b6a): { /* cdq  */ tick(s,UINT32_C(0x52b6a),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x52b6b): { /* idiv ebx */ tick(s,UINT32_C(0x52b6b),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x52b6d): { /* add eax, 0x30 */ tick(s,UINT32_C(0x52b6d),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52b70): { /* mov byte ptr [ecx], al */ tick(s,UINT32_C(0x52b70),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52b72): { /* mov eax, esi */ tick(s,UINT32_C(0x52b72),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x52b74): { /* cdq  */ tick(s,UINT32_C(0x52b74),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x52b75): { /* idiv ebx */ tick(s,UINT32_C(0x52b75),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x52b77): { /* mov edi, 0xa */ tick(s,UINT32_C(0x52b77),5); s->r[7]=(UINT32_C(0xa)); }
case UINT32_C(0x52b7c): { /* mov eax, ebx */ tick(s,UINT32_C(0x52b7c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52b7e): { /* mov esi, edx */ tick(s,UINT32_C(0x52b7e),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x52b80): { /* cdq  */ tick(s,UINT32_C(0x52b80),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x52b81): { /* idiv edi */ tick(s,UINT32_C(0x52b81),2); divide_guest(s,s->r[7],32,1); }
case UINT32_C(0x52b83): { /* inc ecx */ tick(s,UINT32_C(0x52b83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x52b84): { /* mov ebx, eax */ tick(s,UINT32_C(0x52b84),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52b86): { /* test eax, eax */ tick(s,UINT32_C(0x52b86),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52b88): { /* je 0x52b90 */ tick(s,UINT32_C(0x52b88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52b90);return;} }
case UINT32_C(0x52b8a): { /* jmp 0x52b68 */ tick(s,UINT32_C(0x52b8a),2); s->ip=UINT32_C(0x52b68);return; }
case UINT32_C(0x52b8c): { /* inc edi */ tick(s,UINT32_C(0x52b8c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x52b8d): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x52b8d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x52b90): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52b90),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x52b93): { /* leave  */ tick(s,UINT32_C(0x52b93),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x52b94): { /* pop edi */ tick(s,UINT32_C(0x52b94),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52b95): { /* pop esi */ tick(s,UINT32_C(0x52b95),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52b96): { /* pop ebx */ tick(s,UINT32_C(0x52b96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52b97): { /* ret  */ tick(s,UINT32_C(0x52b97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52b98): { /* push ebx */ tick(s,UINT32_C(0x52b98),1); push(s,s->r[3],32); }
case UINT32_C(0x52b99): { /* push esi */ tick(s,UINT32_C(0x52b99),1); push(s,s->r[6],32); }
case UINT32_C(0x52b9a): { /* push ebp */ tick(s,UINT32_C(0x52b9a),1); push(s,s->r[5],32); }
case UINT32_C(0x52b9b): { /* mov ebp, esp */ tick(s,UINT32_C(0x52b9b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52b9d): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x52b9d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x52ba0): { /* mov edx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52ba0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x52ba3): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52ba3),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52ba6): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x52ba6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x52ba9): { /* test ebx, ebx */ tick(s,UINT32_C(0x52ba9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bab): { /* jne 0x52bbe */ tick(s,UINT32_C(0x52bab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52bbe);return;} }
case UINT32_C(0x52bad): { /* test esi, esi */ tick(s,UINT32_C(0x52bad),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52baf): { /* jg 0x52bbe */ tick(s,UINT32_C(0x52baf),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x52bbe);return;} }
case UINT32_C(0x52bb1): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x52bb1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x52bb4): { /* inc eax */ tick(s,UINT32_C(0x52bb4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52bb5): { /* mov byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x52bb5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x2e),8); }
case UINT32_C(0x52bb8): { /* inc eax */ tick(s,UINT32_C(0x52bb8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52bb9): { /* jmp 0x52c10 */ tick(s,UINT32_C(0x52bb9),5); s->ip=UINT32_C(0x52c10);return; }
case UINT32_C(0x52bbe): { /* test esi, esi */ tick(s,UINT32_C(0x52bbe),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bc0): { /* jle 0x52bd0 */ tick(s,UINT32_C(0x52bc0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52bd0);return;} }
case UINT32_C(0x52bc2): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x52bc2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52bc5): { /* je 0x52bd0 */ tick(s,UINT32_C(0x52bc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52bd0);return;} }
case UINT32_C(0x52bc7): { /* dec esi */ tick(s,UINT32_C(0x52bc7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x52bc8): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x52bc8),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52bca): { /* inc edx */ tick(s,UINT32_C(0x52bca),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52bcb): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x52bcb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52bcd): { /* inc eax */ tick(s,UINT32_C(0x52bcd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52bce): { /* jmp 0x52bbe */ tick(s,UINT32_C(0x52bce),2); s->ip=UINT32_C(0x52bbe);return; }
case UINT32_C(0x52bd0): { /* test esi, esi */ tick(s,UINT32_C(0x52bd0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bd2): { /* jle 0x52bdb */ tick(s,UINT32_C(0x52bd2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52bdb);return;} }
case UINT32_C(0x52bd4): { /* dec esi */ tick(s,UINT32_C(0x52bd4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x52bd5): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x52bd5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x52bd8): { /* inc eax */ tick(s,UINT32_C(0x52bd8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52bd9): { /* jmp 0x52bd0 */ tick(s,UINT32_C(0x52bd9),2); s->ip=UINT32_C(0x52bd0);return; }
case UINT32_C(0x52bdb): { /* mov byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x52bdb),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x2e),8); }
case UINT32_C(0x52bde): { /* inc eax */ tick(s,UINT32_C(0x52bde),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52bdf): { /* test ebx, ebx */ tick(s,UINT32_C(0x52bdf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52be1): { /* jle 0x52bf1 */ tick(s,UINT32_C(0x52be1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52bf1);return;} }
case UINT32_C(0x52be3): { /* test esi, esi */ tick(s,UINT32_C(0x52be3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x52be5): { /* je 0x52bf1 */ tick(s,UINT32_C(0x52be5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52bf1);return;} }
case UINT32_C(0x52be7): { /* dec ebx */ tick(s,UINT32_C(0x52be7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52be8): { /* inc esi */ tick(s,UINT32_C(0x52be8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x52be9): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x52be9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x52bec): { /* inc eax */ tick(s,UINT32_C(0x52bec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52bed): { /* test ebx, ebx */ tick(s,UINT32_C(0x52bed),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bef): { /* jne 0x52be3 */ tick(s,UINT32_C(0x52bef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52be3);return;} }
case UINT32_C(0x52bf1): { /* test ebx, ebx */ tick(s,UINT32_C(0x52bf1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52bf3): { /* jle 0x52c10 */ tick(s,UINT32_C(0x52bf3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52c10);return;} }
case UINT32_C(0x52bf5): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x52bf5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52bf8): { /* je 0x52c05 */ tick(s,UINT32_C(0x52bf8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c05);return;} }
case UINT32_C(0x52bfa): { /* dec ebx */ tick(s,UINT32_C(0x52bfa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52bfb): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x52bfb),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52bfd): { /* inc edx */ tick(s,UINT32_C(0x52bfd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52bfe): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x52bfe),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52c00): { /* inc eax */ tick(s,UINT32_C(0x52c00),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52c01): { /* test ebx, ebx */ tick(s,UINT32_C(0x52c01),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52c03): { /* jne 0x52bf5 */ tick(s,UINT32_C(0x52c03),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52bf5);return;} }
case UINT32_C(0x52c05): { /* test ebx, ebx */ tick(s,UINT32_C(0x52c05),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x52c07): { /* je 0x52c10 */ tick(s,UINT32_C(0x52c07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c10);return;} }
case UINT32_C(0x52c09): { /* dec ebx */ tick(s,UINT32_C(0x52c09),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52c0a): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x52c0a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x52c0d): { /* inc eax */ tick(s,UINT32_C(0x52c0d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52c0e): { /* jmp 0x52c05 */ tick(s,UINT32_C(0x52c0e),2); s->ip=UINT32_C(0x52c05);return; }
case UINT32_C(0x52c10): { /* pop ebp */ tick(s,UINT32_C(0x52c10),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x52c11): { /* pop esi */ tick(s,UINT32_C(0x52c11),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52c12): { /* pop ebx */ tick(s,UINT32_C(0x52c12),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52c13): { /* ret  */ tick(s,UINT32_C(0x52c13),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52c14): { /* push ebx */ tick(s,UINT32_C(0x52c14),1); push(s,s->r[3],32); }
case UINT32_C(0x52c15): { /* push esi */ tick(s,UINT32_C(0x52c15),1); push(s,s->r[6],32); }
case UINT32_C(0x52c16): { /* push edi */ tick(s,UINT32_C(0x52c16),1); push(s,s->r[7],32); }
case UINT32_C(0x52c17): { /* push ebp */ tick(s,UINT32_C(0x52c17),1); push(s,s->r[5],32); }
case UINT32_C(0x52c18): { /* mov ebp, esp */ tick(s,UINT32_C(0x52c18),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52c1a): { /* sub esp, 4 */ tick(s,UINT32_C(0x52c1a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52c1d): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52c1d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x52c20): { /* mov esi, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52c20),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52c23): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x52c23),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x52c26): { /* cmp esi, ebx */ tick(s,UINT32_C(0x52c26),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x52c28): { /* je 0x52c7a */ tick(s,UINT32_C(0x52c28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c7a);return;} }
case UINT32_C(0x52c2a): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x52c2a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x52c2d): { /* mov ch, byte ptr [edi + 1] */ tick(s,UINT32_C(0x52c2d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52c30): { /* lea edx, [ebx + edi] */ tick(s,UINT32_C(0x52c30),3); s->r[2]=((UINT32_C(0x0) + s->r[3] + (s->r[7] * 1u))); }
case UINT32_C(0x52c33): { /* lea eax, [esi + edi] */ tick(s,UINT32_C(0x52c33),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[7] * 1u))); }
case UINT32_C(0x52c36): { /* dec esi */ tick(s,UINT32_C(0x52c36),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x52c37): { /* dec eax */ tick(s,UINT32_C(0x52c37),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52c38): { /* dec edx */ tick(s,UINT32_C(0x52c38),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52c39): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x52c39),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52c3b): { /* dec ebx */ tick(s,UINT32_C(0x52c3b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52c3c): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x52c3c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52c3e): { /* cmp eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x52c3e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52c41): { /* jne 0x52c36 */ tick(s,UINT32_C(0x52c41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52c36);return;} }
case UINT32_C(0x52c43): { /* cmp byte ptr [edi], 0x2e */ tick(s,UINT32_C(0x52c43),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x52c46): { /* jne 0x52c51 */ tick(s,UINT32_C(0x52c46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52c51);return;} }
case UINT32_C(0x52c48): { /* dec ebx */ tick(s,UINT32_C(0x52c48),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52c49): { /* lea eax, [edi + ebx] */ tick(s,UINT32_C(0x52c49),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))); }
case UINT32_C(0x52c4c): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x52c4c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x52c4f): { /* jmp 0x52c6e */ tick(s,UINT32_C(0x52c4f),2); s->ip=UINT32_C(0x52c6e);return; }
case UINT32_C(0x52c51): { /* cmp byte ptr [edi], 0x2b */ tick(s,UINT32_C(0x52c51),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x52c54): { /* je 0x52c5b */ tick(s,UINT32_C(0x52c54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52c5b);return;} }
case UINT32_C(0x52c56): { /* cmp byte ptr [edi], 0x2d */ tick(s,UINT32_C(0x52c56),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x52c59): { /* jne 0x52c6e */ tick(s,UINT32_C(0x52c59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52c6e);return;} }
case UINT32_C(0x52c5b): { /* cmp ch, 0x2e */ tick(s,UINT32_C(0x52c5b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x52c5e): { /* jne 0x52c6e */ tick(s,UINT32_C(0x52c5e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52c6e);return;} }
case UINT32_C(0x52c60): { /* lea eax, [edi + ebx] */ tick(s,UINT32_C(0x52c60),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))); }
case UINT32_C(0x52c63): { /* dec ebx */ tick(s,UINT32_C(0x52c63),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52c64): { /* mov byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x52c64),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x30),8); }
case UINT32_C(0x52c67): { /* lea eax, [edi + ebx] */ tick(s,UINT32_C(0x52c67),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))); }
case UINT32_C(0x52c6a): { /* mov dl, byte ptr [edi] */ tick(s,UINT32_C(0x52c6a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52c6c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x52c6c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52c6e): { /* push ebx */ tick(s,UINT32_C(0x52c6e),1); push(s,s->r[3],32); }
case UINT32_C(0x52c6f): { /* push 0x20 */ tick(s,UINT32_C(0x52c6f),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x52c71): { /* push edi */ tick(s,UINT32_C(0x52c71),1); push(s,s->r[7],32); }
case UINT32_C(0x52c72): { /* call 0x4a020 */ tick(s,UINT32_C(0x52c72),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x52c77),32);s->ip=target;return; }
case UINT32_C(0x52c77): { /* add esp, 0xc */ tick(s,UINT32_C(0x52c77),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52c7a): { /* leave  */ tick(s,UINT32_C(0x52c7a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x52c7b): { /* pop edi */ tick(s,UINT32_C(0x52c7b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52c7c): { /* pop esi */ tick(s,UINT32_C(0x52c7c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52c7d): { /* pop ebx */ tick(s,UINT32_C(0x52c7d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52c7e): { /* ret  */ tick(s,UINT32_C(0x52c7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52c7f): { /* push ebx */ tick(s,UINT32_C(0x52c7f),1); push(s,s->r[3],32); }
case UINT32_C(0x52c80): { /* push esi */ tick(s,UINT32_C(0x52c80),1); push(s,s->r[6],32); }
case UINT32_C(0x52c81): { /* push edi */ tick(s,UINT32_C(0x52c81),1); push(s,s->r[7],32); }
case UINT32_C(0x52c82): { /* push ebp */ tick(s,UINT32_C(0x52c82),1); push(s,s->r[5],32); }
case UINT32_C(0x52c83): { /* mov ebp, esp */ tick(s,UINT32_C(0x52c83),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52c85): { /* sub esp, 0x40 */ tick(s,UINT32_C(0x52c85),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52c88): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52c88),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x52c8b): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x52c8b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x52c8e): { /* mov esi, dword ptr [ebp + 0x24] */ tick(s,UINT32_C(0x52c8e),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[5])),32)); }
case UINT32_C(0x52c91): { /* lea eax, [ebp - 0x40] */ tick(s,UINT32_C(0x52c91),3); s->r[0]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x52c94): { /* push eax */ tick(s,UINT32_C(0x52c94),1); push(s,s->r[0],32); }
case UINT32_C(0x52c95): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52c95),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52c98): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x52c98),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x52c9b): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x52c9b),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x52c9d): { /* call 0x53290 */ tick(s,UINT32_C(0x52c9d),5); uint32_t target=UINT32_C(0x53290);push(s,UINT32_C(0x52ca2),32);s->ip=target;return; }
case UINT32_C(0x52ca2): { /* add esp, 0xc */ tick(s,UINT32_C(0x52ca2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ca5): { /* test eax, eax */ tick(s,UINT32_C(0x52ca5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x52ca7): { /* je 0x52cc7 */ tick(s,UINT32_C(0x52ca7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52cc7);return;} }
case UINT32_C(0x52ca9): { /* mov eax, edi */ tick(s,UINT32_C(0x52ca9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52cab): { /* xor ebx, ebx */ tick(s,UINT32_C(0x52cab),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52cad): { /* jmp 0x52cbb */ tick(s,UINT32_C(0x52cad),2); s->ip=UINT32_C(0x52cbb);return; }
case UINT32_C(0x52caf): { /* cmp ebx, esi */ tick(s,UINT32_C(0x52caf),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x52cb1): { /* jge 0x52cb9 */ tick(s,UINT32_C(0x52cb1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52cb9);return;} }
case UINT32_C(0x52cb3): { /* mov dl, byte ptr [ebp + ebx - 0x40] */ tick(s,UINT32_C(0x52cb3),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5] + (s->r[3] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52cb7): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x52cb7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52cb9): { /* inc eax */ tick(s,UINT32_C(0x52cb9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52cba): { /* inc ebx */ tick(s,UINT32_C(0x52cba),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52cbb): { /* cmp byte ptr [ebp + ebx - 0x40], 0 */ tick(s,UINT32_C(0x52cbb),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5] + (s->r[3] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52cc0): { /* jne 0x52caf */ tick(s,UINT32_C(0x52cc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52caf);return;} }
case UINT32_C(0x52cc2): { /* jmp 0x52ea8 */ tick(s,UINT32_C(0x52cc2),5); s->ip=UINT32_C(0x52ea8);return; }
case UINT32_C(0x52cc7): { /* mov al, byte ptr [ebp + 0x34] */ tick(s,UINT32_C(0x52cc7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52cca): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x52cca),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52ccd): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x52ccd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x52ccf): { /* jne 0x52d56 */ tick(s,UINT32_C(0x52ccf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52d56);return;} }
case UINT32_C(0x52cd5): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52cd5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52cd8): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x52cd8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x52cdb): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x52cdb),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x52cdd): { /* call 0x53300 */ tick(s,UINT32_C(0x52cdd),5); uint32_t target=UINT32_C(0x53300);push(s,UINT32_C(0x52ce2),32);s->ip=target;return; }
case UINT32_C(0x52ce2): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x52ce2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52ce5): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x52ce5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52ce8): { /* fld qword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x52ce8),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)); }
case UINT32_C(0x52ceb): { /* fstp qword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x52ceb),3); fp_store(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x52cee): { /* add esp, 8 */ tick(s,UINT32_C(0x52cee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52cf1): { /* fldz  */ tick(s,UINT32_C(0x52cf1),2); fp_push(s,0); }
case UINT32_C(0x52cf3): { /* fcomp qword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x52cf3),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x52cf6): { /* fnstsw ax */ tick(s,UINT32_C(0x52cf6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52cf8): { /* sahf  */ tick(s,UINT32_C(0x52cf8),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52cf9): { /* je 0x52d4b */ tick(s,UINT32_C(0x52cf9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52d4b);return;} }
case UINT32_C(0x52cfb): { /* push dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x52cfb),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32),32); }
case UINT32_C(0x52cfe): { /* push dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x52cfe),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),32); }
case UINT32_C(0x52d01): { /* call 0x5337b */ tick(s,UINT32_C(0x52d01),5); uint32_t target=UINT32_C(0x5337b);push(s,UINT32_C(0x52d06),32);s->ip=target;return; }
case UINT32_C(0x52d06): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x52d06),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52d09): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x52d09),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52d0c): { /* fld qword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x52d0c),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)); }
case UINT32_C(0x52d0f): { /* fst qword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x52d0f),3); fp_store(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8,s->fp[s->top]); }
case UINT32_C(0x52d12): { /* add esp, 8 */ tick(s,UINT32_C(0x52d12),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52d15): { /* call 0x533a4 */ tick(s,UINT32_C(0x52d15),5); uint32_t target=UINT32_C(0x533a4);push(s,UINT32_C(0x52d1a),32);s->ip=target;return; }
case UINT32_C(0x52d1a): { /* fistp dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x52d1a),3); fail(s,"unsupported fistp"); }
case UINT32_C(0x52d1d): { /* cmp dword ptr [ebp - 0x10], -4 */ tick(s,UINT32_C(0x52d1d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0xfffffffc),v=alu(s,2,a,b,32); }
case UINT32_C(0x52d21): { /* jl 0x52d28 */ tick(s,UINT32_C(0x52d21),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x52d28);return;} }
case UINT32_C(0x52d23): { /* cmp ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x52d23),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52d26): { /* jg 0x52d2e */ tick(s,UINT32_C(0x52d26),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x52d2e);return;} }
case UINT32_C(0x52d28): { /* mov byte ptr [ebp - 4], 0x45 */ tick(s,UINT32_C(0x52d28),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x45),8); }
case UINT32_C(0x52d2c): { /* jmp 0x52d56 */ tick(s,UINT32_C(0x52d2c),2); s->ip=UINT32_C(0x52d56);return; }
case UINT32_C(0x52d2e): { /* fldz  */ tick(s,UINT32_C(0x52d2e),2); fp_push(s,0); }
case UINT32_C(0x52d30): { /* fcomp qword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x52d30),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x52d33): { /* fnstsw ax */ tick(s,UINT32_C(0x52d33),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52d35): { /* sahf  */ tick(s,UINT32_C(0x52d35),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52d36): { /* ja 0x52d3b */ tick(s,UINT32_C(0x52d36),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x52d3b);return;} }
case UINT32_C(0x52d38): { /* inc dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x52d38),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x52d3b): { /* mov dword ptr [ebp + 0x28], 0 */ tick(s,UINT32_C(0x52d3b),7); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x52d42): { /* mov byte ptr [ebp - 4], 0x46 */ tick(s,UINT32_C(0x52d42),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x46),8); }
case UINT32_C(0x52d46): { /* sub ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x52d46),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52d49): { /* jmp 0x52d56 */ tick(s,UINT32_C(0x52d49),2); s->ip=UINT32_C(0x52d56);return; }
case UINT32_C(0x52d4b): { /* mov dword ptr [ebp + 0x28], 0 */ tick(s,UINT32_C(0x52d4b),7); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x52d52): { /* mov byte ptr [ebp - 4], 0x46 */ tick(s,UINT32_C(0x52d52),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x46),8); }
case UINT32_C(0x52d56): { /* cmp byte ptr [ebp - 4], 0x45 */ tick(s,UINT32_C(0x52d56),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x52d5a): { /* jne 0x52d7b */ tick(s,UINT32_C(0x52d5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52d7b);return;} }
case UINT32_C(0x52d5c): { /* mov eax, ebx */ tick(s,UINT32_C(0x52d5c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52d5e): { /* neg eax */ tick(s,UINT32_C(0x52d5e),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x52d60): { /* cmp eax, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52d60),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52d63): { /* jge 0x52d6d */ tick(s,UINT32_C(0x52d63),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52d6d);return;} }
case UINT32_C(0x52d65): { /* lea eax, [ebx + 2] */ tick(s,UINT32_C(0x52d65),3); s->r[0]=((UINT32_C(0x2) + s->r[3])); }
case UINT32_C(0x52d68): { /* cmp eax, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52d68),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x52d6b): { /* jg 0x52d7b */ tick(s,UINT32_C(0x52d6b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x52d7b);return;} }
case UINT32_C(0x52d6d): { /* push esi */ tick(s,UINT32_C(0x52d6d),1); push(s,s->r[6],32); }
case UINT32_C(0x52d6e): { /* push 0x2a */ tick(s,UINT32_C(0x52d6e),2); push(s,UINT32_C(0x2a),32); }
case UINT32_C(0x52d70): { /* push edi */ tick(s,UINT32_C(0x52d70),1); push(s,s->r[7],32); }
case UINT32_C(0x52d71): { /* call 0x4a020 */ tick(s,UINT32_C(0x52d71),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x52d76),32);s->ip=target;return; }
case UINT32_C(0x52d76): { /* jmp 0x52eb8 */ tick(s,UINT32_C(0x52d76),5); s->ip=UINT32_C(0x52eb8);return; }
case UINT32_C(0x52d7b): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x52d7b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x52d7e): { /* cmp byte ptr [ebp + 0x34], 0x45 */ tick(s,UINT32_C(0x52d7e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[5])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x52d82): { /* jne 0x52d9a */ tick(s,UINT32_C(0x52d82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52d9a);return;} }
case UINT32_C(0x52d84): { /* cmp dword ptr [ebp + 0x28], 0 */ tick(s,UINT32_C(0x52d84),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x52d88): { /* jle 0x52d90 */ tick(s,UINT32_C(0x52d88),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52d90);return;} }
case UINT32_C(0x52d8a): { /* inc ebx */ tick(s,UINT32_C(0x52d8a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52d8b): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x52d8b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x52d8e): { /* jmp 0x52d9a */ tick(s,UINT32_C(0x52d8e),2); s->ip=UINT32_C(0x52d9a);return; }
case UINT32_C(0x52d90): { /* jge 0x52d9a */ tick(s,UINT32_C(0x52d90),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52d9a);return;} }
case UINT32_C(0x52d92): { /* mov eax, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52d92),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32)); }
case UINT32_C(0x52d95): { /* add eax, ebx */ tick(s,UINT32_C(0x52d95),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52d97): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x52d97),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52d9a): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52d9a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52d9d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x52d9d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x52d9f): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x52d9f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52da2): { /* mov eax, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x52da2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x52da5): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x52da5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x52da8): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x52da8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52dab): { /* fldz  */ tick(s,UINT32_C(0x52dab),2); fp_push(s,0); }
case UINT32_C(0x52dad): { /* fcomp qword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x52dad),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x52db0): { /* fnstsw ax */ tick(s,UINT32_C(0x52db0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52db2): { /* sahf  */ tick(s,UINT32_C(0x52db2),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52db3): { /* je 0x52dde */ tick(s,UINT32_C(0x52db3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52dde);return;} }
case UINT32_C(0x52db5): { /* cmp byte ptr [ebp - 4], 0x45 */ tick(s,UINT32_C(0x52db5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x52db9): { /* je 0x52dde */ tick(s,UINT32_C(0x52db9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52dde);return;} }
case UINT32_C(0x52dbb): { /* cmp dword ptr [ebp + 0x28], 0 */ tick(s,UINT32_C(0x52dbb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x52dbf): { /* je 0x52dde */ tick(s,UINT32_C(0x52dbf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52dde);return;} }
case UINT32_C(0x52dc1): { /* push dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52dc1),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),32); }
case UINT32_C(0x52dc4): { /* push dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x52dc4),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),32); }
case UINT32_C(0x52dc7): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x52dc7),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x52dca): { /* call 0x5340e */ tick(s,UINT32_C(0x52dca),5); uint32_t target=UINT32_C(0x5340e);push(s,UINT32_C(0x52dcf),32);s->ip=target;return; }
case UINT32_C(0x52dcf): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x52dcf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x52dd2): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x52dd2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52dd5): { /* fld qword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x52dd5),3); fp_push(s,fp_load(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8)); }
case UINT32_C(0x52dd8): { /* add esp, 0xc */ tick(s,UINT32_C(0x52dd8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ddb): { /* fstp qword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x52ddb),3); fp_store(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),8,s->fp[s->top]);fp_pop(s); }
case UINT32_C(0x52dde): { /* lea eax, [ebp - 0x40] */ tick(s,UINT32_C(0x52dde),3); s->r[0]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x52de1): { /* push eax */ tick(s,UINT32_C(0x52de1),1); push(s,s->r[0],32); }
case UINT32_C(0x52de2): { /* movzx eax, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x52de2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)); }
case UINT32_C(0x52de6): { /* push eax */ tick(s,UINT32_C(0x52de6),1); push(s,s->r[0],32); }
case UINT32_C(0x52de7): { /* lea eax, [ebp - 0x14] */ tick(s,UINT32_C(0x52de7),3); s->r[0]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x52dea): { /* push eax */ tick(s,UINT32_C(0x52dea),1); push(s,s->r[0],32); }
case UINT32_C(0x52deb): { /* lea eax, [ebp - 8] */ tick(s,UINT32_C(0x52deb),3); s->r[0]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x52dee): { /* push eax */ tick(s,UINT32_C(0x52dee),1); push(s,s->r[0],32); }
case UINT32_C(0x52def): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x52def),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x52df2): { /* push dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x52df2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),32); }
case UINT32_C(0x52df5): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x52df5),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x52df8): { /* call 0x534e8 */ tick(s,UINT32_C(0x52df8),5); uint32_t target=UINT32_C(0x534e8);push(s,UINT32_C(0x52dfd),32);s->ip=target;return; }
case UINT32_C(0x52dfd): { /* add esp, 0x1c */ tick(s,UINT32_C(0x52dfd),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52e00): { /* mov edx, edi */ tick(s,UINT32_C(0x52e00),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x52e02): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x52e02),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x52e05): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x52e05),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x52e09): { /* je 0x52e12 */ tick(s,UINT32_C(0x52e09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e12);return;} }
case UINT32_C(0x52e0b): { /* mov edx, eax */ tick(s,UINT32_C(0x52e0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52e0d): { /* mov byte ptr [edi], 0x2d */ tick(s,UINT32_C(0x52e0d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x2d),8); }
case UINT32_C(0x52e10): { /* jmp 0x52e1d */ tick(s,UINT32_C(0x52e10),2); s->ip=UINT32_C(0x52e1d);return; }
case UINT32_C(0x52e12): { /* cmp byte ptr [ebp + 0x20], 0 */ tick(s,UINT32_C(0x52e12),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52e16): { /* je 0x52e1d */ tick(s,UINT32_C(0x52e16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e1d);return;} }
case UINT32_C(0x52e18): { /* mov edx, eax */ tick(s,UINT32_C(0x52e18),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52e1a): { /* mov byte ptr [edi], 0x2b */ tick(s,UINT32_C(0x52e1a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x2b),8); }
case UINT32_C(0x52e1d): { /* cmp byte ptr [ebp - 4], 0x45 */ tick(s,UINT32_C(0x52e1d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x52e21): { /* jne 0x52e7b */ tick(s,UINT32_C(0x52e21),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52e7b);return;} }
case UINT32_C(0x52e23): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x52e23),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x52e26): { /* sub eax, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52e26),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52e29): { /* push eax */ tick(s,UINT32_C(0x52e29),1); push(s,s->r[0],32); }
case UINT32_C(0x52e2a): { /* push dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52e2a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),32); }
case UINT32_C(0x52e2d): { /* lea eax, [ebp - 0x40] */ tick(s,UINT32_C(0x52e2d),3); s->r[0]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x52e30): { /* push eax */ tick(s,UINT32_C(0x52e30),1); push(s,s->r[0],32); }
case UINT32_C(0x52e31): { /* push edx */ tick(s,UINT32_C(0x52e31),1); push(s,s->r[2],32); }
case UINT32_C(0x52e32): { /* call 0x52b98 */ tick(s,UINT32_C(0x52e32),5); uint32_t target=UINT32_C(0x52b98);push(s,UINT32_C(0x52e37),32);s->ip=target;return; }
case UINT32_C(0x52e37): { /* add esp, 0x10 */ tick(s,UINT32_C(0x52e37),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52e3a): { /* mov ebx, eax */ tick(s,UINT32_C(0x52e3a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52e3c): { /* mov edx, eax */ tick(s,UINT32_C(0x52e3c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x52e3e): { /* sub ebx, edi */ tick(s,UINT32_C(0x52e3e),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52e40): { /* cmp byte ptr [ebp + 0x30], 0 */ tick(s,UINT32_C(0x52e40),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52e44): { /* je 0x52e53 */ tick(s,UINT32_C(0x52e44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e53);return;} }
case UINT32_C(0x52e46): { /* cmp ebx, esi */ tick(s,UINT32_C(0x52e46),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x52e48): { /* jge 0x52e53 */ tick(s,UINT32_C(0x52e48),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52e53);return;} }
case UINT32_C(0x52e4a): { /* mov dl, byte ptr [ebp + 0x30] */ tick(s,UINT32_C(0x52e4a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52e4d): { /* inc ebx */ tick(s,UINT32_C(0x52e4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52e4e): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x52e4e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52e50): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x52e50),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x52e53): { /* fldz  */ tick(s,UINT32_C(0x52e53),2); fp_push(s,0); }
case UINT32_C(0x52e55): { /* fcomp qword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x52e55),3); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),8));fp_pop(s); }
case UINT32_C(0x52e58): { /* fnstsw ax */ tick(s,UINT32_C(0x52e58),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52e5a): { /* sahf  */ tick(s,UINT32_C(0x52e5a),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x52e5b): { /* je 0x52e63 */ tick(s,UINT32_C(0x52e5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52e63);return;} }
case UINT32_C(0x52e5d): { /* mov eax, dword ptr [ebp + 0x28] */ tick(s,UINT32_C(0x52e5d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32)); }
case UINT32_C(0x52e60): { /* sub dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x52e60),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x52e63): { /* mov eax, esi */ tick(s,UINT32_C(0x52e63),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x52e65): { /* sub eax, ebx */ tick(s,UINT32_C(0x52e65),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52e67): { /* push eax */ tick(s,UINT32_C(0x52e67),1); push(s,s->r[0],32); }
case UINT32_C(0x52e68): { /* push dword ptr [ebp + 0x2c] */ tick(s,UINT32_C(0x52e68),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),32),32); }
case UINT32_C(0x52e6b): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52e6b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x52e6e): { /* push edx */ tick(s,UINT32_C(0x52e6e),1); push(s,s->r[2],32); }
case UINT32_C(0x52e6f): { /* call 0x52af4 */ tick(s,UINT32_C(0x52e6f),5); uint32_t target=UINT32_C(0x52af4);push(s,UINT32_C(0x52e74),32);s->ip=target;return; }
case UINT32_C(0x52e74): { /* add esp, 0x10 */ tick(s,UINT32_C(0x52e74),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52e77): { /* add ebx, eax */ tick(s,UINT32_C(0x52e77),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52e79): { /* jmp 0x52ea8 */ tick(s,UINT32_C(0x52e79),2); s->ip=UINT32_C(0x52ea8);return; }
case UINT32_C(0x52e7b): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52e7b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x52e7e): { /* mov eax, edx */ tick(s,UINT32_C(0x52e7e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x52e80): { /* inc ebx */ tick(s,UINT32_C(0x52e80),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52e81): { /* sub eax, edi */ tick(s,UINT32_C(0x52e81),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52e83): { /* add ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x52e83),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52e86): { /* add eax, ebx */ tick(s,UINT32_C(0x52e86),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x52e88): { /* cmp esi, eax */ tick(s,UINT32_C(0x52e88),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x52e8a): { /* jge 0x52e91 */ tick(s,UINT32_C(0x52e8a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52e91);return;} }
case UINT32_C(0x52e8c): { /* lea ebx, [esi + 1] */ tick(s,UINT32_C(0x52e8c),3); s->r[3]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x52e8f): { /* jmp 0x52ea8 */ tick(s,UINT32_C(0x52e8f),2); s->ip=UINT32_C(0x52ea8);return; }
case UINT32_C(0x52e91): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x52e91),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x52e94): { /* push dword ptr [ebp - 8] */ tick(s,UINT32_C(0x52e94),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),32); }
case UINT32_C(0x52e97): { /* lea eax, [ebp - 0x40] */ tick(s,UINT32_C(0x52e97),3); s->r[0]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x52e9a): { /* push eax */ tick(s,UINT32_C(0x52e9a),1); push(s,s->r[0],32); }
case UINT32_C(0x52e9b): { /* push edx */ tick(s,UINT32_C(0x52e9b),1); push(s,s->r[2],32); }
case UINT32_C(0x52e9c): { /* call 0x52b98 */ tick(s,UINT32_C(0x52e9c),5); uint32_t target=UINT32_C(0x52b98);push(s,UINT32_C(0x52ea1),32);s->ip=target;return; }
case UINT32_C(0x52ea1): { /* mov ebx, eax */ tick(s,UINT32_C(0x52ea1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x52ea3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x52ea3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ea6): { /* sub ebx, edi */ tick(s,UINT32_C(0x52ea6),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52ea8): { /* cmp ebx, esi */ tick(s,UINT32_C(0x52ea8),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x52eaa): { /* jg 0x52d6d */ tick(s,UINT32_C(0x52eaa),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x52d6d);return;} }
case UINT32_C(0x52eb0): { /* push esi */ tick(s,UINT32_C(0x52eb0),1); push(s,s->r[6],32); }
case UINT32_C(0x52eb1): { /* push ebx */ tick(s,UINT32_C(0x52eb1),1); push(s,s->r[3],32); }
case UINT32_C(0x52eb2): { /* push edi */ tick(s,UINT32_C(0x52eb2),1); push(s,s->r[7],32); }
case UINT32_C(0x52eb3): { /* call 0x52c14 */ tick(s,UINT32_C(0x52eb3),5); uint32_t target=UINT32_C(0x52c14);push(s,UINT32_C(0x52eb8),32);s->ip=target;return; }
case UINT32_C(0x52eb8): { /* add esp, 0xc */ tick(s,UINT32_C(0x52eb8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ebb): { /* leave  */ tick(s,UINT32_C(0x52ebb),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x52ebc): { /* pop edi */ tick(s,UINT32_C(0x52ebc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x52ebd): { /* pop esi */ tick(s,UINT32_C(0x52ebd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x52ebe): { /* pop ebx */ tick(s,UINT32_C(0x52ebe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x52ebf): { /* ret  */ tick(s,UINT32_C(0x52ebf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x52ec0): { /* push ebx */ tick(s,UINT32_C(0x52ec0),1); push(s,s->r[3],32); }
case UINT32_C(0x52ec1): { /* push esi */ tick(s,UINT32_C(0x52ec1),1); push(s,s->r[6],32); }
case UINT32_C(0x52ec2): { /* push edi */ tick(s,UINT32_C(0x52ec2),1); push(s,s->r[7],32); }
case UINT32_C(0x52ec3): { /* push ebp */ tick(s,UINT32_C(0x52ec3),1); push(s,s->r[5],32); }
case UINT32_C(0x52ec4): { /* mov ebp, esp */ tick(s,UINT32_C(0x52ec4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x52ec6): { /* sub esp, 0x2c */ tick(s,UINT32_C(0x52ec6),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x52ec9): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x52ec9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x52ecc): { /* mov edi, eax */ tick(s,UINT32_C(0x52ecc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x52ece): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x52ece),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52ed0): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x52ed0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x52ed3): { /* je 0x52edf */ tick(s,UINT32_C(0x52ed3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52edf);return;} }
case UINT32_C(0x52ed5): { /* cmp dl, 9 */ tick(s,UINT32_C(0x52ed5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x52ed8): { /* jb 0x52ee2 */ tick(s,UINT32_C(0x52ed8),2); if((s->flags&CF)){s->ip=UINT32_C(0x52ee2);return;} }
case UINT32_C(0x52eda): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x52eda),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x52edd): { /* ja 0x52ee2 */ tick(s,UINT32_C(0x52edd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x52ee2);return;} }
case UINT32_C(0x52edf): { /* inc eax */ tick(s,UINT32_C(0x52edf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52ee0): { /* jmp 0x52ece */ tick(s,UINT32_C(0x52ee0),2); s->ip=UINT32_C(0x52ece);return; }
case UINT32_C(0x52ee2): { /* mov byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x52ee2),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x52ee6): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x52ee6),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x52ee9): { /* cmp dl, 0x2b */ tick(s,UINT32_C(0x52ee9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x52eec): { /* je 0x52ef7 */ tick(s,UINT32_C(0x52eec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52ef7);return;} }
case UINT32_C(0x52eee): { /* cmp dl, 0x2d */ tick(s,UINT32_C(0x52eee),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x52ef1): { /* jne 0x52ef9 */ tick(s,UINT32_C(0x52ef1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52ef9);return;} }
case UINT32_C(0x52ef3): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x52ef3),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x52ef7): { /* mov eax, ebx */ tick(s,UINT32_C(0x52ef7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x52ef9): { /* mov bl, 0x30 */ tick(s,UINT32_C(0x52ef9),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52efb): { /* xor edx, edx */ tick(s,UINT32_C(0x52efb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52efd): { /* xor esi, esi */ tick(s,UINT32_C(0x52efd),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x52eff): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x52eff),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52f01): { /* inc eax */ tick(s,UINT32_C(0x52f01),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52f02): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x52f02),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f05): { /* jne 0x52f13 */ tick(s,UINT32_C(0x52f05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52f13);return;} }
case UINT32_C(0x52f07): { /* test byte ptr [ebp - 4], 8 */ tick(s,UINT32_C(0x52f07),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x52f0b): { /* jne 0x52f3b */ tick(s,UINT32_C(0x52f0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52f3b);return;} }
case UINT32_C(0x52f0d): { /* or byte ptr [ebp - 4], 8 */ tick(s,UINT32_C(0x52f0d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x52f11): { /* jmp 0x52eff */ tick(s,UINT32_C(0x52f11),2); s->ip=UINT32_C(0x52eff);return; }
case UINT32_C(0x52f13): { /* cmp cl, 0x30 */ tick(s,UINT32_C(0x52f13),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f16): { /* jb 0x52f3b */ tick(s,UINT32_C(0x52f16),2); if((s->flags&CF)){s->ip=UINT32_C(0x52f3b);return;} }
case UINT32_C(0x52f18): { /* cmp cl, 0x39 */ tick(s,UINT32_C(0x52f18),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f1b): { /* ja 0x52f3b */ tick(s,UINT32_C(0x52f1b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x52f3b);return;} }
case UINT32_C(0x52f1d): { /* test byte ptr [ebp - 4], 8 */ tick(s,UINT32_C(0x52f1d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x52f21): { /* je 0x52f24 */ tick(s,UINT32_C(0x52f21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f24);return;} }
case UINT32_C(0x52f23): { /* inc esi */ tick(s,UINT32_C(0x52f23),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x52f24): { /* or bl, cl */ tick(s,UINT32_C(0x52f24),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52f26): { /* cmp bl, 0x30 */ tick(s,UINT32_C(0x52f26),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f29): { /* je 0x52f35 */ tick(s,UINT32_C(0x52f29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f35);return;} }
case UINT32_C(0x52f2b): { /* cmp edx, 0x11 */ tick(s,UINT32_C(0x52f2b),3); uint32_t a=s->r[2],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x52f2e): { /* jge 0x52f34 */ tick(s,UINT32_C(0x52f2e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52f34);return;} }
case UINT32_C(0x52f30): { /* mov byte ptr [ebp + edx - 0x2c], cl */ tick(s,UINT32_C(0x52f30),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5] + (s->r[2] * 1u))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52f34): { /* inc edx */ tick(s,UINT32_C(0x52f34),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52f35): { /* or byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x52f35),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x52f39): { /* jmp 0x52eff */ tick(s,UINT32_C(0x52f39),2); s->ip=UINT32_C(0x52eff);return; }
case UINT32_C(0x52f3b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x52f3b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52f3d): { /* test byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x52f3d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52f41): { /* je 0x52fb7 */ tick(s,UINT32_C(0x52f41),6); if((s->flags&ZF)){s->ip=UINT32_C(0x52fb7);return;} }
case UINT32_C(0x52f47): { /* cmp cl, 0x65 */ tick(s,UINT32_C(0x52f47),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f4a): { /* je 0x52f5b */ tick(s,UINT32_C(0x52f4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f5b);return;} }
case UINT32_C(0x52f4c): { /* cmp cl, 0x45 */ tick(s,UINT32_C(0x52f4c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f4f): { /* je 0x52f5b */ tick(s,UINT32_C(0x52f4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f5b);return;} }
case UINT32_C(0x52f51): { /* cmp cl, 0x64 */ tick(s,UINT32_C(0x52f51),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f54): { /* je 0x52f5b */ tick(s,UINT32_C(0x52f54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f5b);return;} }
case UINT32_C(0x52f56): { /* cmp cl, 0x44 */ tick(s,UINT32_C(0x52f56),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f59): { /* jne 0x52fb4 */ tick(s,UINT32_C(0x52f59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52fb4);return;} }
case UINT32_C(0x52f5b): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x52f5b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52f5d): { /* lea edi, [eax - 1] */ tick(s,UINT32_C(0x52f5d),3); s->r[7]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x52f60): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x52f60),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52f63): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x52f63),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x52f66): { /* cmp byte ptr [ebp - 8], 0x2b */ tick(s,UINT32_C(0x52f66),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f6a): { /* je 0x52f76 */ tick(s,UINT32_C(0x52f6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52f76);return;} }
case UINT32_C(0x52f6c): { /* cmp byte ptr [ebp - 8], 0x2d */ tick(s,UINT32_C(0x52f6c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f70): { /* jne 0x52f78 */ tick(s,UINT32_C(0x52f70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52f78);return;} }
case UINT32_C(0x52f72): { /* or byte ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x52f72),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x52f76): { /* mov eax, ecx */ tick(s,UINT32_C(0x52f76),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x52f78): { /* and byte ptr [ebp - 4], 0xfb */ tick(s,UINT32_C(0x52f78),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x52f7c): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x52f7c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52f7e): { /* cmp cl, 0x30 */ tick(s,UINT32_C(0x52f7e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f81): { /* jb 0x52fa2 */ tick(s,UINT32_C(0x52f81),2); if((s->flags&CF)){s->ip=UINT32_C(0x52fa2);return;} }
case UINT32_C(0x52f83): { /* cmp cl, 0x39 */ tick(s,UINT32_C(0x52f83),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x52f86): { /* ja 0x52fa2 */ tick(s,UINT32_C(0x52f86),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x52fa2);return;} }
case UINT32_C(0x52f88): { /* cmp ebx, 0x3e8 */ tick(s,UINT32_C(0x52f88),6); uint32_t a=s->r[3],b=UINT32_C(0x3e8),v=alu(s,2,a,b,32); }
case UINT32_C(0x52f8e): { /* jge 0x52f9b */ tick(s,UINT32_C(0x52f8e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x52f9b);return;} }
case UINT32_C(0x52f90): { /* imul ebx, ebx, 0xa */ tick(s,UINT32_C(0x52f90),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x52f93): { /* movzx ecx, cl */ tick(s,UINT32_C(0x52f93),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x52f96): { /* add ebx, ecx */ tick(s,UINT32_C(0x52f96),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52f98): { /* sub ebx, 0x30 */ tick(s,UINT32_C(0x52f98),3); uint32_t a=s->r[3],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52f9b): { /* or byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x52f9b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,8); }
case UINT32_C(0x52f9f): { /* inc eax */ tick(s,UINT32_C(0x52f9f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52fa0): { /* jmp 0x52f7c */ tick(s,UINT32_C(0x52fa0),2); s->ip=UINT32_C(0x52f7c);return; }
case UINT32_C(0x52fa2): { /* test byte ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x52fa2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x52fa6): { /* je 0x52faa */ tick(s,UINT32_C(0x52fa6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x52faa);return;} }
case UINT32_C(0x52fa8): { /* neg ebx */ tick(s,UINT32_C(0x52fa8),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x52faa): { /* test byte ptr [ebp - 4], 4 */ tick(s,UINT32_C(0x52faa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x52fae): { /* jne 0x52fb5 */ tick(s,UINT32_C(0x52fae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52fb5);return;} }
case UINT32_C(0x52fb0): { /* mov eax, edi */ tick(s,UINT32_C(0x52fb0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x52fb2): { /* jmp 0x52fb5 */ tick(s,UINT32_C(0x52fb2),2); s->ip=UINT32_C(0x52fb5);return; }
case UINT32_C(0x52fb4): { /* dec eax */ tick(s,UINT32_C(0x52fb4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x52fb5): { /* mov edi, eax */ tick(s,UINT32_C(0x52fb5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x52fb7): { /* sub ebx, esi */ tick(s,UINT32_C(0x52fb7),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52fb9): { /* cmp edx, 0x11 */ tick(s,UINT32_C(0x52fb9),3); uint32_t a=s->r[2],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x52fbc): { /* jle 0x52fc8 */ tick(s,UINT32_C(0x52fbc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52fc8);return;} }
case UINT32_C(0x52fbe): { /* sub edx, 0x11 */ tick(s,UINT32_C(0x52fbe),3); uint32_t a=s->r[2],b=UINT32_C(0x11),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x52fc1): { /* add ebx, edx */ tick(s,UINT32_C(0x52fc1),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x52fc3): { /* mov edx, 0x11 */ tick(s,UINT32_C(0x52fc3),5); s->r[2]=(UINT32_C(0x11)); }
case UINT32_C(0x52fc8): { /* test edx, edx */ tick(s,UINT32_C(0x52fc8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52fca): { /* jle 0x52fd7 */ tick(s,UINT32_C(0x52fca),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x52fd7);return;} }
case UINT32_C(0x52fcc): { /* cmp byte ptr [ebp + edx - 0x2d], 0x30 */ tick(s,UINT32_C(0x52fcc),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd3) + s->r[5] + (s->r[2] * 1u))),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x52fd1): { /* jne 0x52fd7 */ tick(s,UINT32_C(0x52fd1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52fd7);return;} }
case UINT32_C(0x52fd3): { /* dec edx */ tick(s,UINT32_C(0x52fd3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x52fd4): { /* inc ebx */ tick(s,UINT32_C(0x52fd4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x52fd5): { /* jmp 0x52fc8 */ tick(s,UINT32_C(0x52fd5),2); s->ip=UINT32_C(0x52fc8);return; }
case UINT32_C(0x52fd7): { /* test edx, edx */ tick(s,UINT32_C(0x52fd7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x52fd9): { /* jne 0x52fe6 */ tick(s,UINT32_C(0x52fd9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x52fe6);return;} }
case UINT32_C(0x52fdb): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x52fdb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52fde): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x52fde),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x52fe1): { /* jmp 0x53064 */ tick(s,UINT32_C(0x52fe1),5); s->ip=UINT32_C(0x53064);return; }
case UINT32_C(0x52fe6): { /* mov byte ptr [ebp + edx - 0x2c], 0 */ tick(s,UINT32_C(0x52fe6),5); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5] + (s->r[2] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x52feb): { /* lea eax, [ebp - 0x2c] */ tick(s,UINT32_C(0x52feb),3); s->r[0]=((UINT32_C(0xffffffd4) + s->r[5])); }
case UINT32_C(0x52fee): { /* lea edx, [ebp - 0x18] */ tick(s,UINT32_C(0x52fee),3); s->r[2]=((UINT32_C(0xffffffe8) + s->r[5])); }
case UINT32_C(0x52ff1): { /* call 0x5371c */ tick(s,UINT32_C(0x52ff1),5); uint32_t target=UINT32_C(0x5371c);push(s,UINT32_C(0x52ff6),32);s->ip=target;return; }
case UINT32_C(0x52ff6): { /* cmp ebx, 0x134 */ tick(s,UINT32_C(0x52ff6),6); uint32_t a=s->r[3],b=UINT32_C(0x134),v=alu(s,2,a,b,32); }
case UINT32_C(0x52ffc): { /* jle 0x53023 */ tick(s,UINT32_C(0x52ffc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x53023);return;} }
case UINT32_C(0x52ffe): { /* call 0x537c1 */ tick(s,UINT32_C(0x52ffe),5); uint32_t target=UINT32_C(0x537c1);push(s,UINT32_C(0x53003),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
