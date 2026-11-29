static void page_36(CPU *s) { switch(s->ip) {
case UINT32_C(0x36003): { /* call 0x15ad8 */ tick(s,UINT32_C(0x36003),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x36008),32);s->ip=target;return; }
case UINT32_C(0x36008): { /* mov edx, eax */ tick(s,UINT32_C(0x36008),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3600a): { /* add esp, 4 */ tick(s,UINT32_C(0x3600a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3600d): { /* shl edi, 4 */ tick(s,UINT32_C(0x3600d),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x36010): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x36010),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36015): { /* mov word ptr [edi + eax + 4], dx */ tick(s,UINT32_C(0x36015),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3601a): { /* mov dword ptr [esp + 0x5c], ebx */ tick(s,UINT32_C(0x3601a),4); wr(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3601e): { /* movzx eax, bx */ tick(s,UINT32_C(0x3601e),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36021): { /* push eax */ tick(s,UINT32_C(0x36021),1); push(s,s->r[0],32); }
case UINT32_C(0x36022): { /* call 0x371c0 */ tick(s,UINT32_C(0x36022),5); uint32_t target=UINT32_C(0x371c0);push(s,UINT32_C(0x36027),32);s->ip=target;return; }
case UINT32_C(0x36027): { /* add esp, 4 */ tick(s,UINT32_C(0x36027),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3602a): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3602a),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3602e): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x3602e),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x36033): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x36033),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3603a): { /* jne 0x36045 */ tick(s,UINT32_C(0x3603a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36045);return;} }
case UINT32_C(0x3603c): { /* cmp byte ptr [0x66d16], 0 */ tick(s,UINT32_C(0x3603c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36043): { /* jne 0x36075 */ tick(s,UINT32_C(0x36043),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36075);return;} }
case UINT32_C(0x36045): { /* push 0x641ac */ tick(s,UINT32_C(0x36045),5); push(s,UINT32_C(0x641ac),32); }
case UINT32_C(0x3604a): { /* movzx edi, bx */ tick(s,UINT32_C(0x3604a),3); s->r[7]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3604d): { /* push edi */ tick(s,UINT32_C(0x3604d),1); push(s,s->r[7],32); }
case UINT32_C(0x3604e): { /* call 0x2f040 */ tick(s,UINT32_C(0x3604e),5); uint32_t target=UINT32_C(0x2f040);push(s,UINT32_C(0x36053),32);s->ip=target;return; }
case UINT32_C(0x36053): { /* add esp, 8 */ tick(s,UINT32_C(0x36053),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36056): { /* push 0x641bc */ tick(s,UINT32_C(0x36056),5); push(s,UINT32_C(0x641bc),32); }
case UINT32_C(0x3605b): { /* call 0x15ad8 */ tick(s,UINT32_C(0x3605b),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x36060),32);s->ip=target;return; }
case UINT32_C(0x36060): { /* mov ecx, eax */ tick(s,UINT32_C(0x36060),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x36062): { /* add esp, 4 */ tick(s,UINT32_C(0x36062),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36065): { /* mov eax, edi */ tick(s,UINT32_C(0x36065),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x36067): { /* shl eax, 4 */ tick(s,UINT32_C(0x36067),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3606a): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3606a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36070): { /* mov word ptr [edx + eax + 4], cx */ tick(s,UINT32_C(0x36070),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36075): { /* mov dword ptr [esp + 0x58], ebx */ tick(s,UINT32_C(0x36075),4); wr(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),s->r[3],32); }
case UINT32_C(0x36079): { /* movzx eax, bx */ tick(s,UINT32_C(0x36079),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3607c): { /* push eax */ tick(s,UINT32_C(0x3607c),1); push(s,s->r[0],32); }
case UINT32_C(0x3607d): { /* call 0x371c0 */ tick(s,UINT32_C(0x3607d),5); uint32_t target=UINT32_C(0x371c0);push(s,UINT32_C(0x36082),32);s->ip=target;return; }
case UINT32_C(0x36082): { /* add esp, 4 */ tick(s,UINT32_C(0x36082),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36085): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x36085),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36089): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x36089),2); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x3608b): { /* mov dword ptr [esp + 0x54], ebx */ tick(s,UINT32_C(0x3608b),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[3],32); }
case UINT32_C(0x3608f): { /* movzx eax, bx */ tick(s,UINT32_C(0x3608f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36092): { /* push eax */ tick(s,UINT32_C(0x36092),1); push(s,s->r[0],32); }
case UINT32_C(0x36093): { /* call 0x383b4 */ tick(s,UINT32_C(0x36093),5); uint32_t target=UINT32_C(0x383b4);push(s,UINT32_C(0x36098),32);s->ip=target;return; }
case UINT32_C(0x36098): { /* add esp, 4 */ tick(s,UINT32_C(0x36098),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3609b): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3609b),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3609f): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x3609f),2); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x360a1): { /* cmp word ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x360a1),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x360a7): { /* jne 0x35e61 */ tick(s,UINT32_C(0x360a7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x360ad): { /* mov dword ptr [esp + 0x24], ebx */ tick(s,UINT32_C(0x360ad),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[3],32); }
case UINT32_C(0x360b1): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x360b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360b4): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x360b4),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x360b8): { /* test si, si */ tick(s,UINT32_C(0x360b8),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x360bb): { /* je 0x360cb */ tick(s,UINT32_C(0x360bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x360cb);return;} }
case UINT32_C(0x360bd): { /* movzx eax, si */ tick(s,UINT32_C(0x360bd),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x360c0): { /* push eax */ tick(s,UINT32_C(0x360c0),1); push(s,s->r[0],32); }
case UINT32_C(0x360c1): { /* call 0x2fa00 */ tick(s,UINT32_C(0x360c1),5); uint32_t target=UINT32_C(0x2fa00);push(s,UINT32_C(0x360c6),32);s->ip=target;return; }
case UINT32_C(0x360c6): { /* add esp, 4 */ tick(s,UINT32_C(0x360c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x360c9): { /* xor esi, esi */ tick(s,UINT32_C(0x360c9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x360cb): { /* inc ebx */ tick(s,UINT32_C(0x360cb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x360cc): { /* movzx eax, word ptr [esp + 0x7c] */ tick(s,UINT32_C(0x360cc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[4])),16)); }
case UINT32_C(0x360d1): { /* shl eax, 4 */ tick(s,UINT32_C(0x360d1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x360d4): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x360d4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x360da): { /* movzx edi, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x360da),5); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x360df): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x360df),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x360e3): { /* add edi, eax */ tick(s,UINT32_C(0x360e3),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x360e5): { /* movzx eax, bx */ tick(s,UINT32_C(0x360e5),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x360e8): { /* cmp eax, edi */ tick(s,UINT32_C(0x360e8),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x360ea): { /* jle 0x35e25 */ tick(s,UINT32_C(0x360ea),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x35e25);return;} }
case UINT32_C(0x360f0): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x360f0),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x360f4): { /* cmp word ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x360f4),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x360fa): { /* je 0x36180 */ tick(s,UINT32_C(0x360fa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36180);return;} }
case UINT32_C(0x36100): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x36100),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36106): { /* jne 0x36120 */ tick(s,UINT32_C(0x36106),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36120);return;} }
case UINT32_C(0x36108): { /* cmp word ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x36108),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3610e): { /* jne 0x36120 */ tick(s,UINT32_C(0x3610e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36120);return;} }
case UINT32_C(0x36110): { /* cmp word ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x36110),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36116): { /* jne 0x36120 */ tick(s,UINT32_C(0x36116),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36120);return;} }
case UINT32_C(0x36118): { /* cmp word ptr [esp + 0x44], 0 */ tick(s,UINT32_C(0x36118),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3611e): { /* je 0x3617c */ tick(s,UINT32_C(0x3611e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3617c);return;} }
case UINT32_C(0x36120): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x36120),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x36125): { /* movzx edx, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x36125),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x3612a): { /* sub eax, edx */ tick(s,UINT32_C(0x3612a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3612c): { /* cmc  */ tick(s,UINT32_C(0x3612c),1); s->flags^=CF; }
case UINT32_C(0x3612d): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x3612d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3612f): { /* and eax, ecx */ tick(s,UINT32_C(0x3612f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36131): { /* add eax, edx */ tick(s,UINT32_C(0x36131),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36133): { /* mov edi, eax */ tick(s,UINT32_C(0x36133),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x36135): { /* movzx eax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x36135),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x3613a): { /* movzx edx, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x3613a),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x3613f): { /* sub eax, edx */ tick(s,UINT32_C(0x3613f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36141): { /* cmc  */ tick(s,UINT32_C(0x36141),1); s->flags^=CF; }
case UINT32_C(0x36142): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x36142),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36144): { /* and eax, ecx */ tick(s,UINT32_C(0x36144),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36146): { /* add eax, edx */ tick(s,UINT32_C(0x36146),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36148): { /* cmp edi, eax */ tick(s,UINT32_C(0x36148),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3614a): { /* jae 0x36158 */ tick(s,UINT32_C(0x3614a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x36158);return;} }
case UINT32_C(0x3614c): { /* movzx eax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x3614c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x36151): { /* movzx edx, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x36151),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x36156): { /* jmp 0x36162 */ tick(s,UINT32_C(0x36156),2); s->ip=UINT32_C(0x36162);return; }
case UINT32_C(0x36158): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x36158),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x3615d): { /* movzx edx, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x3615d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x36162): { /* sub eax, edx */ tick(s,UINT32_C(0x36162),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36164): { /* cmc  */ tick(s,UINT32_C(0x36164),1); s->flags^=CF; }
case UINT32_C(0x36165): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x36165),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36167): { /* and eax, ecx */ tick(s,UINT32_C(0x36167),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36169): { /* add eax, edx */ tick(s,UINT32_C(0x36169),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3616b): { /* push eax */ tick(s,UINT32_C(0x3616b),1); push(s,s->r[0],32); }
case UINT32_C(0x3616c): { /* movzx eax, word ptr [esp + 0x54] */ tick(s,UINT32_C(0x3616c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),16)); }
case UINT32_C(0x36171): { /* push eax */ tick(s,UINT32_C(0x36171),1); push(s,s->r[0],32); }
case UINT32_C(0x36172): { /* call 0x2f9a8 */ tick(s,UINT32_C(0x36172),5); uint32_t target=UINT32_C(0x2f9a8);push(s,UINT32_C(0x36177),32);s->ip=target;return; }
case UINT32_C(0x36177): { /* add esp, 8 */ tick(s,UINT32_C(0x36177),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3617a): { /* jmp 0x36180 */ tick(s,UINT32_C(0x3617a),2); s->ip=UINT32_C(0x36180);return; }
case UINT32_C(0x3617c): { /* mov byte ptr [esp], 4 */ tick(s,UINT32_C(0x3617c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x4),8); }
case UINT32_C(0x36180): { /* cmp word ptr [esp + 0x44], 0 */ tick(s,UINT32_C(0x36180),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36186): { /* je 0x361e8 */ tick(s,UINT32_C(0x36186),2); if((s->flags&ZF)){s->ip=UINT32_C(0x361e8);return;} }
case UINT32_C(0x36188): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x36188),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3618e): { /* jne 0x361a0 */ tick(s,UINT32_C(0x3618e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361a0);return;} }
case UINT32_C(0x36190): { /* cmp word ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x36190),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36196): { /* jne 0x361a0 */ tick(s,UINT32_C(0x36196),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x361a0);return;} }
case UINT32_C(0x36198): { /* cmp word ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x36198),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3619e): { /* je 0x361e4 */ tick(s,UINT32_C(0x3619e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x361e4);return;} }
case UINT32_C(0x361a0): { /* movzx eax, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x361a0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x361a5): { /* movzx edx, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x361a5),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x361aa): { /* sub eax, edx */ tick(s,UINT32_C(0x361aa),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361ac): { /* cmc  */ tick(s,UINT32_C(0x361ac),1); s->flags^=CF; }
case UINT32_C(0x361ad): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x361ad),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x361af): { /* and eax, ecx */ tick(s,UINT32_C(0x361af),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361b1): { /* add eax, edx */ tick(s,UINT32_C(0x361b1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361b3): { /* movzx edx, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x361b3),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x361b8): { /* cmp edx, eax */ tick(s,UINT32_C(0x361b8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x361ba): { /* jae 0x361d1 */ tick(s,UINT32_C(0x361ba),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x361d1);return;} }
case UINT32_C(0x361bc): { /* movzx eax, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x361bc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x361c1): { /* movzx edx, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x361c1),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x361c6): { /* sub eax, edx */ tick(s,UINT32_C(0x361c6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361c8): { /* cmc  */ tick(s,UINT32_C(0x361c8),1); s->flags^=CF; }
case UINT32_C(0x361c9): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x361c9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x361cb): { /* and eax, ecx */ tick(s,UINT32_C(0x361cb),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361cd): { /* add eax, edx */ tick(s,UINT32_C(0x361cd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x361cf): { /* jmp 0x361d3 */ tick(s,UINT32_C(0x361cf),2); s->ip=UINT32_C(0x361d3);return; }
case UINT32_C(0x361d1): { /* mov eax, edx */ tick(s,UINT32_C(0x361d1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x361d3): { /* push eax */ tick(s,UINT32_C(0x361d3),1); push(s,s->r[0],32); }
case UINT32_C(0x361d4): { /* movzx eax, word ptr [esp + 0x48] */ tick(s,UINT32_C(0x361d4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16)); }
case UINT32_C(0x361d9): { /* push eax */ tick(s,UINT32_C(0x361d9),1); push(s,s->r[0],32); }
case UINT32_C(0x361da): { /* call 0x2f9a8 */ tick(s,UINT32_C(0x361da),5); uint32_t target=UINT32_C(0x2f9a8);push(s,UINT32_C(0x361df),32);s->ip=target;return; }
case UINT32_C(0x361df): { /* add esp, 8 */ tick(s,UINT32_C(0x361df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x361e2): { /* jmp 0x361e8 */ tick(s,UINT32_C(0x361e2),2); s->ip=UINT32_C(0x361e8);return; }
case UINT32_C(0x361e4): { /* mov byte ptr [esp], 5 */ tick(s,UINT32_C(0x361e4),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x5),8); }
case UINT32_C(0x361e8): { /* cmp word ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x361e8),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x361ee): { /* je 0x36228 */ tick(s,UINT32_C(0x361ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36228);return;} }
case UINT32_C(0x361f0): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x361f0),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x361f6): { /* jne 0x36200 */ tick(s,UINT32_C(0x361f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36200);return;} }
case UINT32_C(0x361f8): { /* cmp word ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x361f8),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x361fe): { /* je 0x36224 */ tick(s,UINT32_C(0x361fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36224);return;} }
case UINT32_C(0x36200): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x36200),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x36205): { /* movzx edx, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x36205),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x3620a): { /* sub eax, edx */ tick(s,UINT32_C(0x3620a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3620c): { /* cmc  */ tick(s,UINT32_C(0x3620c),1); s->flags^=CF; }
case UINT32_C(0x3620d): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x3620d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3620f): { /* and eax, ecx */ tick(s,UINT32_C(0x3620f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36211): { /* add eax, edx */ tick(s,UINT32_C(0x36211),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36213): { /* push eax */ tick(s,UINT32_C(0x36213),1); push(s,s->r[0],32); }
case UINT32_C(0x36214): { /* movzx eax, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x36214),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x36219): { /* push eax */ tick(s,UINT32_C(0x36219),1); push(s,s->r[0],32); }
case UINT32_C(0x3621a): { /* call 0x2f9a8 */ tick(s,UINT32_C(0x3621a),5); uint32_t target=UINT32_C(0x2f9a8);push(s,UINT32_C(0x3621f),32);s->ip=target;return; }
case UINT32_C(0x3621f): { /* add esp, 8 */ tick(s,UINT32_C(0x3621f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36222): { /* jmp 0x36228 */ tick(s,UINT32_C(0x36222),2); s->ip=UINT32_C(0x36228);return; }
case UINT32_C(0x36224): { /* mov byte ptr [esp], 3 */ tick(s,UINT32_C(0x36224),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x3),8); }
case UINT32_C(0x36228): { /* cmp word ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x36228),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3622e): { /* je 0x36252 */ tick(s,UINT32_C(0x3622e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36252);return;} }
case UINT32_C(0x36230): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x36230),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36236): { /* je 0x3624e */ tick(s,UINT32_C(0x36236),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3624e);return;} }
case UINT32_C(0x36238): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x36238),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x3623d): { /* push eax */ tick(s,UINT32_C(0x3623d),1); push(s,s->r[0],32); }
case UINT32_C(0x3623e): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x3623e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x36243): { /* push eax */ tick(s,UINT32_C(0x36243),1); push(s,s->r[0],32); }
case UINT32_C(0x36244): { /* call 0x2f9a8 */ tick(s,UINT32_C(0x36244),5); uint32_t target=UINT32_C(0x2f9a8);push(s,UINT32_C(0x36249),32);s->ip=target;return; }
case UINT32_C(0x36249): { /* add esp, 8 */ tick(s,UINT32_C(0x36249),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3624c): { /* jmp 0x36252 */ tick(s,UINT32_C(0x3624c),2); s->ip=UINT32_C(0x36252);return; }
case UINT32_C(0x3624e): { /* mov byte ptr [esp], 2 */ tick(s,UINT32_C(0x3624e),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x2),8); }
case UINT32_C(0x36252): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x36252),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36258): { /* je 0x3625e */ tick(s,UINT32_C(0x36258),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3625e);return;} }
case UINT32_C(0x3625a): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3625a),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3625e): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x3625e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36264): { /* je 0x36292 */ tick(s,UINT32_C(0x36264),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36292);return;} }
case UINT32_C(0x36266): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x36266),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3626c): { /* je 0x36292 */ tick(s,UINT32_C(0x3626c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36292);return;} }
case UINT32_C(0x3626e): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x3626e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x36273): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x36273),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x36278): { /* sub eax, edx */ tick(s,UINT32_C(0x36278),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3627a): { /* cmc  */ tick(s,UINT32_C(0x3627a),1); s->flags^=CF; }
case UINT32_C(0x3627b): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x3627b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3627d): { /* and eax, ecx */ tick(s,UINT32_C(0x3627d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3627f): { /* add eax, edx */ tick(s,UINT32_C(0x3627f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36281): { /* push eax */ tick(s,UINT32_C(0x36281),1); push(s,s->r[0],32); }
case UINT32_C(0x36282): { /* call 0x2fae8 */ tick(s,UINT32_C(0x36282),5); uint32_t target=UINT32_C(0x2fae8);push(s,UINT32_C(0x36287),32);s->ip=target;return; }
case UINT32_C(0x36287): { /* add esp, 4 */ tick(s,UINT32_C(0x36287),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3628a): { /* mov dword ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x3628a),8); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36292): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x36292),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36298): { /* je 0x362c6 */ tick(s,UINT32_C(0x36298),2); if((s->flags&ZF)){s->ip=UINT32_C(0x362c6);return;} }
case UINT32_C(0x3629a): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x3629a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x362a0): { /* je 0x362c6 */ tick(s,UINT32_C(0x362a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x362c6);return;} }
case UINT32_C(0x362a2): { /* movzx eax, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x362a2),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x362a7): { /* movzx edx, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x362a7),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x362ac): { /* sub eax, edx */ tick(s,UINT32_C(0x362ac),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x362ae): { /* cmc  */ tick(s,UINT32_C(0x362ae),1); s->flags^=CF; }
case UINT32_C(0x362af): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x362af),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x362b1): { /* and eax, ecx */ tick(s,UINT32_C(0x362b1),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x362b3): { /* add eax, edx */ tick(s,UINT32_C(0x362b3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x362b5): { /* push eax */ tick(s,UINT32_C(0x362b5),1); push(s,s->r[0],32); }
case UINT32_C(0x362b6): { /* call 0x2f984 */ tick(s,UINT32_C(0x362b6),5); uint32_t target=UINT32_C(0x2f984);push(s,UINT32_C(0x362bb),32);s->ip=target;return; }
case UINT32_C(0x362bb): { /* add esp, 4 */ tick(s,UINT32_C(0x362bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x362be): { /* mov dword ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x362be),8); wr(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x362c6): { /* cmp word ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x362c6),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x362cc): { /* je 0x36310 */ tick(s,UINT32_C(0x362cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36310);return;} }
case UINT32_C(0x362ce): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x362ce),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x362d4): { /* jne 0x362de */ tick(s,UINT32_C(0x362d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x362de);return;} }
case UINT32_C(0x362d6): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x362d6),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x362dc): { /* je 0x36310 */ tick(s,UINT32_C(0x362dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36310);return;} }
case UINT32_C(0x362de): { /* movzx eax, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x362de),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x362e3): { /* movzx edx, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x362e3),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x362e8): { /* sub eax, edx */ tick(s,UINT32_C(0x362e8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x362ea): { /* cmc  */ tick(s,UINT32_C(0x362ea),1); s->flags^=CF; }
case UINT32_C(0x362eb): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x362eb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x362ed): { /* and eax, ecx */ tick(s,UINT32_C(0x362ed),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x362ef): { /* add eax, edx */ tick(s,UINT32_C(0x362ef),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x362f1): { /* push eax */ tick(s,UINT32_C(0x362f1),1); push(s,s->r[0],32); }
case UINT32_C(0x362f2): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x362f2),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x362f7): { /* push eax */ tick(s,UINT32_C(0x362f7),1); push(s,s->r[0],32); }
case UINT32_C(0x362f8): { /* call 0x2f8cc */ tick(s,UINT32_C(0x362f8),5); uint32_t target=UINT32_C(0x2f8cc);push(s,UINT32_C(0x362fd),32);s->ip=target;return; }
case UINT32_C(0x362fd): { /* add esp, 8 */ tick(s,UINT32_C(0x362fd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36300): { /* mov dword ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x36300),8); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36308): { /* mov dword ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x36308),8); wr(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36310): { /* cmp word ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x36310),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36316): { /* je 0x3635a */ tick(s,UINT32_C(0x36316),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3635a);return;} }
case UINT32_C(0x36318): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x36318),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3631e): { /* jne 0x36338 */ tick(s,UINT32_C(0x3631e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36338);return;} }
case UINT32_C(0x36320): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x36320),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36326): { /* jne 0x36338 */ tick(s,UINT32_C(0x36326),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36338);return;} }
case UINT32_C(0x36328): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x36328),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3632e): { /* jne 0x36338 */ tick(s,UINT32_C(0x3632e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36338);return;} }
case UINT32_C(0x36330): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x36330),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36336): { /* je 0x36350 */ tick(s,UINT32_C(0x36336),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36350);return;} }
case UINT32_C(0x36338): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x36338),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3633d): { /* push eax */ tick(s,UINT32_C(0x3633d),1); push(s,s->r[0],32); }
case UINT32_C(0x3633e): { /* call 0x2f85c */ tick(s,UINT32_C(0x3633e),5); uint32_t target=UINT32_C(0x2f85c);push(s,UINT32_C(0x36343),32);s->ip=target;return; }
case UINT32_C(0x36343): { /* add esp, 4 */ tick(s,UINT32_C(0x36343),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36346): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x36346),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x3634b): { /* jmp 0x3666d */ tick(s,UINT32_C(0x3634b),5); s->ip=UINT32_C(0x3666d);return; }
case UINT32_C(0x36350): { /* mov eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x36350),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32)); }
case UINT32_C(0x36355): { /* jmp 0x3666d */ tick(s,UINT32_C(0x36355),5); s->ip=UINT32_C(0x3666d);return; }
case UINT32_C(0x3635a): { /* cmp word ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x3635a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36360): { /* je 0x363ef */ tick(s,UINT32_C(0x36360),6); if((s->flags&ZF)){s->ip=UINT32_C(0x363ef);return;} }
case UINT32_C(0x36366): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x36366),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3636c): { /* je 0x36383 */ tick(s,UINT32_C(0x3636c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36383);return;} }
case UINT32_C(0x3636e): { /* movzx eax, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x3636e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x36373): { /* push eax */ tick(s,UINT32_C(0x36373),1); push(s,s->r[0],32); }
case UINT32_C(0x36374): { /* call 0x2fb0c */ tick(s,UINT32_C(0x36374),5); uint32_t target=UINT32_C(0x2fb0c);push(s,UINT32_C(0x36379),32);s->ip=target;return; }
case UINT32_C(0x36379): { /* add esp, 4 */ tick(s,UINT32_C(0x36379),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3637c): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x3637c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x36381): { /* jmp 0x36388 */ tick(s,UINT32_C(0x36381),2); s->ip=UINT32_C(0x36388);return; }
case UINT32_C(0x36383): { /* mov eax, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x36383),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32)); }
case UINT32_C(0x36388): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x36388),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3638c): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x3638c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36392): { /* jne 0x363a8 */ tick(s,UINT32_C(0x36392),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x363a8);return;} }
case UINT32_C(0x36394): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x36394),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3639a): { /* jne 0x363a8 */ tick(s,UINT32_C(0x3639a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x363a8);return;} }
case UINT32_C(0x3639c): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x3639c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x363a2): { /* je 0x36671 */ tick(s,UINT32_C(0x363a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36671);return;} }
case UINT32_C(0x363a8): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x363a8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x363ad): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x363ad),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x363b2): { /* sub eax, edx */ tick(s,UINT32_C(0x363b2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x363b4): { /* cmc  */ tick(s,UINT32_C(0x363b4),1); s->flags^=CF; }
case UINT32_C(0x363b5): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x363b5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x363b7): { /* and eax, ecx */ tick(s,UINT32_C(0x363b7),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x363b9): { /* add eax, edx */ tick(s,UINT32_C(0x363b9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x363bb): { /* movzx edx, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x363bb),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x363c0): { /* cmp edx, eax */ tick(s,UINT32_C(0x363c0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x363c2): { /* jae 0x363d9 */ tick(s,UINT32_C(0x363c2),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x363d9);return;} }
case UINT32_C(0x363c4): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x363c4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x363c9): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x363c9),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x363ce): { /* sub eax, edx */ tick(s,UINT32_C(0x363ce),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x363d0): { /* cmc  */ tick(s,UINT32_C(0x363d0),1); s->flags^=CF; }
case UINT32_C(0x363d1): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x363d1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x363d3): { /* and eax, ecx */ tick(s,UINT32_C(0x363d3),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x363d5): { /* add eax, edx */ tick(s,UINT32_C(0x363d5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x363d7): { /* jmp 0x363db */ tick(s,UINT32_C(0x363d7),2); s->ip=UINT32_C(0x363db);return; }
case UINT32_C(0x363d9): { /* mov eax, edx */ tick(s,UINT32_C(0x363d9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x363db): { /* push eax */ tick(s,UINT32_C(0x363db),1); push(s,s->r[0],32); }
case UINT32_C(0x363dc): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x363dc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x363e1): { /* push eax */ tick(s,UINT32_C(0x363e1),1); push(s,s->r[0],32); }
case UINT32_C(0x363e2): { /* call 0x2f8cc */ tick(s,UINT32_C(0x363e2),5); uint32_t target=UINT32_C(0x2f8cc);push(s,UINT32_C(0x363e7),32);s->ip=target;return; }
case UINT32_C(0x363e7): { /* add esp, 8 */ tick(s,UINT32_C(0x363e7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x363ea): { /* jmp 0x36671 */ tick(s,UINT32_C(0x363ea),5); s->ip=UINT32_C(0x36671);return; }
case UINT32_C(0x363ef): { /* cmp word ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x363ef),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x363f5): { /* je 0x364ad */ tick(s,UINT32_C(0x363f5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x364ad);return;} }
case UINT32_C(0x363fb): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x363fb),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36401): { /* je 0x3640a */ tick(s,UINT32_C(0x36401),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3640a);return;} }
case UINT32_C(0x36403): { /* mov eax, dword ptr [0x6cccc] */ tick(s,UINT32_C(0x36403),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cccc))),32)); }
case UINT32_C(0x36408): { /* jmp 0x3640f */ tick(s,UINT32_C(0x36408),2); s->ip=UINT32_C(0x3640f);return; }
case UINT32_C(0x3640a): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x3640a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x3640f): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3640f),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36413): { /* mov eax, dword ptr [esp + 1] */ tick(s,UINT32_C(0x36413),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32)); }
case UINT32_C(0x36417): { /* cmp eax, dword ptr [0x6cccc] */ tick(s,UINT32_C(0x36417),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cccc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3641d): { /* jne 0x3644c */ tick(s,UINT32_C(0x3641d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3644c);return;} }
case UINT32_C(0x3641f): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3641f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36426): { /* jne 0x36435 */ tick(s,UINT32_C(0x36426),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36435);return;} }
case UINT32_C(0x36428): { /* movzx eax, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x36428),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x3642d): { /* push eax */ tick(s,UINT32_C(0x3642d),1); push(s,s->r[0],32); }
case UINT32_C(0x3642e): { /* call 0x2f45c */ tick(s,UINT32_C(0x3642e),5); uint32_t target=UINT32_C(0x2f45c);push(s,UINT32_C(0x36433),32);s->ip=target;return; }
case UINT32_C(0x36433): { /* jmp 0x36449 */ tick(s,UINT32_C(0x36433),2); s->ip=UINT32_C(0x36449);return; }
case UINT32_C(0x36435): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x36435),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3643c): { /* je 0x3644c */ tick(s,UINT32_C(0x3643c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3644c);return;} }
case UINT32_C(0x3643e): { /* movzx eax, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x3643e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x36443): { /* push eax */ tick(s,UINT32_C(0x36443),1); push(s,s->r[0],32); }
case UINT32_C(0x36444): { /* call 0x2fb30 */ tick(s,UINT32_C(0x36444),5); uint32_t target=UINT32_C(0x2fb30);push(s,UINT32_C(0x36449),32);s->ip=target;return; }
case UINT32_C(0x36449): { /* add esp, 4 */ tick(s,UINT32_C(0x36449),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3644c): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x3644c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36452): { /* jne 0x36468 */ tick(s,UINT32_C(0x36452),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36468);return;} }
case UINT32_C(0x36454): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x36454),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3645a): { /* jne 0x36468 */ tick(s,UINT32_C(0x3645a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36468);return;} }
case UINT32_C(0x3645c): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x3645c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36462): { /* je 0x36671 */ tick(s,UINT32_C(0x36462),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36671);return;} }
case UINT32_C(0x36468): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x36468),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x3646d): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x3646d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x36472): { /* sub eax, edx */ tick(s,UINT32_C(0x36472),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36474): { /* cmc  */ tick(s,UINT32_C(0x36474),1); s->flags^=CF; }
case UINT32_C(0x36475): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x36475),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36477): { /* and eax, ecx */ tick(s,UINT32_C(0x36477),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36479): { /* add eax, edx */ tick(s,UINT32_C(0x36479),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3647b): { /* mov edx, eax */ tick(s,UINT32_C(0x3647b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3647d): { /* movzx eax, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x3647d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x36482): { /* cmp eax, edx */ tick(s,UINT32_C(0x36482),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x36484): { /* jae 0x36499 */ tick(s,UINT32_C(0x36484),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x36499);return;} }
case UINT32_C(0x36486): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x36486),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x3648b): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x3648b),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x36490): { /* sub eax, edx */ tick(s,UINT32_C(0x36490),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36492): { /* cmc  */ tick(s,UINT32_C(0x36492),1); s->flags^=CF; }
case UINT32_C(0x36493): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x36493),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36495): { /* and eax, ecx */ tick(s,UINT32_C(0x36495),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36497): { /* add eax, edx */ tick(s,UINT32_C(0x36497),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36499): { /* push eax */ tick(s,UINT32_C(0x36499),1); push(s,s->r[0],32); }
case UINT32_C(0x3649a): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x3649a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x3649f): { /* push eax */ tick(s,UINT32_C(0x3649f),1); push(s,s->r[0],32); }
case UINT32_C(0x364a0): { /* call 0x2f8cc */ tick(s,UINT32_C(0x364a0),5); uint32_t target=UINT32_C(0x2f8cc);push(s,UINT32_C(0x364a5),32);s->ip=target;return; }
case UINT32_C(0x364a5): { /* add esp, 8 */ tick(s,UINT32_C(0x364a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x364a8): { /* jmp 0x36671 */ tick(s,UINT32_C(0x364a8),5); s->ip=UINT32_C(0x36671);return; }
case UINT32_C(0x364ad): { /* cmp word ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x364ad),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364b3): { /* je 0x364c8 */ tick(s,UINT32_C(0x364b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x364c8);return;} }
case UINT32_C(0x364b5): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x364b5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x364ba): { /* push eax */ tick(s,UINT32_C(0x364ba),1); push(s,s->r[0],32); }
case UINT32_C(0x364bb): { /* call 0x16500 */ tick(s,UINT32_C(0x364bb),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x364c0),32);s->ip=target;return; }
case UINT32_C(0x364c0): { /* add esp, 4 */ tick(s,UINT32_C(0x364c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x364c3): { /* jmp 0x3666d */ tick(s,UINT32_C(0x364c3),5); s->ip=UINT32_C(0x3666d);return; }
case UINT32_C(0x364c8): { /* cmp word ptr [esp + 0x5c], 0 */ tick(s,UINT32_C(0x364c8),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364ce): { /* jne 0x364e4 */ tick(s,UINT32_C(0x364ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364e4);return;} }
case UINT32_C(0x364d0): { /* cmp word ptr [esp + 0x58], 0 */ tick(s,UINT32_C(0x364d0),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364d6): { /* jne 0x364e4 */ tick(s,UINT32_C(0x364d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x364e4);return;} }
case UINT32_C(0x364d8): { /* cmp word ptr [esp + 0x54], 0 */ tick(s,UINT32_C(0x364d8),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364de): { /* je 0x36575 */ tick(s,UINT32_C(0x364de),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36575);return;} }
case UINT32_C(0x364e4): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x364e4),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364ea): { /* jne 0x36508 */ tick(s,UINT32_C(0x364ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36508);return;} }
case UINT32_C(0x364ec): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x364ec),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364f2): { /* jne 0x36508 */ tick(s,UINT32_C(0x364f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36508);return;} }
case UINT32_C(0x364f4): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x364f4),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x364fa): { /* jne 0x36508 */ tick(s,UINT32_C(0x364fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36508);return;} }
case UINT32_C(0x364fc): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x364fc),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36502): { /* je 0x36671 */ tick(s,UINT32_C(0x36502),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36671);return;} }
case UINT32_C(0x36508): { /* movzx eax, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x36508),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x3650d): { /* movzx edx, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x3650d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x36512): { /* sub eax, edx */ tick(s,UINT32_C(0x36512),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36514): { /* cmc  */ tick(s,UINT32_C(0x36514),1); s->flags^=CF; }
case UINT32_C(0x36515): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x36515),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36517): { /* and eax, ecx */ tick(s,UINT32_C(0x36517),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36519): { /* add eax, edx */ tick(s,UINT32_C(0x36519),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3651b): { /* mov edi, eax */ tick(s,UINT32_C(0x3651b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3651d): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x3651d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x36522): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x36522),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x36527): { /* sub eax, edx */ tick(s,UINT32_C(0x36527),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36529): { /* cmc  */ tick(s,UINT32_C(0x36529),1); s->flags^=CF; }
case UINT32_C(0x3652a): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x3652a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3652c): { /* and eax, ecx */ tick(s,UINT32_C(0x3652c),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3652e): { /* add eax, edx */ tick(s,UINT32_C(0x3652e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36530): { /* cmp edi, eax */ tick(s,UINT32_C(0x36530),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x36532): { /* jae 0x36540 */ tick(s,UINT32_C(0x36532),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x36540);return;} }
case UINT32_C(0x36534): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x36534),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x36539): { /* movzx edx, word ptr [esp + 0x3c] */ tick(s,UINT32_C(0x36539),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16)); }
case UINT32_C(0x3653e): { /* jmp 0x3654a */ tick(s,UINT32_C(0x3653e),2); s->ip=UINT32_C(0x3654a);return; }
case UINT32_C(0x36540): { /* movzx eax, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x36540),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x36545): { /* movzx edx, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x36545),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x3654a): { /* sub eax, edx */ tick(s,UINT32_C(0x3654a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3654c): { /* cmc  */ tick(s,UINT32_C(0x3654c),1); s->flags^=CF; }
case UINT32_C(0x3654d): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x3654d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3654f): { /* and eax, ecx */ tick(s,UINT32_C(0x3654f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36551): { /* add eax, edx */ tick(s,UINT32_C(0x36551),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36553): { /* push eax */ tick(s,UINT32_C(0x36553),1); push(s,s->r[0],32); }
case UINT32_C(0x36554): { /* movzx edx, word ptr [esp + 0x60] */ tick(s,UINT32_C(0x36554),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16)); }
case UINT32_C(0x36559): { /* movzx eax, word ptr [esp + 0x5c] */ tick(s,UINT32_C(0x36559),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),16)); }
case UINT32_C(0x3655e): { /* add eax, edx */ tick(s,UINT32_C(0x3655e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36560): { /* movzx edx, word ptr [esp + 0x58] */ tick(s,UINT32_C(0x36560),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),16)); }
case UINT32_C(0x36565): { /* add eax, edx */ tick(s,UINT32_C(0x36565),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36567): { /* push eax */ tick(s,UINT32_C(0x36567),1); push(s,s->r[0],32); }
case UINT32_C(0x36568): { /* call 0x2f8cc */ tick(s,UINT32_C(0x36568),5); uint32_t target=UINT32_C(0x2f8cc);push(s,UINT32_C(0x3656d),32);s->ip=target;return; }
case UINT32_C(0x3656d): { /* add esp, 8 */ tick(s,UINT32_C(0x3656d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36570): { /* jmp 0x36671 */ tick(s,UINT32_C(0x36570),5); s->ip=UINT32_C(0x36671);return; }
case UINT32_C(0x36575): { /* cmp word ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x36575),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3657b): { /* je 0x365ca */ tick(s,UINT32_C(0x3657b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x365ca);return;} }
case UINT32_C(0x3657d): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x3657d),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36583): { /* je 0x36592 */ tick(s,UINT32_C(0x36583),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36592);return;} }
case UINT32_C(0x36585): { /* push 0 */ tick(s,UINT32_C(0x36585),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36587): { /* push dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x36587),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),32); }
case UINT32_C(0x3658d): { /* jmp 0x36665 */ tick(s,UINT32_C(0x3658d),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x36592): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x36592),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36598): { /* je 0x365a7 */ tick(s,UINT32_C(0x36598),2); if((s->flags&ZF)){s->ip=UINT32_C(0x365a7);return;} }
case UINT32_C(0x3659a): { /* push 0 */ tick(s,UINT32_C(0x3659a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3659c): { /* push dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x3659c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),32); }
case UINT32_C(0x365a2): { /* jmp 0x36665 */ tick(s,UINT32_C(0x365a2),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x365a7): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x365a7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x365ae): { /* je 0x365bd */ tick(s,UINT32_C(0x365ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x365bd);return;} }
case UINT32_C(0x365b0): { /* push 1 */ tick(s,UINT32_C(0x365b0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x365b2): { /* push dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x365b2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),32); }
case UINT32_C(0x365b8): { /* jmp 0x36665 */ tick(s,UINT32_C(0x365b8),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x365bd): { /* push 1 */ tick(s,UINT32_C(0x365bd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x365bf): { /* push dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x365bf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),32); }
case UINT32_C(0x365c5): { /* jmp 0x36665 */ tick(s,UINT32_C(0x365c5),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x365ca): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x365ca),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x365d0): { /* je 0x36609 */ tick(s,UINT32_C(0x365d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36609);return;} }
case UINT32_C(0x365d2): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x365d2),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x365d8): { /* je 0x365e7 */ tick(s,UINT32_C(0x365d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x365e7);return;} }
case UINT32_C(0x365da): { /* push 0 */ tick(s,UINT32_C(0x365da),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x365dc): { /* push dword ptr [0x6cd04] */ tick(s,UINT32_C(0x365dc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32),32); }
case UINT32_C(0x365e2): { /* jmp 0x36665 */ tick(s,UINT32_C(0x365e2),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x365e7): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x365e7),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x365ed): { /* je 0x365fc */ tick(s,UINT32_C(0x365ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x365fc);return;} }
case UINT32_C(0x365ef): { /* push 0 */ tick(s,UINT32_C(0x365ef),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x365f1): { /* push dword ptr [0x6cd08] */ tick(s,UINT32_C(0x365f1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32),32); }
case UINT32_C(0x365f7): { /* jmp 0x36665 */ tick(s,UINT32_C(0x365f7),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x365fc): { /* push 1 */ tick(s,UINT32_C(0x365fc),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x365fe): { /* push dword ptr [0x6cd04] */ tick(s,UINT32_C(0x365fe),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32),32); }
case UINT32_C(0x36604): { /* jmp 0x36665 */ tick(s,UINT32_C(0x36604),5); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x36609): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x36609),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3660f): { /* je 0x3663f */ tick(s,UINT32_C(0x3660f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3663f);return;} }
case UINT32_C(0x36611): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x36611),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36617): { /* je 0x36623 */ tick(s,UINT32_C(0x36617),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36623);return;} }
case UINT32_C(0x36619): { /* push 0 */ tick(s,UINT32_C(0x36619),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3661b): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3661b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x36621): { /* jmp 0x36665 */ tick(s,UINT32_C(0x36621),2); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x36623): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x36623),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36629): { /* je 0x36635 */ tick(s,UINT32_C(0x36629),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36635);return;} }
case UINT32_C(0x3662b): { /* push 0 */ tick(s,UINT32_C(0x3662b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3662d): { /* push dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x3662d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),32); }
case UINT32_C(0x36633): { /* jmp 0x36665 */ tick(s,UINT32_C(0x36633),2); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x36635): { /* push 1 */ tick(s,UINT32_C(0x36635),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x36637): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x36637),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x3663d): { /* jmp 0x36665 */ tick(s,UINT32_C(0x3663d),2); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x3663f): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x3663f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36645): { /* je 0x3664b */ tick(s,UINT32_C(0x36645),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3664b);return;} }
case UINT32_C(0x36647): { /* push 0 */ tick(s,UINT32_C(0x36647),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36649): { /* jmp 0x3665f */ tick(s,UINT32_C(0x36649),2); s->ip=UINT32_C(0x3665f);return; }
case UINT32_C(0x3664b): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x3664b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36651): { /* je 0x3665d */ tick(s,UINT32_C(0x36651),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3665d);return;} }
case UINT32_C(0x36653): { /* push 0 */ tick(s,UINT32_C(0x36653),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36655): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x36655),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x3665b): { /* jmp 0x36665 */ tick(s,UINT32_C(0x3665b),2); s->ip=UINT32_C(0x36665);return; }
case UINT32_C(0x3665d): { /* push 1 */ tick(s,UINT32_C(0x3665d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3665f): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3665f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x36665): { /* call 0x35d14 */ tick(s,UINT32_C(0x36665),5); uint32_t target=UINT32_C(0x35d14);push(s,UINT32_C(0x3666a),32);s->ip=target;return; }
case UINT32_C(0x3666a): { /* add esp, 8 */ tick(s,UINT32_C(0x3666a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3666d): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x3666d),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36671): { /* cmp word ptr [esp + 0x68], 0 */ tick(s,UINT32_C(0x36671),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36677): { /* je 0x3668b */ tick(s,UINT32_C(0x36677),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3668b);return;} }
case UINT32_C(0x36679): { /* push dword ptr [esp + 1] */ tick(s,UINT32_C(0x36679),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32); }
case UINT32_C(0x3667d): { /* push 0x34 */ tick(s,UINT32_C(0x3667d),2); push(s,UINT32_C(0x34),32); }
case UINT32_C(0x3667f): { /* call 0x38e7c */ tick(s,UINT32_C(0x3667f),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x36684),32);s->ip=target;return; }
case UINT32_C(0x36684): { /* add esp, 8 */ tick(s,UINT32_C(0x36684),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36687): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x36687),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3668b): { /* cmp word ptr [esp + 0x48], 0 */ tick(s,UINT32_C(0x3668b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36691): { /* je 0x366a5 */ tick(s,UINT32_C(0x36691),2); if((s->flags&ZF)){s->ip=UINT32_C(0x366a5);return;} }
case UINT32_C(0x36693): { /* push dword ptr [esp + 1] */ tick(s,UINT32_C(0x36693),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32); }
case UINT32_C(0x36697): { /* push 0x35 */ tick(s,UINT32_C(0x36697),2); push(s,UINT32_C(0x35),32); }
case UINT32_C(0x36699): { /* call 0x38e7c */ tick(s,UINT32_C(0x36699),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x3669e),32);s->ip=target;return; }
case UINT32_C(0x3669e): { /* add esp, 8 */ tick(s,UINT32_C(0x3669e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x366a1): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x366a1),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x366a5): { /* cmp word ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x366a5),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x366ab): { /* je 0x366bf */ tick(s,UINT32_C(0x366ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x366bf);return;} }
case UINT32_C(0x366ad): { /* push dword ptr [esp + 1] */ tick(s,UINT32_C(0x366ad),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32); }
case UINT32_C(0x366b1): { /* push 0x36 */ tick(s,UINT32_C(0x366b1),2); push(s,UINT32_C(0x36),32); }
case UINT32_C(0x366b3): { /* call 0x38e7c */ tick(s,UINT32_C(0x366b3),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x366b8),32);s->ip=target;return; }
case UINT32_C(0x366b8): { /* add esp, 8 */ tick(s,UINT32_C(0x366b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x366bb): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x366bb),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x366bf): { /* cmp word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x366bf),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x366c5): { /* je 0x366d9 */ tick(s,UINT32_C(0x366c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x366d9);return;} }
case UINT32_C(0x366c7): { /* push dword ptr [esp + 1] */ tick(s,UINT32_C(0x366c7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32); }
case UINT32_C(0x366cb): { /* push 0x37 */ tick(s,UINT32_C(0x366cb),2); push(s,UINT32_C(0x37),32); }
case UINT32_C(0x366cd): { /* call 0x38e7c */ tick(s,UINT32_C(0x366cd),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x366d2),32);s->ip=target;return; }
case UINT32_C(0x366d2): { /* add esp, 8 */ tick(s,UINT32_C(0x366d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x366d5): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x366d5),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x366d9): { /* cmp word ptr [esp + 8], 0 */ tick(s,UINT32_C(0x366d9),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x366df): { /* je 0x366e9 */ tick(s,UINT32_C(0x366df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x366e9);return;} }
case UINT32_C(0x366e1): { /* push dword ptr [esp + 1] */ tick(s,UINT32_C(0x366e1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32); }
case UINT32_C(0x366e5): { /* push 0x38 */ tick(s,UINT32_C(0x366e5),2); push(s,UINT32_C(0x38),32); }
case UINT32_C(0x366e7): { /* jmp 0x366f7 */ tick(s,UINT32_C(0x366e7),2); s->ip=UINT32_C(0x366f7);return; }
case UINT32_C(0x366e9): { /* cmp word ptr [esp + 0x64], 0 */ tick(s,UINT32_C(0x366e9),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x366ef): { /* je 0x36703 */ tick(s,UINT32_C(0x366ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36703);return;} }
case UINT32_C(0x366f1): { /* push dword ptr [esp + 1] */ tick(s,UINT32_C(0x366f1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),32),32); }
case UINT32_C(0x366f5): { /* push 0x39 */ tick(s,UINT32_C(0x366f5),2); push(s,UINT32_C(0x39),32); }
case UINT32_C(0x366f7): { /* call 0x38e7c */ tick(s,UINT32_C(0x366f7),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x366fc),32);s->ip=target;return; }
case UINT32_C(0x366fc): { /* add esp, 8 */ tick(s,UINT32_C(0x366fc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x366ff): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x366ff),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36703): { /* cmp byte ptr [0x66d2d], 0 */ tick(s,UINT32_C(0x36703),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d2d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3670a): { /* jne 0x36731 */ tick(s,UINT32_C(0x3670a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36731);return;} }
case UINT32_C(0x3670c): { /* cmp word ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x3670c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x36712): { /* jne 0x3671c */ tick(s,UINT32_C(0x36712),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3671c);return;} }
case UINT32_C(0x36714): { /* cmp word ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x36714),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3671a): { /* je 0x36731 */ tick(s,UINT32_C(0x3671a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36731);return;} }
case UINT32_C(0x3671c): { /* movzx edx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3671c),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x36721): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x36721),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x36726): { /* add eax, edx */ tick(s,UINT32_C(0x36726),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36728): { /* push eax */ tick(s,UINT32_C(0x36728),1); push(s,s->r[0],32); }
case UINT32_C(0x36729): { /* call 0x2f374 */ tick(s,UINT32_C(0x36729),5); uint32_t target=UINT32_C(0x2f374);push(s,UINT32_C(0x3672e),32);s->ip=target;return; }
case UINT32_C(0x3672e): { /* add esp, 4 */ tick(s,UINT32_C(0x3672e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36731): { /* mov edi, ebp */ tick(s,UINT32_C(0x36731),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x36733): { /* mov esi, esp */ tick(s,UINT32_C(0x36733),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x36735): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x36735),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x36736): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x36736),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x36737): { /* mov eax, ebp */ tick(s,UINT32_C(0x36737),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x36739): { /* add esp, 0x6c */ tick(s,UINT32_C(0x36739),3); uint32_t a=s->r[4],b=UINT32_C(0x6c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3673c): { /* pop ebp */ tick(s,UINT32_C(0x3673c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3673d): { /* pop edi */ tick(s,UINT32_C(0x3673d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3673e): { /* pop ebx */ tick(s,UINT32_C(0x3673e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3673f): { /* ret  */ tick(s,UINT32_C(0x3673f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x36740): { /* push ebx */ tick(s,UINT32_C(0x36740),1); push(s,s->r[3],32); }
case UINT32_C(0x36741): { /* push edi */ tick(s,UINT32_C(0x36741),1); push(s,s->r[7],32); }
case UINT32_C(0x36742): { /* sub esp, 0x98 */ tick(s,UINT32_C(0x36742),6); uint32_t a=s->r[4],b=UINT32_C(0x98),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36748): { /* mov dword ptr [esp + 0x88], esi */ tick(s,UINT32_C(0x36748),7); wr(s,(sb(s,2)+(UINT32_C(0x88) + s->r[4])),s->r[6],32); }
case UINT32_C(0x3674f): { /* push 0 */ tick(s,UINT32_C(0x3674f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36751): { /* push dword ptr [esp + 0xa8] */ tick(s,UINT32_C(0x36751),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa8) + s->r[4])),32),32); }
case UINT32_C(0x36758): { /* call 0x3901c */ tick(s,UINT32_C(0x36758),5); uint32_t target=UINT32_C(0x3901c);push(s,UINT32_C(0x3675d),32);s->ip=target;return; }
case UINT32_C(0x3675d): { /* add esp, 8 */ tick(s,UINT32_C(0x3675d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36760): { /* push dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36760),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32),32); }
case UINT32_C(0x36767): { /* call 0x16a54 */ tick(s,UINT32_C(0x36767),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3676c),32);s->ip=target;return; }
case UINT32_C(0x3676c): { /* add esp, 4 */ tick(s,UINT32_C(0x3676c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3676f): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x3676f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x36773): { /* jne 0x3678d */ tick(s,UINT32_C(0x36773),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3678d);return;} }
case UINT32_C(0x36775): { /* push dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36775),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32),32); }
case UINT32_C(0x3677c): { /* call 0x16a54 */ tick(s,UINT32_C(0x3677c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x36781),32);s->ip=target;return; }
case UINT32_C(0x36781): { /* add esp, 4 */ tick(s,UINT32_C(0x36781),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36784): { /* push eax */ tick(s,UINT32_C(0x36784),1); push(s,s->r[0],32); }
case UINT32_C(0x36785): { /* call 0x38c64 */ tick(s,UINT32_C(0x36785),5); uint32_t target=UINT32_C(0x38c64);push(s,UINT32_C(0x3678a),32);s->ip=target;return; }
case UINT32_C(0x3678a): { /* add esp, 4 */ tick(s,UINT32_C(0x3678a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3678d): { /* mov word ptr [esp + 0x64], 5 */ tick(s,UINT32_C(0x3678d),7); wr(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),UINT32_C(0x5),16); }
case UINT32_C(0x36794): { /* mov eax, dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36794),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32)); }
case UINT32_C(0x3679b): { /* mov dword ptr [esp + 0x6e], eax */ tick(s,UINT32_C(0x3679b),4); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3679f): { /* movzx eax, word ptr [esp + 0xac] */ tick(s,UINT32_C(0x3679f),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),16)); }
case UINT32_C(0x367a7): { /* shl eax, 4 */ tick(s,UINT32_C(0x367a7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x367aa): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x367aa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x367b0): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x367b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x367b5): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x367b5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x367bb): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x367bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x367bf): { /* cmp ax, 0x7d */ tick(s,UINT32_C(0x367bf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7d),v=alu(s,2,a,b,16); }
case UINT32_C(0x367c3): { /* jb 0x367cf */ tick(s,UINT32_C(0x367c3),2); if((s->flags&CF)){s->ip=UINT32_C(0x367cf);return;} }
case UINT32_C(0x367c5): { /* jbe 0x367e3 */ tick(s,UINT32_C(0x367c5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x367e3);return;} }
case UINT32_C(0x367c7): { /* cmp ax, 0x7e */ tick(s,UINT32_C(0x367c7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7e),v=alu(s,2,a,b,16); }
case UINT32_C(0x367cb): { /* je 0x367ec */ tick(s,UINT32_C(0x367cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x367ec);return;} }
case UINT32_C(0x367cd): { /* jmp 0x367f7 */ tick(s,UINT32_C(0x367cd),2); s->ip=UINT32_C(0x367f7);return; }
case UINT32_C(0x367cf): { /* cmp ax, 0x4c */ tick(s,UINT32_C(0x367cf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,16); }
case UINT32_C(0x367d3): { /* jne 0x367f7 */ tick(s,UINT32_C(0x367d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x367f7);return;} }
case UINT32_C(0x367d5): { /* push dword ptr [esp + 0x6e] */ tick(s,UINT32_C(0x367d5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[4])),32),32); }
case UINT32_C(0x367d9): { /* call 0x34cb8 */ tick(s,UINT32_C(0x367d9),5); uint32_t target=UINT32_C(0x34cb8);push(s,UINT32_C(0x367de),32);s->ip=target;return; }
case UINT32_C(0x367de): { /* add esp, 4 */ tick(s,UINT32_C(0x367de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x367e1): { /* jmp 0x367f3 */ tick(s,UINT32_C(0x367e1),2); s->ip=UINT32_C(0x367f3);return; }
case UINT32_C(0x367e3): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x367e3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x367ea): { /* jmp 0x367f3 */ tick(s,UINT32_C(0x367ea),2); s->ip=UINT32_C(0x367f3);return; }
case UINT32_C(0x367ec): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x367ec),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x367f3): { /* mov dword ptr [esp + 0x72], eax */ tick(s,UINT32_C(0x367f3),4); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[4])),s->r[0],32); }
case UINT32_C(0x367f7): { /* push dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x367f7),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32),32); }
case UINT32_C(0x367fe): { /* call 0x16674 */ tick(s,UINT32_C(0x367fe),5); uint32_t target=UINT32_C(0x16674);push(s,UINT32_C(0x36803),32);s->ip=target;return; }
case UINT32_C(0x36803): { /* add esp, 4 */ tick(s,UINT32_C(0x36803),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36806): { /* mov ebx, eax */ tick(s,UINT32_C(0x36806),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36808): { /* test ax, ax */ tick(s,UINT32_C(0x36808),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x3680b): { /* je 0x368d8 */ tick(s,UINT32_C(0x3680b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x368d8);return;} }
case UINT32_C(0x36811): { /* movzx eax, ax */ tick(s,UINT32_C(0x36811),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36814): { /* push eax */ tick(s,UINT32_C(0x36814),1); push(s,s->r[0],32); }
case UINT32_C(0x36815): { /* call 0x15f18 */ tick(s,UINT32_C(0x36815),5); uint32_t target=UINT32_C(0x15f18);push(s,UINT32_C(0x3681a),32);s->ip=target;return; }
case UINT32_C(0x3681a): { /* add esp, 4 */ tick(s,UINT32_C(0x3681a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3681d): { /* cmp eax, 0x63 */ tick(s,UINT32_C(0x3681d),3); uint32_t a=s->r[0],b=UINT32_C(0x63),v=alu(s,2,a,b,32); }
case UINT32_C(0x36820): { /* jge 0x368d8 */ tick(s,UINT32_C(0x36820),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x368d8);return;} }
case UINT32_C(0x36826): { /* mov eax, dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36826),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32)); }
case UINT32_C(0x3682d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3682d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36830): { /* cmp ax, 7 */ tick(s,UINT32_C(0x36830),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x36834): { /* jb 0x3683c */ tick(s,UINT32_C(0x36834),2); if((s->flags&CF)){s->ip=UINT32_C(0x3683c);return;} }
case UINT32_C(0x36836): { /* cmp ax, 9 */ tick(s,UINT32_C(0x36836),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3683a): { /* jbe 0x36846 */ tick(s,UINT32_C(0x3683a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36846);return;} }
case UINT32_C(0x3683c): { /* mov byte ptr [esp + 0x94], 0x2a */ tick(s,UINT32_C(0x3683c),8); wr(s,(sb(s,2)+(UINT32_C(0x94) + s->r[4])),UINT32_C(0x2a),8); }
case UINT32_C(0x36844): { /* jmp 0x3684e */ tick(s,UINT32_C(0x36844),2); s->ip=UINT32_C(0x3684e);return; }
case UINT32_C(0x36846): { /* mov byte ptr [esp + 0x94], 0x25 */ tick(s,UINT32_C(0x36846),8); wr(s,(sb(s,2)+(UINT32_C(0x94) + s->r[4])),UINT32_C(0x25),8); }
case UINT32_C(0x3684e): { /* movzx esi, bx */ tick(s,UINT32_C(0x3684e),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36851): { /* push esi */ tick(s,UINT32_C(0x36851),1); push(s,s->r[6],32); }
case UINT32_C(0x36852): { /* call 0x15ed0 */ tick(s,UINT32_C(0x36852),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x36857),32);s->ip=target;return; }
case UINT32_C(0x36857): { /* add esp, 4 */ tick(s,UINT32_C(0x36857),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3685a): { /* push eax */ tick(s,UINT32_C(0x3685a),1); push(s,s->r[0],32); }
case UINT32_C(0x3685b): { /* movsx eax, byte ptr [esp + 0x98] */ tick(s,UINT32_C(0x3685b),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x98) + s->r[4])),8),8)); }
case UINT32_C(0x36863): { /* push eax */ tick(s,UINT32_C(0x36863),1); push(s,s->r[0],32); }
case UINT32_C(0x36864): { /* push 0x641cc */ tick(s,UINT32_C(0x36864),5); push(s,UINT32_C(0x641cc),32); }
case UINT32_C(0x36869): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x36869),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x3686d): { /* push eax */ tick(s,UINT32_C(0x3686d),1); push(s,s->r[0],32); }
case UINT32_C(0x3686e): { /* call 0x4a279 */ tick(s,UINT32_C(0x3686e),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x36873),32);s->ip=target;return; }
case UINT32_C(0x36873): { /* add esp, 0x10 */ tick(s,UINT32_C(0x36873),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36876): { /* push esi */ tick(s,UINT32_C(0x36876),1); push(s,s->r[6],32); }
case UINT32_C(0x36877): { /* call 0x15f18 */ tick(s,UINT32_C(0x36877),5); uint32_t target=UINT32_C(0x15f18);push(s,UINT32_C(0x3687c),32);s->ip=target;return; }
case UINT32_C(0x3687c): { /* add esp, 4 */ tick(s,UINT32_C(0x3687c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3687f): { /* mov byte ptr [esp + eax + 1], 0 */ tick(s,UINT32_C(0x3687f),5); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x36884): { /* mov eax, esp */ tick(s,UINT32_C(0x36884),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x36886): { /* push eax */ tick(s,UINT32_C(0x36886),1); push(s,s->r[0],32); }
case UINT32_C(0x36887): { /* call 0x15ad8 */ tick(s,UINT32_C(0x36887),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x3688c),32);s->ip=target;return; }
case UINT32_C(0x3688c): { /* add esp, 4 */ tick(s,UINT32_C(0x3688c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3688f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3688f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36891): { /* movzx eax, ax */ tick(s,UINT32_C(0x36891),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36894): { /* push eax */ tick(s,UINT32_C(0x36894),1); push(s,s->r[0],32); }
case UINT32_C(0x36895): { /* call 0x16500 */ tick(s,UINT32_C(0x36895),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x3689a),32);s->ip=target;return; }
case UINT32_C(0x3689a): { /* mov edx, eax */ tick(s,UINT32_C(0x3689a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3689c): { /* add esp, 4 */ tick(s,UINT32_C(0x3689c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3689f): { /* test eax, eax */ tick(s,UINT32_C(0x3689f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x368a1): { /* je 0x368b5 */ tick(s,UINT32_C(0x368a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x368b5);return;} }
case UINT32_C(0x368a3): { /* mov eax, dword ptr [esp + 0x72] */ tick(s,UINT32_C(0x368a3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[4])),32)); }
case UINT32_C(0x368a7): { /* cmp eax, dword ptr [edx + 0xe] */ tick(s,UINT32_C(0x368a7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x368aa): { /* jne 0x368b5 */ tick(s,UINT32_C(0x368aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x368b5);return;} }
case UINT32_C(0x368ac): { /* mov dword ptr [esp + 0xa4], edx */ tick(s,UINT32_C(0x368ac),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[2],32); }
case UINT32_C(0x368b3): { /* jmp 0x368ec */ tick(s,UINT32_C(0x368b3),2); s->ip=UINT32_C(0x368ec);return; }
case UINT32_C(0x368b5): { /* lea eax, [esp + 0x64] */ tick(s,UINT32_C(0x368b5),4); s->r[0]=((UINT32_C(0x64) + s->r[4])); }
case UINT32_C(0x368b9): { /* push eax */ tick(s,UINT32_C(0x368b9),1); push(s,s->r[0],32); }
case UINT32_C(0x368ba): { /* call 0x16424 */ tick(s,UINT32_C(0x368ba),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x368bf),32);s->ip=target;return; }
case UINT32_C(0x368bf): { /* add esp, 4 */ tick(s,UINT32_C(0x368bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x368c2): { /* mov dword ptr [esp + 0xa4], eax */ tick(s,UINT32_C(0x368c2),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x368c9): { /* push eax */ tick(s,UINT32_C(0x368c9),1); push(s,s->r[0],32); }
case UINT32_C(0x368ca): { /* movzx eax, bx */ tick(s,UINT32_C(0x368ca),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x368cd): { /* push eax */ tick(s,UINT32_C(0x368cd),1); push(s,s->r[0],32); }
case UINT32_C(0x368ce): { /* call 0x16f98 */ tick(s,UINT32_C(0x368ce),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x368d3),32);s->ip=target;return; }
case UINT32_C(0x368d3): { /* add esp, 8 */ tick(s,UINT32_C(0x368d3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x368d6): { /* jmp 0x368ec */ tick(s,UINT32_C(0x368d6),2); s->ip=UINT32_C(0x368ec);return; }
case UINT32_C(0x368d8): { /* lea eax, [esp + 0x64] */ tick(s,UINT32_C(0x368d8),4); s->r[0]=((UINT32_C(0x64) + s->r[4])); }
case UINT32_C(0x368dc): { /* push eax */ tick(s,UINT32_C(0x368dc),1); push(s,s->r[0],32); }
case UINT32_C(0x368dd): { /* call 0x16424 */ tick(s,UINT32_C(0x368dd),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x368e2),32);s->ip=target;return; }
case UINT32_C(0x368e2): { /* add esp, 4 */ tick(s,UINT32_C(0x368e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x368e5): { /* mov dword ptr [esp + 0xa4], eax */ tick(s,UINT32_C(0x368e5),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x368ec): { /* movzx eax, word ptr [esp + 0xac] */ tick(s,UINT32_C(0x368ec),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),16)); }
case UINT32_C(0x368f4): { /* shl eax, 4 */ tick(s,UINT32_C(0x368f4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x368f7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x368f7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x368fd): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x368fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36901): { /* inc eax */ tick(s,UINT32_C(0x36901),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x36902): { /* mov dword ptr [esp + 0x8c], eax */ tick(s,UINT32_C(0x36902),7); wr(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36909): { /* jmp 0x36a77 */ tick(s,UINT32_C(0x36909),5); s->ip=UINT32_C(0x36a77);return; }
case UINT32_C(0x3690e): { /* mov eax, edx */ tick(s,UINT32_C(0x3690e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x36910): { /* shl eax, 4 */ tick(s,UINT32_C(0x36910),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36913): { /* add eax, ecx */ tick(s,UINT32_C(0x36913),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36915): { /* movzx ecx, word ptr [eax + 4] */ tick(s,UINT32_C(0x36915),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x36919): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x36919),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x3691f): { /* cmp word ptr [esi + ecx*2], 0x85 */ tick(s,UINT32_C(0x3691f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[1] * 2u))),16),b=UINT32_C(0x85),v=alu(s,2,a,b,16); }
case UINT32_C(0x36925): { /* jne 0x36a46 */ tick(s,UINT32_C(0x36925),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36a46);return;} }
case UINT32_C(0x3692b): { /* mov dword ptr [esp + 0x90], 0 */ tick(s,UINT32_C(0x3692b),11); wr(s,(sb(s,2)+(UINT32_C(0x90) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36936): { /* xor edi, edi */ tick(s,UINT32_C(0x36936),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x36938): { /* xor esi, esi */ tick(s,UINT32_C(0x36938),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3693a): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x3693a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3693d): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x3693d),5); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x36942): { /* shl eax, 4 */ tick(s,UINT32_C(0x36942),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36945): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x36945),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3694a): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x3694a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x36950): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x36950),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36954): { /* cmp ax, 0x35 */ tick(s,UINT32_C(0x36954),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x36958): { /* jb 0x3696b */ tick(s,UINT32_C(0x36958),2); if((s->flags&CF)){s->ip=UINT32_C(0x3696b);return;} }
case UINT32_C(0x3695a): { /* jbe 0x369b7 */ tick(s,UINT32_C(0x3695a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x369b7);return;} }
case UINT32_C(0x3695c): { /* cmp ax, 0x36 */ tick(s,UINT32_C(0x3695c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x36),v=alu(s,2,a,b,16); }
case UINT32_C(0x36960): { /* je 0x369e6 */ tick(s,UINT32_C(0x36960),6); if((s->flags&ZF)){s->ip=UINT32_C(0x369e6);return;} }
case UINT32_C(0x36966): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x36966),5); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x3696b): { /* cmp ax, 0x34 */ tick(s,UINT32_C(0x3696b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34),v=alu(s,2,a,b,16); }
case UINT32_C(0x3696f): { /* jne 0x36a1c */ tick(s,UINT32_C(0x3696f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36a1c);return;} }
case UINT32_C(0x36975): { /* cmp word ptr [esp + 0x90], 0 */ tick(s,UINT32_C(0x36975),9); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x90) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3697e): { /* je 0x36996 */ tick(s,UINT32_C(0x3697e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36996);return;} }
case UINT32_C(0x36980): { /* movzx eax, word ptr [esp + 0x90] */ tick(s,UINT32_C(0x36980),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x90) + s->r[4])),16)); }
case UINT32_C(0x36988): { /* push eax */ tick(s,UINT32_C(0x36988),1); push(s,s->r[0],32); }
case UINT32_C(0x36989): { /* call 0x2fa00 */ tick(s,UINT32_C(0x36989),5); uint32_t target=UINT32_C(0x2fa00);push(s,UINT32_C(0x3698e),32);s->ip=target;return; }
case UINT32_C(0x3698e): { /* add esp, 4 */ tick(s,UINT32_C(0x3698e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36991): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x36991),5); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x36996): { /* push dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36996),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32),32); }
case UINT32_C(0x3699d): { /* push 0x34 */ tick(s,UINT32_C(0x3699d),2); push(s,UINT32_C(0x34),32); }
case UINT32_C(0x3699f): { /* call 0x38e7c */ tick(s,UINT32_C(0x3699f),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x369a4),32);s->ip=target;return; }
case UINT32_C(0x369a4): { /* add esp, 8 */ tick(s,UINT32_C(0x369a4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x369a7): { /* mov dword ptr [esp + 0xa4], eax */ tick(s,UINT32_C(0x369a7),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x369ae): { /* mov dword ptr [esp + 0x90], ebx */ tick(s,UINT32_C(0x369ae),7); wr(s,(sb(s,2)+(UINT32_C(0x90) + s->r[4])),s->r[3],32); }
case UINT32_C(0x369b5): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x369b5),2); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x369b7): { /* test di, di */ tick(s,UINT32_C(0x369b7),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x369ba): { /* je 0x369ca */ tick(s,UINT32_C(0x369ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x369ca);return;} }
case UINT32_C(0x369bc): { /* movzx eax, di */ tick(s,UINT32_C(0x369bc),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x369bf): { /* push eax */ tick(s,UINT32_C(0x369bf),1); push(s,s->r[0],32); }
case UINT32_C(0x369c0): { /* call 0x2fa00 */ tick(s,UINT32_C(0x369c0),5); uint32_t target=UINT32_C(0x2fa00);push(s,UINT32_C(0x369c5),32);s->ip=target;return; }
case UINT32_C(0x369c5): { /* add esp, 4 */ tick(s,UINT32_C(0x369c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x369c8): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x369c8),2); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x369ca): { /* push dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x369ca),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32),32); }
case UINT32_C(0x369d1): { /* push 0x35 */ tick(s,UINT32_C(0x369d1),2); push(s,UINT32_C(0x35),32); }
case UINT32_C(0x369d3): { /* call 0x38e7c */ tick(s,UINT32_C(0x369d3),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x369d8),32);s->ip=target;return; }
case UINT32_C(0x369d8): { /* add esp, 8 */ tick(s,UINT32_C(0x369d8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x369db): { /* mov dword ptr [esp + 0xa4], eax */ tick(s,UINT32_C(0x369db),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x369e2): { /* mov edi, ebx */ tick(s,UINT32_C(0x369e2),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x369e4): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x369e4),2); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x369e6): { /* cmp byte ptr [0x66d17], 0 */ tick(s,UINT32_C(0x369e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x369ed): { /* je 0x36a1c */ tick(s,UINT32_C(0x369ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36a1c);return;} }
case UINT32_C(0x369ef): { /* test si, si */ tick(s,UINT32_C(0x369ef),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x369f2): { /* je 0x36a02 */ tick(s,UINT32_C(0x369f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36a02);return;} }
case UINT32_C(0x369f4): { /* movzx eax, si */ tick(s,UINT32_C(0x369f4),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x369f7): { /* push eax */ tick(s,UINT32_C(0x369f7),1); push(s,s->r[0],32); }
case UINT32_C(0x369f8): { /* call 0x2fa00 */ tick(s,UINT32_C(0x369f8),5); uint32_t target=UINT32_C(0x2fa00);push(s,UINT32_C(0x369fd),32);s->ip=target;return; }
case UINT32_C(0x369fd): { /* add esp, 4 */ tick(s,UINT32_C(0x369fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36a00): { /* jmp 0x36a1c */ tick(s,UINT32_C(0x36a00),2); s->ip=UINT32_C(0x36a1c);return; }
case UINT32_C(0x36a02): { /* push dword ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36a02),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),32),32); }
case UINT32_C(0x36a09): { /* push 0x36 */ tick(s,UINT32_C(0x36a09),2); push(s,UINT32_C(0x36),32); }
case UINT32_C(0x36a0b): { /* call 0x38e7c */ tick(s,UINT32_C(0x36a0b),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x36a10),32);s->ip=target;return; }
case UINT32_C(0x36a10): { /* add esp, 8 */ tick(s,UINT32_C(0x36a10),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36a13): { /* mov dword ptr [esp + 0xa4], eax */ tick(s,UINT32_C(0x36a13),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36a1a): { /* mov esi, ebx */ tick(s,UINT32_C(0x36a1a),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x36a1c): { /* inc ebx */ tick(s,UINT32_C(0x36a1c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x36a1d): { /* movzx eax, word ptr [esp + 0x8c] */ tick(s,UINT32_C(0x36a1d),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),16)); }
case UINT32_C(0x36a25): { /* shl eax, 4 */ tick(s,UINT32_C(0x36a25),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36a28): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x36a28),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36a2e): { /* movzx ecx, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x36a2e),5); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x36a33): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x36a33),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x36a37): { /* add ecx, eax */ tick(s,UINT32_C(0x36a37),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x36a39): { /* movzx eax, bx */ tick(s,UINT32_C(0x36a39),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36a3c): { /* cmp eax, ecx */ tick(s,UINT32_C(0x36a3c),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x36a3e): { /* jle 0x36942 */ tick(s,UINT32_C(0x36a3e),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36942);return;} }
case UINT32_C(0x36a44): { /* jmp 0x36a70 */ tick(s,UINT32_C(0x36a44),2); s->ip=UINT32_C(0x36a70);return; }
case UINT32_C(0x36a46): { /* push 0 */ tick(s,UINT32_C(0x36a46),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36a48): { /* push edx */ tick(s,UINT32_C(0x36a48),1); push(s,s->r[2],32); }
case UINT32_C(0x36a49): { /* push dword ptr [esp + 0xac] */ tick(s,UINT32_C(0x36a49),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),32),32); }
case UINT32_C(0x36a50): { /* lea esi, [esp + 0x8c] */ tick(s,UINT32_C(0x36a50),7); s->r[6]=((UINT32_C(0x8c) + s->r[4])); }
case UINT32_C(0x36a57): { /* call 0x36af4 */ tick(s,UINT32_C(0x36a57),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x36a5c),32);s->ip=target;return; }
case UINT32_C(0x36a5c): { /* add esp, 0xc */ tick(s,UINT32_C(0x36a5c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36a5f): { /* lea edi, [esp + 0xa4] */ tick(s,UINT32_C(0x36a5f),7); s->r[7]=((UINT32_C(0xa4) + s->r[4])); }
case UINT32_C(0x36a66): { /* lea esi, [esp + 0x80] */ tick(s,UINT32_C(0x36a66),7); s->r[6]=((UINT32_C(0x80) + s->r[4])); }
case UINT32_C(0x36a6d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x36a6d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x36a6e): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x36a6e),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x36a70): { /* inc dword ptr [esp + 0x8c] */ tick(s,UINT32_C(0x36a70),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),v,32); }
case UINT32_C(0x36a77): { /* movzx eax, word ptr [esp + 0xac] */ tick(s,UINT32_C(0x36a77),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xac) + s->r[4])),16)); }
case UINT32_C(0x36a7f): { /* shl eax, 4 */ tick(s,UINT32_C(0x36a7f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36a82): { /* mov ecx, dword ptr [0x66990] */ tick(s,UINT32_C(0x36a82),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36a88): { /* movzx edx, word ptr [ecx + eax + 2] */ tick(s,UINT32_C(0x36a88),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x36a8d): { /* movzx eax, word ptr [ecx + eax] */ tick(s,UINT32_C(0x36a8d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x36a91): { /* add eax, edx */ tick(s,UINT32_C(0x36a91),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36a93): { /* movzx edx, word ptr [esp + 0x8c] */ tick(s,UINT32_C(0x36a93),8); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8c) + s->r[4])),16)); }
case UINT32_C(0x36a9b): { /* cmp edx, eax */ tick(s,UINT32_C(0x36a9b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x36a9d): { /* jle 0x3690e */ tick(s,UINT32_C(0x36a9d),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3690e);return;} }
case UINT32_C(0x36aa3): { /* lea edi, [esp + 0x78] */ tick(s,UINT32_C(0x36aa3),4); s->r[7]=((UINT32_C(0x78) + s->r[4])); }
case UINT32_C(0x36aa7): { /* lea esi, [esp + 0xa4] */ tick(s,UINT32_C(0x36aa7),7); s->r[6]=((UINT32_C(0xa4) + s->r[4])); }
case UINT32_C(0x36aae): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x36aae),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x36aaf): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x36aaf),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x36ab1): { /* mov edi, dword ptr [esp + 0x88] */ tick(s,UINT32_C(0x36ab1),7); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x88) + s->r[4])),32)); }
case UINT32_C(0x36ab8): { /* lea esi, [esp + 0x78] */ tick(s,UINT32_C(0x36ab8),4); s->r[6]=((UINT32_C(0x78) + s->r[4])); }
case UINT32_C(0x36abc): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x36abc),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x36abd): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x36abd),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x36abf): { /* mov eax, dword ptr [esp + 0x88] */ tick(s,UINT32_C(0x36abf),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x88) + s->r[4])),32)); }
case UINT32_C(0x36ac6): { /* add esp, 0x98 */ tick(s,UINT32_C(0x36ac6),6); uint32_t a=s->r[4],b=UINT32_C(0x98),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36acc): { /* pop edi */ tick(s,UINT32_C(0x36acc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x36acd): { /* pop ebx */ tick(s,UINT32_C(0x36acd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x36ace): { /* ret  */ tick(s,UINT32_C(0x36ace),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x36ad0): { /* xchg edi, eax */ tick(s,UINT32_C(0x36ad0),1); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x36ad1): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x36ad1),1); fail(s,"unsupported insb"); }
case UINT32_C(0x36ad2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36ad2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36ad4): { /* xchg edi, eax */ tick(s,UINT32_C(0x36ad4),1); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x36ad5): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x36ad5),1); fail(s,"unsupported insb"); }
case UINT32_C(0x36ad6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36ad6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36ad8): { /* xchg edi, eax */ tick(s,UINT32_C(0x36ad8),1); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x36ad9): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x36ad9),1); fail(s,"unsupported insb"); }
case UINT32_C(0x36ada): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36ada),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36adc): { /* jp 0x36b4a */ tick(s,UINT32_C(0x36adc),2); if((s->flags&PF)){s->ip=UINT32_C(0x36b4a);return;} }
case UINT32_C(0x36ade): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36ade),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36ae0): { /* xchg edi, eax */ tick(s,UINT32_C(0x36ae0),1); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x36ae1): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x36ae1),1); fail(s,"unsupported insb"); }
case UINT32_C(0x36ae2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36ae2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36ae4): { /* xchg edi, eax */ tick(s,UINT32_C(0x36ae4),1); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x36ae5): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x36ae5),1); fail(s,"unsupported insb"); }
case UINT32_C(0x36ae6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36ae6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36ae8): { /* mov eax, 0xb800036c */ tick(s,UINT32_C(0x36ae8),5); s->r[0]=(UINT32_C(0xb800036c)); }
case UINT32_C(0x36aed): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x36aed),1); fail(s,"unsupported insb"); }
case UINT32_C(0x36aee): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x36aee),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36af0): { /* mov eax, 0x5300036c */ tick(s,UINT32_C(0x36af0),5); s->r[0]=(UINT32_C(0x5300036c)); }
s->ip=UINT32_C(0x36af5);return;
case UINT32_C(0x36af4): { /* push ebx */ tick(s,UINT32_C(0x36af4),1); push(s,s->r[3],32); }
case UINT32_C(0x36af5): { /* push edi */ tick(s,UINT32_C(0x36af5),1); push(s,s->r[7],32); }
case UINT32_C(0x36af6): { /* push ebp */ tick(s,UINT32_C(0x36af6),1); push(s,s->r[5],32); }
case UINT32_C(0x36af7): { /* sub esp, 0xac */ tick(s,UINT32_C(0x36af7),6); uint32_t a=s->r[4],b=UINT32_C(0xac),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36afd): { /* mov ebp, esi */ tick(s,UINT32_C(0x36afd),2); s->r[5]=(s->r[6]); }
case UINT32_C(0x36aff): { /* mov edi, dword ptr [esp + 0xbc] */ tick(s,UINT32_C(0x36aff),7); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xbc) + s->r[4])),32)); }
case UINT32_C(0x36b06): { /* mov dword ptr [esp + 0x54], edi */ tick(s,UINT32_C(0x36b06),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[7],32); }
case UINT32_C(0x36b0a): { /* mov word ptr [esp + 0x58], 0 */ tick(s,UINT32_C(0x36b0a),7); wr(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x36b11): { /* mov eax, dword ptr [esp + 0xc0] */ tick(s,UINT32_C(0x36b11),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),32)); }
case UINT32_C(0x36b18): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x36b18),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36b1e): { /* movzx eax, ax */ tick(s,UINT32_C(0x36b1e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36b21): { /* mov dword ptr [esp + 0x94], eax */ tick(s,UINT32_C(0x36b21),7); wr(s,(sb(s,2)+(UINT32_C(0x94) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36b28): { /* mov ebx, eax */ tick(s,UINT32_C(0x36b28),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36b2a): { /* shl ebx, 4 */ tick(s,UINT32_C(0x36b2a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x36b2d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x36b2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36b32): { /* add eax, ebx */ tick(s,UINT32_C(0x36b32),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36b34): { /* movzx esi, word ptr [eax + 4] */ tick(s,UINT32_C(0x36b34),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x36b38): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x36b38),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x36b3e): { /* mov si, word ptr [edx + esi*2] */ tick(s,UINT32_C(0x36b3e),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36b42): { /* cmp si, 0x4c */ tick(s,UINT32_C(0x36b42),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b46): { /* jb 0x36b76 */ tick(s,UINT32_C(0x36b46),2); if((s->flags&CF)){s->ip=UINT32_C(0x36b76);return;} }
case UINT32_C(0x36b48): { /* jbe 0x36bc9 */ tick(s,UINT32_C(0x36b48),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36bc9);return;} }
s->ip=UINT32_C(0x36b4e);return;
case UINT32_C(0x36b4a): { /* jnp 0x36b4c */ tick(s,UINT32_C(0x36b4a),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x36b4c);return;} }
case UINT32_C(0x36b4c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x36b4c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x36b4e): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x36b4e),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b52): { /* jb 0x36b6a */ tick(s,UINT32_C(0x36b52),2); if((s->flags&CF)){s->ip=UINT32_C(0x36b6a);return;} }
case UINT32_C(0x36b54): { /* jbe 0x36c2b */ tick(s,UINT32_C(0x36b54),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36c2b);return;} }
case UINT32_C(0x36b5a): { /* cmp si, 0x80 */ tick(s,UINT32_C(0x36b5a),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b5f): { /* je 0x36e3a */ tick(s,UINT32_C(0x36b5f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x36e3a);return;} }
case UINT32_C(0x36b65): { /* jmp 0x37190 */ tick(s,UINT32_C(0x36b65),5); s->ip=UINT32_C(0x37190);return; }
case UINT32_C(0x36b6a): { /* cmp si, 0x7d */ tick(s,UINT32_C(0x36b6a),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7d),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b6e): { /* jb 0x37190 */ tick(s,UINT32_C(0x36b6e),6); if((s->flags&CF)){s->ip=UINT32_C(0x37190);return;} }
case UINT32_C(0x36b74): { /* jmp 0x36ba7 */ tick(s,UINT32_C(0x36b74),2); s->ip=UINT32_C(0x36ba7);return; }
case UINT32_C(0x36b76): { /* cmp si, 0x38 */ tick(s,UINT32_C(0x36b76),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x38),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b7a): { /* jb 0x37190 */ tick(s,UINT32_C(0x36b7a),6); if((s->flags&CF)){s->ip=UINT32_C(0x37190);return;} }
case UINT32_C(0x36b80): { /* cmp si, 0x39 */ tick(s,UINT32_C(0x36b80),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x39),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b84): { /* jbe 0x36bf3 */ tick(s,UINT32_C(0x36b84),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36bf3);return;} }
case UINT32_C(0x36b86): { /* cmp si, 0x43 */ tick(s,UINT32_C(0x36b86),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b8a): { /* jb 0x37190 */ tick(s,UINT32_C(0x36b8a),6); if((s->flags&CF)){s->ip=UINT32_C(0x37190);return;} }
case UINT32_C(0x36b90): { /* cmp si, 0x44 */ tick(s,UINT32_C(0x36b90),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x36b94): { /* ja 0x37190 */ tick(s,UINT32_C(0x36b94),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x37190);return;} }
case UINT32_C(0x36b9a): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x36b9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36b9d): { /* mov word ptr [esp + 0x58], ax */ tick(s,UINT32_C(0x36b9d),5); wr(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36ba2): { /* jmp 0x37185 */ tick(s,UINT32_C(0x36ba2),5); s->ip=UINT32_C(0x37185);return; }
case UINT32_C(0x36ba7): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x36ba7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36bae): { /* jne 0x36bc9 */ tick(s,UINT32_C(0x36bae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36bc9);return;} }
case UINT32_C(0x36bb0): { /* push 0x641d4 */ tick(s,UINT32_C(0x36bb0),5); push(s,UINT32_C(0x641d4),32); }
case UINT32_C(0x36bb5): { /* call 0x15ad8 */ tick(s,UINT32_C(0x36bb5),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x36bba),32);s->ip=target;return; }
case UINT32_C(0x36bba): { /* mov edx, eax */ tick(s,UINT32_C(0x36bba),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x36bbc): { /* add esp, 4 */ tick(s,UINT32_C(0x36bbc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36bbf): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x36bbf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36bc4): { /* mov word ptr [ebx + eax + 4], dx */ tick(s,UINT32_C(0x36bc4),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36bc9): { /* movzx eax, word ptr [esp + 0xc0] */ tick(s,UINT32_C(0x36bc9),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),16)); }
case UINT32_C(0x36bd1): { /* push eax */ tick(s,UINT32_C(0x36bd1),1); push(s,s->r[0],32); }
case UINT32_C(0x36bd2): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x36bd2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x36bd6): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x36bd6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x36bda): { /* lea esi, [esp + 0x68] */ tick(s,UINT32_C(0x36bda),4); s->r[6]=((UINT32_C(0x68) + s->r[4])); }
case UINT32_C(0x36bde): { /* call 0x36740 */ tick(s,UINT32_C(0x36bde),5); uint32_t target=UINT32_C(0x36740);push(s,UINT32_C(0x36be3),32);s->ip=target;return; }
case UINT32_C(0x36be3): { /* add esp, 0xc */ tick(s,UINT32_C(0x36be3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36be6): { /* lea edi, [esp + 0x7c] */ tick(s,UINT32_C(0x36be6),4); s->r[7]=((UINT32_C(0x7c) + s->r[4])); }
case UINT32_C(0x36bea): { /* lea esi, [esp + 0x5c] */ tick(s,UINT32_C(0x36bea),4); s->r[6]=((UINT32_C(0x5c) + s->r[4])); }
case UINT32_C(0x36bee): { /* jmp 0x3718d */ tick(s,UINT32_C(0x36bee),5); s->ip=UINT32_C(0x3718d);return; }
case UINT32_C(0x36bf3): { /* push edi */ tick(s,UINT32_C(0x36bf3),1); push(s,s->r[7],32); }
case UINT32_C(0x36bf4): { /* movzx eax, si */ tick(s,UINT32_C(0x36bf4),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36bf7): { /* push eax */ tick(s,UINT32_C(0x36bf7),1); push(s,s->r[0],32); }
case UINT32_C(0x36bf8): { /* call 0x38e7c */ tick(s,UINT32_C(0x36bf8),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x36bfd),32);s->ip=target;return; }
case UINT32_C(0x36bfd): { /* add esp, 8 */ tick(s,UINT32_C(0x36bfd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36c00): { /* push 0 */ tick(s,UINT32_C(0x36c00),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36c02): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x36c02),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36c08): { /* mov dx, word ptr [esi + ebx] */ tick(s,UINT32_C(0x36c08),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c0c): { /* inc edx */ tick(s,UINT32_C(0x36c0c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x36c0d): { /* movzx edx, dx */ tick(s,UINT32_C(0x36c0d),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36c10): { /* push edx */ tick(s,UINT32_C(0x36c10),1); push(s,s->r[2],32); }
case UINT32_C(0x36c11): { /* push eax */ tick(s,UINT32_C(0x36c11),1); push(s,s->r[0],32); }
case UINT32_C(0x36c12): { /* lea esi, [esp + 0x50] */ tick(s,UINT32_C(0x36c12),4); s->r[6]=((UINT32_C(0x50) + s->r[4])); }
case UINT32_C(0x36c16): { /* call 0x36af4 */ tick(s,UINT32_C(0x36c16),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x36c1b),32);s->ip=target;return; }
case UINT32_C(0x36c1b): { /* add esp, 0xc */ tick(s,UINT32_C(0x36c1b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36c1e): { /* lea edi, [esp + 0x7c] */ tick(s,UINT32_C(0x36c1e),4); s->r[7]=((UINT32_C(0x7c) + s->r[4])); }
case UINT32_C(0x36c22): { /* lea esi, [esp + 0x44] */ tick(s,UINT32_C(0x36c22),4); s->r[6]=((UINT32_C(0x44) + s->r[4])); }
case UINT32_C(0x36c26): { /* jmp 0x3718d */ tick(s,UINT32_C(0x36c26),5); s->ip=UINT32_C(0x3718d);return; }
case UINT32_C(0x36c2b): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x36c2b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c2e): { /* add dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x36c2e),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c32): { /* mov dword ptr [esp + 0x9c], edx */ tick(s,UINT32_C(0x36c32),7); wr(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),s->r[2],32); }
case UINT32_C(0x36c39): { /* push edi */ tick(s,UINT32_C(0x36c39),1); push(s,s->r[7],32); }
case UINT32_C(0x36c3a): { /* call 0x16880 */ tick(s,UINT32_C(0x36c3a),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x36c3f),32);s->ip=target;return; }
case UINT32_C(0x36c3f): { /* mov ebx, eax */ tick(s,UINT32_C(0x36c3f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36c41): { /* add esp, 4 */ tick(s,UINT32_C(0x36c41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36c44): { /* mov esi, eax */ tick(s,UINT32_C(0x36c44),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x36c46): { /* mov word ptr [esp + 0x34], 4 */ tick(s,UINT32_C(0x36c46),7); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),UINT32_C(0x4),16); }
case UINT32_C(0x36c4d): { /* push 0 */ tick(s,UINT32_C(0x36c4d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36c4f): { /* push edi */ tick(s,UINT32_C(0x36c4f),1); push(s,s->r[7],32); }
case UINT32_C(0x36c50): { /* call 0x3901c */ tick(s,UINT32_C(0x36c50),5); uint32_t target=UINT32_C(0x3901c);push(s,UINT32_C(0x36c55),32);s->ip=target;return; }
case UINT32_C(0x36c55): { /* add esp, 8 */ tick(s,UINT32_C(0x36c55),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36c58): { /* test ebx, ebx */ tick(s,UINT32_C(0x36c58),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x36c5a): { /* jne 0x36cb8 */ tick(s,UINT32_C(0x36c5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36cb8);return;} }
case UINT32_C(0x36c5c): { /* push edi */ tick(s,UINT32_C(0x36c5c),1); push(s,s->r[7],32); }
case UINT32_C(0x36c5d): { /* call 0x16a54 */ tick(s,UINT32_C(0x36c5d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x36c62),32);s->ip=target;return; }
case UINT32_C(0x36c62): { /* add esp, 4 */ tick(s,UINT32_C(0x36c62),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36c65): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x36c65),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36c68): { /* dec eax */ tick(s,UINT32_C(0x36c68),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x36c69): { /* cmp ax, 8 */ tick(s,UINT32_C(0x36c69),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x36c6d): { /* ja 0x36c97 */ tick(s,UINT32_C(0x36c6d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x36c97);return;} }
case UINT32_C(0x36c6f): { /* movzx eax, ax */ tick(s,UINT32_C(0x36c6f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36c72): { /* jmp dword ptr cs:[eax*4 + 0x36ad0] */ tick(s,UINT32_C(0x36c72),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x36ad0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x36c7a): { /* push edi */ tick(s,UINT32_C(0x36c7a),1); push(s,s->r[7],32); }
case UINT32_C(0x36c7b): { /* call 0x16a54 */ tick(s,UINT32_C(0x36c7b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x36c80),32);s->ip=target;return; }
case UINT32_C(0x36c80): { /* add esp, 4 */ tick(s,UINT32_C(0x36c80),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36c83): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x36c83),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x36c87): { /* jne 0x36cb8 */ tick(s,UINT32_C(0x36c87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36cb8);return;} }
case UINT32_C(0x36c89): { /* push dword ptr [esp + 0x94] */ tick(s,UINT32_C(0x36c89),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x94) + s->r[4])),32),32); }
case UINT32_C(0x36c90): { /* call 0x2fbd0 */ tick(s,UINT32_C(0x36c90),5); uint32_t target=UINT32_C(0x2fbd0);push(s,UINT32_C(0x36c95),32);s->ip=target;return; }
case UINT32_C(0x36c95): { /* jmp 0x36ca5 */ tick(s,UINT32_C(0x36c95),2); s->ip=UINT32_C(0x36ca5);return; }
case UINT32_C(0x36c97): { /* movzx eax, word ptr [esp + 0xc0] */ tick(s,UINT32_C(0x36c97),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),16)); }
case UINT32_C(0x36c9f): { /* push eax */ tick(s,UINT32_C(0x36c9f),1); push(s,s->r[0],32); }
case UINT32_C(0x36ca0): { /* call 0x2fbf4 */ tick(s,UINT32_C(0x36ca0),5); uint32_t target=UINT32_C(0x2fbf4);push(s,UINT32_C(0x36ca5),32);s->ip=target;return; }
case UINT32_C(0x36ca5): { /* add esp, 4 */ tick(s,UINT32_C(0x36ca5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36ca8): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x36ca8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x36cad): { /* mov dword ptr [esp + 0x54], eax */ tick(s,UINT32_C(0x36cad),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36cb1): { /* movsx esi, byte ptr [0x66cde] */ tick(s,UINT32_C(0x36cb1),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x36cb8): { /* movzx edi, word ptr [esp + 0x9c] */ tick(s,UINT32_C(0x36cb8),8); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),16)); }
case UINT32_C(0x36cc0): { /* mov eax, edi */ tick(s,UINT32_C(0x36cc0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x36cc2): { /* shl eax, 4 */ tick(s,UINT32_C(0x36cc2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36cc5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x36cc5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36ccb): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x36ccb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x36cd0): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x36cd0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x36cd6): { /* cmp word ptr [ebx + eax*2], 0x83 */ tick(s,UINT32_C(0x36cd6),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16),b=UINT32_C(0x83),v=alu(s,2,a,b,16); }
case UINT32_C(0x36cdc): { /* jne 0x36ceb */ tick(s,UINT32_C(0x36cdc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ceb);return;} }
case UINT32_C(0x36cde): { /* mov dword ptr [esp + 0x3a], 0 */ tick(s,UINT32_C(0x36cde),8); wr(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36ce6): { /* jmp 0x36d6c */ tick(s,UINT32_C(0x36ce6),5); s->ip=UINT32_C(0x36d6c);return; }
case UINT32_C(0x36ceb): { /* mov eax, dword ptr [esp + 0x9c] */ tick(s,UINT32_C(0x36ceb),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),32)); }
case UINT32_C(0x36cf2): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x36cf2),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36cf8): { /* push edi */ tick(s,UINT32_C(0x36cf8),1); push(s,s->r[7],32); }
case UINT32_C(0x36cf9): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x36cf9),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x36cfe),32);s->ip=target;return; }
case UINT32_C(0x36cfe): { /* mov ebx, eax */ tick(s,UINT32_C(0x36cfe),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36d00): { /* add esp, 4 */ tick(s,UINT32_C(0x36d00),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36d03): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x36d03),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36d06): { /* cmp dx, 0x13 */ tick(s,UINT32_C(0x36d06),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x36d0a): { /* jb 0x36d16 */ tick(s,UINT32_C(0x36d0a),2); if((s->flags&CF)){s->ip=UINT32_C(0x36d16);return;} }
case UINT32_C(0x36d0c): { /* jbe 0x36d35 */ tick(s,UINT32_C(0x36d0c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36d35);return;} }
case UINT32_C(0x36d0e): { /* cmp dx, 0x14 */ tick(s,UINT32_C(0x36d0e),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x36d12): { /* je 0x36d1d */ tick(s,UINT32_C(0x36d12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d1d);return;} }
case UINT32_C(0x36d14): { /* jmp 0x36d51 */ tick(s,UINT32_C(0x36d14),2); s->ip=UINT32_C(0x36d51);return; }
case UINT32_C(0x36d16): { /* test dx, dx */ tick(s,UINT32_C(0x36d16),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x36d19): { /* je 0x36d62 */ tick(s,UINT32_C(0x36d19),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d62);return;} }
case UINT32_C(0x36d1b): { /* jmp 0x36d51 */ tick(s,UINT32_C(0x36d1b),2); s->ip=UINT32_C(0x36d51);return; }
case UINT32_C(0x36d1d): { /* push edi */ tick(s,UINT32_C(0x36d1d),1); push(s,s->r[7],32); }
case UINT32_C(0x36d1e): { /* call 0x31144 */ tick(s,UINT32_C(0x36d1e),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x36d23),32);s->ip=target;return; }
case UINT32_C(0x36d23): { /* add esp, 4 */ tick(s,UINT32_C(0x36d23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36d26): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x36d26),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x36d2c): { /* push ebx */ tick(s,UINT32_C(0x36d2c),1); push(s,s->r[3],32); }
case UINT32_C(0x36d2d): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x36d2d),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x36d32),32);s->ip=target;return; }
case UINT32_C(0x36d32): { /* add esp, 8 */ tick(s,UINT32_C(0x36d32),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36d35): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x36d35),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x36d38): { /* push eax */ tick(s,UINT32_C(0x36d38),1); push(s,s->r[0],32); }
case UINT32_C(0x36d39): { /* call 0x16a54 */ tick(s,UINT32_C(0x36d39),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x36d3e),32);s->ip=target;return; }
case UINT32_C(0x36d3e): { /* add esp, 4 */ tick(s,UINT32_C(0x36d3e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36d41): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x36d41),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x36d45): { /* je 0x36d4d */ tick(s,UINT32_C(0x36d45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36d4d);return;} }
case UINT32_C(0x36d47): { /* test ebx, ebx */ tick(s,UINT32_C(0x36d47),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x36d49): { /* jle 0x36d51 */ tick(s,UINT32_C(0x36d49),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x36d51);return;} }
case UINT32_C(0x36d4b): { /* jmp 0x36d68 */ tick(s,UINT32_C(0x36d4b),2); s->ip=UINT32_C(0x36d68);return; }
case UINT32_C(0x36d4d): { /* test ebx, ebx */ tick(s,UINT32_C(0x36d4d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x36d4f): { /* jne 0x36d68 */ tick(s,UINT32_C(0x36d4f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36d68);return;} }
case UINT32_C(0x36d51): { /* movzx eax, word ptr [esp + 0x9c] */ tick(s,UINT32_C(0x36d51),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x9c) + s->r[4])),16)); }
case UINT32_C(0x36d59): { /* push eax */ tick(s,UINT32_C(0x36d59),1); push(s,s->r[0],32); }
case UINT32_C(0x36d5a): { /* call 0x2fb64 */ tick(s,UINT32_C(0x36d5a),5); uint32_t target=UINT32_C(0x2fb64);push(s,UINT32_C(0x36d5f),32);s->ip=target;return; }
case UINT32_C(0x36d5f): { /* add esp, 4 */ tick(s,UINT32_C(0x36d5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36d62): { /* mov ebx, dword ptr [0x66cf6] */ tick(s,UINT32_C(0x36d62),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66cf6))),32)); }
case UINT32_C(0x36d68): { /* mov dword ptr [esp + 0x3a], ebx */ tick(s,UINT32_C(0x36d68),4); wr(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[4])),s->r[3],32); }
case UINT32_C(0x36d6c): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x36d6c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x36d70): { /* mov dword ptr [esp + 0x3e], eax */ tick(s,UINT32_C(0x36d70),4); wr(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36d74): { /* imul esi, dword ptr [esp + 0x3a] */ tick(s,UINT32_C(0x36d74),5); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[4])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x36d79): { /* cmp esi, dword ptr [0x66d29] */ tick(s,UINT32_C(0x36d79),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x36d7f): { /* jbe 0x36d97 */ tick(s,UINT32_C(0x36d7f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36d97);return;} }
case UINT32_C(0x36d81): { /* push dword ptr [0x66d29] */ tick(s,UINT32_C(0x36d81),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d29))),32),32); }
case UINT32_C(0x36d87): { /* call 0x2f62c */ tick(s,UINT32_C(0x36d87),5); uint32_t target=UINT32_C(0x2f62c);push(s,UINT32_C(0x36d8c),32);s->ip=target;return; }
case UINT32_C(0x36d8c): { /* add esp, 4 */ tick(s,UINT32_C(0x36d8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36d8f): { /* mov dword ptr [esp + 0x3a], 1 */ tick(s,UINT32_C(0x36d8f),8); wr(s,(sb(s,2)+(UINT32_C(0x3a) + s->r[4])),UINT32_C(0x1),32); }
case UINT32_C(0x36d97): { /* lea eax, [esp + 0x34] */ tick(s,UINT32_C(0x36d97),4); s->r[0]=((UINT32_C(0x34) + s->r[4])); }
case UINT32_C(0x36d9b): { /* push eax */ tick(s,UINT32_C(0x36d9b),1); push(s,s->r[0],32); }
case UINT32_C(0x36d9c): { /* call 0x16424 */ tick(s,UINT32_C(0x36d9c),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x36da1),32);s->ip=target;return; }
case UINT32_C(0x36da1): { /* mov ebx, eax */ tick(s,UINT32_C(0x36da1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x36da3): { /* add esp, 4 */ tick(s,UINT32_C(0x36da3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36da6): { /* mov dword ptr [esp + 0x54], eax */ tick(s,UINT32_C(0x36da6),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36daa): { /* push dword ptr [esp + 0x3e] */ tick(s,UINT32_C(0x36daa),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[4])),32),32); }
case UINT32_C(0x36dae): { /* call 0x48e10 */ tick(s,UINT32_C(0x36dae),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x36db3),32);s->ip=target;return; }
case UINT32_C(0x36db3): { /* add esp, 4 */ tick(s,UINT32_C(0x36db3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36db6): { /* test al, al */ tick(s,UINT32_C(0x36db6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36db8): { /* je 0x36dc9 */ tick(s,UINT32_C(0x36db8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36dc9);return;} }
case UINT32_C(0x36dba): { /* push ebx */ tick(s,UINT32_C(0x36dba),1); push(s,s->r[3],32); }
case UINT32_C(0x36dbb): { /* push 0x34 */ tick(s,UINT32_C(0x36dbb),2); push(s,UINT32_C(0x34),32); }
case UINT32_C(0x36dbd): { /* call 0x38e7c */ tick(s,UINT32_C(0x36dbd),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x36dc2),32);s->ip=target;return; }
case UINT32_C(0x36dc2): { /* add esp, 8 */ tick(s,UINT32_C(0x36dc2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36dc5): { /* mov dword ptr [esp + 0x54], eax */ tick(s,UINT32_C(0x36dc5),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36dc9): { /* push dword ptr [esp + 0x3e] */ tick(s,UINT32_C(0x36dc9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x3e) + s->r[4])),32),32); }
case UINT32_C(0x36dcd): { /* call 0x48e24 */ tick(s,UINT32_C(0x36dcd),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x36dd2),32);s->ip=target;return; }
case UINT32_C(0x36dd2): { /* add esp, 4 */ tick(s,UINT32_C(0x36dd2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36dd5): { /* test al, al */ tick(s,UINT32_C(0x36dd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x36dd7): { /* je 0x36deb */ tick(s,UINT32_C(0x36dd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36deb);return;} }
case UINT32_C(0x36dd9): { /* push dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x36dd9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32),32); }
case UINT32_C(0x36ddd): { /* push 0x35 */ tick(s,UINT32_C(0x36ddd),2); push(s,UINT32_C(0x35),32); }
case UINT32_C(0x36ddf): { /* call 0x38e7c */ tick(s,UINT32_C(0x36ddf),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x36de4),32);s->ip=target;return; }
case UINT32_C(0x36de4): { /* add esp, 8 */ tick(s,UINT32_C(0x36de4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36de7): { /* mov dword ptr [esp + 0x54], eax */ tick(s,UINT32_C(0x36de7),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36deb): { /* movzx edx, word ptr [esp + 0xc0] */ tick(s,UINT32_C(0x36deb),8); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),16)); }
case UINT32_C(0x36df3): { /* shl edx, 4 */ tick(s,UINT32_C(0x36df3),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x36df6): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x36df6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36dfb): { /* add eax, edx */ tick(s,UINT32_C(0x36dfb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36dfd): { /* mov dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x36dfd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36e01): { /* cmp dx, 1 */ tick(s,UINT32_C(0x36e01),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x36e05): { /* jb 0x36e3a */ tick(s,UINT32_C(0x36e05),2); if((s->flags&CF)){s->ip=UINT32_C(0x36e3a);return;} }
case UINT32_C(0x36e07): { /* jbe 0x37185 */ tick(s,UINT32_C(0x36e07),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x37185);return;} }
case UINT32_C(0x36e0d): { /* cmp dx, 2 */ tick(s,UINT32_C(0x36e0d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x36e11): { /* jne 0x36e3a */ tick(s,UINT32_C(0x36e11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36e3a);return;} }
case UINT32_C(0x36e13): { /* push 0 */ tick(s,UINT32_C(0x36e13),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x36e15): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x36e15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36e18): { /* inc eax */ tick(s,UINT32_C(0x36e18),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x36e19): { /* movzx eax, ax */ tick(s,UINT32_C(0x36e19),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36e1c): { /* push eax */ tick(s,UINT32_C(0x36e1c),1); push(s,s->r[0],32); }
case UINT32_C(0x36e1d): { /* push dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x36e1d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32),32); }
case UINT32_C(0x36e21): { /* lea esi, [esp + 0x58] */ tick(s,UINT32_C(0x36e21),4); s->r[6]=((UINT32_C(0x58) + s->r[4])); }
case UINT32_C(0x36e25): { /* call 0x36af4 */ tick(s,UINT32_C(0x36e25),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x36e2a),32);s->ip=target;return; }
case UINT32_C(0x36e2a): { /* add esp, 0xc */ tick(s,UINT32_C(0x36e2a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36e2d): { /* lea edi, [esp + 0x7c] */ tick(s,UINT32_C(0x36e2d),4); s->r[7]=((UINT32_C(0x7c) + s->r[4])); }
case UINT32_C(0x36e31): { /* lea esi, [esp + 0x4c] */ tick(s,UINT32_C(0x36e31),4); s->r[6]=((UINT32_C(0x4c) + s->r[4])); }
case UINT32_C(0x36e35): { /* jmp 0x3718d */ tick(s,UINT32_C(0x36e35),5); s->ip=UINT32_C(0x3718d);return; }
case UINT32_C(0x36e3a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x36e3a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x36e3c): { /* movzx edx, word ptr [esp + 0xc0] */ tick(s,UINT32_C(0x36e3c),8); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),16)); }
case UINT32_C(0x36e44): { /* shl edx, 4 */ tick(s,UINT32_C(0x36e44),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x36e47): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x36e47),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36e4c): { /* add eax, edx */ tick(s,UINT32_C(0x36e4c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36e4e): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x36e4e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36e51): { /* add dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x36e51),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36e55): { /* mov dword ptr [esp + 0x98], edx */ tick(s,UINT32_C(0x36e55),7); wr(s,(sb(s,2)+(UINT32_C(0x98) + s->r[4])),s->r[2],32); }
case UINT32_C(0x36e5c): { /* mov byte ptr [esp + 0xa8], 0 */ tick(s,UINT32_C(0x36e5c),8); wr(s,(sb(s,2)+(UINT32_C(0xa8) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e64): { /* mov word ptr [esp + 0x20], 6 */ tick(s,UINT32_C(0x36e64),7); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x6),16); }
case UINT32_C(0x36e6b): { /* mov byte ptr [esp + 0x2e], 0 */ tick(s,UINT32_C(0x36e6b),5); wr(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e70): { /* mov byte ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x36e70),5); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e75): { /* mov byte ptr [esp + 0x31], 0 */ tick(s,UINT32_C(0x36e75),5); wr(s,(sb(s,2)+(UINT32_C(0x31) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e7a): { /* mov byte ptr [esp + 0x32], 0 */ tick(s,UINT32_C(0x36e7a),5); wr(s,(sb(s,2)+(UINT32_C(0x32) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e7f): { /* mov byte ptr [esp + 0x33], 0 */ tick(s,UINT32_C(0x36e7f),5); wr(s,(sb(s,2)+(UINT32_C(0x33) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e84): { /* mov byte ptr [esp + 0x2f], 1 */ tick(s,UINT32_C(0x36e84),5); wr(s,(sb(s,2)+(UINT32_C(0x2f) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x36e89): { /* mov word ptr [esp], 0xf */ tick(s,UINT32_C(0x36e89),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0xf),16); }
case UINT32_C(0x36e8f): { /* mov word ptr [esp + 0xa], 0 */ tick(s,UINT32_C(0x36e8f),7); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x36e96): { /* mov byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x36e96),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36e9b): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x36e9b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x36e9f): { /* cmp word ptr [eax], 0xc */ tick(s,UINT32_C(0x36e9f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x36ea3): { /* jne 0x36ebd */ tick(s,UINT32_C(0x36ea3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ebd);return;} }
case UINT32_C(0x36ea5): { /* test byte ptr [eax + 4], 8 */ tick(s,UINT32_C(0x36ea5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x36ea9): { /* je 0x36eb2 */ tick(s,UINT32_C(0x36ea9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36eb2);return;} }
case UINT32_C(0x36eab): { /* mov byte ptr [esp + 0x31], 1 */ tick(s,UINT32_C(0x36eab),5); wr(s,(sb(s,2)+(UINT32_C(0x31) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x36eb0): { /* jmp 0x36ebd */ tick(s,UINT32_C(0x36eb0),2); s->ip=UINT32_C(0x36ebd);return; }
case UINT32_C(0x36eb2): { /* test byte ptr [eax + 4], 4 */ tick(s,UINT32_C(0x36eb2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x36eb6): { /* je 0x36ebd */ tick(s,UINT32_C(0x36eb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36ebd);return;} }
case UINT32_C(0x36eb8): { /* mov byte ptr [esp + 0x30], 1 */ tick(s,UINT32_C(0x36eb8),5); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x36ebd): { /* push dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x36ebd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32),32); }
case UINT32_C(0x36ec1): { /* call 0x16a54 */ tick(s,UINT32_C(0x36ec1),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x36ec6),32);s->ip=target;return; }
case UINT32_C(0x36ec6): { /* add esp, 4 */ tick(s,UINT32_C(0x36ec6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36ec9): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x36ec9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36ecc): { /* cmp ax, 4 */ tick(s,UINT32_C(0x36ecc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x36ed0): { /* jb 0x36ef2 */ tick(s,UINT32_C(0x36ed0),2); if((s->flags&CF)){s->ip=UINT32_C(0x36ef2);return;} }
case UINT32_C(0x36ed2): { /* jbe 0x36eda */ tick(s,UINT32_C(0x36ed2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36eda);return;} }
case UINT32_C(0x36ed4): { /* cmp ax, 6 */ tick(s,UINT32_C(0x36ed4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x36ed8): { /* jne 0x36ef2 */ tick(s,UINT32_C(0x36ed8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ef2);return;} }
case UINT32_C(0x36eda): { /* movzx eax, word ptr [esp + 0xc0] */ tick(s,UINT32_C(0x36eda),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc0) + s->r[4])),16)); }
case UINT32_C(0x36ee2): { /* push eax */ tick(s,UINT32_C(0x36ee2),1); push(s,s->r[0],32); }
case UINT32_C(0x36ee3): { /* call 0x2fc18 */ tick(s,UINT32_C(0x36ee3),5); uint32_t target=UINT32_C(0x2fc18);push(s,UINT32_C(0x36ee8),32);s->ip=target;return; }
case UINT32_C(0x36ee8): { /* add esp, 4 */ tick(s,UINT32_C(0x36ee8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36eeb): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x36eeb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x36ef0): { /* jmp 0x36ef6 */ tick(s,UINT32_C(0x36ef0),2); s->ip=UINT32_C(0x36ef6);return; }
case UINT32_C(0x36ef2): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x36ef2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x36ef6): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x36ef6),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36efa): { /* mov dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x36efa),8); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36f02): { /* mov byte ptr [esp + 0x19], 0 */ tick(s,UINT32_C(0x36f02),5); wr(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36f07): { /* mov byte ptr [esp + 0x1a], 0 */ tick(s,UINT32_C(0x36f07),5); wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36f0c): { /* mov eax, esp */ tick(s,UINT32_C(0x36f0c),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x36f0e): { /* push eax */ tick(s,UINT32_C(0x36f0e),1); push(s,s->r[0],32); }
case UINT32_C(0x36f0f): { /* call 0x16424 */ tick(s,UINT32_C(0x36f0f),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x36f14),32);s->ip=target;return; }
case UINT32_C(0x36f14): { /* add esp, 4 */ tick(s,UINT32_C(0x36f14),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36f17): { /* mov dword ptr [esp + 0x2a], eax */ tick(s,UINT32_C(0x36f17),4); wr(s,(sb(s,2)+(UINT32_C(0x2a) + s->r[4])),s->r[0],32); }
case UINT32_C(0x36f1b): { /* push dword ptr [esp + 0xc4] */ tick(s,UINT32_C(0x36f1b),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc4) + s->r[4])),32),32); }
case UINT32_C(0x36f22): { /* call 0x12c88 */ tick(s,UINT32_C(0x36f22),5); uint32_t target=UINT32_C(0x12c88);push(s,UINT32_C(0x36f27),32);s->ip=target;return; }
case UINT32_C(0x36f27): { /* add esp, 4 */ tick(s,UINT32_C(0x36f27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36f2a): { /* movzx eax, word ptr [esp + 0x98] */ tick(s,UINT32_C(0x36f2a),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x98) + s->r[4])),16)); }
case UINT32_C(0x36f32): { /* shl eax, 4 */ tick(s,UINT32_C(0x36f32),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36f35): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x36f35),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x36f3b): { /* mov dx, word ptr [esi + eax] */ tick(s,UINT32_C(0x36f3b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36f3f): { /* add dx, word ptr [esi + eax + 2] */ tick(s,UINT32_C(0x36f3f),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36f44): { /* mov dword ptr [esp + 0xa0], edx */ tick(s,UINT32_C(0x36f44),7); wr(s,(sb(s,2)+(UINT32_C(0xa0) + s->r[4])),s->r[2],32); }
case UINT32_C(0x36f4b): { /* jmp 0x370d6 */ tick(s,UINT32_C(0x36f4b),5); s->ip=UINT32_C(0x370d6);return; }
case UINT32_C(0x36f50): { /* mov eax, esi */ tick(s,UINT32_C(0x36f50),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x36f52): { /* shl eax, 4 */ tick(s,UINT32_C(0x36f52),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36f55): { /* add eax, edi */ tick(s,UINT32_C(0x36f55),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x36f57): { /* movzx esi, word ptr [eax + 4] */ tick(s,UINT32_C(0x36f57),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x36f5b): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x36f5b),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x36f61): { /* mov si, word ptr [edi + esi*2] */ tick(s,UINT32_C(0x36f61),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36f65): { /* cmp si, 0x81 */ tick(s,UINT32_C(0x36f65),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x36f6a): { /* jb 0x36f7a */ tick(s,UINT32_C(0x36f6a),2); if((s->flags&CF)){s->ip=UINT32_C(0x36f7a);return;} }
case UINT32_C(0x36f6c): { /* jbe 0x36fbc */ tick(s,UINT32_C(0x36f6c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36fbc);return;} }
case UINT32_C(0x36f6e): { /* cmp si, 0x82 */ tick(s,UINT32_C(0x36f6e),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x82),v=alu(s,2,a,b,16); }
case UINT32_C(0x36f73): { /* je 0x36f8f */ tick(s,UINT32_C(0x36f73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x36f8f);return;} }
case UINT32_C(0x36f75): { /* jmp 0x370a1 */ tick(s,UINT32_C(0x36f75),5); s->ip=UINT32_C(0x370a1);return; }
case UINT32_C(0x36f7a): { /* cmp si, 0x43 */ tick(s,UINT32_C(0x36f7a),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x36f7e): { /* jb 0x370a1 */ tick(s,UINT32_C(0x36f7e),6); if((s->flags&CF)){s->ip=UINT32_C(0x370a1);return;} }
case UINT32_C(0x36f84): { /* cmp si, 0x44 */ tick(s,UINT32_C(0x36f84),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x36f88): { /* jbe 0x36fa2 */ tick(s,UINT32_C(0x36f88),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x36fa2);return;} }
case UINT32_C(0x36f8a): { /* jmp 0x370a1 */ tick(s,UINT32_C(0x36f8a),5); s->ip=UINT32_C(0x370a1);return; }
case UINT32_C(0x36f8f): { /* mov ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x36f8f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32)); }
case UINT32_C(0x36f95): { /* mov byte ptr [esp + 0xa8], 1 */ tick(s,UINT32_C(0x36f95),8); wr(s,(sb(s,2)+(UINT32_C(0xa8) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x36f9d): { /* jmp 0x370cf */ tick(s,UINT32_C(0x36f9d),5); s->ip=UINT32_C(0x370cf);return; }
case UINT32_C(0x36fa2): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x36fa2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36fa5): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x36fa5),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36faa): { /* mov byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x36faa),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x36faf): { /* mov dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x36faf),8); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x36fb7): { /* jmp 0x370a1 */ tick(s,UINT32_C(0x36fb7),5); s->ip=UINT32_C(0x370a1);return; }
case UINT32_C(0x36fbc): { /* mov di, word ptr [eax] */ tick(s,UINT32_C(0x36fbc),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36fbf): { /* inc edi */ tick(s,UINT32_C(0x36fbf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x36fc0): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x36fc0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36fc3): { /* add si, word ptr [eax + 2] */ tick(s,UINT32_C(0x36fc3),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36fc7): { /* mov dword ptr [esp + 0xa4], esi */ tick(s,UINT32_C(0x36fc7),7); wr(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),s->r[6],32); }
case UINT32_C(0x36fce): { /* movzx eax, di */ tick(s,UINT32_C(0x36fce),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x36fd1): { /* push eax */ tick(s,UINT32_C(0x36fd1),1); push(s,s->r[0],32); }
case UINT32_C(0x36fd2): { /* lea esi, [esp + 0x88] */ tick(s,UINT32_C(0x36fd2),7); s->r[6]=((UINT32_C(0x88) + s->r[4])); }
case UINT32_C(0x36fd9): { /* call 0x35d98 */ tick(s,UINT32_C(0x36fd9),5); uint32_t target=UINT32_C(0x35d98);push(s,UINT32_C(0x36fde),32);s->ip=target;return; }
case UINT32_C(0x36fde): { /* add esp, 4 */ tick(s,UINT32_C(0x36fde),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x36fe1): { /* lea edi, [esp + 0x8c] */ tick(s,UINT32_C(0x36fe1),7); s->r[7]=((UINT32_C(0x8c) + s->r[4])); }
case UINT32_C(0x36fe8): { /* lea esi, [esp + 0x84] */ tick(s,UINT32_C(0x36fe8),7); s->r[6]=((UINT32_C(0x84) + s->r[4])); }
case UINT32_C(0x36fef): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x36fef),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x36ff0): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x36ff0),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x36ff1): { /* movzx eax, word ptr [esp + 0xa4] */ tick(s,UINT32_C(0x36ff1),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa4) + s->r[4])),16)); }
case UINT32_C(0x36ff9): { /* shl eax, 4 */ tick(s,UINT32_C(0x36ff9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x36ffc): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x36ffc),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
s->ip=UINT32_C(0x37002);return;
default: fail(s,"untranslated instruction address"); }}
