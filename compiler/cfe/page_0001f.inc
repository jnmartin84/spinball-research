static void page_1f(CPU *s) { switch(s->ip) {
case UINT32_C(0x1f002): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1f002),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x1f006): { /* push eax */ tick(s,UINT32_C(0x1f006),1); push(s,s->r[0],32); }
case UINT32_C(0x1f007): { /* call 0x4029c */ tick(s,UINT32_C(0x1f007),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x1f00c),32);s->ip=target;return; }
case UINT32_C(0x1f00c): { /* mov ebx, eax */ tick(s,UINT32_C(0x1f00c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1f00e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1f00e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f011): { /* test eax, eax */ tick(s,UINT32_C(0x1f011),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f013): { /* jne 0x1f01f */ tick(s,UINT32_C(0x1f013),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f01f);return;} }
case UINT32_C(0x1f015): { /* xor al, al */ tick(s,UINT32_C(0x1f015),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f017): { /* add esp, 0xc */ tick(s,UINT32_C(0x1f017),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f01a): { /* pop ebp */ tick(s,UINT32_C(0x1f01a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f01b): { /* pop edi */ tick(s,UINT32_C(0x1f01b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f01c): { /* pop esi */ tick(s,UINT32_C(0x1f01c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f01d): { /* pop ebx */ tick(s,UINT32_C(0x1f01d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f01e): { /* ret  */ tick(s,UINT32_C(0x1f01e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f01f): { /* push 1 */ tick(s,UINT32_C(0x1f01f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1f021): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f021),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f027): { /* call 0x46804 */ tick(s,UINT32_C(0x1f027),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x1f02c),32);s->ip=target;return; }
case UINT32_C(0x1f02c): { /* add esp, 8 */ tick(s,UINT32_C(0x1f02c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f02f): { /* push eax */ tick(s,UINT32_C(0x1f02f),1); push(s,s->r[0],32); }
case UINT32_C(0x1f030): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f030),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f036): { /* push ebx */ tick(s,UINT32_C(0x1f036),1); push(s,s->r[3],32); }
case UINT32_C(0x1f037): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x1f037),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x1f03c),32);s->ip=target;return; }
case UINT32_C(0x1f03c): { /* add esp, 8 */ tick(s,UINT32_C(0x1f03c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f03f): { /* push eax */ tick(s,UINT32_C(0x1f03f),1); push(s,s->r[0],32); }
case UINT32_C(0x1f040): { /* push 0x5c */ tick(s,UINT32_C(0x1f040),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x1f042): { /* call 0x4029c */ tick(s,UINT32_C(0x1f042),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x1f047),32);s->ip=target;return; }
case UINT32_C(0x1f047): { /* add esp, 0xc */ tick(s,UINT32_C(0x1f047),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f04a): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x1f04a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f04e): { /* setne al */ tick(s,UINT32_C(0x1f04e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x1f051);return;
case UINT32_C(0x1f050): { /* rol byte ptr [ebx + 0x5f5d0cc4], 0x5e */ tick(s,UINT32_C(0x1f050),7); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x5f5d0cc4) + s->r[3])),8),UINT32_C(0x5e),8);wr(s,(sb(s,3)+(UINT32_C(0x5f5d0cc4) + s->r[3])),v,8); }
s->ip=UINT32_C(0x1f057);return;
case UINT32_C(0x1f051): { /* add esp, 0xc */ tick(s,UINT32_C(0x1f051),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f054): { /* pop ebp */ tick(s,UINT32_C(0x1f054),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f055): { /* pop edi */ tick(s,UINT32_C(0x1f055),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f056): { /* pop esi */ tick(s,UINT32_C(0x1f056),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f057): { /* pop ebx */ tick(s,UINT32_C(0x1f057),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f058): { /* ret  */ tick(s,UINT32_C(0x1f058),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f05c): { /* jne 0x1f050 */ tick(s,UINT32_C(0x1f05c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f050);return;} }
case UINT32_C(0x1f05e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1f05e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1f060): { /* jne 0x1f054 */ tick(s,UINT32_C(0x1f060),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f054);return;} }
case UINT32_C(0x1f062): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1f062),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1f064): { /* ret 0x1f2 */ tick(s,UINT32_C(0x1f064),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,498);return; }
case UINT32_C(0x1f074): { /* adc esp, esi */ tick(s,UINT32_C(0x1f074),2); uint32_t a=s->r[4],b=s->r[6],v=alu(s,1,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f076): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1f076),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1f078): { /* and esi, esp */ tick(s,UINT32_C(0x1f078),2); uint32_t a=s->r[6],b=s->r[4],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1f07a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1f07a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1f07c): { /* sbb al, 0xf4 */ tick(s,UINT32_C(0x1f07c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf4),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f07e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1f07e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1f080): { /* hlt  */ tick(s,UINT32_C(0x1f080),2); fail(s,"unsupported hlt"); }
case UINT32_C(0x1f084): { /* push ebx */ tick(s,UINT32_C(0x1f084),1); push(s,s->r[3],32); }
case UINT32_C(0x1f085): { /* push esi */ tick(s,UINT32_C(0x1f085),1); push(s,s->r[6],32); }
case UINT32_C(0x1f086): { /* push edi */ tick(s,UINT32_C(0x1f086),1); push(s,s->r[7],32); }
case UINT32_C(0x1f087): { /* push ebp */ tick(s,UINT32_C(0x1f087),1); push(s,s->r[5],32); }
case UINT32_C(0x1f088): { /* sub esp, 0x30 */ tick(s,UINT32_C(0x1f088),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f08b): { /* cmp byte ptr [0x66e46], 0 */ tick(s,UINT32_C(0x1f08b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e46))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f092): { /* je 0x1f0b0 */ tick(s,UINT32_C(0x1f092),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f0b0);return;} }
case UINT32_C(0x1f094): { /* movzx eax, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x1f094),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x1f099): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f099),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f09c): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x1f09c),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f0a0): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f0a0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f0a6): { /* lea ebx, [eax + esi] */ tick(s,UINT32_C(0x1f0a6),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[6] * 1u))); }
case UINT32_C(0x1f0a9): { /* cmp word ptr [ebx + 2], 4 */ tick(s,UINT32_C(0x1f0a9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f0ae): { /* jae 0x1f0b7 */ tick(s,UINT32_C(0x1f0ae),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1f0b7);return;} }
case UINT32_C(0x1f0b0): { /* xor al, al */ tick(s,UINT32_C(0x1f0b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0b2): { /* jmp 0x1f829 */ tick(s,UINT32_C(0x1f0b2),5); s->ip=UINT32_C(0x1f829);return; }
case UINT32_C(0x1f0b7): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x1f0b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f0ba): { /* add eax, 4 */ tick(s,UINT32_C(0x1f0ba),5); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f0bf): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x1f0bf),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f0c3): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f0c3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f0c6): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f0c6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f0c9): { /* lea ebx, [esi + eax] */ tick(s,UINT32_C(0x1f0c9),3); s->r[3]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x1f0cc): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x1f0cc),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x1f0d0): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1f0d0),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1f0d7): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f0d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f0dc): { /* cmp word ptr [edx + eax], 0x1d */ tick(s,UINT32_C(0x1f0dc),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16),b=UINT32_C(0x1d),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f0e1): { /* je 0x1f0ed */ tick(s,UINT32_C(0x1f0e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f0ed);return;} }
case UINT32_C(0x1f0e3): { /* xor al, al */ tick(s,UINT32_C(0x1f0e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f0e5): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f0e5),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f0e8): { /* pop ebp */ tick(s,UINT32_C(0x1f0e8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f0e9): { /* pop edi */ tick(s,UINT32_C(0x1f0e9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f0ea): { /* pop esi */ tick(s,UINT32_C(0x1f0ea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f0eb): { /* pop ebx */ tick(s,UINT32_C(0x1f0eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f0ec): { /* ret  */ tick(s,UINT32_C(0x1f0ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f0ed): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x1f0ed),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f0f0): { /* inc edx */ tick(s,UINT32_C(0x1f0f0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1f0f1): { /* mov dword ptr [esp + 0x14], edx */ tick(s,UINT32_C(0x1f0f1),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f0f5): { /* movzx edx, dx */ tick(s,UINT32_C(0x1f0f5),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f0f8): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f0f8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f0fb): { /* lea ebx, [esi + edx] */ tick(s,UINT32_C(0x1f0fb),3); s->r[3]=((UINT32_C(0x0) + s->r[6] + (s->r[2] * 1u))); }
case UINT32_C(0x1f0fe): { /* movzx edx, word ptr [ebx + 4] */ tick(s,UINT32_C(0x1f0fe),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x1f102): { /* cmp word ptr [eax + edx*2], 0x6d */ tick(s,UINT32_C(0x1f102),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),b=UINT32_C(0x6d),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f107): { /* je 0x1f113 */ tick(s,UINT32_C(0x1f107),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f113);return;} }
case UINT32_C(0x1f109): { /* xor al, al */ tick(s,UINT32_C(0x1f109),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f10b): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f10b),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f10e): { /* pop ebp */ tick(s,UINT32_C(0x1f10e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f10f): { /* pop edi */ tick(s,UINT32_C(0x1f10f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f110): { /* pop esi */ tick(s,UINT32_C(0x1f110),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f111): { /* pop ebx */ tick(s,UINT32_C(0x1f111),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f112): { /* ret  */ tick(s,UINT32_C(0x1f112),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f113): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x1f113),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f116): { /* inc edx */ tick(s,UINT32_C(0x1f116),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1f117): { /* mov dword ptr [esp + 0x20], edx */ tick(s,UINT32_C(0x1f117),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f11b): { /* movzx edx, dx */ tick(s,UINT32_C(0x1f11b),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f11e): { /* mov edi, edx */ tick(s,UINT32_C(0x1f11e),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1f120): { /* shl edi, 4 */ tick(s,UINT32_C(0x1f120),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x1f123): { /* movzx ebx, word ptr [edi + esi + 4] */ tick(s,UINT32_C(0x1f123),5); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[6] * 1u))),16)); }
case UINT32_C(0x1f128): { /* cmp word ptr [eax + ebx*2], 0x4b */ tick(s,UINT32_C(0x1f128),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 2u))),16),b=UINT32_C(0x4b),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f12d): { /* jne 0x1f145 */ tick(s,UINT32_C(0x1f12d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f145);return;} }
case UINT32_C(0x1f12f): { /* push edx */ tick(s,UINT32_C(0x1f12f),1); push(s,s->r[2],32); }
case UINT32_C(0x1f130): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f130),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f135),32);s->ip=target;return; }
case UINT32_C(0x1f135): { /* add esp, 4 */ tick(s,UINT32_C(0x1f135),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f138): { /* push eax */ tick(s,UINT32_C(0x1f138),1); push(s,s->r[0],32); }
case UINT32_C(0x1f139): { /* call 0x48e24 */ tick(s,UINT32_C(0x1f139),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x1f13e),32);s->ip=target;return; }
case UINT32_C(0x1f13e): { /* add esp, 4 */ tick(s,UINT32_C(0x1f13e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f141): { /* test al, al */ tick(s,UINT32_C(0x1f141),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f143): { /* je 0x1f14f */ tick(s,UINT32_C(0x1f143),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f14f);return;} }
case UINT32_C(0x1f145): { /* xor al, al */ tick(s,UINT32_C(0x1f145),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f147): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f147),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f14a): { /* pop ebp */ tick(s,UINT32_C(0x1f14a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f14b): { /* pop edi */ tick(s,UINT32_C(0x1f14b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f14c): { /* pop esi */ tick(s,UINT32_C(0x1f14c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f14d): { /* pop ebx */ tick(s,UINT32_C(0x1f14d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f14e): { /* ret  */ tick(s,UINT32_C(0x1f14e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f14f): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f14f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f155): { /* mov ax, word ptr [edi + ebx] */ tick(s,UINT32_C(0x1f155),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f159): { /* inc eax */ tick(s,UINT32_C(0x1f159),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f15a): { /* movzx esi, ax */ tick(s,UINT32_C(0x1f15a),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f15d): { /* shl esi, 4 */ tick(s,UINT32_C(0x1f15d),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x1f160): { /* add esi, ebx */ tick(s,UINT32_C(0x1f160),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1f162): { /* movzx eax, word ptr [esi + 4] */ tick(s,UINT32_C(0x1f162),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)); }
case UINT32_C(0x1f166): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f166),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f16c): { /* cmp word ptr [edi + eax*2], 0x52 */ tick(s,UINT32_C(0x1f16c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 2u))),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f171): { /* je 0x1f17d */ tick(s,UINT32_C(0x1f171),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f17d);return;} }
case UINT32_C(0x1f173): { /* xor al, al */ tick(s,UINT32_C(0x1f173),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f175): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f175),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f178): { /* pop ebp */ tick(s,UINT32_C(0x1f178),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f179): { /* pop edi */ tick(s,UINT32_C(0x1f179),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f17a): { /* pop esi */ tick(s,UINT32_C(0x1f17a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f17b): { /* pop ebx */ tick(s,UINT32_C(0x1f17b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f17c): { /* ret  */ tick(s,UINT32_C(0x1f17c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f17d): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x1f17d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f180): { /* add ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x1f180),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f184): { /* mov dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x1f184),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f188): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f188),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f18b): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f18b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f18e): { /* lea esi, [ebx + eax] */ tick(s,UINT32_C(0x1f18e),3); s->r[6]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x1f191): { /* movzx eax, word ptr [esi + 4] */ tick(s,UINT32_C(0x1f191),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)); }
case UINT32_C(0x1f195): { /* cmp word ptr [edi + eax*2], 0x44 */ tick(s,UINT32_C(0x1f195),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f19a): { /* je 0x1f1a6 */ tick(s,UINT32_C(0x1f19a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f1a6);return;} }
case UINT32_C(0x1f19c): { /* xor al, al */ tick(s,UINT32_C(0x1f19c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f19e): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f19e),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f1a1): { /* pop ebp */ tick(s,UINT32_C(0x1f1a1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f1a2): { /* pop edi */ tick(s,UINT32_C(0x1f1a2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f1a3): { /* pop esi */ tick(s,UINT32_C(0x1f1a3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f1a4): { /* pop ebx */ tick(s,UINT32_C(0x1f1a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f1a5): { /* ret  */ tick(s,UINT32_C(0x1f1a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f1a6): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f1a6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f1aa): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x1f1aa),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f1ae): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f1ae),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f1b1): { /* mov ax, word ptr [ebx + eax + 0x10] */ tick(s,UINT32_C(0x1f1b1),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f1b6): { /* inc eax */ tick(s,UINT32_C(0x1f1b6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f1b7): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f1b7),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f1ba): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f1ba),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f1bd): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1f1bd),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f1c1): { /* lea ebp, [eax + ebx] */ tick(s,UINT32_C(0x1f1c1),3); s->r[5]=((UINT32_C(0x0) + s->r[0] + (s->r[3] * 1u))); }
case UINT32_C(0x1f1c4): { /* movzx eax, word ptr [ebp + 4] */ tick(s,UINT32_C(0x1f1c4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),16)); }
case UINT32_C(0x1f1c8): { /* cmp word ptr [edi + eax*2], 0x6d */ tick(s,UINT32_C(0x1f1c8),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 2u))),16),b=UINT32_C(0x6d),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f1cd): { /* je 0x1f1d9 */ tick(s,UINT32_C(0x1f1cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f1d9);return;} }
case UINT32_C(0x1f1cf): { /* xor al, al */ tick(s,UINT32_C(0x1f1cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f1d1): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f1d1),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f1d4): { /* pop ebp */ tick(s,UINT32_C(0x1f1d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f1d5): { /* pop edi */ tick(s,UINT32_C(0x1f1d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f1d6): { /* pop esi */ tick(s,UINT32_C(0x1f1d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f1d7): { /* pop ebx */ tick(s,UINT32_C(0x1f1d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f1d8): { /* ret  */ tick(s,UINT32_C(0x1f1d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f1d9): { /* mov ax, word ptr [ebp] */ tick(s,UINT32_C(0x1f1d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f1dd): { /* inc eax */ tick(s,UINT32_C(0x1f1dd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f1de): { /* mov dword ptr [esp + 0x28], eax */ tick(s,UINT32_C(0x1f1de),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f1e2): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f1e2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f1e5): { /* mov edx, eax */ tick(s,UINT32_C(0x1f1e5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1f1e7): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f1e7),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f1ea): { /* add ebx, edx */ tick(s,UINT32_C(0x1f1ea),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f1ec): { /* movzx edx, word ptr [ebx + 4] */ tick(s,UINT32_C(0x1f1ec),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x1f1f0): { /* cmp word ptr [edi + edx*2], 0x44 */ tick(s,UINT32_C(0x1f1f0),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f1f5): { /* je 0x1f201 */ tick(s,UINT32_C(0x1f1f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f201);return;} }
case UINT32_C(0x1f1f7): { /* xor al, al */ tick(s,UINT32_C(0x1f1f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f1f9): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f1f9),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f1fc): { /* pop ebp */ tick(s,UINT32_C(0x1f1fc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f1fd): { /* pop edi */ tick(s,UINT32_C(0x1f1fd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f1fe): { /* pop esi */ tick(s,UINT32_C(0x1f1fe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f1ff): { /* pop ebx */ tick(s,UINT32_C(0x1f1ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f200): { /* ret  */ tick(s,UINT32_C(0x1f200),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f201): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x1f201),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f204): { /* cmp dx, word ptr [esi] */ tick(s,UINT32_C(0x1f204),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f207): { /* je 0x1f213 */ tick(s,UINT32_C(0x1f207),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f213);return;} }
case UINT32_C(0x1f209): { /* xor al, al */ tick(s,UINT32_C(0x1f209),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f20b): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f20b),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f20e): { /* pop ebp */ tick(s,UINT32_C(0x1f20e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f20f): { /* pop edi */ tick(s,UINT32_C(0x1f20f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f210): { /* pop esi */ tick(s,UINT32_C(0x1f210),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f211): { /* pop ebx */ tick(s,UINT32_C(0x1f211),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f212): { /* ret  */ tick(s,UINT32_C(0x1f212),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f213): { /* push eax */ tick(s,UINT32_C(0x1f213),1); push(s,s->r[0],32); }
case UINT32_C(0x1f214): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f214),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f219),32);s->ip=target;return; }
case UINT32_C(0x1f219): { /* add esp, 4 */ tick(s,UINT32_C(0x1f219),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f21c): { /* push eax */ tick(s,UINT32_C(0x1f21c),1); push(s,s->r[0],32); }
case UINT32_C(0x1f21d): { /* call 0x16a54 */ tick(s,UINT32_C(0x1f21d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1f222),32);s->ip=target;return; }
case UINT32_C(0x1f222): { /* add esp, 4 */ tick(s,UINT32_C(0x1f222),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f225): { /* cmp eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f225),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f22b): { /* je 0x1f237 */ tick(s,UINT32_C(0x1f22b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f237);return;} }
case UINT32_C(0x1f22d): { /* xor al, al */ tick(s,UINT32_C(0x1f22d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f22f): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f22f),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f232): { /* pop ebp */ tick(s,UINT32_C(0x1f232),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f233): { /* pop edi */ tick(s,UINT32_C(0x1f233),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f234): { /* pop esi */ tick(s,UINT32_C(0x1f234),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f235): { /* pop ebx */ tick(s,UINT32_C(0x1f235),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f236): { /* ret  */ tick(s,UINT32_C(0x1f236),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f237): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f237),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f23d): { /* add ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1f23d),4); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f241): { /* movzx eax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x1f241),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x1f245): { /* movzx edx, word ptr [ebx] */ tick(s,UINT32_C(0x1f245),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x1f248): { /* add eax, edx */ tick(s,UINT32_C(0x1f248),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f24a): { /* push eax */ tick(s,UINT32_C(0x1f24a),1); push(s,s->r[0],32); }
case UINT32_C(0x1f24b): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f24b),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f250),32);s->ip=target;return; }
case UINT32_C(0x1f250): { /* mov ebx, eax */ tick(s,UINT32_C(0x1f250),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1f252): { /* add esp, 4 */ tick(s,UINT32_C(0x1f252),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f255): { /* mov ebp, eax */ tick(s,UINT32_C(0x1f255),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x1f257): { /* push eax */ tick(s,UINT32_C(0x1f257),1); push(s,s->r[0],32); }
case UINT32_C(0x1f258): { /* call 0x49144 */ tick(s,UINT32_C(0x1f258),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x1f25d),32);s->ip=target;return; }
case UINT32_C(0x1f25d): { /* add esp, 4 */ tick(s,UINT32_C(0x1f25d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f260): { /* test al, al */ tick(s,UINT32_C(0x1f260),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f262): { /* je 0x1f275 */ tick(s,UINT32_C(0x1f262),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f275);return;} }
case UINT32_C(0x1f264): { /* push ebx */ tick(s,UINT32_C(0x1f264),1); push(s,s->r[3],32); }
case UINT32_C(0x1f265): { /* call 0x16a54 */ tick(s,UINT32_C(0x1f265),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1f26a),32);s->ip=target;return; }
case UINT32_C(0x1f26a): { /* add esp, 4 */ tick(s,UINT32_C(0x1f26a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f26d): { /* cmp eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f26d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f273): { /* je 0x1f27f */ tick(s,UINT32_C(0x1f273),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f27f);return;} }
case UINT32_C(0x1f275): { /* xor al, al */ tick(s,UINT32_C(0x1f275),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f277): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f277),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f27a): { /* pop ebp */ tick(s,UINT32_C(0x1f27a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f27b): { /* pop edi */ tick(s,UINT32_C(0x1f27b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f27c): { /* pop esi */ tick(s,UINT32_C(0x1f27c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f27d): { /* pop ebx */ tick(s,UINT32_C(0x1f27d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f27e): { /* ret  */ tick(s,UINT32_C(0x1f27e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f27f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f27f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f284): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f284),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f288): { /* movzx edx, word ptr [edx + eax] */ tick(s,UINT32_C(0x1f288),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f28c): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f28c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f28f): { /* mov dx, word ptr [edx + eax + 0x20] */ tick(s,UINT32_C(0x1f28f),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f294): { /* inc edx */ tick(s,UINT32_C(0x1f294),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1f295): { /* mov dword ptr [esp + 0x18], edx */ tick(s,UINT32_C(0x1f295),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f299): { /* movzx edx, dx */ tick(s,UINT32_C(0x1f299),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f29c): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f29c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f29f): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x1f29f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f2a4): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f2a4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f2aa): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1f2aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f2ae): { /* sub eax, 0x5c */ tick(s,UINT32_C(0x1f2ae),3); uint32_t a=s->r[0],b=UINT32_C(0x5c),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f2b1): { /* cmp ax, 5 */ tick(s,UINT32_C(0x1f2b1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f2b5): { /* ja 0x1f275 */ tick(s,UINT32_C(0x1f2b5),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f275);return;} }
case UINT32_C(0x1f2b7): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f2b7),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f2ba): { /* jmp dword ptr cs:[eax*4 + 0x1f05c] */ tick(s,UINT32_C(0x1f2ba),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1f05c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1f2c2): { /* movzx ebx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x1f2c2),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1f2c7): { /* shl ebx, 4 */ tick(s,UINT32_C(0x1f2c7),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x1f2ca): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f2ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f2cf): { /* add ebx, eax */ tick(s,UINT32_C(0x1f2cf),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f2d1): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x1f2d1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f2d4): { /* inc edx */ tick(s,UINT32_C(0x1f2d4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1f2d5): { /* movzx edx, dx */ tick(s,UINT32_C(0x1f2d5),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f2d8): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f2d8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f2db): { /* lea esi, [eax + edx] */ tick(s,UINT32_C(0x1f2db),3); s->r[6]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x1f2de): { /* movzx edx, word ptr [esi + 4] */ tick(s,UINT32_C(0x1f2de),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)); }
case UINT32_C(0x1f2e2): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f2e2),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f2e8): { /* cmp word ptr [edi + edx*2], 0x44 */ tick(s,UINT32_C(0x1f2e8),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f2ed): { /* je 0x1f2f9 */ tick(s,UINT32_C(0x1f2ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f2f9);return;} }
case UINT32_C(0x1f2ef): { /* xor al, al */ tick(s,UINT32_C(0x1f2ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f2f1): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f2f1),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f2f4): { /* pop ebp */ tick(s,UINT32_C(0x1f2f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f2f5): { /* pop edi */ tick(s,UINT32_C(0x1f2f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f2f6): { /* pop esi */ tick(s,UINT32_C(0x1f2f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f2f7): { /* pop ebx */ tick(s,UINT32_C(0x1f2f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f2f8): { /* ret  */ tick(s,UINT32_C(0x1f2f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f2f9): { /* movzx edx, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x1f2f9),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x1f2fe): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f2fe),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f301): { /* add eax, edx */ tick(s,UINT32_C(0x1f301),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f303): { /* mov dx, word ptr [esi] */ tick(s,UINT32_C(0x1f303),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f306): { /* cmp dx, word ptr [eax] */ tick(s,UINT32_C(0x1f306),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f309): { /* je 0x1f315 */ tick(s,UINT32_C(0x1f309),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f315);return;} }
case UINT32_C(0x1f30b): { /* xor al, al */ tick(s,UINT32_C(0x1f30b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f30d): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f30d),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f310): { /* pop ebp */ tick(s,UINT32_C(0x1f310),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f311): { /* pop edi */ tick(s,UINT32_C(0x1f311),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f312): { /* pop esi */ tick(s,UINT32_C(0x1f312),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f313): { /* pop ebx */ tick(s,UINT32_C(0x1f313),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f314): { /* ret  */ tick(s,UINT32_C(0x1f314),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f315): { /* movzx eax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x1f315),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x1f319): { /* movzx edx, word ptr [ebx] */ tick(s,UINT32_C(0x1f319),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x1f31c): { /* add eax, edx */ tick(s,UINT32_C(0x1f31c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f31e): { /* push eax */ tick(s,UINT32_C(0x1f31e),1); push(s,s->r[0],32); }
case UINT32_C(0x1f31f): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f31f),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f324),32);s->ip=target;return; }
case UINT32_C(0x1f324): { /* mov esi, eax */ tick(s,UINT32_C(0x1f324),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f326): { /* add esp, 4 */ tick(s,UINT32_C(0x1f326),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f329): { /* push eax */ tick(s,UINT32_C(0x1f329),1); push(s,s->r[0],32); }
case UINT32_C(0x1f32a): { /* call 0x49144 */ tick(s,UINT32_C(0x1f32a),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x1f32f),32);s->ip=target;return; }
case UINT32_C(0x1f32f): { /* add esp, 4 */ tick(s,UINT32_C(0x1f32f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f332): { /* test al, al */ tick(s,UINT32_C(0x1f332),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f334): { /* je 0x1f347 */ tick(s,UINT32_C(0x1f334),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f347);return;} }
case UINT32_C(0x1f336): { /* push esi */ tick(s,UINT32_C(0x1f336),1); push(s,s->r[6],32); }
case UINT32_C(0x1f337): { /* call 0x16a54 */ tick(s,UINT32_C(0x1f337),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1f33c),32);s->ip=target;return; }
case UINT32_C(0x1f33c): { /* add esp, 4 */ tick(s,UINT32_C(0x1f33c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f33f): { /* cmp eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f33f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f345): { /* je 0x1f351 */ tick(s,UINT32_C(0x1f345),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f351);return;} }
case UINT32_C(0x1f347): { /* xor al, al */ tick(s,UINT32_C(0x1f347),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f349): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f349),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f34c): { /* pop ebp */ tick(s,UINT32_C(0x1f34c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f34d): { /* pop edi */ tick(s,UINT32_C(0x1f34d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f34e): { /* pop esi */ tick(s,UINT32_C(0x1f34e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f34f): { /* pop ebx */ tick(s,UINT32_C(0x1f34f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f350): { /* ret  */ tick(s,UINT32_C(0x1f350),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f351): { /* movzx eax, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x1f351),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16)); }
case UINT32_C(0x1f356): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f356),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f359): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f359),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f35f): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x1f35f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f363): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f363),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f366): { /* mov ax, word ptr [ebx + eax + 0x30] */ tick(s,UINT32_C(0x1f366),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f36b): { /* inc eax */ tick(s,UINT32_C(0x1f36b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f36c): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f36c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f36f): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f36f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f372): { /* lea edi, [ebx + eax] */ tick(s,UINT32_C(0x1f372),3); s->r[7]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x1f375): { /* movzx eax, word ptr [edi + 4] */ tick(s,UINT32_C(0x1f375),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),16)); }
case UINT32_C(0x1f379): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1f379),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1f380): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f380),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f385): { /* mov dx, word ptr [edx + eax] */ tick(s,UINT32_C(0x1f385),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f389): { /* cmp dx, 0x68 */ tick(s,UINT32_C(0x1f389),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x68),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f38d): { /* jb 0x1f395 */ tick(s,UINT32_C(0x1f38d),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f395);return;} }
case UINT32_C(0x1f38f): { /* cmp dx, 0x69 */ tick(s,UINT32_C(0x1f38f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x69),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f393): { /* jbe 0x1f39f */ tick(s,UINT32_C(0x1f393),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f39f);return;} }
case UINT32_C(0x1f395): { /* xor al, al */ tick(s,UINT32_C(0x1f395),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f397): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f397),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f39a): { /* pop ebp */ tick(s,UINT32_C(0x1f39a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f39b): { /* pop edi */ tick(s,UINT32_C(0x1f39b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f39c): { /* pop esi */ tick(s,UINT32_C(0x1f39c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f39d): { /* pop ebx */ tick(s,UINT32_C(0x1f39d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f39e): { /* ret  */ tick(s,UINT32_C(0x1f39e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f39f): { /* mov dx, word ptr [edi] */ tick(s,UINT32_C(0x1f39f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f3a2): { /* inc edx */ tick(s,UINT32_C(0x1f3a2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1f3a3): { /* movzx edi, dx */ tick(s,UINT32_C(0x1f3a3),3); s->r[7]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f3a6): { /* shl edi, 4 */ tick(s,UINT32_C(0x1f3a6),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x1f3a9): { /* add edi, ebx */ tick(s,UINT32_C(0x1f3a9),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1f3ab): { /* movzx edx, word ptr [edi + 4] */ tick(s,UINT32_C(0x1f3ab),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),16)); }
case UINT32_C(0x1f3af): { /* cmp word ptr [eax + edx*2], 0x44 */ tick(s,UINT32_C(0x1f3af),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f3b4): { /* je 0x1f3c0 */ tick(s,UINT32_C(0x1f3b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f3c0);return;} }
case UINT32_C(0x1f3b6): { /* xor al, al */ tick(s,UINT32_C(0x1f3b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f3b8): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f3b8),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f3bb): { /* pop ebp */ tick(s,UINT32_C(0x1f3bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f3bc): { /* pop edi */ tick(s,UINT32_C(0x1f3bc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f3bd): { /* pop esi */ tick(s,UINT32_C(0x1f3bd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f3be): { /* pop ebx */ tick(s,UINT32_C(0x1f3be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f3bf): { /* ret  */ tick(s,UINT32_C(0x1f3bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f3c0): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x1f3c0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x1f3c5): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f3c5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f3c8): { /* add ebx, eax */ tick(s,UINT32_C(0x1f3c8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1f3ca): { /* mov ax, word ptr [edi] */ tick(s,UINT32_C(0x1f3ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f3cd): { /* cmp ax, word ptr [ebx] */ tick(s,UINT32_C(0x1f3cd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f3d0): { /* je 0x1f3dc */ tick(s,UINT32_C(0x1f3d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f3dc);return;} }
case UINT32_C(0x1f3d2): { /* xor al, al */ tick(s,UINT32_C(0x1f3d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f3d4): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f3d4),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f3d7): { /* pop ebp */ tick(s,UINT32_C(0x1f3d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f3d8): { /* pop edi */ tick(s,UINT32_C(0x1f3d8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f3d9): { /* pop esi */ tick(s,UINT32_C(0x1f3d9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f3da): { /* pop ebx */ tick(s,UINT32_C(0x1f3da),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f3db): { /* ret  */ tick(s,UINT32_C(0x1f3db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f3dc): { /* mov ebx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x1f3dc),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x1f3df): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x1f3df),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x1f3e2): { /* movzx edx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x1f3e2),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1f3e7): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f3e7),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f3ea): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f3ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f3ef): { /* movzx edx, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x1f3ef),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f3f4): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f3f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f3f9): { /* mov ax, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x1f3f9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f3fd): { /* sub eax, 0x5e */ tick(s,UINT32_C(0x1f3fd),3); uint32_t a=s->r[0],b=UINT32_C(0x5e),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f400): { /* cmp ax, 3 */ tick(s,UINT32_C(0x1f400),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f404): { /* ja 0x1f411 */ tick(s,UINT32_C(0x1f404),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f411);return;} }
case UINT32_C(0x1f406): { /* movzx eax, ax */ tick(s,UINT32_C(0x1f406),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f409): { /* jmp dword ptr cs:[eax*4 + 0x1f074] */ tick(s,UINT32_C(0x1f409),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1f074) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1f411): { /* cmp ebx, esi */ tick(s,UINT32_C(0x1f411),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f413): { /* setl al */ tick(s,UINT32_C(0x1f413),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f416): { /* mov dword ptr [esp + 0xc], esi */ tick(s,UINT32_C(0x1f416),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1f41a): { /* jmp 0x1f43a */ tick(s,UINT32_C(0x1f41a),2); s->ip=UINT32_C(0x1f43a);return; }
case UINT32_C(0x1f41c): { /* cmp ebx, esi */ tick(s,UINT32_C(0x1f41c),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f41e): { /* setle al */ tick(s,UINT32_C(0x1f41e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f421): { /* jmp 0x1f433 */ tick(s,UINT32_C(0x1f421),2); s->ip=UINT32_C(0x1f433);return; }
case UINT32_C(0x1f423): { /* cmp ebx, esi */ tick(s,UINT32_C(0x1f423),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f425): { /* setg al */ tick(s,UINT32_C(0x1f425),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f428): { /* mov dword ptr [esp + 0xc], esi */ tick(s,UINT32_C(0x1f428),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1f42c): { /* jmp 0x1f43a */ tick(s,UINT32_C(0x1f42c),2); s->ip=UINT32_C(0x1f43a);return; }
case UINT32_C(0x1f42e): { /* cmp ebx, esi */ tick(s,UINT32_C(0x1f42e),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f430): { /* setge al */ tick(s,UINT32_C(0x1f430),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)==!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f433): { /* lea edx, [esi + 1] */ tick(s,UINT32_C(0x1f433),3); s->r[2]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x1f436): { /* mov dword ptr [esp + 0xc], edx */ tick(s,UINT32_C(0x1f436),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f43a): { /* test al, al */ tick(s,UINT32_C(0x1f43a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f43c): { /* je 0x1f829 */ tick(s,UINT32_C(0x1f43c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f829);return;} }
case UINT32_C(0x1f442): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1f442),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x1f447): { /* push eax */ tick(s,UINT32_C(0x1f447),1); push(s,s->r[0],32); }
case UINT32_C(0x1f448): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f448),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f44d),32);s->ip=target;return; }
case UINT32_C(0x1f44d): { /* add esp, 4 */ tick(s,UINT32_C(0x1f44d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f450): { /* push eax */ tick(s,UINT32_C(0x1f450),1); push(s,s->r[0],32); }
case UINT32_C(0x1f451): { /* call 0x16a54 */ tick(s,UINT32_C(0x1f451),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1f456),32);s->ip=target;return; }
case UINT32_C(0x1f456): { /* mov ebp, eax */ tick(s,UINT32_C(0x1f456),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x1f458): { /* add esp, 4 */ tick(s,UINT32_C(0x1f458),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f45b): { /* mov edi, eax */ tick(s,UINT32_C(0x1f45b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1f45d): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x1f45d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f461): { /* jne 0x1f46d */ tick(s,UINT32_C(0x1f461),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f46d);return;} }
case UINT32_C(0x1f463): { /* xor al, al */ tick(s,UINT32_C(0x1f463),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f465): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f465),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f468): { /* pop ebp */ tick(s,UINT32_C(0x1f468),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f469): { /* pop edi */ tick(s,UINT32_C(0x1f469),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f46a): { /* pop esi */ tick(s,UINT32_C(0x1f46a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f46b): { /* pop ebx */ tick(s,UINT32_C(0x1f46b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f46c): { /* ret  */ tick(s,UINT32_C(0x1f46c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f46d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x1f46d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x1f472): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f472),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f475): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f475),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f47b): { /* add eax, edx */ tick(s,UINT32_C(0x1f47b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f47d): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x1f47d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f480): { /* add dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x1f480),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f484): { /* mov dword ptr [esp + 0x1c], edx */ tick(s,UINT32_C(0x1f484),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f488): { /* movzx eax, dx */ tick(s,UINT32_C(0x1f488),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f48b): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x1f48b),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f48f): { /* push eax */ tick(s,UINT32_C(0x1f48f),1); push(s,s->r[0],32); }
case UINT32_C(0x1f490): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f490),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f495),32);s->ip=target;return; }
case UINT32_C(0x1f495): { /* add esp, 4 */ tick(s,UINT32_C(0x1f495),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f498): { /* push eax */ tick(s,UINT32_C(0x1f498),1); push(s,s->r[0],32); }
case UINT32_C(0x1f499): { /* call 0x48e24 */ tick(s,UINT32_C(0x1f499),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x1f49e),32);s->ip=target;return; }
case UINT32_C(0x1f49e): { /* add esp, 4 */ tick(s,UINT32_C(0x1f49e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f4a1): { /* test al, al */ tick(s,UINT32_C(0x1f4a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f4a3): { /* je 0x1f4af */ tick(s,UINT32_C(0x1f4a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f4af);return;} }
case UINT32_C(0x1f4a5): { /* xor al, al */ tick(s,UINT32_C(0x1f4a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f4a7): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f4a7),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f4aa): { /* pop ebp */ tick(s,UINT32_C(0x1f4aa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f4ab): { /* pop edi */ tick(s,UINT32_C(0x1f4ab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f4ac): { /* pop esi */ tick(s,UINT32_C(0x1f4ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f4ad): { /* pop ebx */ tick(s,UINT32_C(0x1f4ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f4ae): { /* ret  */ tick(s,UINT32_C(0x1f4ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f4af): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1f4af),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1f4b3): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f4b3),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f4b6): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f4b6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f4bb): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x1f4bb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f4c0): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1f4c0),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1f4c7): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f4c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f4cc): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1f4cc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f4d0): { /* cmp ax, 0x4b */ tick(s,UINT32_C(0x1f4d0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f4d4): { /* jne 0x1f5da */ tick(s,UINT32_C(0x1f4d4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f5da);return;} }
case UINT32_C(0x1f4da): { /* cmp byte ptr [0x66d16], 0 */ tick(s,UINT32_C(0x1f4da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f4e1): { /* jne 0x1f50e */ tick(s,UINT32_C(0x1f4e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f50e);return;} }
case UINT32_C(0x1f4e3): { /* movsx ebp, byte ptr [0x66cde] */ tick(s,UINT32_C(0x1f4e3),7); s->r[5]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x1f4ea): { /* mov eax, ebx */ tick(s,UINT32_C(0x1f4ea),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1f4ec): { /* mov edx, ebx */ tick(s,UINT32_C(0x1f4ec),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1f4ee): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1f4ee),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1f4f1): { /* idiv ebp */ tick(s,UINT32_C(0x1f4f1),2); divide_guest(s,s->r[5],32,1); }
case UINT32_C(0x1f4f3): { /* test edx, edx */ tick(s,UINT32_C(0x1f4f3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f4f5): { /* jne 0x1f504 */ tick(s,UINT32_C(0x1f4f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f504);return;} }
case UINT32_C(0x1f4f7): { /* mov eax, esi */ tick(s,UINT32_C(0x1f4f7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1f4f9): { /* mov edx, esi */ tick(s,UINT32_C(0x1f4f9),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f4fb): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1f4fb),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1f4fe): { /* idiv ebp */ tick(s,UINT32_C(0x1f4fe),2); divide_guest(s,s->r[5],32,1); }
case UINT32_C(0x1f500): { /* test edx, edx */ tick(s,UINT32_C(0x1f500),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f502): { /* je 0x1f50e */ tick(s,UINT32_C(0x1f502),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f50e);return;} }
case UINT32_C(0x1f504): { /* xor al, al */ tick(s,UINT32_C(0x1f504),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f506): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f506),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f509): { /* pop ebp */ tick(s,UINT32_C(0x1f509),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f50a): { /* pop edi */ tick(s,UINT32_C(0x1f50a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f50b): { /* pop esi */ tick(s,UINT32_C(0x1f50b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f50c): { /* pop ebx */ tick(s,UINT32_C(0x1f50c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f50d): { /* ret  */ tick(s,UINT32_C(0x1f50d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f50e): { /* movzx edx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1f50e),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x1f513): { /* mov eax, edx */ tick(s,UINT32_C(0x1f513),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f515): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f515),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f518): { /* mov ebp, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f518),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f51e): { /* mov ax, word ptr [eax + ebp] */ tick(s,UINT32_C(0x1f51e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f522): { /* inc eax */ tick(s,UINT32_C(0x1f522),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f523): { /* movzx esi, ax */ tick(s,UINT32_C(0x1f523),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1f526): { /* shl esi, 4 */ tick(s,UINT32_C(0x1f526),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x1f529): { /* add esi, ebp */ tick(s,UINT32_C(0x1f529),2); uint32_t a=s->r[6],b=s->r[5],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1f52b): { /* movzx eax, word ptr [esi + 4] */ tick(s,UINT32_C(0x1f52b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)); }
case UINT32_C(0x1f52f): { /* add eax, eax */ tick(s,UINT32_C(0x1f52f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f531): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1f531),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f534): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1f534),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1f539): { /* mov ecx, dword ptr [esp] */ tick(s,UINT32_C(0x1f539),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1f53c): { /* add ecx, eax */ tick(s,UINT32_C(0x1f53c),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1f53e): { /* cmp word ptr [ecx], 0x52 */ tick(s,UINT32_C(0x1f53e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f542): { /* je 0x1f54e */ tick(s,UINT32_C(0x1f542),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f54e);return;} }
case UINT32_C(0x1f544): { /* xor al, al */ tick(s,UINT32_C(0x1f544),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f546): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f546),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f549): { /* pop ebp */ tick(s,UINT32_C(0x1f549),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f54a): { /* pop edi */ tick(s,UINT32_C(0x1f54a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f54b): { /* pop esi */ tick(s,UINT32_C(0x1f54b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f54c): { /* pop ebx */ tick(s,UINT32_C(0x1f54c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f54d): { /* ret  */ tick(s,UINT32_C(0x1f54d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f54e): { /* movzx ecx, word ptr [esi + 2] */ tick(s,UINT32_C(0x1f54e),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x1f552): { /* movzx esi, word ptr [esi] */ tick(s,UINT32_C(0x1f552),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)); }
case UINT32_C(0x1f555): { /* add esi, ecx */ tick(s,UINT32_C(0x1f555),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1f557): { /* shl esi, 4 */ tick(s,UINT32_C(0x1f557),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x1f55a): { /* add esi, ebp */ tick(s,UINT32_C(0x1f55a),2); uint32_t a=s->r[6],b=s->r[5],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1f55c): { /* movzx ecx, word ptr [esi + 4] */ tick(s,UINT32_C(0x1f55c),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)); }
case UINT32_C(0x1f560): { /* add ecx, ecx */ tick(s,UINT32_C(0x1f560),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1f562): { /* add eax, ecx */ tick(s,UINT32_C(0x1f562),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1f564): { /* cmp word ptr [eax], 0x44 */ tick(s,UINT32_C(0x1f564),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f568): { /* je 0x1f574 */ tick(s,UINT32_C(0x1f568),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f574);return;} }
case UINT32_C(0x1f56a): { /* xor al, al */ tick(s,UINT32_C(0x1f56a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f56c): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f56c),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f56f): { /* pop ebp */ tick(s,UINT32_C(0x1f56f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f570): { /* pop edi */ tick(s,UINT32_C(0x1f570),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f571): { /* pop esi */ tick(s,UINT32_C(0x1f571),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f572): { /* pop ebx */ tick(s,UINT32_C(0x1f572),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f573): { /* ret  */ tick(s,UINT32_C(0x1f573),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f574): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x1f574),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x1f579): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f579),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f57c): { /* add ebp, eax */ tick(s,UINT32_C(0x1f57c),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1f57e): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x1f57e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1f581): { /* cmp ax, word ptr [ebp] */ tick(s,UINT32_C(0x1f581),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f585): { /* je 0x1f591 */ tick(s,UINT32_C(0x1f585),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f591);return;} }
case UINT32_C(0x1f587): { /* xor al, al */ tick(s,UINT32_C(0x1f587),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f589): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f589),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f58c): { /* pop ebp */ tick(s,UINT32_C(0x1f58c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f58d): { /* pop edi */ tick(s,UINT32_C(0x1f58d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f58e): { /* pop esi */ tick(s,UINT32_C(0x1f58e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f58f): { /* pop ebx */ tick(s,UINT32_C(0x1f58f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f590): { /* ret  */ tick(s,UINT32_C(0x1f590),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f591): { /* push edx */ tick(s,UINT32_C(0x1f591),1); push(s,s->r[2],32); }
case UINT32_C(0x1f592): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f592),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f597),32);s->ip=target;return; }
case UINT32_C(0x1f597): { /* add esp, 4 */ tick(s,UINT32_C(0x1f597),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f59a): { /* push eax */ tick(s,UINT32_C(0x1f59a),1); push(s,s->r[0],32); }
case UINT32_C(0x1f59b): { /* call 0x16a54 */ tick(s,UINT32_C(0x1f59b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1f5a0),32);s->ip=target;return; }
case UINT32_C(0x1f5a0): { /* add esp, 4 */ tick(s,UINT32_C(0x1f5a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f5a3): { /* cmp edi, eax */ tick(s,UINT32_C(0x1f5a3),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1f5a5): { /* je 0x1f5b1 */ tick(s,UINT32_C(0x1f5a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f5b1);return;} }
case UINT32_C(0x1f5a7): { /* xor al, al */ tick(s,UINT32_C(0x1f5a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f5a9): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f5a9),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f5ac): { /* pop ebp */ tick(s,UINT32_C(0x1f5ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f5ad): { /* pop edi */ tick(s,UINT32_C(0x1f5ad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f5ae): { /* pop esi */ tick(s,UINT32_C(0x1f5ae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f5af): { /* pop ebx */ tick(s,UINT32_C(0x1f5af),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f5b0): { /* ret  */ tick(s,UINT32_C(0x1f5b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f5b1): { /* mov byte ptr [esp + 0x2c], 1 */ tick(s,UINT32_C(0x1f5b1),5); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1f5b6): { /* mov ebp, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1f5b6),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1f5ba): { /* sub ebp, ebx */ tick(s,UINT32_C(0x1f5ba),2); uint32_t a=s->r[5],b=s->r[3],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1f5bc): { /* push edi */ tick(s,UINT32_C(0x1f5bc),1); push(s,s->r[7],32); }
case UINT32_C(0x1f5bd): { /* call 0x16880 */ tick(s,UINT32_C(0x1f5bd),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1f5c2),32);s->ip=target;return; }
case UINT32_C(0x1f5c2): { /* add esp, 4 */ tick(s,UINT32_C(0x1f5c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f5c5): { /* imul ebp, eax */ tick(s,UINT32_C(0x1f5c5),3); uint32_t a=s->r[5],b=s->r[0];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[5]=(v); }
case UINT32_C(0x1f5c8): { /* cmp ebp, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x1f5c8),6); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f5ce): { /* jbe 0x1f62a */ tick(s,UINT32_C(0x1f5ce),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f62a);return;} }
case UINT32_C(0x1f5d0): { /* xor al, al */ tick(s,UINT32_C(0x1f5d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f5d2): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f5d2),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f5d5): { /* pop ebp */ tick(s,UINT32_C(0x1f5d5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f5d6): { /* pop edi */ tick(s,UINT32_C(0x1f5d6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f5d7): { /* pop esi */ tick(s,UINT32_C(0x1f5d7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f5d8): { /* pop ebx */ tick(s,UINT32_C(0x1f5d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f5d9): { /* ret  */ tick(s,UINT32_C(0x1f5d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f5da): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1f5da),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1f5de): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x1f5de),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x1f5e3),32);s->ip=target;return; }
case UINT32_C(0x1f5e3): { /* mov esi, eax */ tick(s,UINT32_C(0x1f5e3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f5e5): { /* add esp, 4 */ tick(s,UINT32_C(0x1f5e5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f5e8): { /* push eax */ tick(s,UINT32_C(0x1f5e8),1); push(s,s->r[0],32); }
case UINT32_C(0x1f5e9): { /* call 0x49144 */ tick(s,UINT32_C(0x1f5e9),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x1f5ee),32);s->ip=target;return; }
case UINT32_C(0x1f5ee): { /* add esp, 4 */ tick(s,UINT32_C(0x1f5ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f5f1): { /* test al, al */ tick(s,UINT32_C(0x1f5f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f5f3): { /* je 0x1f829 */ tick(s,UINT32_C(0x1f5f3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f829);return;} }
case UINT32_C(0x1f5f9): { /* push esi */ tick(s,UINT32_C(0x1f5f9),1); push(s,s->r[6],32); }
case UINT32_C(0x1f5fa): { /* call 0x49018 */ tick(s,UINT32_C(0x1f5fa),5); uint32_t target=UINT32_C(0x49018);push(s,UINT32_C(0x1f5ff),32);s->ip=target;return; }
case UINT32_C(0x1f5ff): { /* add esp, 4 */ tick(s,UINT32_C(0x1f5ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f602): { /* test al, al */ tick(s,UINT32_C(0x1f602),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1f604): { /* je 0x1f829 */ tick(s,UINT32_C(0x1f604),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f829);return;} }
case UINT32_C(0x1f60a): { /* mov byte ptr [esp + 0x2c], 2 */ tick(s,UINT32_C(0x1f60a),5); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),UINT32_C(0x2),8); }
case UINT32_C(0x1f60f): { /* push ebp */ tick(s,UINT32_C(0x1f60f),1); push(s,s->r[5],32); }
case UINT32_C(0x1f610): { /* call 0x16880 */ tick(s,UINT32_C(0x1f610),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1f615),32);s->ip=target;return; }
case UINT32_C(0x1f615): { /* add esp, 4 */ tick(s,UINT32_C(0x1f615),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f618): { /* cmp eax, dword ptr [0x66d1c] */ tick(s,UINT32_C(0x1f618),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d1c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f61e): { /* jbe 0x1f5b6 */ tick(s,UINT32_C(0x1f61e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f5b6);return;} }
case UINT32_C(0x1f620): { /* xor al, al */ tick(s,UINT32_C(0x1f620),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f622): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f622),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f625): { /* pop ebp */ tick(s,UINT32_C(0x1f625),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f626): { /* pop edi */ tick(s,UINT32_C(0x1f626),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f627): { /* pop esi */ tick(s,UINT32_C(0x1f627),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f628): { /* pop ebx */ tick(s,UINT32_C(0x1f628),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f629): { /* ret  */ tick(s,UINT32_C(0x1f629),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f62a): { /* cmp byte ptr [esp + 0x2c], 1 */ tick(s,UINT32_C(0x1f62a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f62f): { /* jb 0x1f643 */ tick(s,UINT32_C(0x1f62f),2); if((s->flags&CF)){s->ip=UINT32_C(0x1f643);return;} }
case UINT32_C(0x1f631): { /* jbe 0x1f64f */ tick(s,UINT32_C(0x1f631),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1f64f);return;} }
case UINT32_C(0x1f633): { /* cmp byte ptr [esp + 0x2c], 2 */ tick(s,UINT32_C(0x1f633),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f638): { /* je 0x1f73f */ tick(s,UINT32_C(0x1f638),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1f73f);return;} }
case UINT32_C(0x1f63e): { /* jmp 0x1f7df */ tick(s,UINT32_C(0x1f63e),5); s->ip=UINT32_C(0x1f7df);return; }
case UINT32_C(0x1f643): { /* cmp byte ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x1f643),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f648): { /* je 0x1f5d0 */ tick(s,UINT32_C(0x1f648),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f5d0);return;} }
case UINT32_C(0x1f64a): { /* jmp 0x1f7df */ tick(s,UINT32_C(0x1f64a),5); s->ip=UINT32_C(0x1f7df);return; }
case UINT32_C(0x1f64f): { /* call 0x341f0 */ tick(s,UINT32_C(0x1f64f),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x1f654),32);s->ip=target;return; }
case UINT32_C(0x1f654): { /* push 0 */ tick(s,UINT32_C(0x1f654),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1f656): { /* movzx edx, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x1f656),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x1f65b): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f65b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f65e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f65e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f663): { /* movzx edx, word ptr [edx + eax] */ tick(s,UINT32_C(0x1f663),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f667): { /* shl edx, 4 */ tick(s,UINT32_C(0x1f667),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1f66a): { /* movzx eax, word ptr [edx + eax + 0x10] */ tick(s,UINT32_C(0x1f66a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f66f): { /* inc eax */ tick(s,UINT32_C(0x1f66f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f670): { /* push eax */ tick(s,UINT32_C(0x1f670),1); push(s,s->r[0],32); }
case UINT32_C(0x1f671): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1f671),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1f676),32);s->ip=target;return; }
case UINT32_C(0x1f676): { /* mov esi, eax */ tick(s,UINT32_C(0x1f676),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f678): { /* add esp, 4 */ tick(s,UINT32_C(0x1f678),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f67b): { /* push eax */ tick(s,UINT32_C(0x1f67b),1); push(s,s->r[0],32); }
case UINT32_C(0x1f67c): { /* call 0x2d85c */ tick(s,UINT32_C(0x1f67c),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x1f681),32);s->ip=target;return; }
case UINT32_C(0x1f681): { /* add esp, 8 */ tick(s,UINT32_C(0x1f681),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f684): { /* cmp word ptr [esi], 0x17 */ tick(s,UINT32_C(0x1f684),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f688): { /* jne 0x1f692 */ tick(s,UINT32_C(0x1f688),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f692);return;} }
case UINT32_C(0x1f68a): { /* mov esi, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x1f68a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x1f690): { /* jmp 0x1f698 */ tick(s,UINT32_C(0x1f690),2); s->ip=UINT32_C(0x1f698);return; }
case UINT32_C(0x1f692): { /* mov esi, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x1f692),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x1f698): { /* test ebx, ebx */ tick(s,UINT32_C(0x1f698),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f69a): { /* je 0x1f6c2 */ tick(s,UINT32_C(0x1f69a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f6c2);return;} }
case UINT32_C(0x1f69c): { /* push edi */ tick(s,UINT32_C(0x1f69c),1); push(s,s->r[7],32); }
case UINT32_C(0x1f69d): { /* call 0x16880 */ tick(s,UINT32_C(0x1f69d),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1f6a2),32);s->ip=target;return; }
case UINT32_C(0x1f6a2): { /* add esp, 4 */ tick(s,UINT32_C(0x1f6a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f6a5): { /* imul eax, ebx */ tick(s,UINT32_C(0x1f6a5),3); uint32_t a=s->r[0],b=s->r[3];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1f6a8): { /* push eax */ tick(s,UINT32_C(0x1f6a8),1); push(s,s->r[0],32); }
case UINT32_C(0x1f6a9): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f6a9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f6af): { /* call 0x339b8 */ tick(s,UINT32_C(0x1f6af),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x1f6b4),32);s->ip=target;return; }
case UINT32_C(0x1f6b4): { /* add esp, 8 */ tick(s,UINT32_C(0x1f6b4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f6b7): { /* push esi */ tick(s,UINT32_C(0x1f6b7),1); push(s,s->r[6],32); }
case UINT32_C(0x1f6b8): { /* push 0xa */ tick(s,UINT32_C(0x1f6b8),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1f6ba): { /* call 0x33e0c */ tick(s,UINT32_C(0x1f6ba),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x1f6bf),32);s->ip=target;return; }
case UINT32_C(0x1f6bf): { /* add esp, 8 */ tick(s,UINT32_C(0x1f6bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f6c2): { /* push 0 */ tick(s,UINT32_C(0x1f6c2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1f6c4): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1f6c4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x1f6c9): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f6c9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f6cc): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f6cc),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f6d2): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x1f6d2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f6d6): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f6d6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f6d9): { /* movzx eax, word ptr [esi + eax + 0x10] */ tick(s,UINT32_C(0x1f6d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f6de): { /* inc eax */ tick(s,UINT32_C(0x1f6de),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f6df): { /* push eax */ tick(s,UINT32_C(0x1f6df),1); push(s,s->r[0],32); }
case UINT32_C(0x1f6e0): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1f6e0),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1f6e5),32);s->ip=target;return; }
case UINT32_C(0x1f6e5): { /* mov esi, eax */ tick(s,UINT32_C(0x1f6e5),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f6e7): { /* add esp, 4 */ tick(s,UINT32_C(0x1f6e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f6ea): { /* push eax */ tick(s,UINT32_C(0x1f6ea),1); push(s,s->r[0],32); }
case UINT32_C(0x1f6eb): { /* call 0x2d85c */ tick(s,UINT32_C(0x1f6eb),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x1f6f0),32);s->ip=target;return; }
case UINT32_C(0x1f6f0): { /* add esp, 8 */ tick(s,UINT32_C(0x1f6f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f6f3): { /* cmp word ptr [esi], 0x17 */ tick(s,UINT32_C(0x1f6f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f6f7): { /* jne 0x1f701 */ tick(s,UINT32_C(0x1f6f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f701);return;} }
case UINT32_C(0x1f6f9): { /* mov esi, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x1f6f9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x1f6ff): { /* jmp 0x1f707 */ tick(s,UINT32_C(0x1f6ff),2); s->ip=UINT32_C(0x1f707);return; }
case UINT32_C(0x1f701): { /* mov esi, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x1f701),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x1f707): { /* test ebx, ebx */ tick(s,UINT32_C(0x1f707),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f709): { /* je 0x1f731 */ tick(s,UINT32_C(0x1f709),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f731);return;} }
case UINT32_C(0x1f70b): { /* push edi */ tick(s,UINT32_C(0x1f70b),1); push(s,s->r[7],32); }
case UINT32_C(0x1f70c): { /* call 0x16880 */ tick(s,UINT32_C(0x1f70c),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1f711),32);s->ip=target;return; }
case UINT32_C(0x1f711): { /* add esp, 4 */ tick(s,UINT32_C(0x1f711),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f714): { /* imul eax, ebx */ tick(s,UINT32_C(0x1f714),3); uint32_t a=s->r[0],b=s->r[3];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1f717): { /* push eax */ tick(s,UINT32_C(0x1f717),1); push(s,s->r[0],32); }
case UINT32_C(0x1f718): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f718),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f71e): { /* call 0x339b8 */ tick(s,UINT32_C(0x1f71e),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x1f723),32);s->ip=target;return; }
case UINT32_C(0x1f723): { /* add esp, 8 */ tick(s,UINT32_C(0x1f723),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f726): { /* push esi */ tick(s,UINT32_C(0x1f726),1); push(s,s->r[6],32); }
case UINT32_C(0x1f727): { /* push 0xa */ tick(s,UINT32_C(0x1f727),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1f729): { /* call 0x33e0c */ tick(s,UINT32_C(0x1f729),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x1f72e),32);s->ip=target;return; }
case UINT32_C(0x1f72e): { /* add esp, 8 */ tick(s,UINT32_C(0x1f72e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f731): { /* push ebp */ tick(s,UINT32_C(0x1f731),1); push(s,s->r[5],32); }
case UINT32_C(0x1f732): { /* call 0x33ea4 */ tick(s,UINT32_C(0x1f732),5); uint32_t target=UINT32_C(0x33ea4);push(s,UINT32_C(0x1f737),32);s->ip=target;return; }
case UINT32_C(0x1f737): { /* add esp, 4 */ tick(s,UINT32_C(0x1f737),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f73a): { /* jmp 0x1f7d6 */ tick(s,UINT32_C(0x1f73a),5); s->ip=UINT32_C(0x1f7d6);return; }
case UINT32_C(0x1f73f): { /* call 0x341f0 */ tick(s,UINT32_C(0x1f73f),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x1f744),32);s->ip=target;return; }
case UINT32_C(0x1f744): { /* push 0 */ tick(s,UINT32_C(0x1f744),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1f746): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x1f746),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x1f74b): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f74b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f74e): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1f74e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1f754): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1f754),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f758): { /* shl eax, 4 */ tick(s,UINT32_C(0x1f758),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1f75b): { /* movzx eax, word ptr [edx + eax + 0x10] */ tick(s,UINT32_C(0x1f75b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1f760): { /* inc eax */ tick(s,UINT32_C(0x1f760),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1f761): { /* push eax */ tick(s,UINT32_C(0x1f761),1); push(s,s->r[0],32); }
case UINT32_C(0x1f762): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1f762),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1f767),32);s->ip=target;return; }
case UINT32_C(0x1f767): { /* mov esi, eax */ tick(s,UINT32_C(0x1f767),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1f769): { /* add esp, 4 */ tick(s,UINT32_C(0x1f769),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f76c): { /* push eax */ tick(s,UINT32_C(0x1f76c),1); push(s,s->r[0],32); }
case UINT32_C(0x1f76d): { /* call 0x2d85c */ tick(s,UINT32_C(0x1f76d),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x1f772),32);s->ip=target;return; }
case UINT32_C(0x1f772): { /* add esp, 8 */ tick(s,UINT32_C(0x1f772),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f775): { /* cmp word ptr [esi], 0x17 */ tick(s,UINT32_C(0x1f775),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x1f779): { /* jne 0x1f783 */ tick(s,UINT32_C(0x1f779),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f783);return;} }
case UINT32_C(0x1f77b): { /* mov esi, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x1f77b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x1f781): { /* jmp 0x1f789 */ tick(s,UINT32_C(0x1f781),2); s->ip=UINT32_C(0x1f789);return; }
case UINT32_C(0x1f783): { /* mov esi, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x1f783),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x1f789): { /* test ebx, ebx */ tick(s,UINT32_C(0x1f789),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1f78b): { /* je 0x1f7b3 */ tick(s,UINT32_C(0x1f78b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f7b3);return;} }
case UINT32_C(0x1f78d): { /* push edi */ tick(s,UINT32_C(0x1f78d),1); push(s,s->r[7],32); }
case UINT32_C(0x1f78e): { /* call 0x16880 */ tick(s,UINT32_C(0x1f78e),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1f793),32);s->ip=target;return; }
case UINT32_C(0x1f793): { /* add esp, 4 */ tick(s,UINT32_C(0x1f793),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f796): { /* imul eax, ebx */ tick(s,UINT32_C(0x1f796),3); uint32_t a=s->r[0],b=s->r[3];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1f799): { /* push eax */ tick(s,UINT32_C(0x1f799),1); push(s,s->r[0],32); }
case UINT32_C(0x1f79a): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f79a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f7a0): { /* call 0x339b8 */ tick(s,UINT32_C(0x1f7a0),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x1f7a5),32);s->ip=target;return; }
case UINT32_C(0x1f7a5): { /* add esp, 8 */ tick(s,UINT32_C(0x1f7a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7a8): { /* push esi */ tick(s,UINT32_C(0x1f7a8),1); push(s,s->r[6],32); }
case UINT32_C(0x1f7a9): { /* push 0xa */ tick(s,UINT32_C(0x1f7a9),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1f7ab): { /* call 0x33e0c */ tick(s,UINT32_C(0x1f7ab),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x1f7b0),32);s->ip=target;return; }
case UINT32_C(0x1f7b0): { /* add esp, 8 */ tick(s,UINT32_C(0x1f7b0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7b3): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1f7b3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x1f7b8): { /* push eax */ tick(s,UINT32_C(0x1f7b8),1); push(s,s->r[0],32); }
case UINT32_C(0x1f7b9): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1f7b9),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1f7be),32);s->ip=target;return; }
case UINT32_C(0x1f7be): { /* add esp, 4 */ tick(s,UINT32_C(0x1f7be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7c1): { /* push edi */ tick(s,UINT32_C(0x1f7c1),1); push(s,s->r[7],32); }
case UINT32_C(0x1f7c2): { /* push eax */ tick(s,UINT32_C(0x1f7c2),1); push(s,s->r[0],32); }
case UINT32_C(0x1f7c3): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x1f7c3),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x1f7c8),32);s->ip=target;return; }
case UINT32_C(0x1f7c8): { /* add esp, 8 */ tick(s,UINT32_C(0x1f7c8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7cb): { /* push 0 */ tick(s,UINT32_C(0x1f7cb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1f7cd): { /* push eax */ tick(s,UINT32_C(0x1f7cd),1); push(s,s->r[0],32); }
case UINT32_C(0x1f7ce): { /* call 0x2d85c */ tick(s,UINT32_C(0x1f7ce),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x1f7d3),32);s->ip=target;return; }
case UINT32_C(0x1f7d3): { /* add esp, 8 */ tick(s,UINT32_C(0x1f7d3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7d6): { /* push ebp */ tick(s,UINT32_C(0x1f7d6),1); push(s,s->r[5],32); }
case UINT32_C(0x1f7d7): { /* call 0x33e94 */ tick(s,UINT32_C(0x1f7d7),5); uint32_t target=UINT32_C(0x33e94);push(s,UINT32_C(0x1f7dc),32);s->ip=target;return; }
case UINT32_C(0x1f7dc): { /* add esp, 4 */ tick(s,UINT32_C(0x1f7dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7df): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x1f7df),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x1f7e4): { /* push eax */ tick(s,UINT32_C(0x1f7e4),1); push(s,s->r[0],32); }
case UINT32_C(0x1f7e5): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x1f7e5),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x1f7ea),32);s->ip=target;return; }
case UINT32_C(0x1f7ea): { /* add esp, 4 */ tick(s,UINT32_C(0x1f7ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7ed): { /* push eax */ tick(s,UINT32_C(0x1f7ed),1); push(s,s->r[0],32); }
case UINT32_C(0x1f7ee): { /* call 0x33c34 */ tick(s,UINT32_C(0x1f7ee),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x1f7f3),32);s->ip=target;return; }
case UINT32_C(0x1f7f3): { /* add esp, 4 */ tick(s,UINT32_C(0x1f7f3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f7f6): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1f7f6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1f7fa): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f7fa),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f800): { /* call 0x339b8 */ tick(s,UINT32_C(0x1f800),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x1f805),32);s->ip=target;return; }
case UINT32_C(0x1f805): { /* add esp, 8 */ tick(s,UINT32_C(0x1f805),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f808): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1f808),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x1f80e): { /* push 0x2f */ tick(s,UINT32_C(0x1f80e),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x1f810): { /* call 0x33e0c */ tick(s,UINT32_C(0x1f810),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x1f815),32);s->ip=target;return; }
case UINT32_C(0x1f815): { /* add esp, 8 */ tick(s,UINT32_C(0x1f815),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f818): { /* call 0x34170 */ tick(s,UINT32_C(0x1f818),5); uint32_t target=UINT32_C(0x34170);push(s,UINT32_C(0x1f81d),32);s->ip=target;return; }
case UINT32_C(0x1f81d): { /* call 0x34190 */ tick(s,UINT32_C(0x1f81d),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x1f822),32);s->ip=target;return; }
case UINT32_C(0x1f822): { /* call 0x34210 */ tick(s,UINT32_C(0x1f822),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x1f827),32);s->ip=target;return; }
case UINT32_C(0x1f827): { /* mov al, 1 */ tick(s,UINT32_C(0x1f827),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f829): { /* add esp, 0x30 */ tick(s,UINT32_C(0x1f829),3); uint32_t a=s->r[4],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f82c): { /* pop ebp */ tick(s,UINT32_C(0x1f82c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1f82d): { /* pop edi */ tick(s,UINT32_C(0x1f82d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f82e): { /* pop esi */ tick(s,UINT32_C(0x1f82e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1f82f): { /* pop ebx */ tick(s,UINT32_C(0x1f82f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f830): { /* ret  */ tick(s,UINT32_C(0x1f830),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f840): { /* push edi */ tick(s,UINT32_C(0x1f840),1); push(s,s->r[7],32); }
case UINT32_C(0x1f841): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f841),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f844): { /* mov edx, esi */ tick(s,UINT32_C(0x1f844),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f846): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x1f846),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1f84a): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f84a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f84e): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1f84e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f850): { /* mov byte ptr [esp + 1], al */ tick(s,UINT32_C(0x1f850),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f854): { /* mov edi, esi */ tick(s,UINT32_C(0x1f854),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f856): { /* mov esi, esp */ tick(s,UINT32_C(0x1f856),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f858): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f858),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f859): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f859),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f85a): { /* mov eax, edx */ tick(s,UINT32_C(0x1f85a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f85c): { /* add esp, 8 */ tick(s,UINT32_C(0x1f85c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f85f): { /* pop edi */ tick(s,UINT32_C(0x1f85f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f860): { /* ret  */ tick(s,UINT32_C(0x1f860),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f864): { /* push edi */ tick(s,UINT32_C(0x1f864),1); push(s,s->r[7],32); }
case UINT32_C(0x1f865): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f865),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f868): { /* mov edx, esi */ tick(s,UINT32_C(0x1f868),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f86a): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x1f86a),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1f86e): { /* mov al, byte ptr [0x66d58] */ tick(s,UINT32_C(0x1f86e),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f873): { /* mov byte ptr [esp + 1], al */ tick(s,UINT32_C(0x1f873),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f877): { /* mov edi, esi */ tick(s,UINT32_C(0x1f877),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f879): { /* mov esi, esp */ tick(s,UINT32_C(0x1f879),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f87b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f87b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f87c): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f87c),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f87d): { /* mov eax, edx */ tick(s,UINT32_C(0x1f87d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f87f): { /* add esp, 8 */ tick(s,UINT32_C(0x1f87f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f882): { /* pop edi */ tick(s,UINT32_C(0x1f882),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f883): { /* ret  */ tick(s,UINT32_C(0x1f883),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f884): { /* push edi */ tick(s,UINT32_C(0x1f884),1); push(s,s->r[7],32); }
case UINT32_C(0x1f885): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f885),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f888): { /* mov edx, esi */ tick(s,UINT32_C(0x1f888),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f88a): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1f88a),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1f88e): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f88e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f892): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1f892),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1f894): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x1f894),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f898): { /* mov edi, esi */ tick(s,UINT32_C(0x1f898),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f89a): { /* mov esi, esp */ tick(s,UINT32_C(0x1f89a),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f89c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f89c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f89d): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f89d),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f89e): { /* mov eax, edx */ tick(s,UINT32_C(0x1f89e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f8a0): { /* add esp, 8 */ tick(s,UINT32_C(0x1f8a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8a3): { /* pop edi */ tick(s,UINT32_C(0x1f8a3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f8a4): { /* ret  */ tick(s,UINT32_C(0x1f8a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f8a8): { /* push edi */ tick(s,UINT32_C(0x1f8a8),1); push(s,s->r[7],32); }
case UINT32_C(0x1f8a9): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f8a9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8ac): { /* mov edx, esi */ tick(s,UINT32_C(0x1f8ac),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f8ae): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1f8ae),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1f8b2): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f8b2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f8b6): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x1f8b6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x1f8b9): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x1f8b9),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f8bd): { /* mov edi, esi */ tick(s,UINT32_C(0x1f8bd),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f8bf): { /* mov esi, esp */ tick(s,UINT32_C(0x1f8bf),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f8c1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f8c1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f8c2): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f8c2),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f8c3): { /* mov eax, edx */ tick(s,UINT32_C(0x1f8c3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f8c5): { /* add esp, 8 */ tick(s,UINT32_C(0x1f8c5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8c8): { /* pop edi */ tick(s,UINT32_C(0x1f8c8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f8c9): { /* ret  */ tick(s,UINT32_C(0x1f8c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f8cc): { /* push edi */ tick(s,UINT32_C(0x1f8cc),1); push(s,s->r[7],32); }
case UINT32_C(0x1f8cd): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f8cd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8d0): { /* mov edx, esi */ tick(s,UINT32_C(0x1f8d0),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1f8d2): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1f8d2),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1f8d6): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f8d6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f8da): { /* movsx eax, byte ptr [eax] */ tick(s,UINT32_C(0x1f8da),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x1f8dd): { /* mov dword ptr [esp + 1], eax */ tick(s,UINT32_C(0x1f8dd),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1f8e1): { /* mov edi, esi */ tick(s,UINT32_C(0x1f8e1),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f8e3): { /* mov esi, esp */ tick(s,UINT32_C(0x1f8e3),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f8e5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f8e5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f8e6): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f8e6),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f8e7): { /* mov eax, edx */ tick(s,UINT32_C(0x1f8e7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1f8e9): { /* add esp, 8 */ tick(s,UINT32_C(0x1f8e9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8ec): { /* pop edi */ tick(s,UINT32_C(0x1f8ec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f8ed): { /* ret  */ tick(s,UINT32_C(0x1f8ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f8f0): { /* push edi */ tick(s,UINT32_C(0x1f8f0),1); push(s,s->r[7],32); }
case UINT32_C(0x1f8f1): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f8f1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f8f4): { /* mov eax, esi */ tick(s,UINT32_C(0x1f8f4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1f8f6): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f8f6),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f8fa): { /* mov byte ptr [esp], 2 */ tick(s,UINT32_C(0x1f8fa),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x2),8); }
case UINT32_C(0x1f8fe): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x1f8fe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f901): { /* je 0x1f907 */ tick(s,UINT32_C(0x1f901),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f907);return;} }
case UINT32_C(0x1f903): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x1f903),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1f905): { /* jmp 0x1f90c */ tick(s,UINT32_C(0x1f905),2); s->ip=UINT32_C(0x1f90c);return; }
case UINT32_C(0x1f907): { /* mov edx, 0x60e24 */ tick(s,UINT32_C(0x1f907),5); s->r[2]=(UINT32_C(0x60e24)); }
case UINT32_C(0x1f90c): { /* mov dword ptr [esp + 1], edx */ tick(s,UINT32_C(0x1f90c),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f910): { /* mov edi, eax */ tick(s,UINT32_C(0x1f910),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1f912): { /* mov esi, esp */ tick(s,UINT32_C(0x1f912),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f914): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f914),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f915): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f915),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f916): { /* add esp, 8 */ tick(s,UINT32_C(0x1f916),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f919): { /* pop edi */ tick(s,UINT32_C(0x1f919),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f91a): { /* ret  */ tick(s,UINT32_C(0x1f91a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f91c): { /* push edi */ tick(s,UINT32_C(0x1f91c),1); push(s,s->r[7],32); }
case UINT32_C(0x1f91d): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f91d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f920): { /* mov eax, esi */ tick(s,UINT32_C(0x1f920),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1f922): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1f922),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1f926): { /* mov byte ptr [esp], 2 */ tick(s,UINT32_C(0x1f926),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x2),8); }
case UINT32_C(0x1f92a): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x1f92a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f92d): { /* je 0x1f933 */ tick(s,UINT32_C(0x1f92d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1f933);return;} }
case UINT32_C(0x1f92f): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x1f92f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1f931): { /* jmp 0x1f938 */ tick(s,UINT32_C(0x1f931),2); s->ip=UINT32_C(0x1f938);return; }
case UINT32_C(0x1f933): { /* mov edx, 0x60e24 */ tick(s,UINT32_C(0x1f933),5); s->r[2]=(UINT32_C(0x60e24)); }
case UINT32_C(0x1f938): { /* mov dword ptr [esp + 1], edx */ tick(s,UINT32_C(0x1f938),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1f93c): { /* mov edi, eax */ tick(s,UINT32_C(0x1f93c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1f93e): { /* mov esi, esp */ tick(s,UINT32_C(0x1f93e),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f940): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f940),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f941): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f941),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f942): { /* add esp, 8 */ tick(s,UINT32_C(0x1f942),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f945): { /* pop edi */ tick(s,UINT32_C(0x1f945),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f946): { /* ret  */ tick(s,UINT32_C(0x1f946),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f948): { /* push ebx */ tick(s,UINT32_C(0x1f948),1); push(s,s->r[3],32); }
case UINT32_C(0x1f949): { /* push edi */ tick(s,UINT32_C(0x1f949),1); push(s,s->r[7],32); }
case UINT32_C(0x1f94a): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f94a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f94d): { /* mov eax, esi */ tick(s,UINT32_C(0x1f94d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1f94f): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x1f94f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1f953): { /* mov edx, dword ptr [0x66d75] */ tick(s,UINT32_C(0x1f953),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66d75))),32)); }
case UINT32_C(0x1f959): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1f959),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1f95d): { /* mov bl, byte ptr [ebx] */ tick(s,UINT32_C(0x1f95d),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f95f): { /* cmp bl, byte ptr [edx] */ tick(s,UINT32_C(0x1f95f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1f961): { /* sete dl */ tick(s,UINT32_C(0x1f961),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1f964): { /* mov byte ptr [esp + 1], dl */ tick(s,UINT32_C(0x1f964),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1f968): { /* mov edi, esi */ tick(s,UINT32_C(0x1f968),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f96a): { /* mov esi, esp */ tick(s,UINT32_C(0x1f96a),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f96c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f96c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f96d): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f96d),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f96e): { /* add esp, 8 */ tick(s,UINT32_C(0x1f96e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f971): { /* pop edi */ tick(s,UINT32_C(0x1f971),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f972): { /* pop ebx */ tick(s,UINT32_C(0x1f972),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f973): { /* ret  */ tick(s,UINT32_C(0x1f973),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f974): { /* push edi */ tick(s,UINT32_C(0x1f974),1); push(s,s->r[7],32); }
case UINT32_C(0x1f975): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f975),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f978): { /* mov eax, esi */ tick(s,UINT32_C(0x1f978),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1f97a): { /* mov byte ptr [esp], 4 */ tick(s,UINT32_C(0x1f97a),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x4),8); }
case UINT32_C(0x1f97e): { /* mov edi, esi */ tick(s,UINT32_C(0x1f97e),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1f980): { /* mov esi, esp */ tick(s,UINT32_C(0x1f980),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f982): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f982),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f983): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f983),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f984): { /* add esp, 8 */ tick(s,UINT32_C(0x1f984),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f987): { /* pop edi */ tick(s,UINT32_C(0x1f987),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f988): { /* ret  */ tick(s,UINT32_C(0x1f988),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f98c): { /* push ebx */ tick(s,UINT32_C(0x1f98c),1); push(s,s->r[3],32); }
case UINT32_C(0x1f98d): { /* push edi */ tick(s,UINT32_C(0x1f98d),1); push(s,s->r[7],32); }
case UINT32_C(0x1f98e): { /* sub esp, 8 */ tick(s,UINT32_C(0x1f98e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f991): { /* mov ebx, esi */ tick(s,UINT32_C(0x1f991),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1f993): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1f993),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1f997): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x1f997),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x1f999): { /* call 0x16a54 */ tick(s,UINT32_C(0x1f999),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1f99e),32);s->ip=target;return; }
case UINT32_C(0x1f99e): { /* add esp, 4 */ tick(s,UINT32_C(0x1f99e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f9a1): { /* mov byte ptr [esp], 3 */ tick(s,UINT32_C(0x1f9a1),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x3),8); }
case UINT32_C(0x1f9a5): { /* cmp eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x1f9a5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f9ab): { /* jne 0x1f9ba */ tick(s,UINT32_C(0x1f9ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f9ba);return;} }
case UINT32_C(0x1f9ad): { /* mov dword ptr [esp + 1], 0x60e28 */ tick(s,UINT32_C(0x1f9ad),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e28),32); }
case UINT32_C(0x1f9b5): { /* jmp 0x1fb2a */ tick(s,UINT32_C(0x1f9b5),5); s->ip=UINT32_C(0x1fb2a);return; }
case UINT32_C(0x1f9ba): { /* cmp eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x1f9ba),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f9c0): { /* jne 0x1f9d8 */ tick(s,UINT32_C(0x1f9c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f9d8);return;} }
case UINT32_C(0x1f9c2): { /* mov dword ptr [esp + 1], 0x60e30 */ tick(s,UINT32_C(0x1f9c2),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e30),32); }
case UINT32_C(0x1f9ca): { /* mov edi, ebx */ tick(s,UINT32_C(0x1f9ca),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1f9cc): { /* mov esi, esp */ tick(s,UINT32_C(0x1f9cc),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f9ce): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f9ce),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f9cf): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f9cf),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f9d0): { /* mov eax, ebx */ tick(s,UINT32_C(0x1f9d0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1f9d2): { /* add esp, 8 */ tick(s,UINT32_C(0x1f9d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f9d5): { /* pop edi */ tick(s,UINT32_C(0x1f9d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f9d6): { /* pop ebx */ tick(s,UINT32_C(0x1f9d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f9d7): { /* ret  */ tick(s,UINT32_C(0x1f9d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f9d8): { /* cmp eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x1f9d8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f9de): { /* jne 0x1f9f6 */ tick(s,UINT32_C(0x1f9de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1f9f6);return;} }
case UINT32_C(0x1f9e0): { /* mov dword ptr [esp + 1], 0x60e40 */ tick(s,UINT32_C(0x1f9e0),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e40),32); }
case UINT32_C(0x1f9e8): { /* mov edi, ebx */ tick(s,UINT32_C(0x1f9e8),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1f9ea): { /* mov esi, esp */ tick(s,UINT32_C(0x1f9ea),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1f9ec): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1f9ec),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1f9ed): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1f9ed),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1f9ee): { /* mov eax, ebx */ tick(s,UINT32_C(0x1f9ee),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1f9f0): { /* add esp, 8 */ tick(s,UINT32_C(0x1f9f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1f9f3): { /* pop edi */ tick(s,UINT32_C(0x1f9f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1f9f4): { /* pop ebx */ tick(s,UINT32_C(0x1f9f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1f9f5): { /* ret  */ tick(s,UINT32_C(0x1f9f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1f9f6): { /* cmp eax, dword ptr [0x6cd08] */ tick(s,UINT32_C(0x1f9f6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1f9fc): { /* jne 0x1fa14 */ tick(s,UINT32_C(0x1f9fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa14);return;} }
case UINT32_C(0x1f9fe): { /* mov dword ptr [esp + 1], 0x60e4c */ tick(s,UINT32_C(0x1f9fe),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e4c),32); }
case UINT32_C(0x1fa06): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fa06),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fa08): { /* mov esi, esp */ tick(s,UINT32_C(0x1fa08),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fa0a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fa0a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fa0b): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fa0b),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fa0c): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fa0c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fa0e): { /* add esp, 8 */ tick(s,UINT32_C(0x1fa0e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa11): { /* pop edi */ tick(s,UINT32_C(0x1fa11),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fa12): { /* pop ebx */ tick(s,UINT32_C(0x1fa12),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fa13): { /* ret  */ tick(s,UINT32_C(0x1fa13),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fa14): { /* cmp eax, dword ptr [0x6cd04] */ tick(s,UINT32_C(0x1fa14),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa1a): { /* jne 0x1fa32 */ tick(s,UINT32_C(0x1fa1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa32);return;} }
case UINT32_C(0x1fa1c): { /* mov dword ptr [esp + 1], 0x60e5c */ tick(s,UINT32_C(0x1fa1c),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e5c),32); }
case UINT32_C(0x1fa24): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fa24),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fa26): { /* mov esi, esp */ tick(s,UINT32_C(0x1fa26),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fa28): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fa28),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fa29): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fa29),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fa2a): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fa2a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fa2c): { /* add esp, 8 */ tick(s,UINT32_C(0x1fa2c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa2f): { /* pop edi */ tick(s,UINT32_C(0x1fa2f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fa30): { /* pop ebx */ tick(s,UINT32_C(0x1fa30),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fa31): { /* ret  */ tick(s,UINT32_C(0x1fa31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fa32): { /* cmp eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x1fa32),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa38): { /* jne 0x1fa50 */ tick(s,UINT32_C(0x1fa38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa50);return;} }
case UINT32_C(0x1fa3a): { /* mov dword ptr [esp + 1], 0x60e6c */ tick(s,UINT32_C(0x1fa3a),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e6c),32); }
case UINT32_C(0x1fa42): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fa42),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fa44): { /* mov esi, esp */ tick(s,UINT32_C(0x1fa44),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fa46): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fa46),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fa47): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fa47),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fa48): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fa48),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fa4a): { /* add esp, 8 */ tick(s,UINT32_C(0x1fa4a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa4d): { /* pop edi */ tick(s,UINT32_C(0x1fa4d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fa4e): { /* pop ebx */ tick(s,UINT32_C(0x1fa4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fa4f): { /* ret  */ tick(s,UINT32_C(0x1fa4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fa50): { /* cmp eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x1fa50),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa56): { /* jne 0x1fa6e */ tick(s,UINT32_C(0x1fa56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa6e);return;} }
case UINT32_C(0x1fa58): { /* mov dword ptr [esp + 1], 0x60e7c */ tick(s,UINT32_C(0x1fa58),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e7c),32); }
case UINT32_C(0x1fa60): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fa60),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fa62): { /* mov esi, esp */ tick(s,UINT32_C(0x1fa62),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fa64): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fa64),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fa65): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fa65),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fa66): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fa66),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fa68): { /* add esp, 8 */ tick(s,UINT32_C(0x1fa68),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa6b): { /* pop edi */ tick(s,UINT32_C(0x1fa6b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fa6c): { /* pop ebx */ tick(s,UINT32_C(0x1fa6c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fa6d): { /* ret  */ tick(s,UINT32_C(0x1fa6d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fa6e): { /* cmp eax, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x1fa6e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa74): { /* jne 0x1fa8c */ tick(s,UINT32_C(0x1fa74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fa8c);return;} }
case UINT32_C(0x1fa76): { /* mov dword ptr [esp + 1], 0x60e88 */ tick(s,UINT32_C(0x1fa76),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e88),32); }
case UINT32_C(0x1fa7e): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fa7e),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fa80): { /* mov esi, esp */ tick(s,UINT32_C(0x1fa80),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fa82): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fa82),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fa83): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fa83),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fa84): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fa84),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fa86): { /* add esp, 8 */ tick(s,UINT32_C(0x1fa86),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fa89): { /* pop edi */ tick(s,UINT32_C(0x1fa89),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fa8a): { /* pop ebx */ tick(s,UINT32_C(0x1fa8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fa8b): { /* ret  */ tick(s,UINT32_C(0x1fa8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fa8c): { /* cmp eax, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x1fa8c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fa92): { /* jne 0x1faaa */ tick(s,UINT32_C(0x1fa92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1faaa);return;} }
case UINT32_C(0x1fa94): { /* mov dword ptr [esp + 1], 0x60e98 */ tick(s,UINT32_C(0x1fa94),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60e98),32); }
case UINT32_C(0x1fa9c): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fa9c),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fa9e): { /* mov esi, esp */ tick(s,UINT32_C(0x1fa9e),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1faa0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1faa0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1faa1): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1faa1),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1faa2): { /* mov eax, ebx */ tick(s,UINT32_C(0x1faa2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1faa4): { /* add esp, 8 */ tick(s,UINT32_C(0x1faa4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1faa7): { /* pop edi */ tick(s,UINT32_C(0x1faa7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1faa8): { /* pop ebx */ tick(s,UINT32_C(0x1faa8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1faa9): { /* ret  */ tick(s,UINT32_C(0x1faa9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1faaa): { /* cmp eax, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x1faaa),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fab0): { /* jne 0x1fac8 */ tick(s,UINT32_C(0x1fab0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fac8);return;} }
case UINT32_C(0x1fab2): { /* mov dword ptr [esp + 1], 0x60ea4 */ tick(s,UINT32_C(0x1fab2),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60ea4),32); }
case UINT32_C(0x1faba): { /* mov edi, ebx */ tick(s,UINT32_C(0x1faba),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fabc): { /* mov esi, esp */ tick(s,UINT32_C(0x1fabc),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fabe): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fabe),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fabf): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fabf),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fac0): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fac0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fac2): { /* add esp, 8 */ tick(s,UINT32_C(0x1fac2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fac5): { /* pop edi */ tick(s,UINT32_C(0x1fac5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fac6): { /* pop ebx */ tick(s,UINT32_C(0x1fac6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fac7): { /* ret  */ tick(s,UINT32_C(0x1fac7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fac8): { /* cmp eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x1fac8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1face): { /* jne 0x1fae6 */ tick(s,UINT32_C(0x1face),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fae6);return;} }
case UINT32_C(0x1fad0): { /* mov dword ptr [esp + 1], 0x60eac */ tick(s,UINT32_C(0x1fad0),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60eac),32); }
case UINT32_C(0x1fad8): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fad8),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fada): { /* mov esi, esp */ tick(s,UINT32_C(0x1fada),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fadc): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fadc),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fadd): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fadd),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fade): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fade),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fae0): { /* add esp, 8 */ tick(s,UINT32_C(0x1fae0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fae3): { /* pop edi */ tick(s,UINT32_C(0x1fae3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fae4): { /* pop ebx */ tick(s,UINT32_C(0x1fae4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fae5): { /* ret  */ tick(s,UINT32_C(0x1fae5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fae6): { /* cmp eax, dword ptr [0x6cccc] */ tick(s,UINT32_C(0x1fae6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cccc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1faec): { /* jne 0x1fb04 */ tick(s,UINT32_C(0x1faec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fb04);return;} }
case UINT32_C(0x1faee): { /* mov dword ptr [esp + 1], 0x60eb4 */ tick(s,UINT32_C(0x1faee),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60eb4),32); }
case UINT32_C(0x1faf6): { /* mov edi, ebx */ tick(s,UINT32_C(0x1faf6),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1faf8): { /* mov esi, esp */ tick(s,UINT32_C(0x1faf8),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fafa): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fafa),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fafb): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fafb),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fafc): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fafc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fafe): { /* add esp, 8 */ tick(s,UINT32_C(0x1fafe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fb01): { /* pop edi */ tick(s,UINT32_C(0x1fb01),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fb02): { /* pop ebx */ tick(s,UINT32_C(0x1fb02),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fb03): { /* ret  */ tick(s,UINT32_C(0x1fb03),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fb04): { /* cmp eax, dword ptr [0x6ccb4] */ tick(s,UINT32_C(0x1fb04),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccb4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fb0a): { /* jne 0x1fb22 */ tick(s,UINT32_C(0x1fb0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fb22);return;} }
case UINT32_C(0x1fb0c): { /* mov dword ptr [esp + 1], 0x60ec0 */ tick(s,UINT32_C(0x1fb0c),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60ec0),32); }
case UINT32_C(0x1fb14): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fb14),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fb16): { /* mov esi, esp */ tick(s,UINT32_C(0x1fb16),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fb18): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fb18),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fb19): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fb19),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fb1a): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fb1a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fb1c): { /* add esp, 8 */ tick(s,UINT32_C(0x1fb1c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fb1f): { /* pop edi */ tick(s,UINT32_C(0x1fb1f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fb20): { /* pop ebx */ tick(s,UINT32_C(0x1fb20),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fb21): { /* ret  */ tick(s,UINT32_C(0x1fb21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fb22): { /* mov dword ptr [esp + 1], 0x60ec8 */ tick(s,UINT32_C(0x1fb22),8); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),UINT32_C(0x60ec8),32); }
case UINT32_C(0x1fb2a): { /* mov edi, ebx */ tick(s,UINT32_C(0x1fb2a),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1fb2c): { /* mov esi, esp */ tick(s,UINT32_C(0x1fb2c),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fb2e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fb2e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fb2f): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fb2f),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fb30): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fb30),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fb32): { /* add esp, 8 */ tick(s,UINT32_C(0x1fb32),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fb35): { /* pop edi */ tick(s,UINT32_C(0x1fb35),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fb36): { /* pop ebx */ tick(s,UINT32_C(0x1fb36),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fb37): { /* ret  */ tick(s,UINT32_C(0x1fb37),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fb38): { /* push ebx */ tick(s,UINT32_C(0x1fb38),1); push(s,s->r[3],32); }
case UINT32_C(0x1fb39): { /* push esi */ tick(s,UINT32_C(0x1fb39),1); push(s,s->r[6],32); }
case UINT32_C(0x1fb3a): { /* push edi */ tick(s,UINT32_C(0x1fb3a),1); push(s,s->r[7],32); }
case UINT32_C(0x1fb3b): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1fb3b),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1fb3f): { /* xor esi, esi */ tick(s,UINT32_C(0x1fb3f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1fb41): { /* cmp esi, dword ptr [0x67718] */ tick(s,UINT32_C(0x1fb41),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67718))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fb47): { /* jl 0x1fb4f */ tick(s,UINT32_C(0x1fb47),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1fb4f);return;} }
case UINT32_C(0x1fb49): { /* xor al, al */ tick(s,UINT32_C(0x1fb49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fb4b): { /* pop edi */ tick(s,UINT32_C(0x1fb4b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fb4c): { /* pop esi */ tick(s,UINT32_C(0x1fb4c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1fb4d): { /* pop ebx */ tick(s,UINT32_C(0x1fb4d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fb4e): { /* ret  */ tick(s,UINT32_C(0x1fb4e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fb4f): { /* push edi */ tick(s,UINT32_C(0x1fb4f),1); push(s,s->r[7],32); }
case UINT32_C(0x1fb50): { /* mov ebx, esi */ tick(s,UINT32_C(0x1fb50),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1fb52): { /* shl ebx, 4 */ tick(s,UINT32_C(0x1fb52),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x1fb55): { /* push dword ptr [ebx + 0x66eb8] */ tick(s,UINT32_C(0x1fb55),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66eb8) + s->r[3])),32),32); }
case UINT32_C(0x1fb5b): { /* call 0x4a050 */ tick(s,UINT32_C(0x1fb5b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x1fb60),32);s->ip=target;return; }
case UINT32_C(0x1fb60): { /* add esp, 8 */ tick(s,UINT32_C(0x1fb60),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fb63): { /* test eax, eax */ tick(s,UINT32_C(0x1fb63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fb65): { /* jne 0x1fb78 */ tick(s,UINT32_C(0x1fb65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fb78);return;} }
case UINT32_C(0x1fb67): { /* mov ebx, dword ptr [ebx + 0x66ec0] */ tick(s,UINT32_C(0x1fb67),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66ec0) + s->r[3])),32)); }
case UINT32_C(0x1fb6d): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x1fb6d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fb70): { /* je 0x1fb78 */ tick(s,UINT32_C(0x1fb70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fb78);return;} }
case UINT32_C(0x1fb72): { /* mov al, 1 */ tick(s,UINT32_C(0x1fb72),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fb74): { /* pop edi */ tick(s,UINT32_C(0x1fb74),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fb75): { /* pop esi */ tick(s,UINT32_C(0x1fb75),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1fb76): { /* pop ebx */ tick(s,UINT32_C(0x1fb76),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fb77): { /* ret  */ tick(s,UINT32_C(0x1fb77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fb78): { /* inc esi */ tick(s,UINT32_C(0x1fb78),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1fb79): { /* cmp esi, dword ptr [0x67718] */ tick(s,UINT32_C(0x1fb79),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67718))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fb7f): { /* jl 0x1fb4f */ tick(s,UINT32_C(0x1fb7f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1fb4f);return;} }
case UINT32_C(0x1fb81): { /* xor al, al */ tick(s,UINT32_C(0x1fb81),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1fb83): { /* pop edi */ tick(s,UINT32_C(0x1fb83),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fb84): { /* pop esi */ tick(s,UINT32_C(0x1fb84),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1fb85): { /* pop ebx */ tick(s,UINT32_C(0x1fb85),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fb86): { /* ret  */ tick(s,UINT32_C(0x1fb86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fbc0): { /* push ebx */ tick(s,UINT32_C(0x1fbc0),1); push(s,s->r[3],32); }
case UINT32_C(0x1fbc1): { /* push edi */ tick(s,UINT32_C(0x1fbc1),1); push(s,s->r[7],32); }
case UINT32_C(0x1fbc2): { /* push ebp */ tick(s,UINT32_C(0x1fbc2),1); push(s,s->r[5],32); }
case UINT32_C(0x1fbc3): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x1fbc3),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fbc6): { /* mov ebp, esi */ tick(s,UINT32_C(0x1fbc6),2); s->r[5]=(s->r[6]); }
case UINT32_C(0x1fbc8): { /* mov edi, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x1fbc8),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x1fbcc): { /* xor esi, esi */ tick(s,UINT32_C(0x1fbcc),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1fbce): { /* jmp 0x1fc11 */ tick(s,UINT32_C(0x1fbce),2); s->ip=UINT32_C(0x1fc11);return; }
case UINT32_C(0x1fbd0): { /* push edi */ tick(s,UINT32_C(0x1fbd0),1); push(s,s->r[7],32); }
case UINT32_C(0x1fbd1): { /* mov ebx, esi */ tick(s,UINT32_C(0x1fbd1),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1fbd3): { /* shl ebx, 4 */ tick(s,UINT32_C(0x1fbd3),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x1fbd6): { /* push dword ptr [ebx + 0x66eb8] */ tick(s,UINT32_C(0x1fbd6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66eb8) + s->r[3])),32),32); }
case UINT32_C(0x1fbdc): { /* call 0x4a050 */ tick(s,UINT32_C(0x1fbdc),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x1fbe1),32);s->ip=target;return; }
case UINT32_C(0x1fbe1): { /* add esp, 8 */ tick(s,UINT32_C(0x1fbe1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fbe4): { /* test eax, eax */ tick(s,UINT32_C(0x1fbe4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1fbe6): { /* jne 0x1fc10 */ tick(s,UINT32_C(0x1fbe6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fc10);return;} }
case UINT32_C(0x1fbe8): { /* mov eax, dword ptr [ebx + 0x66ec0] */ tick(s,UINT32_C(0x1fbe8),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ec0) + s->r[3])),32)); }
case UINT32_C(0x1fbee): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x1fbee),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fbf1): { /* je 0x1fc10 */ tick(s,UINT32_C(0x1fbf1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc10);return;} }
case UINT32_C(0x1fbf3): { /* mov eax, ebx */ tick(s,UINT32_C(0x1fbf3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1fbf5): { /* push dword ptr [ebx + 0x66ebc] */ tick(s,UINT32_C(0x1fbf5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66ebc) + s->r[3])),32),32); }
case UINT32_C(0x1fbfb): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x1fbfb),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1fbff): { /* call dword ptr [eax + 0x66ec4] */ tick(s,UINT32_C(0x1fbff),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x66ec4) + s->r[0])),32);push(s,UINT32_C(0x1fc05),32);s->ip=target;return; }
case UINT32_C(0x1fc05): { /* add esp, 4 */ tick(s,UINT32_C(0x1fc05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc08): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x1fc08),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1fc0c): { /* mov esi, esp */ tick(s,UINT32_C(0x1fc0c),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1fc0e): { /* jmp 0x1fc26 */ tick(s,UINT32_C(0x1fc0e),2); s->ip=UINT32_C(0x1fc26);return; }
case UINT32_C(0x1fc10): { /* inc esi */ tick(s,UINT32_C(0x1fc10),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1fc11): { /* cmp esi, dword ptr [0x67718] */ tick(s,UINT32_C(0x1fc11),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67718))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fc17): { /* jl 0x1fbd0 */ tick(s,UINT32_C(0x1fc17),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1fbd0);return;} }
case UINT32_C(0x1fc19): { /* mov byte ptr [esp + 0x10], 5 */ tick(s,UINT32_C(0x1fc19),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x5),8); }
case UINT32_C(0x1fc1e): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x1fc1e),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1fc22): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x1fc22),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1fc26): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fc26),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fc27): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fc27),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fc28): { /* mov edi, ebp */ tick(s,UINT32_C(0x1fc28),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x1fc2a): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1fc2a),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1fc2e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1fc2e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1fc2f): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1fc2f),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1fc30): { /* mov eax, ebp */ tick(s,UINT32_C(0x1fc30),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x1fc32): { /* add esp, 0x18 */ tick(s,UINT32_C(0x1fc32),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc35): { /* pop ebp */ tick(s,UINT32_C(0x1fc35),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1fc36): { /* pop edi */ tick(s,UINT32_C(0x1fc36),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1fc37): { /* pop ebx */ tick(s,UINT32_C(0x1fc37),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1fc38): { /* ret  */ tick(s,UINT32_C(0x1fc38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fc3c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1fc3c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1fc40): { /* push 0x612c0 */ tick(s,UINT32_C(0x1fc40),5); push(s,UINT32_C(0x612c0),32); }
case UINT32_C(0x1fc45): { /* push 0x6f2f8 */ tick(s,UINT32_C(0x1fc45),5); push(s,UINT32_C(0x6f2f8),32); }
case UINT32_C(0x1fc4a): { /* call 0x4a279 */ tick(s,UINT32_C(0x1fc4a),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x1fc4f),32);s->ip=target;return; }
case UINT32_C(0x1fc4f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1fc4f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc52): { /* mov eax, 0x6f2f8 */ tick(s,UINT32_C(0x1fc52),5); s->r[0]=(UINT32_C(0x6f2f8)); }
case UINT32_C(0x1fc57): { /* ret  */ tick(s,UINT32_C(0x1fc57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1fc58): { /* push ebx */ tick(s,UINT32_C(0x1fc58),1); push(s,s->r[3],32); }
case UINT32_C(0x1fc59): { /* push esi */ tick(s,UINT32_C(0x1fc59),1); push(s,s->r[6],32); }
case UINT32_C(0x1fc5a): { /* sub esp, 0x64 */ tick(s,UINT32_C(0x1fc5a),3); uint32_t a=s->r[4],b=UINT32_C(0x64),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc5d): { /* cmp byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x1fc5d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fc64): { /* je 0x1fc6d */ tick(s,UINT32_C(0x1fc64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc6d);return;} }
case UINT32_C(0x1fc66): { /* push 0x612c8 */ tick(s,UINT32_C(0x1fc66),5); push(s,UINT32_C(0x612c8),32); }
case UINT32_C(0x1fc6b): { /* jmp 0x1fc72 */ tick(s,UINT32_C(0x1fc6b),2); s->ip=UINT32_C(0x1fc72);return; }
case UINT32_C(0x1fc6d): { /* push 0x612d4 */ tick(s,UINT32_C(0x1fc6d),5); push(s,UINT32_C(0x612d4),32); }
case UINT32_C(0x1fc72): { /* call 0x39434 */ tick(s,UINT32_C(0x1fc72),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fc77),32);s->ip=target;return; }
case UINT32_C(0x1fc77): { /* add esp, 4 */ tick(s,UINT32_C(0x1fc77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc7a): { /* cmp byte ptr [0x66e86], 0 */ tick(s,UINT32_C(0x1fc7a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e86))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fc81): { /* je 0x1fc9d */ tick(s,UINT32_C(0x1fc81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fc9d);return;} }
case UINT32_C(0x1fc83): { /* push 0x612e4 */ tick(s,UINT32_C(0x1fc83),5); push(s,UINT32_C(0x612e4),32); }
case UINT32_C(0x1fc88): { /* call 0x39434 */ tick(s,UINT32_C(0x1fc88),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fc8d),32);s->ip=target;return; }
case UINT32_C(0x1fc8d): { /* add esp, 4 */ tick(s,UINT32_C(0x1fc8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc90): { /* push 0x612f0 */ tick(s,UINT32_C(0x1fc90),5); push(s,UINT32_C(0x612f0),32); }
case UINT32_C(0x1fc95): { /* call 0x39434 */ tick(s,UINT32_C(0x1fc95),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fc9a),32);s->ip=target;return; }
case UINT32_C(0x1fc9a): { /* add esp, 4 */ tick(s,UINT32_C(0x1fc9a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fc9d): { /* push 0x612fc */ tick(s,UINT32_C(0x1fc9d),5); push(s,UINT32_C(0x612fc),32); }
case UINT32_C(0x1fca2): { /* call 0x39434 */ tick(s,UINT32_C(0x1fca2),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fca7),32);s->ip=target;return; }
case UINT32_C(0x1fca7): { /* add esp, 4 */ tick(s,UINT32_C(0x1fca7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fcaa): { /* push 0x61304 */ tick(s,UINT32_C(0x1fcaa),5); push(s,UINT32_C(0x61304),32); }
case UINT32_C(0x1fcaf): { /* call 0x39434 */ tick(s,UINT32_C(0x1fcaf),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fcb4),32);s->ip=target;return; }
case UINT32_C(0x1fcb4): { /* add esp, 4 */ tick(s,UINT32_C(0x1fcb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fcb7): { /* push 0x61310 */ tick(s,UINT32_C(0x1fcb7),5); push(s,UINT32_C(0x61310),32); }
case UINT32_C(0x1fcbc): { /* call 0x39434 */ tick(s,UINT32_C(0x1fcbc),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fcc1),32);s->ip=target;return; }
case UINT32_C(0x1fcc1): { /* add esp, 4 */ tick(s,UINT32_C(0x1fcc1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fcc4): { /* push 0x61314 */ tick(s,UINT32_C(0x1fcc4),5); push(s,UINT32_C(0x61314),32); }
case UINT32_C(0x1fcc9): { /* call 0x39434 */ tick(s,UINT32_C(0x1fcc9),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fcce),32);s->ip=target;return; }
case UINT32_C(0x1fcce): { /* add esp, 4 */ tick(s,UINT32_C(0x1fcce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fcd1): { /* push 0x6131c */ tick(s,UINT32_C(0x1fcd1),5); push(s,UINT32_C(0x6131c),32); }
case UINT32_C(0x1fcd6): { /* push 0x61268 */ tick(s,UINT32_C(0x1fcd6),5); push(s,UINT32_C(0x61268),32); }
case UINT32_C(0x1fcdb): { /* call 0x35110 */ tick(s,UINT32_C(0x1fcdb),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x1fce0),32);s->ip=target;return; }
case UINT32_C(0x1fce0): { /* add esp, 8 */ tick(s,UINT32_C(0x1fce0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fce3): { /* push eax */ tick(s,UINT32_C(0x1fce3),1); push(s,s->r[0],32); }
case UINT32_C(0x1fce4): { /* call 0x39434 */ tick(s,UINT32_C(0x1fce4),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fce9),32);s->ip=target;return; }
case UINT32_C(0x1fce9): { /* add esp, 4 */ tick(s,UINT32_C(0x1fce9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fcec): { /* push 0x61310 */ tick(s,UINT32_C(0x1fcec),5); push(s,UINT32_C(0x61310),32); }
case UINT32_C(0x1fcf1): { /* call 0x39434 */ tick(s,UINT32_C(0x1fcf1),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fcf6),32);s->ip=target;return; }
case UINT32_C(0x1fcf6): { /* add esp, 4 */ tick(s,UINT32_C(0x1fcf6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fcf9): { /* push 0x61320 */ tick(s,UINT32_C(0x1fcf9),5); push(s,UINT32_C(0x61320),32); }
case UINT32_C(0x1fcfe): { /* call 0x39434 */ tick(s,UINT32_C(0x1fcfe),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fd03),32);s->ip=target;return; }
case UINT32_C(0x1fd03): { /* add esp, 4 */ tick(s,UINT32_C(0x1fd03),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd06): { /* push dword ptr [0x66c7c] */ tick(s,UINT32_C(0x1fd06),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c7c))),32),32); }
case UINT32_C(0x1fd0c): { /* push 0x61348 */ tick(s,UINT32_C(0x1fd0c),5); push(s,UINT32_C(0x61348),32); }
case UINT32_C(0x1fd11): { /* call 0x35110 */ tick(s,UINT32_C(0x1fd11),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x1fd16),32);s->ip=target;return; }
case UINT32_C(0x1fd16): { /* add esp, 8 */ tick(s,UINT32_C(0x1fd16),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd19): { /* push eax */ tick(s,UINT32_C(0x1fd19),1); push(s,s->r[0],32); }
case UINT32_C(0x1fd1a): { /* call 0x39434 */ tick(s,UINT32_C(0x1fd1a),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fd1f),32);s->ip=target;return; }
case UINT32_C(0x1fd1f): { /* add esp, 4 */ tick(s,UINT32_C(0x1fd1f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd22): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1fd22),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1fd24): { /* jmp 0x1fd52 */ tick(s,UINT32_C(0x1fd24),2); s->ip=UINT32_C(0x1fd52);return; }
case UINT32_C(0x1fd26): { /* movzx eax, byte ptr [eax + 4] */ tick(s,UINT32_C(0x1fd26),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)); }
case UINT32_C(0x1fd2a): { /* push eax */ tick(s,UINT32_C(0x1fd2a),1); push(s,s->r[0],32); }
case UINT32_C(0x1fd2b): { /* push 0x61350 */ tick(s,UINT32_C(0x1fd2b),5); push(s,UINT32_C(0x61350),32); }
case UINT32_C(0x1fd30): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x1fd30),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1fd34): { /* push eax */ tick(s,UINT32_C(0x1fd34),1); push(s,s->r[0],32); }
case UINT32_C(0x1fd35): { /* call 0x4a279 */ tick(s,UINT32_C(0x1fd35),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x1fd3a),32);s->ip=target;return; }
case UINT32_C(0x1fd3a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1fd3a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd3d): { /* mov eax, esp */ tick(s,UINT32_C(0x1fd3d),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1fd3f): { /* push eax */ tick(s,UINT32_C(0x1fd3f),1); push(s,s->r[0],32); }
case UINT32_C(0x1fd40): { /* mov eax, dword ptr [0x66ca1] */ tick(s,UINT32_C(0x1fd40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca1))),32)); }
case UINT32_C(0x1fd45): { /* push dword ptr [esi + eax + 5] */ tick(s,UINT32_C(0x1fd45),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x1fd49): { /* call 0x393d0 */ tick(s,UINT32_C(0x1fd49),5); uint32_t target=UINT32_C(0x393d0);push(s,UINT32_C(0x1fd4e),32);s->ip=target;return; }
case UINT32_C(0x1fd4e): { /* add esp, 8 */ tick(s,UINT32_C(0x1fd4e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd51): { /* inc ebx */ tick(s,UINT32_C(0x1fd51),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1fd52): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x1fd52),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x1fd59): { /* lea esi, [ebx + eax] */ tick(s,UINT32_C(0x1fd59),3); s->r[6]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x1fd5c): { /* mov eax, dword ptr [0x66ca1] */ tick(s,UINT32_C(0x1fd5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca1))),32)); }
case UINT32_C(0x1fd61): { /* add eax, esi */ tick(s,UINT32_C(0x1fd61),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1fd63): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x1fd63),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1fd66): { /* jne 0x1fd26 */ tick(s,UINT32_C(0x1fd66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1fd26);return;} }
case UINT32_C(0x1fd68): { /* push 0x6136c */ tick(s,UINT32_C(0x1fd68),5); push(s,UINT32_C(0x6136c),32); }
case UINT32_C(0x1fd6d): { /* call 0x39434 */ tick(s,UINT32_C(0x1fd6d),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fd72),32);s->ip=target;return; }
case UINT32_C(0x1fd72): { /* add esp, 4 */ tick(s,UINT32_C(0x1fd72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd75): { /* push 0x61394 */ tick(s,UINT32_C(0x1fd75),5); push(s,UINT32_C(0x61394),32); }
case UINT32_C(0x1fd7a): { /* call 0x39434 */ tick(s,UINT32_C(0x1fd7a),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fd7f),32);s->ip=target;return; }
case UINT32_C(0x1fd7f): { /* add esp, 4 */ tick(s,UINT32_C(0x1fd7f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd82): { /* push 0x613c4 */ tick(s,UINT32_C(0x1fd82),5); push(s,UINT32_C(0x613c4),32); }
case UINT32_C(0x1fd87): { /* call 0x39434 */ tick(s,UINT32_C(0x1fd87),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fd8c),32);s->ip=target;return; }
case UINT32_C(0x1fd8c): { /* add esp, 4 */ tick(s,UINT32_C(0x1fd8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd8f): { /* push 0x613ec */ tick(s,UINT32_C(0x1fd8f),5); push(s,UINT32_C(0x613ec),32); }
case UINT32_C(0x1fd94): { /* call 0x39434 */ tick(s,UINT32_C(0x1fd94),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fd99),32);s->ip=target;return; }
case UINT32_C(0x1fd99): { /* add esp, 4 */ tick(s,UINT32_C(0x1fd99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fd9c): { /* push 0x6140c */ tick(s,UINT32_C(0x1fd9c),5); push(s,UINT32_C(0x6140c),32); }
case UINT32_C(0x1fda1): { /* call 0x39434 */ tick(s,UINT32_C(0x1fda1),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fda6),32);s->ip=target;return; }
case UINT32_C(0x1fda6): { /* add esp, 4 */ tick(s,UINT32_C(0x1fda6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fda9): { /* push 0x61430 */ tick(s,UINT32_C(0x1fda9),5); push(s,UINT32_C(0x61430),32); }
case UINT32_C(0x1fdae): { /* call 0x39434 */ tick(s,UINT32_C(0x1fdae),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fdb3),32);s->ip=target;return; }
case UINT32_C(0x1fdb3): { /* add esp, 4 */ tick(s,UINT32_C(0x1fdb3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fdb6): { /* push 0x61440 */ tick(s,UINT32_C(0x1fdb6),5); push(s,UINT32_C(0x61440),32); }
case UINT32_C(0x1fdbb): { /* call 0x39434 */ tick(s,UINT32_C(0x1fdbb),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fdc0),32);s->ip=target;return; }
case UINT32_C(0x1fdc0): { /* add esp, 4 */ tick(s,UINT32_C(0x1fdc0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fdc3): { /* push 0x6146c */ tick(s,UINT32_C(0x1fdc3),5); push(s,UINT32_C(0x6146c),32); }
case UINT32_C(0x1fdc8): { /* call 0x39434 */ tick(s,UINT32_C(0x1fdc8),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fdcd),32);s->ip=target;return; }
case UINT32_C(0x1fdcd): { /* add esp, 4 */ tick(s,UINT32_C(0x1fdcd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fdd0): { /* push 0x61494 */ tick(s,UINT32_C(0x1fdd0),5); push(s,UINT32_C(0x61494),32); }
case UINT32_C(0x1fdd5): { /* call 0x39434 */ tick(s,UINT32_C(0x1fdd5),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fdda),32);s->ip=target;return; }
case UINT32_C(0x1fdda): { /* add esp, 4 */ tick(s,UINT32_C(0x1fdda),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fddd): { /* push 0x614c0 */ tick(s,UINT32_C(0x1fddd),5); push(s,UINT32_C(0x614c0),32); }
case UINT32_C(0x1fde2): { /* call 0x39434 */ tick(s,UINT32_C(0x1fde2),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fde7),32);s->ip=target;return; }
case UINT32_C(0x1fde7): { /* add esp, 4 */ tick(s,UINT32_C(0x1fde7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fdea): { /* push 0x614ec */ tick(s,UINT32_C(0x1fdea),5); push(s,UINT32_C(0x614ec),32); }
case UINT32_C(0x1fdef): { /* call 0x39434 */ tick(s,UINT32_C(0x1fdef),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fdf4),32);s->ip=target;return; }
case UINT32_C(0x1fdf4): { /* add esp, 4 */ tick(s,UINT32_C(0x1fdf4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fdf7): { /* push 0x6151c */ tick(s,UINT32_C(0x1fdf7),5); push(s,UINT32_C(0x6151c),32); }
case UINT32_C(0x1fdfc): { /* call 0x39434 */ tick(s,UINT32_C(0x1fdfc),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe01),32);s->ip=target;return; }
case UINT32_C(0x1fe01): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe04): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x1fe04),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fe0b): { /* je 0x1fe21 */ tick(s,UINT32_C(0x1fe0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fe21);return;} }
case UINT32_C(0x1fe0d): { /* push 0x61554 */ tick(s,UINT32_C(0x1fe0d),5); push(s,UINT32_C(0x61554),32); }
case UINT32_C(0x1fe12): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe12),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe17),32);s->ip=target;return; }
case UINT32_C(0x1fe17): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe17),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe1a): { /* push 0x615d0 */ tick(s,UINT32_C(0x1fe1a),5); push(s,UINT32_C(0x615d0),32); }
case UINT32_C(0x1fe1f): { /* jmp 0x1fe26 */ tick(s,UINT32_C(0x1fe1f),2); s->ip=UINT32_C(0x1fe26);return; }
case UINT32_C(0x1fe21): { /* push 0x6164c */ tick(s,UINT32_C(0x1fe21),5); push(s,UINT32_C(0x6164c),32); }
case UINT32_C(0x1fe26): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe26),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe2b),32);s->ip=target;return; }
case UINT32_C(0x1fe2b): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe2b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe2e): { /* push 0x6167c */ tick(s,UINT32_C(0x1fe2e),5); push(s,UINT32_C(0x6167c),32); }
case UINT32_C(0x1fe33): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe33),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe38),32);s->ip=target;return; }
case UINT32_C(0x1fe38): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe3b): { /* push 0x616b8 */ tick(s,UINT32_C(0x1fe3b),5); push(s,UINT32_C(0x616b8),32); }
case UINT32_C(0x1fe40): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe40),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe45),32);s->ip=target;return; }
case UINT32_C(0x1fe45): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe48): { /* push 0x616e8 */ tick(s,UINT32_C(0x1fe48),5); push(s,UINT32_C(0x616e8),32); }
case UINT32_C(0x1fe4d): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe4d),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe52),32);s->ip=target;return; }
case UINT32_C(0x1fe52): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe55): { /* push 0x6171c */ tick(s,UINT32_C(0x1fe55),5); push(s,UINT32_C(0x6171c),32); }
case UINT32_C(0x1fe5a): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe5a),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe5f),32);s->ip=target;return; }
case UINT32_C(0x1fe5f): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe62): { /* push dword ptr [0x66c8c] */ tick(s,UINT32_C(0x1fe62),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c8c))),32),32); }
case UINT32_C(0x1fe68): { /* call 0x1fc3c */ tick(s,UINT32_C(0x1fe68),5); uint32_t target=UINT32_C(0x1fc3c);push(s,UINT32_C(0x1fe6d),32);s->ip=target;return; }
case UINT32_C(0x1fe6d): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe6d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe70): { /* push eax */ tick(s,UINT32_C(0x1fe70),1); push(s,s->r[0],32); }
case UINT32_C(0x1fe71): { /* push 0x6174c */ tick(s,UINT32_C(0x1fe71),5); push(s,UINT32_C(0x6174c),32); }
case UINT32_C(0x1fe76): { /* call 0x393d0 */ tick(s,UINT32_C(0x1fe76),5); uint32_t target=UINT32_C(0x393d0);push(s,UINT32_C(0x1fe7b),32);s->ip=target;return; }
case UINT32_C(0x1fe7b): { /* add esp, 8 */ tick(s,UINT32_C(0x1fe7b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe7e): { /* push 0x61758 */ tick(s,UINT32_C(0x1fe7e),5); push(s,UINT32_C(0x61758),32); }
case UINT32_C(0x1fe83): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe83),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe88),32);s->ip=target;return; }
case UINT32_C(0x1fe88): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe8b): { /* push 0x6177c */ tick(s,UINT32_C(0x1fe8b),5); push(s,UINT32_C(0x6177c),32); }
case UINT32_C(0x1fe90): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe90),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fe95),32);s->ip=target;return; }
case UINT32_C(0x1fe95): { /* add esp, 4 */ tick(s,UINT32_C(0x1fe95),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fe98): { /* push 0x617b4 */ tick(s,UINT32_C(0x1fe98),5); push(s,UINT32_C(0x617b4),32); }
case UINT32_C(0x1fe9d): { /* call 0x39434 */ tick(s,UINT32_C(0x1fe9d),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fea2),32);s->ip=target;return; }
case UINT32_C(0x1fea2): { /* add esp, 4 */ tick(s,UINT32_C(0x1fea2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fea5): { /* cmp byte ptr [0x6cbdc], 0 */ tick(s,UINT32_C(0x1fea5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbdc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1feac): { /* je 0x1febb */ tick(s,UINT32_C(0x1feac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1febb);return;} }
case UINT32_C(0x1feae): { /* push 0x617ec */ tick(s,UINT32_C(0x1feae),5); push(s,UINT32_C(0x617ec),32); }
case UINT32_C(0x1feb3): { /* call 0x39434 */ tick(s,UINT32_C(0x1feb3),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1feb8),32);s->ip=target;return; }
case UINT32_C(0x1feb8): { /* add esp, 4 */ tick(s,UINT32_C(0x1feb8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1febb): { /* push 0x61808 */ tick(s,UINT32_C(0x1febb),5); push(s,UINT32_C(0x61808),32); }
case UINT32_C(0x1fec0): { /* call 0x39434 */ tick(s,UINT32_C(0x1fec0),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fec5),32);s->ip=target;return; }
case UINT32_C(0x1fec5): { /* add esp, 4 */ tick(s,UINT32_C(0x1fec5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fec8): { /* cmp byte ptr [0x6cbf3], 0 */ tick(s,UINT32_C(0x1fec8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fecf): { /* je 0x1fede */ tick(s,UINT32_C(0x1fecf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1fede);return;} }
case UINT32_C(0x1fed1): { /* push 0x61854 */ tick(s,UINT32_C(0x1fed1),5); push(s,UINT32_C(0x61854),32); }
case UINT32_C(0x1fed6): { /* call 0x39434 */ tick(s,UINT32_C(0x1fed6),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fedb),32);s->ip=target;return; }
case UINT32_C(0x1fedb): { /* add esp, 4 */ tick(s,UINT32_C(0x1fedb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fede): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x1fede),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1fee5): { /* je 0x1ff80 */ tick(s,UINT32_C(0x1fee5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff80);return;} }
case UINT32_C(0x1feeb): { /* push 0x61870 */ tick(s,UINT32_C(0x1feeb),5); push(s,UINT32_C(0x61870),32); }
case UINT32_C(0x1fef0): { /* call 0x39434 */ tick(s,UINT32_C(0x1fef0),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fef5),32);s->ip=target;return; }
case UINT32_C(0x1fef5): { /* add esp, 4 */ tick(s,UINT32_C(0x1fef5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fef8): { /* push 0x61878 */ tick(s,UINT32_C(0x1fef8),5); push(s,UINT32_C(0x61878),32); }
case UINT32_C(0x1fefd): { /* call 0x39434 */ tick(s,UINT32_C(0x1fefd),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff02),32);s->ip=target;return; }
case UINT32_C(0x1ff02): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff02),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff05): { /* cmp byte ptr [0x6cc09], 0 */ tick(s,UINT32_C(0x1ff05),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc09))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff0c): { /* je 0x1ff28 */ tick(s,UINT32_C(0x1ff0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff28);return;} }
case UINT32_C(0x1ff0e): { /* push 0x61880 */ tick(s,UINT32_C(0x1ff0e),5); push(s,UINT32_C(0x61880),32); }
case UINT32_C(0x1ff13): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff13),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff18),32);s->ip=target;return; }
case UINT32_C(0x1ff18): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff18),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff1b): { /* push 0x618b0 */ tick(s,UINT32_C(0x1ff1b),5); push(s,UINT32_C(0x618b0),32); }
case UINT32_C(0x1ff20): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff20),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff25),32);s->ip=target;return; }
case UINT32_C(0x1ff25): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff28): { /* cmp byte ptr [0x6cc08], 0 */ tick(s,UINT32_C(0x1ff28),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc08))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff2f): { /* je 0x1ff3e */ tick(s,UINT32_C(0x1ff2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff3e);return;} }
case UINT32_C(0x1ff31): { /* push 0x618dc */ tick(s,UINT32_C(0x1ff31),5); push(s,UINT32_C(0x618dc),32); }
case UINT32_C(0x1ff36): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff36),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff3b),32);s->ip=target;return; }
case UINT32_C(0x1ff3b): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff3e): { /* cmp byte ptr [0x6cc07], 0 */ tick(s,UINT32_C(0x1ff3e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff45): { /* je 0x1ff54 */ tick(s,UINT32_C(0x1ff45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff54);return;} }
case UINT32_C(0x1ff47): { /* push 0x6190c */ tick(s,UINT32_C(0x1ff47),5); push(s,UINT32_C(0x6190c),32); }
case UINT32_C(0x1ff4c): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff4c),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff51),32);s->ip=target;return; }
case UINT32_C(0x1ff51): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff54): { /* cmp byte ptr [0x6cc06], 0 */ tick(s,UINT32_C(0x1ff54),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff5b): { /* je 0x1ff6a */ tick(s,UINT32_C(0x1ff5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff6a);return;} }
case UINT32_C(0x1ff5d): { /* push 0x6193c */ tick(s,UINT32_C(0x1ff5d),5); push(s,UINT32_C(0x6193c),32); }
case UINT32_C(0x1ff62): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff62),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff67),32);s->ip=target;return; }
case UINT32_C(0x1ff67): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff6a): { /* cmp byte ptr [0x6cc05], 0 */ tick(s,UINT32_C(0x1ff6a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc05))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff71): { /* je 0x1ff80 */ tick(s,UINT32_C(0x1ff71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ff80);return;} }
case UINT32_C(0x1ff73): { /* push 0x6196c */ tick(s,UINT32_C(0x1ff73),5); push(s,UINT32_C(0x6196c),32); }
case UINT32_C(0x1ff78): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff78),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff7d),32);s->ip=target;return; }
case UINT32_C(0x1ff7d): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff7d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff80): { /* cmp byte ptr [0x6cbff], 0 */ tick(s,UINT32_C(0x1ff80),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbff))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ff87): { /* je 0x1ffa3 */ tick(s,UINT32_C(0x1ff87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ffa3);return;} }
case UINT32_C(0x1ff89): { /* push 0x61998 */ tick(s,UINT32_C(0x1ff89),5); push(s,UINT32_C(0x61998),32); }
case UINT32_C(0x1ff8e): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff8e),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ff93),32);s->ip=target;return; }
case UINT32_C(0x1ff93): { /* add esp, 4 */ tick(s,UINT32_C(0x1ff93),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ff96): { /* push 0x619d0 */ tick(s,UINT32_C(0x1ff96),5); push(s,UINT32_C(0x619d0),32); }
case UINT32_C(0x1ff9b): { /* call 0x39434 */ tick(s,UINT32_C(0x1ff9b),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ffa0),32);s->ip=target;return; }
case UINT32_C(0x1ffa0): { /* add esp, 4 */ tick(s,UINT32_C(0x1ffa0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ffa3): { /* cmp byte ptr [0x6cc00], 0 */ tick(s,UINT32_C(0x1ffa3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc00))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ffaa): { /* je 0x1ffc6 */ tick(s,UINT32_C(0x1ffaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ffc6);return;} }
case UINT32_C(0x1ffac): { /* push 0x619fc */ tick(s,UINT32_C(0x1ffac),5); push(s,UINT32_C(0x619fc),32); }
case UINT32_C(0x1ffb1): { /* call 0x39434 */ tick(s,UINT32_C(0x1ffb1),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ffb6),32);s->ip=target;return; }
case UINT32_C(0x1ffb6): { /* add esp, 4 */ tick(s,UINT32_C(0x1ffb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ffb9): { /* push 0x61a34 */ tick(s,UINT32_C(0x1ffb9),5); push(s,UINT32_C(0x61a34),32); }
case UINT32_C(0x1ffbe): { /* call 0x39434 */ tick(s,UINT32_C(0x1ffbe),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ffc3),32);s->ip=target;return; }
case UINT32_C(0x1ffc3): { /* add esp, 4 */ tick(s,UINT32_C(0x1ffc3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ffc6): { /* cmp byte ptr [0x6cbf2], 0 */ tick(s,UINT32_C(0x1ffc6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbf2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ffcd): { /* je 0x1ffdc */ tick(s,UINT32_C(0x1ffcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ffdc);return;} }
case UINT32_C(0x1ffcf): { /* push 0x61a60 */ tick(s,UINT32_C(0x1ffcf),5); push(s,UINT32_C(0x61a60),32); }
case UINT32_C(0x1ffd4): { /* call 0x39434 */ tick(s,UINT32_C(0x1ffd4),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ffd9),32);s->ip=target;return; }
case UINT32_C(0x1ffd9): { /* add esp, 4 */ tick(s,UINT32_C(0x1ffd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ffdc): { /* push 0x61a84 */ tick(s,UINT32_C(0x1ffdc),5); push(s,UINT32_C(0x61a84),32); }
case UINT32_C(0x1ffe1): { /* call 0x39434 */ tick(s,UINT32_C(0x1ffe1),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1ffe6),32);s->ip=target;return; }
case UINT32_C(0x1ffe6): { /* add esp, 4 */ tick(s,UINT32_C(0x1ffe6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ffe9): { /* push 0x61aa8 */ tick(s,UINT32_C(0x1ffe9),5); push(s,UINT32_C(0x61aa8),32); }
case UINT32_C(0x1ffee): { /* call 0x39434 */ tick(s,UINT32_C(0x1ffee),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x1fff3),32);s->ip=target;return; }
case UINT32_C(0x1fff3): { /* add esp, 4 */ tick(s,UINT32_C(0x1fff3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1fff6): { /* push 0x61acc */ tick(s,UINT32_C(0x1fff6),5); push(s,UINT32_C(0x61acc),32); }
case UINT32_C(0x1fffb): { /* call 0x39434 */ tick(s,UINT32_C(0x1fffb),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x20000),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
