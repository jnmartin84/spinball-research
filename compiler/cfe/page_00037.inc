static void page_37(CPU *s) { switch(s->ip) {
case UINT32_C(0x37002): { /* add eax, esi */ tick(s,UINT32_C(0x37002),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37004): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x37004),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37009): { /* jne 0x3701f */ tick(s,UINT32_C(0x37009),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3701f);return;} }
case UINT32_C(0x3700b): { /* mov eax, dword ptr [esp + 0x8d] */ tick(s,UINT32_C(0x3700b),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8d) + s->r[4])),32)); }
case UINT32_C(0x37012): { /* mov dword ptr [esp + 0x6c], eax */ tick(s,UINT32_C(0x37012),4); wr(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37016): { /* mov word ptr [esp + 0x70], 0 */ tick(s,UINT32_C(0x37016),7); wr(s,(sb(s,2)+(UINT32_C(0x70) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x3701d): { /* jmp 0x37047 */ tick(s,UINT32_C(0x3701d),2); s->ip=UINT32_C(0x37047);return; }
case UINT32_C(0x3701f): { /* push 0 */ tick(s,UINT32_C(0x3701f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x37021): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37021),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37024): { /* inc eax */ tick(s,UINT32_C(0x37024),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37025): { /* movzx eax, ax */ tick(s,UINT32_C(0x37025),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37028): { /* push eax */ tick(s,UINT32_C(0x37028),1); push(s,s->r[0],32); }
case UINT32_C(0x37029): { /* push dword ptr [esp + 0x95] */ tick(s,UINT32_C(0x37029),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x95) + s->r[4])),32),32); }
case UINT32_C(0x37030): { /* lea esi, [esp + 0x70] */ tick(s,UINT32_C(0x37030),4); s->r[6]=((UINT32_C(0x70) + s->r[4])); }
case UINT32_C(0x37034): { /* call 0x36af4 */ tick(s,UINT32_C(0x37034),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x37039),32);s->ip=target;return; }
case UINT32_C(0x37039): { /* add esp, 0xc */ tick(s,UINT32_C(0x37039),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3703c): { /* lea edi, [esp + 0x6c] */ tick(s,UINT32_C(0x3703c),4); s->r[7]=((UINT32_C(0x6c) + s->r[4])); }
case UINT32_C(0x37040): { /* lea esi, [esp + 0x64] */ tick(s,UINT32_C(0x37040),4); s->r[6]=((UINT32_C(0x64) + s->r[4])); }
case UINT32_C(0x37044): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x37044),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x37045): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x37045),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x37047): { /* mov al, byte ptr [esp + 0x8c] */ tick(s,UINT32_C(0x37047),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3704e): { /* mov byte ptr [esp + 0x18], al */ tick(s,UINT32_C(0x3704e),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37052): { /* movzx esi, word ptr [esp + 0x70] */ tick(s,UINT32_C(0x37052),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x70) + s->r[4])),16)); }
case UINT32_C(0x37057): { /* push esi */ tick(s,UINT32_C(0x37057),1); push(s,s->r[6],32); }
case UINT32_C(0x37058): { /* push dword ptr [esp + 0x70] */ tick(s,UINT32_C(0x37058),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x70) + s->r[4])),32),32); }
case UINT32_C(0x3705c): { /* call 0x3901c */ tick(s,UINT32_C(0x3705c),5); uint32_t target=UINT32_C(0x3901c);push(s,UINT32_C(0x37061),32);s->ip=target;return; }
case UINT32_C(0x37061): { /* add esp, 8 */ tick(s,UINT32_C(0x37061),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37064): { /* push esi */ tick(s,UINT32_C(0x37064),1); push(s,s->r[6],32); }
case UINT32_C(0x37065): { /* push dword ptr [esp + 0x70] */ tick(s,UINT32_C(0x37065),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x70) + s->r[4])),32),32); }
case UINT32_C(0x37069): { /* call 0x38fd0 */ tick(s,UINT32_C(0x37069),5); uint32_t target=UINT32_C(0x38fd0);push(s,UINT32_C(0x3706e),32);s->ip=target;return; }
case UINT32_C(0x3706e): { /* add esp, 8 */ tick(s,UINT32_C(0x3706e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37071): { /* mov eax, dword ptr [esp + 0x6c] */ tick(s,UINT32_C(0x37071),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),32)); }
case UINT32_C(0x37075): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x37075),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37079): { /* mov eax, dword ptr [esp + 0x70] */ tick(s,UINT32_C(0x37079),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x70) + s->r[4])),32)); }
case UINT32_C(0x3707d): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x3707d),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37082): { /* mov byte ptr [esp + 0x2e], 1 */ tick(s,UINT32_C(0x37082),5); wr(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x37087): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x37087),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3708e): { /* jne 0x370a1 */ tick(s,UINT32_C(0x3708e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x370a1);return;} }
case UINT32_C(0x37090): { /* movzx eax, word ptr [esp + 0xa0] */ tick(s,UINT32_C(0x37090),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa0) + s->r[4])),16)); }
case UINT32_C(0x37098): { /* push eax */ tick(s,UINT32_C(0x37098),1); push(s,s->r[0],32); }
case UINT32_C(0x37099): { /* call 0x2f3e0 */ tick(s,UINT32_C(0x37099),5); uint32_t target=UINT32_C(0x2f3e0);push(s,UINT32_C(0x3709e),32);s->ip=target;return; }
case UINT32_C(0x3709e): { /* add esp, 4 */ tick(s,UINT32_C(0x3709e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x370a1): { /* movzx esi, word ptr [esp + 0xa0] */ tick(s,UINT32_C(0x370a1),8); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xa0) + s->r[4])),16)); }
case UINT32_C(0x370a9): { /* shl esi, 4 */ tick(s,UINT32_C(0x370a9),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x370ac): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x370ac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x370b1): { /* mov eax, dword ptr [esi + eax + 6] */ tick(s,UINT32_C(0x370b1),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x370b5): { /* mov dword ptr [esp + 0x1b], eax */ tick(s,UINT32_C(0x370b5),4); wr(s,(sb(s,2)+(UINT32_C(0x1b) + s->r[4])),s->r[0],32); }
case UINT32_C(0x370b9): { /* mov dword ptr [esp + 0x14], ebx */ tick(s,UINT32_C(0x370b9),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[3],32); }
case UINT32_C(0x370bd): { /* mov byte ptr [esp + 0x19], 0 */ tick(s,UINT32_C(0x370bd),5); wr(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x370c2): { /* mov eax, esp */ tick(s,UINT32_C(0x370c2),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x370c4): { /* push eax */ tick(s,UINT32_C(0x370c4),1); push(s,s->r[0],32); }
case UINT32_C(0x370c5): { /* call 0x16424 */ tick(s,UINT32_C(0x370c5),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x370ca),32);s->ip=target;return; }
case UINT32_C(0x370ca): { /* add esp, 4 */ tick(s,UINT32_C(0x370ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x370cd): { /* mov ebx, eax */ tick(s,UINT32_C(0x370cd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x370cf): { /* dec dword ptr [esp + 0xa0] */ tick(s,UINT32_C(0x370cf),7); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0xa0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xa0) + s->r[4])),v,32); }
case UINT32_C(0x370d6): { /* movzx eax, word ptr [esp + 0x98] */ tick(s,UINT32_C(0x370d6),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x98) + s->r[4])),16)); }
case UINT32_C(0x370de): { /* shl eax, 4 */ tick(s,UINT32_C(0x370de),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x370e1): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x370e1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x370e7): { /* movzx eax, word ptr [edi + eax] */ tick(s,UINT32_C(0x370e7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x370eb): { /* movzx esi, word ptr [esp + 0xa0] */ tick(s,UINT32_C(0x370eb),8); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xa0) + s->r[4])),16)); }
case UINT32_C(0x370f3): { /* inc eax */ tick(s,UINT32_C(0x370f3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x370f4): { /* cmp esi, eax */ tick(s,UINT32_C(0x370f4),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x370f6): { /* jge 0x36f50 */ tick(s,UINT32_C(0x370f6),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x36f50);return;} }
case UINT32_C(0x370fc): { /* cmp byte ptr [esp + 0x2e], 0 */ tick(s,UINT32_C(0x370fc),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37101): { /* je 0x3710d */ tick(s,UINT32_C(0x37101),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3710d);return;} }
case UINT32_C(0x37103): { /* cmp byte ptr [esp + 0xa8], 0 */ tick(s,UINT32_C(0x37103),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3710b): { /* je 0x37111 */ tick(s,UINT32_C(0x3710b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37111);return;} }
case UINT32_C(0x3710d): { /* mov al, 1 */ tick(s,UINT32_C(0x3710d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3710f): { /* jmp 0x37113 */ tick(s,UINT32_C(0x3710f),2); s->ip=UINT32_C(0x37113);return; }
case UINT32_C(0x37111): { /* xor al, al */ tick(s,UINT32_C(0x37111),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37113): { /* mov byte ptr [esp + 0x2f], al */ tick(s,UINT32_C(0x37113),4); wr(s,(sb(s,2)+(UINT32_C(0x2f) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37117): { /* test ebx, ebx */ tick(s,UINT32_C(0x37117),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37119): { /* jne 0x37121 */ tick(s,UINT32_C(0x37119),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37121);return;} }
case UINT32_C(0x3711b): { /* mov ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x3711b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32)); }
case UINT32_C(0x37121): { /* mov dword ptr [esp + 0x26], ebx */ tick(s,UINT32_C(0x37121),4); wr(s,(sb(s,2)+(UINT32_C(0x26) + s->r[4])),s->r[3],32); }
case UINT32_C(0x37125): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x37125),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x37129): { /* push eax */ tick(s,UINT32_C(0x37129),1); push(s,s->r[0],32); }
case UINT32_C(0x3712a): { /* call 0x16424 */ tick(s,UINT32_C(0x3712a),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3712f),32);s->ip=target;return; }
case UINT32_C(0x3712f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3712f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37131): { /* add esp, 4 */ tick(s,UINT32_C(0x37131),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37134): { /* mov dword ptr [esp + 0x54], eax */ tick(s,UINT32_C(0x37134),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37138): { /* movzx edx, word ptr [esp + 0xc0] */ tick(s,UINT32_C(0x37138),8); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),16)); }
case UINT32_C(0x37140): { /* shl edx, 4 */ tick(s,UINT32_C(0x37140),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x37143): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x37143),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37148): { /* add eax, edx */ tick(s,UINT32_C(0x37148),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3714a): { /* cmp word ptr [eax + 2], 2 */ tick(s,UINT32_C(0x3714a),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3714f): { /* jne 0x37176 */ tick(s,UINT32_C(0x3714f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37176);return;} }
case UINT32_C(0x37151): { /* push 0 */ tick(s,UINT32_C(0x37151),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x37153): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37153),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37156): { /* inc eax */ tick(s,UINT32_C(0x37156),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37157): { /* movzx eax, ax */ tick(s,UINT32_C(0x37157),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3715a): { /* push eax */ tick(s,UINT32_C(0x3715a),1); push(s,s->r[0],32); }
case UINT32_C(0x3715b): { /* push ebx */ tick(s,UINT32_C(0x3715b),1); push(s,s->r[3],32); }
case UINT32_C(0x3715c): { /* lea esi, [esp + 0x80] */ tick(s,UINT32_C(0x3715c),7); s->r[6]=((UINT32_C(0x80) + s->r[4])); }
case UINT32_C(0x37163): { /* call 0x36af4 */ tick(s,UINT32_C(0x37163),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x37168),32);s->ip=target;return; }
case UINT32_C(0x37168): { /* add esp, 0xc */ tick(s,UINT32_C(0x37168),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3716b): { /* lea edi, [esp + 0x54] */ tick(s,UINT32_C(0x3716b),4); s->r[7]=((UINT32_C(0x54) + s->r[4])); }
case UINT32_C(0x3716f): { /* lea esi, [esp + 0x74] */ tick(s,UINT32_C(0x3716f),4); s->r[6]=((UINT32_C(0x74) + s->r[4])); }
case UINT32_C(0x37173): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x37173),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x37174): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x37174),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x37176): { /* push dword ptr [esp + 0xc4] */ tick(s,UINT32_C(0x37176),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc4) + s->r[4])),32),32); }
case UINT32_C(0x3717d): { /* call 0x12ca8 */ tick(s,UINT32_C(0x3717d),5); uint32_t target=UINT32_C(0x12ca8);push(s,UINT32_C(0x37182),32);s->ip=target;return; }
case UINT32_C(0x37182): { /* add esp, 4 */ tick(s,UINT32_C(0x37182),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37185): { /* lea edi, [esp + 0x7c] */ tick(s,UINT32_C(0x37185),4); s->r[7]=((UINT32_C(0x7c) + s->r[4])); }
case UINT32_C(0x37189): { /* lea esi, [esp + 0x54] */ tick(s,UINT32_C(0x37189),4); s->r[6]=((UINT32_C(0x54) + s->r[4])); }
case UINT32_C(0x3718d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3718d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3718e): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3718e),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x37190): { /* mov edi, ebp */ tick(s,UINT32_C(0x37190),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x37192): { /* lea esi, [esp + 0x7c] */ tick(s,UINT32_C(0x37192),4); s->r[6]=((UINT32_C(0x7c) + s->r[4])); }
case UINT32_C(0x37196): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x37196),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x37197): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x37197),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x37199): { /* mov eax, ebp */ tick(s,UINT32_C(0x37199),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x3719b): { /* add esp, 0xac */ tick(s,UINT32_C(0x3719b),6); uint32_t a=s->r[4],b=UINT32_C(0xac),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x371a1): { /* pop ebp */ tick(s,UINT32_C(0x371a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x371a2): { /* pop edi */ tick(s,UINT32_C(0x371a2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x371a3): { /* pop ebx */ tick(s,UINT32_C(0x371a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x371a4): { /* ret  */ tick(s,UINT32_C(0x371a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x371a8): { /* or dh, byte ptr [edx + 3] */ tick(s,UINT32_C(0x371a8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x371ab): { /* add byte ptr [ecx], bl */ tick(s,UINT32_C(0x371ab),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x371ad): { /* jb 0x371b2 */ tick(s,UINT32_C(0x371ad),2); if((s->flags&CF)){s->ip=UINT32_C(0x371b2);return;} }
case UINT32_C(0x371af): { /* add bh, dh */ tick(s,UINT32_C(0x371af),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x371b1): { /* jno 0x371b6 */ tick(s,UINT32_C(0x371b1),2); if(!(s->flags&OF)){s->ip=UINT32_C(0x371b6);return;} }
s->ip=UINT32_C(0x371b3);return;
case UINT32_C(0x371b2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x371b2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x371b4);return;
case UINT32_C(0x371b3): { /* add byte ptr [ebx], dh */ tick(s,UINT32_C(0x371b3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
s->ip=UINT32_C(0x371b5);return;
case UINT32_C(0x371b4): { /* xor esi, dword ptr [edx + 3] */ tick(s,UINT32_C(0x371b4),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),32),v=alu(s,6,a,b,32);s->r[6]=(v); }
s->ip=UINT32_C(0x371b7);return;
case UINT32_C(0x371b5): { /* jb 0x371ba */ tick(s,UINT32_C(0x371b5),2); if((s->flags&CF)){s->ip=UINT32_C(0x371ba);return;} }
s->ip=UINT32_C(0x371b7);return;
case UINT32_C(0x371b6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x371b6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x371b8);return;
case UINT32_C(0x371b7): { /* add byte ptr [edx], bh */ tick(s,UINT32_C(0x371b7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
s->ip=UINT32_C(0x371b9);return;
case UINT32_C(0x371b8): { /* cmp dh, byte ptr [edx + 3] */ tick(s,UINT32_C(0x371b8),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x371bb);return;
case UINT32_C(0x371b9): { /* jb 0x371be */ tick(s,UINT32_C(0x371b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x371be);return;} }
s->ip=UINT32_C(0x371bb);return;
case UINT32_C(0x371ba): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x371ba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x371bc);return;
case UINT32_C(0x371bb): { /* add byte ptr [eax], ch */ tick(s,UINT32_C(0x371bb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x371bd);return;
case UINT32_C(0x371bc): { /* sub byte ptr [edx + 3], dh */ tick(s,UINT32_C(0x371bc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),v,8); }
s->ip=UINT32_C(0x371bf);return;
case UINT32_C(0x371bd): { /* jb 0x371c2 */ tick(s,UINT32_C(0x371bd),2); if((s->flags&CF)){s->ip=UINT32_C(0x371c2);return;} }
s->ip=UINT32_C(0x371bf);return;
case UINT32_C(0x371be): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x371be),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x371c0);return;
case UINT32_C(0x371bf): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x371bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x371c2);return;
case UINT32_C(0x371c0): { /* push ebx */ tick(s,UINT32_C(0x371c0),1); push(s,s->r[3],32); }
case UINT32_C(0x371c1): { /* push esi */ tick(s,UINT32_C(0x371c1),1); push(s,s->r[6],32); }
case UINT32_C(0x371c2): { /* push edi */ tick(s,UINT32_C(0x371c2),1); push(s,s->r[7],32); }
case UINT32_C(0x371c3): { /* push ebp */ tick(s,UINT32_C(0x371c3),1); push(s,s->r[5],32); }
case UINT32_C(0x371c4): { /* sub esp, 0x40 */ tick(s,UINT32_C(0x371c4),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x371c7): { /* movzx edx, word ptr [esp + 0x54] */ tick(s,UINT32_C(0x371c7),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),16)); }
case UINT32_C(0x371cc): { /* shl edx, 4 */ tick(s,UINT32_C(0x371cc),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x371cf): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x371cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x371d4): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x371d4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x371d9): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x371d9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x371df): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x371df),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x371e3): { /* sub eax, 0x3a */ tick(s,UINT32_C(0x371e3),3); uint32_t a=s->r[0],b=UINT32_C(0x3a),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x371e6): { /* cmp ax, 5 */ tick(s,UINT32_C(0x371e6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x371ea): { /* ja 0x371f7 */ tick(s,UINT32_C(0x371ea),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x371f7);return;} }
case UINT32_C(0x371ec): { /* movzx eax, ax */ tick(s,UINT32_C(0x371ec),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x371ef): { /* jmp dword ptr cs:[eax*4 + 0x371a8] */ tick(s,UINT32_C(0x371ef),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x371a8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x371f7): { /* mov al, byte ptr [0x66e0c] */ tick(s,UINT32_C(0x371f7),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e0c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x371fc): { /* mov byte ptr [esp + 0x3c], al */ tick(s,UINT32_C(0x371fc),4); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37200): { /* mov dword ptr [esp + 0x28], 8 */ tick(s,UINT32_C(0x37200),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x8),32); }
case UINT32_C(0x37208): { /* jmp 0x37247 */ tick(s,UINT32_C(0x37208),2); s->ip=UINT32_C(0x37247);return; }
case UINT32_C(0x3720a): { /* mov byte ptr [esp + 0x3c], 1 */ tick(s,UINT32_C(0x3720a),5); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3720f): { /* mov dword ptr [esp + 0x28], 8 */ tick(s,UINT32_C(0x3720f),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x8),32); }
case UINT32_C(0x37217): { /* jmp 0x37247 */ tick(s,UINT32_C(0x37217),2); s->ip=UINT32_C(0x37247);return; }
case UINT32_C(0x37219): { /* mov byte ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x37219),5); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3721e): { /* mov dword ptr [esp + 0x28], 8 */ tick(s,UINT32_C(0x3721e),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x8),32); }
case UINT32_C(0x37226): { /* jmp 0x37247 */ tick(s,UINT32_C(0x37226),2); s->ip=UINT32_C(0x37247);return; }
case UINT32_C(0x37228): { /* mov al, byte ptr [0x66e0c] */ tick(s,UINT32_C(0x37228),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e0c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3722d): { /* mov byte ptr [esp + 0x3c], al */ tick(s,UINT32_C(0x3722d),4); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37231): { /* jmp 0x3723f */ tick(s,UINT32_C(0x37231),2); s->ip=UINT32_C(0x3723f);return; }
case UINT32_C(0x37233): { /* mov byte ptr [esp + 0x3c], 1 */ tick(s,UINT32_C(0x37233),5); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x37238): { /* jmp 0x3723f */ tick(s,UINT32_C(0x37238),2); s->ip=UINT32_C(0x3723f);return; }
case UINT32_C(0x3723a): { /* mov byte ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x3723a),5); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3723f): { /* mov dword ptr [esp + 0x28], 9 */ tick(s,UINT32_C(0x3723f),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x9),32); }
case UINT32_C(0x37247): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x37247),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x3724b): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x3724b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37251): { /* movzx eax, ax */ tick(s,UINT32_C(0x37251),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37254): { /* shl eax, 4 */ tick(s,UINT32_C(0x37254),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x37257): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x37257),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3725d): { /* add eax, edx */ tick(s,UINT32_C(0x3725d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3725f): { /* cmp word ptr [eax + 2], 2 */ tick(s,UINT32_C(0x3725f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x37264): { /* jne 0x37282 */ tick(s,UINT32_C(0x37264),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37282);return;} }
case UINT32_C(0x37266): { /* movzx ebx, word ptr [eax] */ tick(s,UINT32_C(0x37266),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37269): { /* shl ebx, 4 */ tick(s,UINT32_C(0x37269),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3726c): { /* mov dx, word ptr [edx + ebx + 0x10] */ tick(s,UINT32_C(0x3726c),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37271): { /* mov dword ptr [esp + 0x34], edx */ tick(s,UINT32_C(0x37271),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),s->r[2],32); }
case UINT32_C(0x37275): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x37275),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37278): { /* add dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x37278),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3727c): { /* mov dword ptr [esp + 0x30], edx */ tick(s,UINT32_C(0x3727c),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[2],32); }
case UINT32_C(0x37280): { /* jmp 0x372be */ tick(s,UINT32_C(0x37280),2); s->ip=UINT32_C(0x372be);return; }
case UINT32_C(0x37282): { /* movzx ebx, word ptr [eax] */ tick(s,UINT32_C(0x37282),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37285): { /* shl ebx, 4 */ tick(s,UINT32_C(0x37285),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x37288): { /* add edx, ebx */ tick(s,UINT32_C(0x37288),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3728a): { /* movzx ebx, word ptr [edx + 0x14] */ tick(s,UINT32_C(0x3728a),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),16)); }
case UINT32_C(0x3728e): { /* mov ecx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x3728e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x37294): { /* cmp word ptr [ecx + ebx*2], 0x85 */ tick(s,UINT32_C(0x37294),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 2u))),16),b=UINT32_C(0x85),v=alu(s,2,a,b,16); }
case UINT32_C(0x3729a): { /* jne 0x372ae */ tick(s,UINT32_C(0x3729a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x372ae);return;} }
case UINT32_C(0x3729c): { /* mov dword ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x3729c),8); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x372a4): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x372a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x372a7): { /* inc eax */ tick(s,UINT32_C(0x372a7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x372a8): { /* mov dword ptr [esp + 0x30], eax */ tick(s,UINT32_C(0x372a8),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[0],32); }
case UINT32_C(0x372ac): { /* jmp 0x372be */ tick(s,UINT32_C(0x372ac),2); s->ip=UINT32_C(0x372be);return; }
case UINT32_C(0x372ae): { /* mov ax, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x372ae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x372b2): { /* mov dword ptr [esp + 0x34], eax */ tick(s,UINT32_C(0x372b2),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),s->r[0],32); }
case UINT32_C(0x372b6): { /* mov dword ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x372b6),8); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x372be): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x372be),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x372c4): { /* je 0x3738e */ tick(s,UINT32_C(0x372c4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3738e);return;} }
case UINT32_C(0x372ca): { /* mov byte ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x372ca),5); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x372cf): { /* push 2 */ tick(s,UINT32_C(0x372cf),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x372d1): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x372d1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x372d6): { /* push eax */ tick(s,UINT32_C(0x372d6),1); push(s,s->r[0],32); }
case UINT32_C(0x372d7): { /* call 0x16514 */ tick(s,UINT32_C(0x372d7),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x372dc),32);s->ip=target;return; }
case UINT32_C(0x372dc): { /* add esp, 8 */ tick(s,UINT32_C(0x372dc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x372df): { /* test eax, eax */ tick(s,UINT32_C(0x372df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x372e1): { /* jne 0x372ea */ tick(s,UINT32_C(0x372e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x372ea);return;} }
case UINT32_C(0x372e3): { /* mov byte ptr [esp + 0x38], 1 */ tick(s,UINT32_C(0x372e3),5); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x372e8): { /* jmp 0x3731e */ tick(s,UINT32_C(0x372e8),2); s->ip=UINT32_C(0x3731e);return; }
case UINT32_C(0x372ea): { /* movzx ebx, word ptr [eax + 2] */ tick(s,UINT32_C(0x372ea),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x372ee): { /* call 0x165c0 */ tick(s,UINT32_C(0x372ee),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x372f3),32);s->ip=target;return; }
case UINT32_C(0x372f3): { /* cmp eax, ebx */ tick(s,UINT32_C(0x372f3),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x372f5): { /* jne 0x3731e */ tick(s,UINT32_C(0x372f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3731e);return;} }
case UINT32_C(0x372f7): { /* call 0x12c80 */ tick(s,UINT32_C(0x372f7),5); uint32_t target=UINT32_C(0x12c80);push(s,UINT32_C(0x372fc),32);s->ip=target;return; }
case UINT32_C(0x372fc): { /* test eax, eax */ tick(s,UINT32_C(0x372fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x372fe): { /* je 0x3730a */ tick(s,UINT32_C(0x372fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3730a);return;} }
case UINT32_C(0x37300): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x37300),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37306): { /* jne 0x372e3 */ tick(s,UINT32_C(0x37306),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x372e3);return;} }
case UINT32_C(0x37308): { /* jmp 0x37319 */ tick(s,UINT32_C(0x37308),2); s->ip=UINT32_C(0x37319);return; }
case UINT32_C(0x3730a): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x3730a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37310): { /* jne 0x37319 */ tick(s,UINT32_C(0x37310),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37319);return;} }
case UINT32_C(0x37312): { /* mov byte ptr [esp + 0x38], 1 */ tick(s,UINT32_C(0x37312),5); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x37317): { /* jmp 0x3731e */ tick(s,UINT32_C(0x37317),2); s->ip=UINT32_C(0x3731e);return; }
case UINT32_C(0x37319): { /* mov byte ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x37319),5); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3731e): { /* cmp byte ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x3731e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37323): { /* je 0x3738e */ tick(s,UINT32_C(0x37323),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3738e);return;} }
case UINT32_C(0x37325): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37325),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37329): { /* mov word ptr [0x6ff08], ax */ tick(s,UINT32_C(0x37329),6); wr(s,(sb(s,3)+(UINT32_C(0x6ff08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3732f): { /* mov eax, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x3732f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x37333): { /* mov word ptr [0x6ff12], ax */ tick(s,UINT32_C(0x37333),6); wr(s,(sb(s,3)+(UINT32_C(0x6ff12))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37339): { /* mov al, byte ptr [esp + 0x3c] */ tick(s,UINT32_C(0x37339),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3733d): { /* mov byte ptr [0x6ff1e], al */ tick(s,UINT32_C(0x3733d),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff1e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37342): { /* push 0x6ff08 */ tick(s,UINT32_C(0x37342),5); push(s,UINT32_C(0x6ff08),32); }
case UINT32_C(0x37347): { /* call 0x16424 */ tick(s,UINT32_C(0x37347),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3734c),32);s->ip=target;return; }
case UINT32_C(0x3734c): { /* add esp, 4 */ tick(s,UINT32_C(0x3734c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3734f): { /* mov dword ptr [0x6ff04], eax */ tick(s,UINT32_C(0x3734f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff04))),s->r[0],32); }
case UINT32_C(0x37354): { /* push eax */ tick(s,UINT32_C(0x37354),1); push(s,s->r[0],32); }
case UINT32_C(0x37355): { /* movzx ebx, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x37355),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x3735a): { /* push ebx */ tick(s,UINT32_C(0x3735a),1); push(s,s->r[3],32); }
case UINT32_C(0x3735b): { /* call 0x1649c */ tick(s,UINT32_C(0x3735b),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x37360),32);s->ip=target;return; }
case UINT32_C(0x37360): { /* add esp, 8 */ tick(s,UINT32_C(0x37360),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37363): { /* push 2 */ tick(s,UINT32_C(0x37363),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x37365): { /* push ebx */ tick(s,UINT32_C(0x37365),1); push(s,s->r[3],32); }
case UINT32_C(0x37366): { /* call 0x16514 */ tick(s,UINT32_C(0x37366),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x3736b),32);s->ip=target;return; }
case UINT32_C(0x3736b): { /* add esp, 8 */ tick(s,UINT32_C(0x3736b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3736e): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3736e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37371): { /* cmp ax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x37371),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x37376): { /* je 0x37382 */ tick(s,UINT32_C(0x37376),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37382);return;} }
case UINT32_C(0x37378): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x37378),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x3737d): { /* jmp 0x3754f */ tick(s,UINT32_C(0x3737d),5); s->ip=UINT32_C(0x3754f);return; }
case UINT32_C(0x37382): { /* mov eax, dword ptr [0x6ff04] */ tick(s,UINT32_C(0x37382),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff04))),32)); }
case UINT32_C(0x37387): { /* mov al, byte ptr [eax + 0x16] */ tick(s,UINT32_C(0x37387),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3738a): { /* mov byte ptr [esp + 0x3c], al */ tick(s,UINT32_C(0x3738a),4); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3738e): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x3738e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37394): { /* je 0x3750c */ tick(s,UINT32_C(0x37394),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3750c);return;} }
case UINT32_C(0x3739a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3739a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3739c): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x3739c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x373a1): { /* shl eax, 4 */ tick(s,UINT32_C(0x373a1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x373a4): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x373a4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x373aa): { /* mov si, word ptr [edx + eax] */ tick(s,UINT32_C(0x373aa),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x373ae): { /* add si, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x373ae),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x373b3): { /* movzx eax, si */ tick(s,UINT32_C(0x373b3),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x373b6): { /* mov ecx, eax */ tick(s,UINT32_C(0x373b6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x373b8): { /* shl ecx, 4 */ tick(s,UINT32_C(0x373b8),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x373bb): { /* movzx edx, word ptr [ecx + edx + 4] */ tick(s,UINT32_C(0x373bb),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[2] * 1u))),16)); }
case UINT32_C(0x373c0): { /* mov ecx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x373c0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x373c6): { /* cmp word ptr [ecx + edx*2], 0x89 */ tick(s,UINT32_C(0x373c6),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 2u))),16),b=UINT32_C(0x89),v=alu(s,2,a,b,16); }
case UINT32_C(0x373cc): { /* jne 0x373d1 */ tick(s,UINT32_C(0x373cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x373d1);return;} }
case UINT32_C(0x373ce): { /* dec esi */ tick(s,UINT32_C(0x373ce),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x373cf): { /* jmp 0x373ec */ tick(s,UINT32_C(0x373cf),2); s->ip=UINT32_C(0x373ec);return; }
case UINT32_C(0x373d1): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x373d1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x373d8): { /* je 0x373ec */ tick(s,UINT32_C(0x373d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x373ec);return;} }
case UINT32_C(0x373da): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x373da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x373e1): { /* jne 0x373ec */ tick(s,UINT32_C(0x373e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x373ec);return;} }
case UINT32_C(0x373e3): { /* push eax */ tick(s,UINT32_C(0x373e3),1); push(s,s->r[0],32); }
case UINT32_C(0x373e4): { /* call 0x2fcd8 */ tick(s,UINT32_C(0x373e4),5); uint32_t target=UINT32_C(0x2fcd8);push(s,UINT32_C(0x373e9),32);s->ip=target;return; }
case UINT32_C(0x373e9): { /* add esp, 4 */ tick(s,UINT32_C(0x373e9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x373ec): { /* mov dword ptr [esp + 0x2c], esi */ tick(s,UINT32_C(0x373ec),4); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),s->r[6],32); }
case UINT32_C(0x373f0): { /* jmp 0x3747d */ tick(s,UINT32_C(0x373f0),5); s->ip=UINT32_C(0x3747d);return; }
case UINT32_C(0x373f5): { /* mov ebp, esi */ tick(s,UINT32_C(0x373f5),2); s->r[5]=(s->r[6]); }
case UINT32_C(0x373f7): { /* shl ebp, 4 */ tick(s,UINT32_C(0x373f7),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x373fa): { /* lea eax, [edx + ebp] */ tick(s,UINT32_C(0x373fa),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[5] * 1u))); }
case UINT32_C(0x373fd): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x373fd),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x37401): { /* lea ecx, [edx*2] */ tick(s,UINT32_C(0x37401),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x37408): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x37408),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x3740e): { /* cmp word ptr [ecx + edx], 0x8c */ tick(s,UINT32_C(0x3740e),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),16),b=UINT32_C(0x8c),v=alu(s,2,a,b,16); }
case UINT32_C(0x37414): { /* jne 0x37421 */ tick(s,UINT32_C(0x37414),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37421);return;} }
case UINT32_C(0x37416): { /* push esi */ tick(s,UINT32_C(0x37416),1); push(s,s->r[6],32); }
case UINT32_C(0x37417): { /* call 0x2fe40 */ tick(s,UINT32_C(0x37417),5); uint32_t target=UINT32_C(0x2fe40);push(s,UINT32_C(0x3741c),32);s->ip=target;return; }
case UINT32_C(0x3741c): { /* add esp, 4 */ tick(s,UINT32_C(0x3741c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3741f): { /* jmp 0x37479 */ tick(s,UINT32_C(0x3741f),2); s->ip=UINT32_C(0x37479);return; }
case UINT32_C(0x37421): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37421),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37424): { /* inc eax */ tick(s,UINT32_C(0x37424),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37425): { /* movzx eax, ax */ tick(s,UINT32_C(0x37425),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37428): { /* push eax */ tick(s,UINT32_C(0x37428),1); push(s,s->r[0],32); }
case UINT32_C(0x37429): { /* lea esi, [esp + 0x1c] */ tick(s,UINT32_C(0x37429),4); s->r[6]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x3742d): { /* call 0x35d98 */ tick(s,UINT32_C(0x3742d),5); uint32_t target=UINT32_C(0x35d98);push(s,UINT32_C(0x37432),32);s->ip=target;return; }
case UINT32_C(0x37432): { /* add esp, 4 */ tick(s,UINT32_C(0x37432),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37435): { /* lea edi, [esp + 0x20] */ tick(s,UINT32_C(0x37435),4); s->r[7]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x37439): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x37439),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x3743d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x3743d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x3743e): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3743e),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3743f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3743f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37444): { /* mov si, word ptr [eax + ebp] */ tick(s,UINT32_C(0x37444),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37448): { /* add si, word ptr [eax + ebp + 2] */ tick(s,UINT32_C(0x37448),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0] + (s->r[5] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3744d): { /* jmp 0x37460 */ tick(s,UINT32_C(0x3744d),2); s->ip=UINT32_C(0x37460);return; }
case UINT32_C(0x3744f): { /* push ebx */ tick(s,UINT32_C(0x3744f),1); push(s,s->r[3],32); }
case UINT32_C(0x37450): { /* push eax */ tick(s,UINT32_C(0x37450),1); push(s,s->r[0],32); }
case UINT32_C(0x37451): { /* push dword ptr [esp + 0x29] */ tick(s,UINT32_C(0x37451),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x29) + s->r[4])),32),32); }
case UINT32_C(0x37455): { /* call 0x376fc */ tick(s,UINT32_C(0x37455),5); uint32_t target=UINT32_C(0x376fc);push(s,UINT32_C(0x3745a),32);s->ip=target;return; }
case UINT32_C(0x3745a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3745a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3745d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3745d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3745f): { /* dec esi */ tick(s,UINT32_C(0x3745f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x37460): { /* movzx edx, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x37460),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x37465): { /* shl edx, 4 */ tick(s,UINT32_C(0x37465),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x37468): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x37468),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3746d): { /* movzx edx, word ptr [edx + eax] */ tick(s,UINT32_C(0x3746d),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x37471): { /* movzx eax, si */ tick(s,UINT32_C(0x37471),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37474): { /* inc edx */ tick(s,UINT32_C(0x37474),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x37475): { /* cmp eax, edx */ tick(s,UINT32_C(0x37475),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x37477): { /* jg 0x3744f */ tick(s,UINT32_C(0x37477),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3744f);return;} }
case UINT32_C(0x37479): { /* dec dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x37479),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),v,32); }
case UINT32_C(0x3747d): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x3747d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x37482): { /* shl eax, 4 */ tick(s,UINT32_C(0x37482),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x37485): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x37485),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3748b): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x3748b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3748f): { /* movzx esi, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3748f),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x37494): { /* inc eax */ tick(s,UINT32_C(0x37494),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37495): { /* cmp esi, eax */ tick(s,UINT32_C(0x37495),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x37497): { /* jge 0x373f5 */ tick(s,UINT32_C(0x37497),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x373f5);return;} }
case UINT32_C(0x3749d): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x3749d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x374a1): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x374a1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x374a7): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x374a7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x374ab): { /* mov word ptr [esp], ax */ tick(s,UINT32_C(0x374ab),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x374af): { /* mov eax, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x374af),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x374b3): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x374b3),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x374b8): { /* mov dword ptr [esp + 0xc], ebx */ tick(s,UINT32_C(0x374b8),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[3],32); }
case UINT32_C(0x374bc): { /* mov al, byte ptr [esp + 0x3c] */ tick(s,UINT32_C(0x374bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x374c0): { /* mov byte ptr [esp + 0x16], al */ tick(s,UINT32_C(0x374c0),4); wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x374c4): { /* mov eax, esp */ tick(s,UINT32_C(0x374c4),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x374c6): { /* push eax */ tick(s,UINT32_C(0x374c6),1); push(s,s->r[0],32); }
case UINT32_C(0x374c7): { /* call 0x37f18 */ tick(s,UINT32_C(0x374c7),5); uint32_t target=UINT32_C(0x37f18);push(s,UINT32_C(0x374cc),32);s->ip=target;return; }
case UINT32_C(0x374cc): { /* add esp, 4 */ tick(s,UINT32_C(0x374cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x374cf): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x374cf),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x374d5): { /* je 0x374ff */ tick(s,UINT32_C(0x374d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x374ff);return;} }
case UINT32_C(0x374d7): { /* mov eax, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x374d7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x374db): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x374db),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x374e0): { /* mov eax, esp */ tick(s,UINT32_C(0x374e0),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x374e2): { /* push eax */ tick(s,UINT32_C(0x374e2),1); push(s,s->r[0],32); }
case UINT32_C(0x374e3): { /* call 0x16424 */ tick(s,UINT32_C(0x374e3),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x374e8),32);s->ip=target;return; }
case UINT32_C(0x374e8): { /* add esp, 4 */ tick(s,UINT32_C(0x374e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x374eb): { /* push eax */ tick(s,UINT32_C(0x374eb),1); push(s,s->r[0],32); }
case UINT32_C(0x374ec): { /* movzx ebx, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x374ec),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x374f1): { /* push ebx */ tick(s,UINT32_C(0x374f1),1); push(s,s->r[3],32); }
case UINT32_C(0x374f2): { /* call 0x1649c */ tick(s,UINT32_C(0x374f2),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x374f7),32);s->ip=target;return; }
case UINT32_C(0x374f7): { /* add esp, 8 */ tick(s,UINT32_C(0x374f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x374fa): { /* push 2 */ tick(s,UINT32_C(0x374fa),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x374fc): { /* push ebx */ tick(s,UINT32_C(0x374fc),1); push(s,s->r[3],32); }
case UINT32_C(0x374fd): { /* jmp 0x37514 */ tick(s,UINT32_C(0x374fd),2); s->ip=UINT32_C(0x37514);return; }
case UINT32_C(0x374ff): { /* mov eax, esp */ tick(s,UINT32_C(0x374ff),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x37501): { /* push eax */ tick(s,UINT32_C(0x37501),1); push(s,s->r[0],32); }
case UINT32_C(0x37502): { /* call 0x16424 */ tick(s,UINT32_C(0x37502),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x37507),32);s->ip=target;return; }
case UINT32_C(0x37507): { /* add esp, 4 */ tick(s,UINT32_C(0x37507),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3750a): { /* jmp 0x3751c */ tick(s,UINT32_C(0x3750a),2); s->ip=UINT32_C(0x3751c);return; }
case UINT32_C(0x3750c): { /* push 2 */ tick(s,UINT32_C(0x3750c),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x3750e): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x3750e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x37513): { /* push eax */ tick(s,UINT32_C(0x37513),1); push(s,s->r[0],32); }
case UINT32_C(0x37514): { /* call 0x16514 */ tick(s,UINT32_C(0x37514),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x37519),32);s->ip=target;return; }
case UINT32_C(0x37519): { /* add esp, 8 */ tick(s,UINT32_C(0x37519),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3751c): { /* mov esi, eax */ tick(s,UINT32_C(0x3751c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3751e): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x3751e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37524): { /* je 0x3754d */ tick(s,UINT32_C(0x37524),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3754d);return;} }
case UINT32_C(0x37526): { /* push 2 */ tick(s,UINT32_C(0x37526),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x37528): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x37528),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x3752d): { /* push eax */ tick(s,UINT32_C(0x3752d),1); push(s,s->r[0],32); }
case UINT32_C(0x3752e): { /* call 0x16514 */ tick(s,UINT32_C(0x3752e),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x37533),32);s->ip=target;return; }
case UINT32_C(0x37533): { /* add esp, 8 */ tick(s,UINT32_C(0x37533),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37536): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37536),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37539): { /* cmp ax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x37539),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3753e): { /* je 0x3754d */ tick(s,UINT32_C(0x3753e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3754d);return;} }
case UINT32_C(0x37540): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x37540),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x37545): { /* add esp, 0x40 */ tick(s,UINT32_C(0x37545),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37548): { /* pop ebp */ tick(s,UINT32_C(0x37548),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37549): { /* pop edi */ tick(s,UINT32_C(0x37549),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3754a): { /* pop esi */ tick(s,UINT32_C(0x3754a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3754b): { /* pop ebx */ tick(s,UINT32_C(0x3754b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3754c): { /* ret  */ tick(s,UINT32_C(0x3754c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3754d): { /* mov eax, esi */ tick(s,UINT32_C(0x3754d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3754f): { /* add esp, 0x40 */ tick(s,UINT32_C(0x3754f),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37552): { /* pop ebp */ tick(s,UINT32_C(0x37552),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37553): { /* pop edi */ tick(s,UINT32_C(0x37553),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37554): { /* pop esi */ tick(s,UINT32_C(0x37554),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37555): { /* pop ebx */ tick(s,UINT32_C(0x37555),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37556): { /* ret  */ tick(s,UINT32_C(0x37556),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3758c): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3758c),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3758d): { /* jbe 0x37592 */ tick(s,UINT32_C(0x3758d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37592);return;} }
case UINT32_C(0x3758f): { /* add byte ptr [ebp - 0x4bfffc8a], ch */ tick(s,UINT32_C(0x3758f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xb4000376) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xb4000376) + s->r[5])),v,8); }
s->ip=UINT32_C(0x37595);return;
case UINT32_C(0x37592): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x37592),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37594): { /* mov ah, 0x76 */ tick(s,UINT32_C(0x37594),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x76)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x37596);return;
case UINT32_C(0x37595): { /* jbe 0x3759a */ tick(s,UINT32_C(0x37595),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3759a);return;} }
s->ip=UINT32_C(0x37597);return;
case UINT32_C(0x37596): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x37596),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x37598);return;
case UINT32_C(0x37597): { /* add byte ptr [ebx + 0x56000376], bh */ tick(s,UINT32_C(0x37597),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56000376) + s->r[3])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56000376) + s->r[3])),v,8); }
s->ip=UINT32_C(0x3759d);return;
case UINT32_C(0x37598): { /* mov ebx, 0x56000376 */ tick(s,UINT32_C(0x37598),5); s->r[3]=(UINT32_C(0x56000376)); }
s->ip=UINT32_C(0x3759d);return;
case UINT32_C(0x3759a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3759a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3759c): { /* push esi */ tick(s,UINT32_C(0x3759c),1); push(s,s->r[6],32); }
case UINT32_C(0x3759d): { /* push edi */ tick(s,UINT32_C(0x3759d),1); push(s,s->r[7],32); }
case UINT32_C(0x3759e): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x3759e),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x375a1): { /* mov esi, dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x375a1),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32)); }
case UINT32_C(0x375a5): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x375a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x375a8): { /* cmp ax, 0xc */ tick(s,UINT32_C(0x375a8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x375ac): { /* ja 0x376e5 */ tick(s,UINT32_C(0x375ac),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x376e5);return;} }
case UINT32_C(0x375b2): { /* movzx eax, ax */ tick(s,UINT32_C(0x375b2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x375b5): { /* jmp dword ptr cs:[eax*4 + 0x37558] */ tick(s,UINT32_C(0x375b5),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x37558) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x375bd): { /* lea edi, [esp + 0x24] */ tick(s,UINT32_C(0x375bd),4); s->r[7]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x375c1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x375c1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x375c2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x375c2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x375c3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x375c3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x375c4): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x375c4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x375c8): { /* call 0x3759c */ tick(s,UINT32_C(0x375c8),5); uint32_t target=UINT32_C(0x3759c);push(s,UINT32_C(0x375cd),32);s->ip=target;return; }
case UINT32_C(0x375cd): { /* add esp, 4 */ tick(s,UINT32_C(0x375cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x375d0): { /* mov dword ptr [esp + 0x2c], eax */ tick(s,UINT32_C(0x375d0),4); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x375d4): { /* lea eax, [esp + 0x24] */ tick(s,UINT32_C(0x375d4),4); s->r[0]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x375d8): { /* push eax */ tick(s,UINT32_C(0x375d8),1); push(s,s->r[0],32); }
case UINT32_C(0x375d9): { /* call 0x16424 */ tick(s,UINT32_C(0x375d9),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x375de),32);s->ip=target;return; }
case UINT32_C(0x375de): { /* add esp, 4 */ tick(s,UINT32_C(0x375de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x375e1): { /* add esp, 0x30 */ tick(s,UINT32_C(0x375e1),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x375e4): { /* pop edi */ tick(s,UINT32_C(0x375e4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x375e5): { /* pop esi */ tick(s,UINT32_C(0x375e5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x375e6): { /* ret  */ tick(s,UINT32_C(0x375e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x375e7): { /* mov byte ptr [0x6c0cc], 1 */ tick(s,UINT32_C(0x375e7),7); wr(s,(sb(s,3)+(UINT32_C(0x6c0cc))),UINT32_C(0x1),8); }
case UINT32_C(0x375ee): { /* mov al, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x375ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x375f1): { /* mov byte ptr [0x6c0cd], al */ tick(s,UINT32_C(0x375f1),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0cd))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x375f6): { /* mov ecx, 4 */ tick(s,UINT32_C(0x375f6),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x375fb): { /* mov edi, esp */ tick(s,UINT32_C(0x375fb),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x375fd): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x375fd),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x375ff): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x375ff),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x37600): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x37600),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x37604): { /* call 0x3759c */ tick(s,UINT32_C(0x37604),5); uint32_t target=UINT32_C(0x3759c);push(s,UINT32_C(0x37609),32);s->ip=target;return; }
case UINT32_C(0x37609): { /* add esp, 4 */ tick(s,UINT32_C(0x37609),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3760c): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x3760c),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37610): { /* mov eax, esp */ tick(s,UINT32_C(0x37610),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x37612): { /* push eax */ tick(s,UINT32_C(0x37612),1); push(s,s->r[0],32); }
case UINT32_C(0x37613): { /* call 0x16424 */ tick(s,UINT32_C(0x37613),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x37618),32);s->ip=target;return; }
case UINT32_C(0x37618): { /* add esp, 4 */ tick(s,UINT32_C(0x37618),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3761b): { /* add esp, 0x30 */ tick(s,UINT32_C(0x3761b),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3761e): { /* pop edi */ tick(s,UINT32_C(0x3761e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3761f): { /* pop esi */ tick(s,UINT32_C(0x3761f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37620): { /* ret  */ tick(s,UINT32_C(0x37620),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37621): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x37621),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37628): { /* jne 0x37638 */ tick(s,UINT32_C(0x37628),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37638);return;} }
case UINT32_C(0x3762a): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3762a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37631): { /* je 0x37638 */ tick(s,UINT32_C(0x37631),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37638);return;} }
case UINT32_C(0x37633): { /* call 0x2fc3c */ tick(s,UINT32_C(0x37633),5); uint32_t target=UINT32_C(0x2fc3c);push(s,UINT32_C(0x37638),32);s->ip=target;return; }
case UINT32_C(0x37638): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x37638),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3763b): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x3763b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37642): { /* jne 0x37658 */ tick(s,UINT32_C(0x37642),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37658);return;} }
case UINT32_C(0x37644): { /* cmp byte ptr [0x66dfe], 0 */ tick(s,UINT32_C(0x37644),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfe))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3764b): { /* jne 0x37658 */ tick(s,UINT32_C(0x3764b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37658);return;} }
case UINT32_C(0x3764d): { /* cmp byte ptr [esi + 6], 2 */ tick(s,UINT32_C(0x3764d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x37651): { /* je 0x37658 */ tick(s,UINT32_C(0x37651),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37658);return;} }
case UINT32_C(0x37653): { /* call 0x2fc64 */ tick(s,UINT32_C(0x37653),5); uint32_t target=UINT32_C(0x2fc64);push(s,UINT32_C(0x37658),32);s->ip=target;return; }
case UINT32_C(0x37658): { /* mov word ptr [esp + 0x14], 0xa */ tick(s,UINT32_C(0x37658),7); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0xa),16); }
case UINT32_C(0x3765f): { /* mov word ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x3765f),7); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x37666): { /* mov dword ptr [esp + 0x1c], esi */ tick(s,UINT32_C(0x37666),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[6],32); }
case UINT32_C(0x3766a): { /* cmp byte ptr [0x66e04], 0 */ tick(s,UINT32_C(0x3766a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37671): { /* je 0x376c4 */ tick(s,UINT32_C(0x37671),2); if((s->flags&ZF)){s->ip=UINT32_C(0x376c4);return;} }
case UINT32_C(0x37673): { /* cmp byte ptr [0x6c0cc], 0 */ tick(s,UINT32_C(0x37673),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0cc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3767a): { /* je 0x37685 */ tick(s,UINT32_C(0x3767a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37685);return;} }
case UINT32_C(0x3767c): { /* cmp byte ptr [0x6c0cd], 0 */ tick(s,UINT32_C(0x3767c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0cd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37683): { /* jne 0x37694 */ tick(s,UINT32_C(0x37683),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37694);return;} }
case UINT32_C(0x37685): { /* cmp byte ptr [0x6c0cc], 0 */ tick(s,UINT32_C(0x37685),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0cc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3768c): { /* jne 0x376c4 */ tick(s,UINT32_C(0x3768c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x376c4);return;} }
case UINT32_C(0x3768e): { /* cmp byte ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x3768e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37692): { /* je 0x376c4 */ tick(s,UINT32_C(0x37692),2); if((s->flags&ZF)){s->ip=UINT32_C(0x376c4);return;} }
case UINT32_C(0x37694): { /* mov al, byte ptr [esi + 6] */ tick(s,UINT32_C(0x37694),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37697): { /* cmp al, 3 */ tick(s,UINT32_C(0x37697),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37699): { /* ja 0x376c4 */ tick(s,UINT32_C(0x37699),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x376c4);return;} }
case UINT32_C(0x3769b): { /* movzx eax, al */ tick(s,UINT32_C(0x3769b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3769e): { /* jmp dword ptr cs:[eax*4 + 0x3758c] */ tick(s,UINT32_C(0x3769e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3758c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x376a6): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x376a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x376ab): { /* jmp 0x376c0 */ tick(s,UINT32_C(0x376ab),2); s->ip=UINT32_C(0x376c0);return; }
case UINT32_C(0x376ad): { /* mov eax, dword ptr [0x6cd08] */ tick(s,UINT32_C(0x376ad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32)); }
case UINT32_C(0x376b2): { /* jmp 0x376c0 */ tick(s,UINT32_C(0x376b2),2); s->ip=UINT32_C(0x376c0);return; }
case UINT32_C(0x376b4): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x376b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x376b9): { /* jmp 0x376c0 */ tick(s,UINT32_C(0x376b9),2); s->ip=UINT32_C(0x376c0);return; }
case UINT32_C(0x376bb): { /* mov eax, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x376bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32)); }
case UINT32_C(0x376c0): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x376c0),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x376c4): { /* mov byte ptr [0x6c0cd], 0 */ tick(s,UINT32_C(0x376c4),7); wr(s,(sb(s,3)+(UINT32_C(0x6c0cd))),UINT32_C(0x0),8); }
case UINT32_C(0x376cb): { /* mov byte ptr [0x6c0cc], 0 */ tick(s,UINT32_C(0x376cb),7); wr(s,(sb(s,3)+(UINT32_C(0x6c0cc))),UINT32_C(0x0),8); }
case UINT32_C(0x376d2): { /* lea eax, [esp + 0x14] */ tick(s,UINT32_C(0x376d2),4); s->r[0]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x376d6): { /* push eax */ tick(s,UINT32_C(0x376d6),1); push(s,s->r[0],32); }
case UINT32_C(0x376d7): { /* call 0x16424 */ tick(s,UINT32_C(0x376d7),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x376dc),32);s->ip=target;return; }
case UINT32_C(0x376dc): { /* add esp, 4 */ tick(s,UINT32_C(0x376dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x376df): { /* add esp, 0x30 */ tick(s,UINT32_C(0x376df),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x376e2): { /* pop edi */ tick(s,UINT32_C(0x376e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x376e3): { /* pop esi */ tick(s,UINT32_C(0x376e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x376e4): { /* ret  */ tick(s,UINT32_C(0x376e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x376e5): { /* mov eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x376e5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32)); }
case UINT32_C(0x376ea): { /* add esp, 0x30 */ tick(s,UINT32_C(0x376ea),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x376ed): { /* pop edi */ tick(s,UINT32_C(0x376ed),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x376ee): { /* pop esi */ tick(s,UINT32_C(0x376ee),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x376ef): { /* ret  */ tick(s,UINT32_C(0x376ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x376f0): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x376f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x376f5): { /* add esp, 0x30 */ tick(s,UINT32_C(0x376f5),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x376f8): { /* pop edi */ tick(s,UINT32_C(0x376f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x376f9): { /* pop esi */ tick(s,UINT32_C(0x376f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x376fa): { /* ret  */ tick(s,UINT32_C(0x376fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x376fc): { /* push ebx */ tick(s,UINT32_C(0x376fc),1); push(s,s->r[3],32); }
case UINT32_C(0x376fd): { /* push esi */ tick(s,UINT32_C(0x376fd),1); push(s,s->r[6],32); }
case UINT32_C(0x376fe): { /* push edi */ tick(s,UINT32_C(0x376fe),1); push(s,s->r[7],32); }
case UINT32_C(0x376ff): { /* push ebp */ tick(s,UINT32_C(0x376ff),1); push(s,s->r[5],32); }
case UINT32_C(0x37700): { /* sub esp, 0x2c */ tick(s,UINT32_C(0x37700),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37703): { /* mov ebx, dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x37703),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32)); }
case UINT32_C(0x37707): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x37707),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x3770b): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x3770b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37711): { /* movzx ebp, ax */ tick(s,UINT32_C(0x37711),3); s->r[5]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37714): { /* shl ebp, 4 */ tick(s,UINT32_C(0x37714),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x37717): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x37717),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3771c): { /* add eax, ebp */ tick(s,UINT32_C(0x3771c),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3771e): { /* movzx edi, word ptr [eax + 4] */ tick(s,UINT32_C(0x3771e),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x37722): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x37722),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x37728): { /* mov dx, word ptr [edx + edi*2] */ tick(s,UINT32_C(0x37728),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3772c): { /* cmp dx, 0x71 */ tick(s,UINT32_C(0x3772c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x71),v=alu(s,2,a,b,16); }
case UINT32_C(0x37730): { /* jb 0x37aa6 */ tick(s,UINT32_C(0x37730),6); if((s->flags&CF)){s->ip=UINT32_C(0x37aa6);return;} }
case UINT32_C(0x37736): { /* jbe 0x37747 */ tick(s,UINT32_C(0x37736),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37747);return;} }
case UINT32_C(0x37738): { /* cmp dx, 0x7b */ tick(s,UINT32_C(0x37738),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7b),v=alu(s,2,a,b,16); }
case UINT32_C(0x3773c): { /* je 0x3785a */ tick(s,UINT32_C(0x3773c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3785a);return;} }
case UINT32_C(0x37742): { /* jmp 0x37aa6 */ tick(s,UINT32_C(0x37742),5); s->ip=UINT32_C(0x37aa6);return; }
case UINT32_C(0x37747): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x37747),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3774c): { /* jne 0x37775 */ tick(s,UINT32_C(0x3774c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37775);return;} }
case UINT32_C(0x3774e): { /* push 0 */ tick(s,UINT32_C(0x3774e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x37750): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37750),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37753): { /* inc eax */ tick(s,UINT32_C(0x37753),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37754): { /* movzx eax, ax */ tick(s,UINT32_C(0x37754),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37757): { /* push eax */ tick(s,UINT32_C(0x37757),1); push(s,s->r[0],32); }
case UINT32_C(0x37758): { /* push dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x37758),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32),32); }
case UINT32_C(0x3775c): { /* lea esi, [esp + 0x24] */ tick(s,UINT32_C(0x3775c),4); s->r[6]=((UINT32_C(0x24) + s->r[4])); }
case UINT32_C(0x37760): { /* call 0x36af4 */ tick(s,UINT32_C(0x37760),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x37765),32);s->ip=target;return; }
case UINT32_C(0x37765): { /* add esp, 0xc */ tick(s,UINT32_C(0x37765),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37768): { /* lea edi, [esp + 0x20] */ tick(s,UINT32_C(0x37768),4); s->r[7]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x3776c): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3776c),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x37770): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x37770),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x37771): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x37771),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x37773): { /* jmp 0x37784 */ tick(s,UINT32_C(0x37773),2); s->ip=UINT32_C(0x37784);return; }
case UINT32_C(0x37775): { /* mov word ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x37775),7); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x3777c): { /* mov eax, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x3777c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x37780): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x37780),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37784): { /* mov word ptr [esp], 0x11 */ tick(s,UINT32_C(0x37784),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x11),16); }
case UINT32_C(0x3778a): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x3778a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x3778e): { /* mov word ptr [esp + 4], ax */ tick(s,UINT32_C(0x3778e),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37793): { /* movzx eax, ax */ tick(s,UINT32_C(0x37793),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37796): { /* push eax */ tick(s,UINT32_C(0x37796),1); push(s,s->r[0],32); }
case UINT32_C(0x37797): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x37797),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x3779b): { /* call 0x3901c */ tick(s,UINT32_C(0x3779b),5); uint32_t target=UINT32_C(0x3901c);push(s,UINT32_C(0x377a0),32);s->ip=target;return; }
case UINT32_C(0x377a0): { /* add esp, 8 */ tick(s,UINT32_C(0x377a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x377a3): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x377a3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x377a8): { /* push eax */ tick(s,UINT32_C(0x377a8),1); push(s,s->r[0],32); }
case UINT32_C(0x377a9): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x377a9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x377ad): { /* call 0x38fd0 */ tick(s,UINT32_C(0x377ad),5); uint32_t target=UINT32_C(0x38fd0);push(s,UINT32_C(0x377b2),32);s->ip=target;return; }
case UINT32_C(0x377b2): { /* add esp, 8 */ tick(s,UINT32_C(0x377b2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x377b5): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x377b5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x377b9): { /* call 0x16880 */ tick(s,UINT32_C(0x377b9),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x377be),32);s->ip=target;return; }
case UINT32_C(0x377be): { /* add esp, 4 */ tick(s,UINT32_C(0x377be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x377c1): { /* test eax, eax */ tick(s,UINT32_C(0x377c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x377c3): { /* jne 0x377e2 */ tick(s,UINT32_C(0x377c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x377e2);return;} }
case UINT32_C(0x377c5): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x377c5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x377ca): { /* push eax */ tick(s,UINT32_C(0x377ca),1); push(s,s->r[0],32); }
case UINT32_C(0x377cb): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x377cb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x377d0): { /* push eax */ tick(s,UINT32_C(0x377d0),1); push(s,s->r[0],32); }
case UINT32_C(0x377d1): { /* call 0x2fc8c */ tick(s,UINT32_C(0x377d1),5); uint32_t target=UINT32_C(0x2fc8c);push(s,UINT32_C(0x377d6),32);s->ip=target;return; }
case UINT32_C(0x377d6): { /* add esp, 8 */ tick(s,UINT32_C(0x377d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x377d9): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x377d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x377de): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x377de),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x377e2): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x377e2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x377e6): { /* mov dword ptr [esp + 6], eax */ tick(s,UINT32_C(0x377e6),4); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),s->r[0],32); }
case UINT32_C(0x377ea): { /* mov dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x377ea),8); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x377f2): { /* mov dword ptr [esp + 0x10], ebx */ tick(s,UINT32_C(0x377f2),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[3],32); }
case UINT32_C(0x377f6): { /* cmp word ptr [esp + 4], 0 */ tick(s,UINT32_C(0x377f6),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x377fc): { /* je 0x3782d */ tick(s,UINT32_C(0x377fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3782d);return;} }
case UINT32_C(0x377fe): { /* test ebx, ebx */ tick(s,UINT32_C(0x377fe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37800): { /* je 0x3782d */ tick(s,UINT32_C(0x37800),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3782d);return;} }
case UINT32_C(0x37802): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37802),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37806): { /* cmp ax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x37806),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3780a): { /* jne 0x37828 */ tick(s,UINT32_C(0x3780a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37828);return;} }
case UINT32_C(0x3780c): { /* movzx eax, ax */ tick(s,UINT32_C(0x3780c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3780f): { /* push eax */ tick(s,UINT32_C(0x3780f),1); push(s,s->r[0],32); }
case UINT32_C(0x37810): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x37810),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x37815): { /* push eax */ tick(s,UINT32_C(0x37815),1); push(s,s->r[0],32); }
case UINT32_C(0x37816): { /* call 0x2fde8 */ tick(s,UINT32_C(0x37816),5); uint32_t target=UINT32_C(0x2fde8);push(s,UINT32_C(0x3781b),32);s->ip=target;return; }
case UINT32_C(0x3781b): { /* add esp, 8 */ tick(s,UINT32_C(0x3781b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3781e): { /* call 0x35460 */ tick(s,UINT32_C(0x3781e),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x37823),32);s->ip=target;return; }
case UINT32_C(0x37823): { /* mov word ptr [esp + 4], ax */ tick(s,UINT32_C(0x37823),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37828): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x37828),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x3782b): { /* jmp 0x377fe */ tick(s,UINT32_C(0x3782b),2); s->ip=UINT32_C(0x377fe);return; }
case UINT32_C(0x3782d): { /* movzx eax, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x3782d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x37832): { /* shl eax, 4 */ tick(s,UINT32_C(0x37832),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x37835): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x37835),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3783b): { /* mov eax, dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x3783b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x3783f): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x3783f),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37843): { /* mov eax, esp */ tick(s,UINT32_C(0x37843),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x37845): { /* push eax */ tick(s,UINT32_C(0x37845),1); push(s,s->r[0],32); }
case UINT32_C(0x37846): { /* call 0x16424 */ tick(s,UINT32_C(0x37846),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3784b),32);s->ip=target;return; }
case UINT32_C(0x3784b): { /* add esp, 4 */ tick(s,UINT32_C(0x3784b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3784e): { /* mov esi, eax */ tick(s,UINT32_C(0x3784e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37850): { /* mov eax, esi */ tick(s,UINT32_C(0x37850),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37852): { /* add esp, 0x2c */ tick(s,UINT32_C(0x37852),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37855): { /* pop ebp */ tick(s,UINT32_C(0x37855),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37856): { /* pop edi */ tick(s,UINT32_C(0x37856),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37857): { /* pop esi */ tick(s,UINT32_C(0x37857),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37858): { /* pop ebx */ tick(s,UINT32_C(0x37858),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37859): { /* ret  */ tick(s,UINT32_C(0x37859),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3785a): { /* mov dword ptr [esp + 0x28], 1 */ tick(s,UINT32_C(0x3785a),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x1),32); }
case UINT32_C(0x37862): { /* cmp byte ptr [0x66d2e], 0 */ tick(s,UINT32_C(0x37862),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37869): { /* jne 0x378a4 */ tick(s,UINT32_C(0x37869),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x378a4);return;} }
case UINT32_C(0x3786b): { /* movzx esi, word ptr [eax + 2] */ tick(s,UINT32_C(0x3786b),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x3786f): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x3786f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37872): { /* add esi, eax */ tick(s,UINT32_C(0x37872),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x37874): { /* push esi */ tick(s,UINT32_C(0x37874),1); push(s,s->r[6],32); }
case UINT32_C(0x37875): { /* call 0x2f340 */ tick(s,UINT32_C(0x37875),5); uint32_t target=UINT32_C(0x2f340);push(s,UINT32_C(0x3787a),32);s->ip=target;return; }
case UINT32_C(0x3787a): { /* add esp, 4 */ tick(s,UINT32_C(0x3787a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3787d): { /* push ebx */ tick(s,UINT32_C(0x3787d),1); push(s,s->r[3],32); }
case UINT32_C(0x3787e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3787e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37883): { /* mov ax, word ptr [eax + ebp] */ tick(s,UINT32_C(0x37883),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37887): { /* inc eax */ tick(s,UINT32_C(0x37887),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37888): { /* movzx eax, ax */ tick(s,UINT32_C(0x37888),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3788b): { /* push eax */ tick(s,UINT32_C(0x3788b),1); push(s,s->r[0],32); }
case UINT32_C(0x3788c): { /* push dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x3788c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32),32); }
case UINT32_C(0x37890): { /* call 0x376fc */ tick(s,UINT32_C(0x37890),5); uint32_t target=UINT32_C(0x376fc);push(s,UINT32_C(0x37895),32);s->ip=target;return; }
case UINT32_C(0x37895): { /* add esp, 0xc */ tick(s,UINT32_C(0x37895),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37898): { /* mov esi, eax */ tick(s,UINT32_C(0x37898),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3789a): { /* mov eax, esi */ tick(s,UINT32_C(0x3789a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3789c): { /* add esp, 0x2c */ tick(s,UINT32_C(0x3789c),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3789f): { /* pop ebp */ tick(s,UINT32_C(0x3789f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x378a0): { /* pop edi */ tick(s,UINT32_C(0x378a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x378a1): { /* pop esi */ tick(s,UINT32_C(0x378a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x378a2): { /* pop ebx */ tick(s,UINT32_C(0x378a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x378a3): { /* ret  */ tick(s,UINT32_C(0x378a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x378a4): { /* push ebx */ tick(s,UINT32_C(0x378a4),1); push(s,s->r[3],32); }
case UINT32_C(0x378a5): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x378a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x378a8): { /* inc eax */ tick(s,UINT32_C(0x378a8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x378a9): { /* movzx eax, ax */ tick(s,UINT32_C(0x378a9),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x378ac): { /* push eax */ tick(s,UINT32_C(0x378ac),1); push(s,s->r[0],32); }
case UINT32_C(0x378ad): { /* push dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x378ad),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32),32); }
case UINT32_C(0x378b1): { /* call 0x376fc */ tick(s,UINT32_C(0x378b1),5); uint32_t target=UINT32_C(0x376fc);push(s,UINT32_C(0x378b6),32);s->ip=target;return; }
case UINT32_C(0x378b6): { /* add esp, 0xc */ tick(s,UINT32_C(0x378b6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x378b9): { /* mov ebx, eax */ tick(s,UINT32_C(0x378b9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x378bb): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x378bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x378c0): { /* mov si, word ptr [eax + ebp] */ tick(s,UINT32_C(0x378c0),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x378c4): { /* add si, word ptr [eax + ebp + 2] */ tick(s,UINT32_C(0x378c4),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0] + (s->r[5] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x378c9): { /* mov word ptr [0x6c000], si */ tick(s,UINT32_C(0x378c9),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x378d0): { /* movzx eax, si */ tick(s,UINT32_C(0x378d0),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x378d3): { /* push eax */ tick(s,UINT32_C(0x378d3),1); push(s,s->r[0],32); }
case UINT32_C(0x378d4): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x378d4),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x378d9),32);s->ip=target;return; }
case UINT32_C(0x378d9): { /* mov edi, eax */ tick(s,UINT32_C(0x378d9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x378db): { /* add esp, 4 */ tick(s,UINT32_C(0x378db),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x378de): { /* mov esi, eax */ tick(s,UINT32_C(0x378de),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x378e0): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x378e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x378e3): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x378e3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x378e7): { /* jb 0x379fe */ tick(s,UINT32_C(0x378e7),6); if((s->flags&CF)){s->ip=UINT32_C(0x379fe);return;} }
case UINT32_C(0x378ed): { /* jbe 0x37924 */ tick(s,UINT32_C(0x378ed),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37924);return;} }
case UINT32_C(0x378ef): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x378ef),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x378f3): { /* jne 0x379fe */ tick(s,UINT32_C(0x378f3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x379fe);return;} }
case UINT32_C(0x378f9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x378f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x378fe): { /* add ebp, eax */ tick(s,UINT32_C(0x378fe),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x37900): { /* movzx eax, word ptr [ebp + 2] */ tick(s,UINT32_C(0x37900),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),16)); }
case UINT32_C(0x37904): { /* movzx esi, word ptr [ebp] */ tick(s,UINT32_C(0x37904),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16)); }
case UINT32_C(0x37908): { /* add eax, esi */ tick(s,UINT32_C(0x37908),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3790a): { /* push eax */ tick(s,UINT32_C(0x3790a),1); push(s,s->r[0],32); }
case UINT32_C(0x3790b): { /* call 0x31144 */ tick(s,UINT32_C(0x3790b),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x37910),32);s->ip=target;return; }
case UINT32_C(0x37910): { /* add esp, 4 */ tick(s,UINT32_C(0x37910),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37913): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x37913),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x37919): { /* push edi */ tick(s,UINT32_C(0x37919),1); push(s,s->r[7],32); }
case UINT32_C(0x3791a): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x3791a),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x3791f),32);s->ip=target;return; }
case UINT32_C(0x3791f): { /* add esp, 8 */ tick(s,UINT32_C(0x3791f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37922): { /* mov esi, eax */ tick(s,UINT32_C(0x37922),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37924): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x37924),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37928): { /* jge 0x3794c */ tick(s,UINT32_C(0x37928),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3794c);return;} }
case UINT32_C(0x3792a): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x3792a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x3792e): { /* push eax */ tick(s,UINT32_C(0x3792e),1); push(s,s->r[0],32); }
case UINT32_C(0x3792f): { /* movzx edx, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x3792f),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x37934): { /* shl edx, 4 */ tick(s,UINT32_C(0x37934),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x37937): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x37937),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3793c): { /* add eax, edx */ tick(s,UINT32_C(0x3793c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3793e): { /* movzx edx, word ptr [eax + 2] */ tick(s,UINT32_C(0x3793e),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x37942): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x37942),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37945): { /* add eax, edx */ tick(s,UINT32_C(0x37945),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37947): { /* jmp 0x37a1c */ tick(s,UINT32_C(0x37947),5); s->ip=UINT32_C(0x37a1c);return; }
case UINT32_C(0x3794c): { /* jne 0x37987 */ tick(s,UINT32_C(0x3794c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37987);return;} }
case UINT32_C(0x3794e): { /* cmp word ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x3794e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37953): { /* je 0x37987 */ tick(s,UINT32_C(0x37953),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37987);return;} }
case UINT32_C(0x37955): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x37955),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x37959): { /* push eax */ tick(s,UINT32_C(0x37959),1); push(s,s->r[0],32); }
case UINT32_C(0x3795a): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x3795a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x3795f): { /* shl eax, 4 */ tick(s,UINT32_C(0x3795f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x37962): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x37962),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37968): { /* add eax, esi */ tick(s,UINT32_C(0x37968),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3796a): { /* movzx esi, word ptr [eax + 2] */ tick(s,UINT32_C(0x3796a),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x3796e): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x3796e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37971): { /* add eax, esi */ tick(s,UINT32_C(0x37971),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37973): { /* push eax */ tick(s,UINT32_C(0x37973),1); push(s,s->r[0],32); }
case UINT32_C(0x37974): { /* call 0x2fd48 */ tick(s,UINT32_C(0x37974),5); uint32_t target=UINT32_C(0x2fd48);push(s,UINT32_C(0x37979),32);s->ip=target;return; }
case UINT32_C(0x37979): { /* add esp, 8 */ tick(s,UINT32_C(0x37979),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3797c): { /* mov word ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x3797c),6); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x37982): { /* jmp 0x37a25 */ tick(s,UINT32_C(0x37982),5); s->ip=UINT32_C(0x37a25);return; }
case UINT32_C(0x37987): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x37987),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x3798a): { /* call 0x16880 */ tick(s,UINT32_C(0x3798a),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3798f),32);s->ip=target;return; }
case UINT32_C(0x3798f): { /* add esp, 4 */ tick(s,UINT32_C(0x3798f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37992): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x37992),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x37999): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37999),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3799c): { /* jae 0x379bc */ tick(s,UINT32_C(0x3799c),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x379bc);return;} }
case UINT32_C(0x3799e): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x3799e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x379a2): { /* push eax */ tick(s,UINT32_C(0x379a2),1); push(s,s->r[0],32); }
case UINT32_C(0x379a3): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x379a3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x379a8): { /* shl eax, 4 */ tick(s,UINT32_C(0x379a8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x379ab): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x379ab),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x379b1): { /* add eax, esi */ tick(s,UINT32_C(0x379b1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x379b3): { /* movzx esi, word ptr [eax + 2] */ tick(s,UINT32_C(0x379b3),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x379b7): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x379b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x379ba): { /* jmp 0x37a1a */ tick(s,UINT32_C(0x379ba),2); s->ip=UINT32_C(0x37a1a);return; }
case UINT32_C(0x379bc): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x379bc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x379c2): { /* call 0x16880 */ tick(s,UINT32_C(0x379c2),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x379c7),32);s->ip=target;return; }
case UINT32_C(0x379c7): { /* add esp, 4 */ tick(s,UINT32_C(0x379c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x379ca): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x379ca),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x379d1): { /* cmp eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x379d1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x379d4): { /* jae 0x379f4 */ tick(s,UINT32_C(0x379d4),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x379f4);return;} }
case UINT32_C(0x379d6): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x379d6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x379da): { /* push eax */ tick(s,UINT32_C(0x379da),1); push(s,s->r[0],32); }
case UINT32_C(0x379db): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x379db),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x379e0): { /* shl eax, 4 */ tick(s,UINT32_C(0x379e0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x379e3): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x379e3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x379e9): { /* add eax, esi */ tick(s,UINT32_C(0x379e9),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x379eb): { /* movzx esi, word ptr [eax + 2] */ tick(s,UINT32_C(0x379eb),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x379ef): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x379ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x379f2): { /* jmp 0x37a1a */ tick(s,UINT32_C(0x379f2),2); s->ip=UINT32_C(0x37a1a);return; }
case UINT32_C(0x379f4): { /* mov ax, word ptr [esi + 8] */ tick(s,UINT32_C(0x379f4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x379f8): { /* mov dword ptr [esp + 0x28], eax */ tick(s,UINT32_C(0x379f8),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[0],32); }
case UINT32_C(0x379fc): { /* jmp 0x37a25 */ tick(s,UINT32_C(0x379fc),2); s->ip=UINT32_C(0x37a25);return; }
case UINT32_C(0x379fe): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x379fe),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x37a02): { /* push eax */ tick(s,UINT32_C(0x37a02),1); push(s,s->r[0],32); }
case UINT32_C(0x37a03): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x37a03),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x37a08): { /* shl eax, 4 */ tick(s,UINT32_C(0x37a08),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x37a0b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x37a0b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37a11): { /* movzx esi, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x37a11),5); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x37a16): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x37a16),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x37a1a): { /* add eax, esi */ tick(s,UINT32_C(0x37a1a),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37a1c): { /* push eax */ tick(s,UINT32_C(0x37a1c),1); push(s,s->r[0],32); }
case UINT32_C(0x37a1d): { /* call 0x2fcfc */ tick(s,UINT32_C(0x37a1d),5); uint32_t target=UINT32_C(0x2fcfc);push(s,UINT32_C(0x37a22),32);s->ip=target;return; }
case UINT32_C(0x37a22): { /* add esp, 8 */ tick(s,UINT32_C(0x37a22),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37a25): { /* movzx esi, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x37a25),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x37a2a): { /* shl esi, 4 */ tick(s,UINT32_C(0x37a2a),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x37a2d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x37a2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37a32): { /* mov ax, word ptr [esi + eax] */ tick(s,UINT32_C(0x37a32),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37a36): { /* inc eax */ tick(s,UINT32_C(0x37a36),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37a37): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x37a37),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37a3d): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x37a3d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x37a40): { /* call 0x3759c */ tick(s,UINT32_C(0x37a40),5); uint32_t target=UINT32_C(0x3759c);push(s,UINT32_C(0x37a45),32);s->ip=target;return; }
case UINT32_C(0x37a45): { /* add esp, 4 */ tick(s,UINT32_C(0x37a45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37a48): { /* mov dword ptr [ebx + 6], eax */ tick(s,UINT32_C(0x37a48),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),s->r[0],32); }
case UINT32_C(0x37a4b): { /* push eax */ tick(s,UINT32_C(0x37a4b),1); push(s,s->r[0],32); }
case UINT32_C(0x37a4c): { /* call 0x16a54 */ tick(s,UINT32_C(0x37a4c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x37a51),32);s->ip=target;return; }
case UINT32_C(0x37a51): { /* add esp, 4 */ tick(s,UINT32_C(0x37a51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37a54): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x37a54),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37a57): { /* cmp dx, 1 */ tick(s,UINT32_C(0x37a57),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x37a5b): { /* jb 0x37a8f */ tick(s,UINT32_C(0x37a5b),2); if((s->flags&CF)){s->ip=UINT32_C(0x37a8f);return;} }
case UINT32_C(0x37a5d): { /* jbe 0x37a6f */ tick(s,UINT32_C(0x37a5d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37a6f);return;} }
case UINT32_C(0x37a5f): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x37a5f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x37a63): { /* jne 0x37a8f */ tick(s,UINT32_C(0x37a63),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37a8f);return;} }
case UINT32_C(0x37a65): { /* mov edx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37a65),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37a69): { /* mov word ptr [eax + 6], dx */ tick(s,UINT32_C(0x37a69),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37a6d): { /* jmp 0x37a8f */ tick(s,UINT32_C(0x37a6d),2); s->ip=UINT32_C(0x37a8f);return; }
case UINT32_C(0x37a6f): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x37a6f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x37a73): { /* push eax */ tick(s,UINT32_C(0x37a73),1); push(s,s->r[0],32); }
case UINT32_C(0x37a74): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x37a74),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37a79): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x37a79),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x37a7d): { /* inc eax */ tick(s,UINT32_C(0x37a7d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37a7e): { /* push eax */ tick(s,UINT32_C(0x37a7e),1); push(s,s->r[0],32); }
case UINT32_C(0x37a7f): { /* call 0x2fc8c */ tick(s,UINT32_C(0x37a7f),5); uint32_t target=UINT32_C(0x2fc8c);push(s,UINT32_C(0x37a84),32);s->ip=target;return; }
case UINT32_C(0x37a84): { /* add esp, 8 */ tick(s,UINT32_C(0x37a84),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37a87): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x37a87),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x37a8c): { /* mov dword ptr [ebx + 6], eax */ tick(s,UINT32_C(0x37a8c),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),s->r[0],32); }
case UINT32_C(0x37a8f): { /* movzx eax, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x37a8f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x37a94): { /* shl eax, 4 */ tick(s,UINT32_C(0x37a94),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x37a97): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x37a97),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x37a9d): { /* mov eax, dword ptr [esi + eax + 6] */ tick(s,UINT32_C(0x37a9d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x37aa1): { /* mov dword ptr [ebx + 0x14], eax */ tick(s,UINT32_C(0x37aa1),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[0],32); }
case UINT32_C(0x37aa4): { /* mov esi, ebx */ tick(s,UINT32_C(0x37aa4),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x37aa6): { /* mov eax, esi */ tick(s,UINT32_C(0x37aa6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37aa8): { /* add esp, 0x2c */ tick(s,UINT32_C(0x37aa8),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37aab): { /* pop ebp */ tick(s,UINT32_C(0x37aab),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37aac): { /* pop edi */ tick(s,UINT32_C(0x37aac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37aad): { /* pop esi */ tick(s,UINT32_C(0x37aad),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37aae): { /* pop ebx */ tick(s,UINT32_C(0x37aae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37aaf): { /* ret  */ tick(s,UINT32_C(0x37aaf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37ab0): { /* push ebx */ tick(s,UINT32_C(0x37ab0),1); push(s,s->r[3],32); }
case UINT32_C(0x37ab1): { /* push esi */ tick(s,UINT32_C(0x37ab1),1); push(s,s->r[6],32); }
case UINT32_C(0x37ab2): { /* push edi */ tick(s,UINT32_C(0x37ab2),1); push(s,s->r[7],32); }
case UINT32_C(0x37ab3): { /* push ebp */ tick(s,UINT32_C(0x37ab3),1); push(s,s->r[5],32); }
case UINT32_C(0x37ab4): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x37ab4),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37ab7): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37ab7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37abb): { /* mov al, byte ptr [eax + 0x16] */ tick(s,UINT32_C(0x37abb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37abe): { /* mov byte ptr [esp + 0x10], al */ tick(s,UINT32_C(0x37abe),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37ac2): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x37ac2),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x37ac9): { /* mov word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x37ac9),7); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x37ad0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x37ad0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37ad2): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37ad2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37ad6): { /* mov dword ptr [eax + 0x10], ebx */ tick(s,UINT32_C(0x37ad6),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[3],32); }
case UINT32_C(0x37ad9): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x37ad9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ade): { /* je 0x37af7 */ tick(s,UINT32_C(0x37ade),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37af7);return;} }
case UINT32_C(0x37ae0): { /* cmp dword ptr [0x66e9a], 1 */ tick(s,UINT32_C(0x37ae0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ae7): { /* jle 0x37af0 */ tick(s,UINT32_C(0x37ae7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37af0);return;} }
case UINT32_C(0x37ae9): { /* mov eax, dword ptr [0x66e9a] */ tick(s,UINT32_C(0x37ae9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32)); }
case UINT32_C(0x37aee): { /* jmp 0x37afc */ tick(s,UINT32_C(0x37aee),2); s->ip=UINT32_C(0x37afc);return; }
case UINT32_C(0x37af0): { /* mov eax, 1 */ tick(s,UINT32_C(0x37af0),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x37af5): { /* jmp 0x37afc */ tick(s,UINT32_C(0x37af5),2); s->ip=UINT32_C(0x37afc);return; }
case UINT32_C(0x37af7): { /* mov eax, 1 */ tick(s,UINT32_C(0x37af7),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x37afc): { /* mov edx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37afc),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37b00): { /* mov word ptr [edx + 0x14], ax */ tick(s,UINT32_C(0x37b00),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37b04): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x37b04),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x37b07): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x37b07),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37b0b): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x37b0b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37b10): { /* je 0x37e53 */ tick(s,UINT32_C(0x37b10),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37e53);return;} }
case UINT32_C(0x37b16): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37b16),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37b1a): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x37b1a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x37b1d): { /* call 0x16a54 */ tick(s,UINT32_C(0x37b1d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x37b22),32);s->ip=target;return; }
case UINT32_C(0x37b22): { /* mov edi, eax */ tick(s,UINT32_C(0x37b22),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37b24): { /* add esp, 4 */ tick(s,UINT32_C(0x37b24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37b27): { /* mov ebp, eax */ tick(s,UINT32_C(0x37b27),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x37b29): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37b29),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37b2c): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x37b2c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x37b30): { /* je 0x37c94 */ tick(s,UINT32_C(0x37b30),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37c94);return;} }
case UINT32_C(0x37b36): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x37b36),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37b3b): { /* je 0x37b44 */ tick(s,UINT32_C(0x37b3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37b44);return;} }
case UINT32_C(0x37b3d): { /* mov esi, 1 */ tick(s,UINT32_C(0x37b3d),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x37b42): { /* jmp 0x37b4f */ tick(s,UINT32_C(0x37b42),2); s->ip=UINT32_C(0x37b4f);return; }
case UINT32_C(0x37b44): { /* push edi */ tick(s,UINT32_C(0x37b44),1); push(s,s->r[7],32); }
case UINT32_C(0x37b45): { /* call 0x16ac8 */ tick(s,UINT32_C(0x37b45),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x37b4a),32);s->ip=target;return; }
case UINT32_C(0x37b4a): { /* add esp, 4 */ tick(s,UINT32_C(0x37b4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37b4d): { /* mov esi, eax */ tick(s,UINT32_C(0x37b4d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37b4f): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37b4f),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37b54): { /* mov ecx, 8 */ tick(s,UINT32_C(0x37b54),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x37b59): { /* mov eax, edx */ tick(s,UINT32_C(0x37b59),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37b5b): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37b5b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37b5e): { /* idiv ecx */ tick(s,UINT32_C(0x37b5e),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x37b60): { /* test edx, edx */ tick(s,UINT32_C(0x37b60),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37b62): { /* setne al */ tick(s,UINT32_C(0x37b62),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37b65): { /* movzx ecx, al */ tick(s,UINT32_C(0x37b65),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x37b68): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37b68),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37b6d): { /* mov eax, edx */ tick(s,UINT32_C(0x37b6d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37b6f): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37b6f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37b72): { /* shl edx, 3 */ tick(s,UINT32_C(0x37b72),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37b75): { /* sbb eax, edx */ tick(s,UINT32_C(0x37b75),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37b77): { /* sar eax, 3 */ tick(s,UINT32_C(0x37b77),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37b7a): { /* add eax, ecx */ tick(s,UINT32_C(0x37b7a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37b7c): { /* add ebx, eax */ tick(s,UINT32_C(0x37b7c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37b7e): { /* mov word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x37b7e),7); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x37b85): { /* xor edx, edx */ tick(s,UINT32_C(0x37b85),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37b87): { /* mov eax, ebx */ tick(s,UINT32_C(0x37b87),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37b89): { /* div esi */ tick(s,UINT32_C(0x37b89),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x37b8b): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x37b8b),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x37b8e): { /* test edx, edx */ tick(s,UINT32_C(0x37b8e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37b90): { /* je 0x37b96 */ tick(s,UINT32_C(0x37b90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37b96);return;} }
case UINT32_C(0x37b92): { /* mov ebx, eax */ tick(s,UINT32_C(0x37b92),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37b94): { /* jmp 0x37b85 */ tick(s,UINT32_C(0x37b94),2); s->ip=UINT32_C(0x37b85);return; }
case UINT32_C(0x37b96): { /* cmp byte ptr [0x66eab], 0 */ tick(s,UINT32_C(0x37b96),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66eab))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37b9d): { /* je 0x37baa */ tick(s,UINT32_C(0x37b9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37baa);return;} }
case UINT32_C(0x37b9f): { /* test ebx, ebx */ tick(s,UINT32_C(0x37b9f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37ba1): { /* je 0x37baa */ tick(s,UINT32_C(0x37ba1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37baa);return;} }
case UINT32_C(0x37ba3): { /* test bl, 1 */ tick(s,UINT32_C(0x37ba3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x37ba6): { /* jne 0x37baa */ tick(s,UINT32_C(0x37ba6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37baa);return;} }
case UINT32_C(0x37ba8): { /* mov ebx, eax */ tick(s,UINT32_C(0x37ba8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37baa): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37baa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37bae): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x37bae),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x37bb1): { /* push ebp */ tick(s,UINT32_C(0x37bb1),1); push(s,s->r[5],32); }
case UINT32_C(0x37bb2): { /* call 0x16880 */ tick(s,UINT32_C(0x37bb2),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x37bb7),32);s->ip=target;return; }
case UINT32_C(0x37bb7): { /* add esp, 4 */ tick(s,UINT32_C(0x37bb7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37bba): { /* add ebx, eax */ tick(s,UINT32_C(0x37bba),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37bbc): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37bbc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37bc0): { /* movzx eax, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x37bc0),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)); }
case UINT32_C(0x37bc4): { /* cmp eax, esi */ tick(s,UINT32_C(0x37bc4),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x37bc6): { /* jge 0x37bca */ tick(s,UINT32_C(0x37bc6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x37bca);return;} }
case UINT32_C(0x37bc8): { /* mov eax, esi */ tick(s,UINT32_C(0x37bc8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37bca): { /* mov edx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37bca),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37bce): { /* mov word ptr [edx + 0x14], ax */ tick(s,UINT32_C(0x37bce),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37bd2): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x37bd2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x37bd6): { /* call 0x16880 */ tick(s,UINT32_C(0x37bd6),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x37bdb),32);s->ip=target;return; }
case UINT32_C(0x37bdb): { /* add esp, 4 */ tick(s,UINT32_C(0x37bdb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37bde): { /* mov edi, eax */ tick(s,UINT32_C(0x37bde),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37be0): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x37be0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37be7): { /* je 0x37df9 */ tick(s,UINT32_C(0x37be7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37df9);return;} }
case UINT32_C(0x37bed): { /* push ebp */ tick(s,UINT32_C(0x37bed),1); push(s,s->r[5],32); }
case UINT32_C(0x37bee): { /* call 0x16ac8 */ tick(s,UINT32_C(0x37bee),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x37bf3),32);s->ip=target;return; }
case UINT32_C(0x37bf3): { /* mov ecx, eax */ tick(s,UINT32_C(0x37bf3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37bf5): { /* add esp, 4 */ tick(s,UINT32_C(0x37bf5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37bf8): { /* xor edx, edx */ tick(s,UINT32_C(0x37bf8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37bfa): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37bfa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37bfe): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x37bfe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x37c01): { /* div ecx */ tick(s,UINT32_C(0x37c01),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x37c03): { /* test edx, edx */ tick(s,UINT32_C(0x37c03),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37c05): { /* je 0x37c22 */ tick(s,UINT32_C(0x37c05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c22);return;} }
case UINT32_C(0x37c07): { /* push ebp */ tick(s,UINT32_C(0x37c07),1); push(s,s->r[5],32); }
case UINT32_C(0x37c08): { /* call 0x16ac8 */ tick(s,UINT32_C(0x37c08),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x37c0d),32);s->ip=target;return; }
case UINT32_C(0x37c0d): { /* add esp, 4 */ tick(s,UINT32_C(0x37c0d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37c10): { /* push eax */ tick(s,UINT32_C(0x37c10),1); push(s,s->r[0],32); }
case UINT32_C(0x37c11): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x37c11),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x37c15): { /* movzx eax, word ptr [eax + 4] */ tick(s,UINT32_C(0x37c15),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x37c19): { /* push eax */ tick(s,UINT32_C(0x37c19),1); push(s,s->r[0],32); }
case UINT32_C(0x37c1a): { /* call 0x2f4c4 */ tick(s,UINT32_C(0x37c1a),5); uint32_t target=UINT32_C(0x2f4c4);push(s,UINT32_C(0x37c1f),32);s->ip=target;return; }
case UINT32_C(0x37c1f): { /* add esp, 8 */ tick(s,UINT32_C(0x37c1f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37c22): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x37c22),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37c27): { /* je 0x37df9 */ tick(s,UINT32_C(0x37c27),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37df9);return;} }
case UINT32_C(0x37c2d): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x37c2d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x37c31): { /* call 0x16a54 */ tick(s,UINT32_C(0x37c31),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x37c36),32);s->ip=target;return; }
case UINT32_C(0x37c36): { /* add esp, 4 */ tick(s,UINT32_C(0x37c36),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37c39): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37c39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37c3c): { /* cmp ax, 8 */ tick(s,UINT32_C(0x37c3c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x37c40): { /* jb 0x37df9 */ tick(s,UINT32_C(0x37c40),6); if((s->flags&CF)){s->ip=UINT32_C(0x37df9);return;} }
case UINT32_C(0x37c46): { /* cmp ax, 9 */ tick(s,UINT32_C(0x37c46),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x37c4a): { /* ja 0x37df9 */ tick(s,UINT32_C(0x37c4a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x37df9);return;} }
case UINT32_C(0x37c50): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x37c50),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x37c54): { /* call 0x16a54 */ tick(s,UINT32_C(0x37c54),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x37c59),32);s->ip=target;return; }
case UINT32_C(0x37c59): { /* add esp, 4 */ tick(s,UINT32_C(0x37c59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37c5c): { /* cmp byte ptr [eax + 0x16], 0 */ tick(s,UINT32_C(0x37c5c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37c60): { /* jne 0x37df9 */ tick(s,UINT32_C(0x37c60),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37df9);return;} }
case UINT32_C(0x37c66): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37c66),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37c6a): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x37c6a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37c6d): { /* push eax */ tick(s,UINT32_C(0x37c6d),1); push(s,s->r[0],32); }
case UINT32_C(0x37c6e): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x37c6e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x37c72): { /* call 0x16a54 */ tick(s,UINT32_C(0x37c72),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x37c77),32);s->ip=target;return; }
case UINT32_C(0x37c77): { /* add esp, 4 */ tick(s,UINT32_C(0x37c77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37c7a): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x37c7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x37c7d): { /* push eax */ tick(s,UINT32_C(0x37c7d),1); push(s,s->r[0],32); }
case UINT32_C(0x37c7e): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x37c7e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x37c82): { /* movzx eax, word ptr [eax + 4] */ tick(s,UINT32_C(0x37c82),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x37c86): { /* push eax */ tick(s,UINT32_C(0x37c86),1); push(s,s->r[0],32); }
case UINT32_C(0x37c87): { /* call 0x2f518 */ tick(s,UINT32_C(0x37c87),5); uint32_t target=UINT32_C(0x2f518);push(s,UINT32_C(0x37c8c),32);s->ip=target;return; }
case UINT32_C(0x37c8c): { /* add esp, 0xc */ tick(s,UINT32_C(0x37c8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37c8f): { /* jmp 0x37df9 */ tick(s,UINT32_C(0x37c8f),5); s->ip=UINT32_C(0x37df9);return; }
case UINT32_C(0x37c94): { /* mov dword ptr [esp + 8], edi */ tick(s,UINT32_C(0x37c94),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[7],32); }
case UINT32_C(0x37c98): { /* push dword ptr [edi + 8] */ tick(s,UINT32_C(0x37c98),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32),32); }
case UINT32_C(0x37c9b): { /* call 0x16ac8 */ tick(s,UINT32_C(0x37c9b),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x37ca0),32);s->ip=target;return; }
case UINT32_C(0x37ca0): { /* add esp, 4 */ tick(s,UINT32_C(0x37ca0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37ca3): { /* mov esi, eax */ tick(s,UINT32_C(0x37ca3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37ca5): { /* cmp word ptr [edi + 6], 0 */ tick(s,UINT32_C(0x37ca5),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37caa): { /* jne 0x37d3a */ tick(s,UINT32_C(0x37caa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37d3a);return;} }
case UINT32_C(0x37cb0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37cb0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37cb4): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x37cb4),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x37cb7): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x37cb7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x37cbb): { /* mov word ptr [edi + 4], ax */ tick(s,UINT32_C(0x37cbb),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37cbf): { /* movzx edx, ax */ tick(s,UINT32_C(0x37cbf),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x37cc2): { /* mov ecx, 8 */ tick(s,UINT32_C(0x37cc2),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x37cc7): { /* mov eax, edx */ tick(s,UINT32_C(0x37cc7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37cc9): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37cc9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37ccc): { /* idiv ecx */ tick(s,UINT32_C(0x37ccc),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x37cce): { /* test edx, edx */ tick(s,UINT32_C(0x37cce),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37cd0): { /* setne al */ tick(s,UINT32_C(0x37cd0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37cd3): { /* movzx eax, al */ tick(s,UINT32_C(0x37cd3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x37cd6): { /* mov ecx, eax */ tick(s,UINT32_C(0x37cd6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37cd8): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37cd8),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37cdd): { /* mov eax, edx */ tick(s,UINT32_C(0x37cdd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37cdf): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37cdf),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37ce2): { /* shl edx, 3 */ tick(s,UINT32_C(0x37ce2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37ce5): { /* sbb eax, edx */ tick(s,UINT32_C(0x37ce5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37ce7): { /* sar eax, 3 */ tick(s,UINT32_C(0x37ce7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37cea): { /* add eax, ecx */ tick(s,UINT32_C(0x37cea),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37cec): { /* add ebx, eax */ tick(s,UINT32_C(0x37cec),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37cee): { /* mov word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x37cee),7); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x37cf5): { /* cmp byte ptr [0x66eab], 0 */ tick(s,UINT32_C(0x37cf5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66eab))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37cfc): { /* je 0x37d08 */ tick(s,UINT32_C(0x37cfc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d08);return;} }
case UINT32_C(0x37cfe): { /* test ebx, ebx */ tick(s,UINT32_C(0x37cfe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37d00): { /* je 0x37d08 */ tick(s,UINT32_C(0x37d00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d08);return;} }
case UINT32_C(0x37d02): { /* test bl, 1 */ tick(s,UINT32_C(0x37d02),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x37d05): { /* jne 0x37d08 */ tick(s,UINT32_C(0x37d05),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37d08);return;} }
case UINT32_C(0x37d07): { /* inc ebx */ tick(s,UINT32_C(0x37d07),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x37d08): { /* xor edx, edx */ tick(s,UINT32_C(0x37d08),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37d0a): { /* mov eax, ebx */ tick(s,UINT32_C(0x37d0a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37d0c): { /* div esi */ tick(s,UINT32_C(0x37d0c),2); divide_guest(s,s->r[6],32,0); }
case UINT32_C(0x37d0e): { /* test edx, edx */ tick(s,UINT32_C(0x37d0e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37d10): { /* jne 0x37d07 */ tick(s,UINT32_C(0x37d10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37d07);return;} }
case UINT32_C(0x37d12): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37d12),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37d16): { /* mov ax, word ptr [eax + 0xc] */ tick(s,UINT32_C(0x37d16),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37d1a): { /* shl eax, 3 */ tick(s,UINT32_C(0x37d1a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37d1d): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x37d1d),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x37d21): { /* add ax, word ptr [edx + 4] */ tick(s,UINT32_C(0x37d21),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37d25): { /* mov edx, ebx */ tick(s,UINT32_C(0x37d25),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x37d27): { /* shl edx, 3 */ tick(s,UINT32_C(0x37d27),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37d2a): { /* sub edx, eax */ tick(s,UINT32_C(0x37d2a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37d2c): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x37d2c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x37d30): { /* mov word ptr [eax + 6], dx */ tick(s,UINT32_C(0x37d30),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37d34): { /* jmp 0x37deb */ tick(s,UINT32_C(0x37d34),5); s->ip=UINT32_C(0x37deb);return; }
case UINT32_C(0x37d39): { /* inc ebx */ tick(s,UINT32_C(0x37d39),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x37d3a): { /* lea ecx, [ebx*8] */ tick(s,UINT32_C(0x37d3a),7); s->r[1]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x37d41): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37d41),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37d46): { /* add ecx, eax */ tick(s,UINT32_C(0x37d46),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37d48): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x37d48),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x37d4c): { /* movzx eax, word ptr [eax + 6] */ tick(s,UINT32_C(0x37d4c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)); }
case UINT32_C(0x37d50): { /* add eax, ecx */ tick(s,UINT32_C(0x37d50),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37d52): { /* lea ebp, [esi*8] */ tick(s,UINT32_C(0x37d52),7); s->r[5]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x37d59): { /* dec eax */ tick(s,UINT32_C(0x37d59),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37d5a): { /* xor edx, edx */ tick(s,UINT32_C(0x37d5a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37d5c): { /* div ebp */ tick(s,UINT32_C(0x37d5c),2); divide_guest(s,s->r[5],32,0); }
case UINT32_C(0x37d5e): { /* mov edi, eax */ tick(s,UINT32_C(0x37d5e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37d60): { /* xor edx, edx */ tick(s,UINT32_C(0x37d60),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37d62): { /* mov eax, ecx */ tick(s,UINT32_C(0x37d62),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x37d64): { /* div ebp */ tick(s,UINT32_C(0x37d64),2); divide_guest(s,s->r[5],32,0); }
case UINT32_C(0x37d66): { /* cmp eax, edi */ tick(s,UINT32_C(0x37d66),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x37d68): { /* je 0x37d90 */ tick(s,UINT32_C(0x37d68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d90);return;} }
case UINT32_C(0x37d6a): { /* cmp word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x37d6a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37d70): { /* je 0x37d39 */ tick(s,UINT32_C(0x37d70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d39);return;} }
case UINT32_C(0x37d72): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37d72),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37d77): { /* mov eax, edx */ tick(s,UINT32_C(0x37d77),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37d79): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37d79),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37d7c): { /* shl edx, 3 */ tick(s,UINT32_C(0x37d7c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37d7f): { /* sbb eax, edx */ tick(s,UINT32_C(0x37d7f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37d81): { /* sar eax, 3 */ tick(s,UINT32_C(0x37d81),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37d84): { /* inc eax */ tick(s,UINT32_C(0x37d84),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37d85): { /* add ebx, eax */ tick(s,UINT32_C(0x37d85),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37d87): { /* mov word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x37d87),7); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x37d8e): { /* jmp 0x37d3a */ tick(s,UINT32_C(0x37d8e),2); s->ip=UINT32_C(0x37d3a);return; }
case UINT32_C(0x37d90): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37d90),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37d95): { /* mov eax, edx */ tick(s,UINT32_C(0x37d95),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37d97): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37d97),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37d9a): { /* shl edx, 3 */ tick(s,UINT32_C(0x37d9a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37d9d): { /* sbb eax, edx */ tick(s,UINT32_C(0x37d9d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37d9f): { /* sar eax, 3 */ tick(s,UINT32_C(0x37d9f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37da2): { /* add ebx, eax */ tick(s,UINT32_C(0x37da2),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37da4): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37da4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37da8): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x37da8),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x37dab): { /* mov byte ptr [esp + 0xd], 0 */ tick(s,UINT32_C(0x37dab),5); wr(s,(sb(s,2)+(UINT32_C(0xd) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x37db0): { /* and byte ptr [esp + 0xc], 7 */ tick(s,UINT32_C(0x37db0),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,8); }
case UINT32_C(0x37db5): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x37db5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x37db9): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x37db9),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x37dbd): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x37dbd),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37dc1): { /* mov ax, word ptr [edx + 6] */ tick(s,UINT32_C(0x37dc1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37dc5): { /* add word ptr [esp + 0xc], ax */ tick(s,UINT32_C(0x37dc5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,16); }
case UINT32_C(0x37dca): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37dca),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37dce): { /* cmp word ptr [eax + 4], 0 */ tick(s,UINT32_C(0x37dce),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37dd3): { /* je 0x37deb */ tick(s,UINT32_C(0x37dd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37deb);return;} }
case UINT32_C(0x37dd5): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37dd5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37dd9): { /* movzx eax, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x37dd9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)); }
case UINT32_C(0x37ddd): { /* cmp eax, esi */ tick(s,UINT32_C(0x37ddd),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x37ddf): { /* jl 0x37de3 */ tick(s,UINT32_C(0x37ddf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x37de3);return;} }
case UINT32_C(0x37de1): { /* mov esi, eax */ tick(s,UINT32_C(0x37de1),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37de3): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37de3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37de7): { /* mov word ptr [eax + 0x14], si */ tick(s,UINT32_C(0x37de7),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37deb): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x37deb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x37def): { /* call 0x16880 */ tick(s,UINT32_C(0x37def),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x37df4),32);s->ip=target;return; }
case UINT32_C(0x37df4): { /* add esp, 4 */ tick(s,UINT32_C(0x37df4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37df7): { /* mov edi, eax */ tick(s,UINT32_C(0x37df7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37df9): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37df9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37dfd): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37dfd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37e00): { /* cmp ax, 8 */ tick(s,UINT32_C(0x37e00),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x37e04): { /* jb 0x37e47 */ tick(s,UINT32_C(0x37e04),2); if((s->flags&CF)){s->ip=UINT32_C(0x37e47);return;} }
case UINT32_C(0x37e06): { /* jbe 0x37e10 */ tick(s,UINT32_C(0x37e06),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37e10);return;} }
case UINT32_C(0x37e08): { /* cmp ax, 9 */ tick(s,UINT32_C(0x37e08),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x37e0c): { /* je 0x37e19 */ tick(s,UINT32_C(0x37e0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37e19);return;} }
case UINT32_C(0x37e0e): { /* jmp 0x37e47 */ tick(s,UINT32_C(0x37e0e),2); s->ip=UINT32_C(0x37e47);return; }
case UINT32_C(0x37e10): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37e10),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37e14): { /* mov dword ptr [eax + 0x10], ebx */ tick(s,UINT32_C(0x37e14),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[3],32); }
case UINT32_C(0x37e17): { /* jmp 0x37e47 */ tick(s,UINT32_C(0x37e17),2); s->ip=UINT32_C(0x37e47);return; }
case UINT32_C(0x37e19): { /* cmp ebx, edi */ tick(s,UINT32_C(0x37e19),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x37e1b): { /* jae 0x37e21 */ tick(s,UINT32_C(0x37e1b),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x37e21);return;} }
case UINT32_C(0x37e1d): { /* mov eax, edi */ tick(s,UINT32_C(0x37e1d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x37e1f): { /* jmp 0x37e23 */ tick(s,UINT32_C(0x37e1f),2); s->ip=UINT32_C(0x37e23);return; }
case UINT32_C(0x37e21): { /* mov eax, ebx */ tick(s,UINT32_C(0x37e21),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37e23): { /* mov edx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37e23),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37e27): { /* cmp eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x37e27),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37e2a): { /* jbe 0x37e34 */ tick(s,UINT32_C(0x37e2a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37e34);return;} }
case UINT32_C(0x37e2c): { /* cmp ebx, edi */ tick(s,UINT32_C(0x37e2c),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x37e2e): { /* jae 0x37e37 */ tick(s,UINT32_C(0x37e2e),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x37e37);return;} }
case UINT32_C(0x37e30): { /* mov ebx, edi */ tick(s,UINT32_C(0x37e30),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x37e32): { /* jmp 0x37e37 */ tick(s,UINT32_C(0x37e32),2); s->ip=UINT32_C(0x37e37);return; }
case UINT32_C(0x37e34): { /* mov ebx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x37e34),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x37e37): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37e37),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37e3b): { /* mov dword ptr [eax + 0x10], ebx */ tick(s,UINT32_C(0x37e3b),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[3],32); }
case UINT32_C(0x37e3e): { /* mov word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x37e3e),7); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x37e45): { /* xor ebx, ebx */ tick(s,UINT32_C(0x37e45),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37e47): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x37e47),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x37e4b): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x37e4b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x37e4e): { /* jmp 0x37b07 */ tick(s,UINT32_C(0x37e4e),5); s->ip=UINT32_C(0x37b07);return; }
case UINT32_C(0x37e53): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37e53),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37e58): { /* mov ebx, 8 */ tick(s,UINT32_C(0x37e58),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x37e5d): { /* mov eax, edx */ tick(s,UINT32_C(0x37e5d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37e5f): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37e5f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37e62): { /* idiv ebx */ tick(s,UINT32_C(0x37e62),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x37e64): { /* mov ebx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37e64),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37e68): { /* add ebx, 0x10 */ tick(s,UINT32_C(0x37e68),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37e6b): { /* test edx, edx */ tick(s,UINT32_C(0x37e6b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37e6d): { /* setne al */ tick(s,UINT32_C(0x37e6d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37e70): { /* movzx ecx, al */ tick(s,UINT32_C(0x37e70),3); s->r[1]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x37e73): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x37e73),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x37e78): { /* mov eax, edx */ tick(s,UINT32_C(0x37e78),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37e7a): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x37e7a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x37e7d): { /* shl edx, 3 */ tick(s,UINT32_C(0x37e7d),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37e80): { /* sbb eax, edx */ tick(s,UINT32_C(0x37e80),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37e82): { /* sar eax, 3 */ tick(s,UINT32_C(0x37e82),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37e85): { /* add eax, ecx */ tick(s,UINT32_C(0x37e85),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37e87): { /* add dword ptr [ebx], eax */ tick(s,UINT32_C(0x37e87),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x37e89): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37e89),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37e8d): { /* cmp byte ptr [eax + 0x16], 0 */ tick(s,UINT32_C(0x37e8d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37e91): { /* je 0x37ea4 */ tick(s,UINT32_C(0x37e91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37ea4);return;} }
case UINT32_C(0x37e93): { /* cmp dword ptr [0x66e9a], 0 */ tick(s,UINT32_C(0x37e93),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37e9a): { /* je 0x37ea4 */ tick(s,UINT32_C(0x37e9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37ea4);return;} }
case UINT32_C(0x37e9c): { /* mov ecx, dword ptr [0x66e9a] */ tick(s,UINT32_C(0x37e9c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32)); }
case UINT32_C(0x37ea2): { /* jmp 0x37eac */ tick(s,UINT32_C(0x37ea2),2); s->ip=UINT32_C(0x37eac);return; }
case UINT32_C(0x37ea4): { /* mov ecx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37ea4),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37ea8): { /* movzx ecx, word ptr [ecx + 0x14] */ tick(s,UINT32_C(0x37ea8),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1])),16)); }
case UINT32_C(0x37eac): { /* xor edx, edx */ tick(s,UINT32_C(0x37eac),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37eae): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37eae),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37eb2): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x37eb2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x37eb5): { /* div ecx */ tick(s,UINT32_C(0x37eb5),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x37eb7): { /* test edx, edx */ tick(s,UINT32_C(0x37eb7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37eb9): { /* je 0x37ec7 */ tick(s,UINT32_C(0x37eb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37ec7);return;} }
case UINT32_C(0x37ebb): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x37ebb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x37ebe): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37ebe),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37ec2): { /* inc dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x37ec2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),v,32); }
case UINT32_C(0x37ec5): { /* jmp 0x37eac */ tick(s,UINT32_C(0x37ec5),2); s->ip=UINT32_C(0x37eac);return; }
case UINT32_C(0x37ec7): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x37ec7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ecc): { /* je 0x37ee7 */ tick(s,UINT32_C(0x37ecc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37ee7);return;} }
case UINT32_C(0x37ece): { /* cmp dword ptr [esp], 0 */ tick(s,UINT32_C(0x37ece),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ed2): { /* je 0x37ee7 */ tick(s,UINT32_C(0x37ed2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37ee7);return;} }
case UINT32_C(0x37ed4): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37ed4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37ed8): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x37ed8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x37edb): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x37edb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x37edf): { /* call 0x2f598 */ tick(s,UINT32_C(0x37edf),5); uint32_t target=UINT32_C(0x2f598);push(s,UINT32_C(0x37ee4),32);s->ip=target;return; }
case UINT32_C(0x37ee4): { /* add esp, 8 */ tick(s,UINT32_C(0x37ee4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37ee7): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37ee7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37eeb): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x37eeb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x37eee): { /* cmp eax, dword ptr [0x66d29] */ tick(s,UINT32_C(0x37eee),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ef4): { /* jbe 0x37f10 */ tick(s,UINT32_C(0x37ef4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37f10);return;} }
case UINT32_C(0x37ef6): { /* push dword ptr [0x66d29] */ tick(s,UINT32_C(0x37ef6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32),32); }
case UINT32_C(0x37efc): { /* call 0x2f62c */ tick(s,UINT32_C(0x37efc),5); uint32_t target=UINT32_C(0x2f62c);push(s,UINT32_C(0x37f01),32);s->ip=target;return; }
case UINT32_C(0x37f01): { /* add esp, 4 */ tick(s,UINT32_C(0x37f01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37f04): { /* mov eax, dword ptr [0x66d29] */ tick(s,UINT32_C(0x37f04),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32)); }
case UINT32_C(0x37f09): { /* mov edx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x37f09),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x37f0d): { /* mov dword ptr [edx + 0x10], eax */ tick(s,UINT32_C(0x37f0d),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[0],32); }
case UINT32_C(0x37f10): { /* add esp, 0x14 */ tick(s,UINT32_C(0x37f10),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37f13): { /* pop ebp */ tick(s,UINT32_C(0x37f13),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37f14): { /* pop edi */ tick(s,UINT32_C(0x37f14),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37f15): { /* pop esi */ tick(s,UINT32_C(0x37f15),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37f16): { /* pop ebx */ tick(s,UINT32_C(0x37f16),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37f17): { /* ret  */ tick(s,UINT32_C(0x37f17),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37f18): { /* push ebx */ tick(s,UINT32_C(0x37f18),1); push(s,s->r[3],32); }
case UINT32_C(0x37f19): { /* push esi */ tick(s,UINT32_C(0x37f19),1); push(s,s->r[6],32); }
case UINT32_C(0x37f1a): { /* push edi */ tick(s,UINT32_C(0x37f1a),1); push(s,s->r[7],32); }
case UINT32_C(0x37f1b): { /* push ebp */ tick(s,UINT32_C(0x37f1b),1); push(s,s->r[5],32); }
case UINT32_C(0x37f1c): { /* sub esp, 0x2c */ tick(s,UINT32_C(0x37f1c),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37f1f): { /* mov esi, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x37f1f),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x37f23): { /* mov al, byte ptr [esi + 0x16] */ tick(s,UINT32_C(0x37f23),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37f26): { /* mov byte ptr [esp + 0x28], al */ tick(s,UINT32_C(0x37f26),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37f2a): { /* mov dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x37f2a),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x37f32): { /* cmp byte ptr [0x66d1b], 0 */ tick(s,UINT32_C(0x37f32),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d1b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f39): { /* je 0x37f49 */ tick(s,UINT32_C(0x37f39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37f49);return;} }
case UINT32_C(0x37f3b): { /* push esi */ tick(s,UINT32_C(0x37f3b),1); push(s,s->r[6],32); }
case UINT32_C(0x37f3c): { /* call 0x37ab0 */ tick(s,UINT32_C(0x37f3c),5); uint32_t target=UINT32_C(0x37ab0);push(s,UINT32_C(0x37f41),32);s->ip=target;return; }
case UINT32_C(0x37f41): { /* add esp, 4 */ tick(s,UINT32_C(0x37f41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37f44): { /* jmp 0x383aa */ tick(s,UINT32_C(0x37f44),5); s->ip=UINT32_C(0x383aa);return; }
case UINT32_C(0x37f49): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x37f49),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x37f51): { /* mov dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x37f51),8); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x37f59): { /* xor ebx, ebx */ tick(s,UINT32_C(0x37f59),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37f5b): { /* mov dword ptr [esi + 0x10], ebx */ tick(s,UINT32_C(0x37f5b),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[3],32); }
case UINT32_C(0x37f5e): { /* test al, al */ tick(s,UINT32_C(0x37f5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37f60): { /* je 0x37f79 */ tick(s,UINT32_C(0x37f60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37f79);return;} }
case UINT32_C(0x37f62): { /* cmp dword ptr [0x66e9a], 1 */ tick(s,UINT32_C(0x37f62),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f69): { /* jle 0x37f72 */ tick(s,UINT32_C(0x37f69),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37f72);return;} }
case UINT32_C(0x37f6b): { /* mov eax, dword ptr [0x66e9a] */ tick(s,UINT32_C(0x37f6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e9a))),32)); }
case UINT32_C(0x37f70): { /* jmp 0x37f7e */ tick(s,UINT32_C(0x37f70),2); s->ip=UINT32_C(0x37f7e);return; }
case UINT32_C(0x37f72): { /* mov eax, 1 */ tick(s,UINT32_C(0x37f72),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x37f77): { /* jmp 0x37f7e */ tick(s,UINT32_C(0x37f77),2); s->ip=UINT32_C(0x37f7e);return; }
case UINT32_C(0x37f79): { /* mov eax, 1 */ tick(s,UINT32_C(0x37f79),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x37f7e): { /* mov word ptr [esi + 0x14], ax */ tick(s,UINT32_C(0x37f7e),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37f82): { /* mov ebp, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x37f82),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x37f85): { /* test ebp, ebp */ tick(s,UINT32_C(0x37f85),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x37f87): { /* je 0x382d3 */ tick(s,UINT32_C(0x37f87),6); if((s->flags&ZF)){s->ip=UINT32_C(0x382d3);return;} }
case UINT32_C(0x37f8d): { /* push dword ptr [ebp + 6] */ tick(s,UINT32_C(0x37f8d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),32),32); }
case UINT32_C(0x37f90): { /* call 0x16a54 */ tick(s,UINT32_C(0x37f90),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x37f95),32);s->ip=target;return; }
case UINT32_C(0x37f95): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x37f95),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37f99): { /* add esp, 4 */ tick(s,UINT32_C(0x37f99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37f9c): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x37f9c),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x37fa0): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x37fa0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37fa3): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x37fa3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x37fa7): { /* je 0x380cd */ tick(s,UINT32_C(0x37fa7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x380cd);return;} }
case UINT32_C(0x37fad): { /* cmp byte ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x37fad),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37fb2): { /* je 0x37fbb */ tick(s,UINT32_C(0x37fb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37fbb);return;} }
case UINT32_C(0x37fb4): { /* mov edi, 1 */ tick(s,UINT32_C(0x37fb4),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x37fb9): { /* jmp 0x37fc9 */ tick(s,UINT32_C(0x37fb9),2); s->ip=UINT32_C(0x37fc9);return; }
case UINT32_C(0x37fbb): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x37fbb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x37fbf): { /* call 0x16ac8 */ tick(s,UINT32_C(0x37fbf),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x37fc4),32);s->ip=target;return; }
case UINT32_C(0x37fc4): { /* add esp, 4 */ tick(s,UINT32_C(0x37fc4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37fc7): { /* mov edi, eax */ tick(s,UINT32_C(0x37fc7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37fc9): { /* cmp word ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x37fc9),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x37fcf): { /* je 0x37fe8 */ tick(s,UINT32_C(0x37fcf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37fe8);return;} }
case UINT32_C(0x37fd1): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x37fd1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x37fd6): { /* add ebx, eax */ tick(s,UINT32_C(0x37fd6),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37fd8): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x37fd8),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x37fe0): { /* mov dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x37fe0),8); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x37fe8): { /* xor edx, edx */ tick(s,UINT32_C(0x37fe8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37fea): { /* mov eax, ebx */ tick(s,UINT32_C(0x37fea),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37fec): { /* div edi */ tick(s,UINT32_C(0x37fec),2); divide_guest(s,s->r[7],32,0); }
case UINT32_C(0x37fee): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x37fee),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x37ff1): { /* test edx, edx */ tick(s,UINT32_C(0x37ff1),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37ff3): { /* je 0x37ff9 */ tick(s,UINT32_C(0x37ff3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37ff9);return;} }
case UINT32_C(0x37ff5): { /* mov ebx, eax */ tick(s,UINT32_C(0x37ff5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37ff7): { /* jmp 0x37fe8 */ tick(s,UINT32_C(0x37ff7),2); s->ip=UINT32_C(0x37fe8);return; }
case UINT32_C(0x37ff9): { /* cmp byte ptr [0x66eab], 0 */ tick(s,UINT32_C(0x37ff9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66eab))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x38000);return;
default: fail(s,"untranslated instruction address"); }}
