static void page_32(CPU *s) { switch(s->ip) {
case UINT32_C(0x32001): { /* cmp dl, byte ptr [eax + 6] */ tick(s,UINT32_C(0x32001),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x32004): { /* je 0x320a8 */ tick(s,UINT32_C(0x32004),6); if((s->flags&ZF)){s->ip=UINT32_C(0x320a8);return;} }
case UINT32_C(0x3200a): { /* cmp dl, 1 */ tick(s,UINT32_C(0x3200a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3200d): { /* je 0x32020 */ tick(s,UINT32_C(0x3200d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32020);return;} }
case UINT32_C(0x3200f): { /* call 0x34150 */ tick(s,UINT32_C(0x3200f),5); uint32_t target=UINT32_C(0x34150);push(s,UINT32_C(0x32014),32);s->ip=target;return; }
case UINT32_C(0x32014): { /* push 0 */ tick(s,UINT32_C(0x32014),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32016): { /* push 0 */ tick(s,UINT32_C(0x32016),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32018): { /* call 0x34074 */ tick(s,UINT32_C(0x32018),5); uint32_t target=UINT32_C(0x34074);push(s,UINT32_C(0x3201d),32);s->ip=target;return; }
case UINT32_C(0x3201d): { /* add esp, 8 */ tick(s,UINT32_C(0x3201d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32020): { /* movzx edx, word ptr [esp + 4] */ tick(s,UINT32_C(0x32020),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x32025): { /* shl edx, 4 */ tick(s,UINT32_C(0x32025),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x32028): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32028),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3202d): { /* add eax, edx */ tick(s,UINT32_C(0x3202d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3202f): { /* cmp byte ptr [eax + 6], 1 */ tick(s,UINT32_C(0x3202f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x32033): { /* je 0x32057 */ tick(s,UINT32_C(0x32033),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32057);return;} }
case UINT32_C(0x32035): { /* movzx eax, byte ptr [eax + 6] */ tick(s,UINT32_C(0x32035),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8)); }
case UINT32_C(0x32039): { /* push eax */ tick(s,UINT32_C(0x32039),1); push(s,s->r[0],32); }
case UINT32_C(0x3203a): { /* call 0x18850 */ tick(s,UINT32_C(0x3203a),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x3203f),32);s->ip=target;return; }
case UINT32_C(0x3203f): { /* add esp, 4 */ tick(s,UINT32_C(0x3203f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32042): { /* push eax */ tick(s,UINT32_C(0x32042),1); push(s,s->r[0],32); }
case UINT32_C(0x32043): { /* call 0x34104 */ tick(s,UINT32_C(0x32043),5); uint32_t target=UINT32_C(0x34104);push(s,UINT32_C(0x32048),32);s->ip=target;return; }
case UINT32_C(0x32048): { /* add esp, 4 */ tick(s,UINT32_C(0x32048),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3204b): { /* push 0 */ tick(s,UINT32_C(0x3204b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3204d): { /* push 0 */ tick(s,UINT32_C(0x3204d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3204f): { /* call 0x34074 */ tick(s,UINT32_C(0x3204f),5); uint32_t target=UINT32_C(0x34074);push(s,UINT32_C(0x32054),32);s->ip=target;return; }
case UINT32_C(0x32054): { /* add esp, 8 */ tick(s,UINT32_C(0x32054),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32057): { /* movzx edx, word ptr [esp + 4] */ tick(s,UINT32_C(0x32057),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x3205c): { /* shl edx, 4 */ tick(s,UINT32_C(0x3205c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3205f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3205f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32064): { /* add eax, edx */ tick(s,UINT32_C(0x32064),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32066): { /* mov dl, byte ptr [eax + 6] */ tick(s,UINT32_C(0x32066),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32069): { /* mov byte ptr [0x6c03c], dl */ tick(s,UINT32_C(0x32069),6); wr(s,(sb(s,3)+(UINT32_C(0x6c03c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3206f): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x3206f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32076): { /* je 0x320a8 */ tick(s,UINT32_C(0x32076),2); if((s->flags&ZF)){s->ip=UINT32_C(0x320a8);return;} }
case UINT32_C(0x32078): { /* movzx eax, dl */ tick(s,UINT32_C(0x32078),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3207b): { /* push eax */ tick(s,UINT32_C(0x3207b),1); push(s,s->r[0],32); }
case UINT32_C(0x3207c): { /* call 0x18850 */ tick(s,UINT32_C(0x3207c),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x32081),32);s->ip=target;return; }
case UINT32_C(0x32081): { /* add esp, 4 */ tick(s,UINT32_C(0x32081),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32084): { /* push eax */ tick(s,UINT32_C(0x32084),1); push(s,s->r[0],32); }
case UINT32_C(0x32085): { /* call 0x47aa0 */ tick(s,UINT32_C(0x32085),5); uint32_t target=UINT32_C(0x47aa0);push(s,UINT32_C(0x3208a),32);s->ip=target;return; }
case UINT32_C(0x3208a): { /* add esp, 4 */ tick(s,UINT32_C(0x3208a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3208d): { /* ret  */ tick(s,UINT32_C(0x3208d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3208e): { /* cmp byte ptr [0x6c03c], 1 */ tick(s,UINT32_C(0x3208e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c03c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x32095): { /* je 0x320a8 */ tick(s,UINT32_C(0x32095),2); if((s->flags&ZF)){s->ip=UINT32_C(0x320a8);return;} }
case UINT32_C(0x32097): { /* call 0x34150 */ tick(s,UINT32_C(0x32097),5); uint32_t target=UINT32_C(0x34150);push(s,UINT32_C(0x3209c),32);s->ip=target;return; }
case UINT32_C(0x3209c): { /* push 0 */ tick(s,UINT32_C(0x3209c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3209e): { /* push 0 */ tick(s,UINT32_C(0x3209e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x320a0): { /* call 0x34074 */ tick(s,UINT32_C(0x320a0),5); uint32_t target=UINT32_C(0x34074);push(s,UINT32_C(0x320a5),32);s->ip=target;return; }
case UINT32_C(0x320a5): { /* add esp, 8 */ tick(s,UINT32_C(0x320a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x320a8): { /* ret  */ tick(s,UINT32_C(0x320a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x320ac): { /* push ebx */ tick(s,UINT32_C(0x320ac),1); push(s,s->r[3],32); }
case UINT32_C(0x320ad): { /* push esi */ tick(s,UINT32_C(0x320ad),1); push(s,s->r[6],32); }
case UINT32_C(0x320ae): { /* sub esp, 4 */ tick(s,UINT32_C(0x320ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x320b1): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x320b1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x320b5): { /* mov byte ptr [esp], 0x78 */ tick(s,UINT32_C(0x320b5),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x78),8); }
case UINT32_C(0x320b9): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x320b9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x320bd): { /* je 0x3212e */ tick(s,UINT32_C(0x320bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3212e);return;} }
case UINT32_C(0x320bf): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x320bf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x320c6): { /* je 0x3210c */ tick(s,UINT32_C(0x320c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3210c);return;} }
case UINT32_C(0x320c8): { /* cmp byte ptr [ebx + 0x16], 3 */ tick(s,UINT32_C(0x320c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x320cc): { /* jne 0x320d2 */ tick(s,UINT32_C(0x320cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x320d2);return;} }
case UINT32_C(0x320ce): { /* mov byte ptr [esp], 0x6c */ tick(s,UINT32_C(0x320ce),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x6c),8); }
case UINT32_C(0x320d2): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x320d2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x320d6): { /* push eax */ tick(s,UINT32_C(0x320d6),1); push(s,s->r[0],32); }
case UINT32_C(0x320d7): { /* call 0x15ed0 */ tick(s,UINT32_C(0x320d7),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x320dc),32);s->ip=target;return; }
case UINT32_C(0x320dc): { /* add esp, 4 */ tick(s,UINT32_C(0x320dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x320df): { /* push eax */ tick(s,UINT32_C(0x320df),1); push(s,s->r[0],32); }
case UINT32_C(0x320e0): { /* movzx esi, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x320e0),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x320e5): { /* shl esi, 4 */ tick(s,UINT32_C(0x320e5),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x320e8): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x320e8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x320ed): { /* movzx eax, word ptr [esi + eax + 8] */ tick(s,UINT32_C(0x320ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x320f2): { /* push eax */ tick(s,UINT32_C(0x320f2),1); push(s,s->r[0],32); }
case UINT32_C(0x320f3): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x320f3),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x320f8): { /* push eax */ tick(s,UINT32_C(0x320f8),1); push(s,s->r[0],32); }
case UINT32_C(0x320f9): { /* push 0x640bc */ tick(s,UINT32_C(0x320f9),5); push(s,UINT32_C(0x640bc),32); }
case UINT32_C(0x320fe): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x320fe),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x32104): { /* call 0x49dc3 */ tick(s,UINT32_C(0x32104),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x32109),32);s->ip=target;return; }
case UINT32_C(0x32109): { /* add esp, 0x14 */ tick(s,UINT32_C(0x32109),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3210c): { /* push 0 */ tick(s,UINT32_C(0x3210c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3210e): { /* movzx esi, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x3210e),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x32113): { /* push esi */ tick(s,UINT32_C(0x32113),1); push(s,s->r[6],32); }
case UINT32_C(0x32114): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32114),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32119),32);s->ip=target;return; }
case UINT32_C(0x32119): { /* add esp, 8 */ tick(s,UINT32_C(0x32119),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3211c): { /* push esi */ tick(s,UINT32_C(0x3211c),1); push(s,s->r[6],32); }
case UINT32_C(0x3211d): { /* call 0x31ed8 */ tick(s,UINT32_C(0x3211d),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32122),32);s->ip=target;return; }
case UINT32_C(0x32122): { /* add esp, 4 */ tick(s,UINT32_C(0x32122),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32125): { /* push ebx */ tick(s,UINT32_C(0x32125),1); push(s,s->r[3],32); }
case UINT32_C(0x32126): { /* call 0x34000 */ tick(s,UINT32_C(0x32126),5); uint32_t target=UINT32_C(0x34000);push(s,UINT32_C(0x3212b),32);s->ip=target;return; }
case UINT32_C(0x3212b): { /* add esp, 4 */ tick(s,UINT32_C(0x3212b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3212e): { /* add esp, 4 */ tick(s,UINT32_C(0x3212e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32131): { /* pop esi */ tick(s,UINT32_C(0x32131),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32132): { /* pop ebx */ tick(s,UINT32_C(0x32132),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32133): { /* ret  */ tick(s,UINT32_C(0x32133),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32134): { /* push ebx */ tick(s,UINT32_C(0x32134),1); push(s,s->r[3],32); }
case UINT32_C(0x32135): { /* push 0 */ tick(s,UINT32_C(0x32135),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32137): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32137),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3213c): { /* push ebx */ tick(s,UINT32_C(0x3213c),1); push(s,s->r[3],32); }
case UINT32_C(0x3213d): { /* call 0x31fd8 */ tick(s,UINT32_C(0x3213d),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32142),32);s->ip=target;return; }
case UINT32_C(0x32142): { /* add esp, 8 */ tick(s,UINT32_C(0x32142),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32145): { /* push ebx */ tick(s,UINT32_C(0x32145),1); push(s,s->r[3],32); }
case UINT32_C(0x32146): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32146),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x3214b),32);s->ip=target;return; }
case UINT32_C(0x3214b): { /* add esp, 4 */ tick(s,UINT32_C(0x3214b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3214e): { /* push 0x9a */ tick(s,UINT32_C(0x3214e),5); push(s,UINT32_C(0x9a),32); }
case UINT32_C(0x32153): { /* call 0x336f8 */ tick(s,UINT32_C(0x32153),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x32158),32);s->ip=target;return; }
case UINT32_C(0x32158): { /* add esp, 4 */ tick(s,UINT32_C(0x32158),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3215b): { /* push 0x9c */ tick(s,UINT32_C(0x3215b),5); push(s,UINT32_C(0x9c),32); }
case UINT32_C(0x32160): { /* call 0x336f8 */ tick(s,UINT32_C(0x32160),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x32165),32);s->ip=target;return; }
case UINT32_C(0x32165): { /* add esp, 4 */ tick(s,UINT32_C(0x32165),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32168): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x32168),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3216c): { /* call 0x12e14 */ tick(s,UINT32_C(0x3216c),5); uint32_t target=UINT32_C(0x12e14);push(s,UINT32_C(0x32171),32);s->ip=target;return; }
case UINT32_C(0x32171): { /* add esp, 4 */ tick(s,UINT32_C(0x32171),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32174): { /* call 0x34ad4 */ tick(s,UINT32_C(0x32174),5); uint32_t target=UINT32_C(0x34ad4);push(s,UINT32_C(0x32179),32);s->ip=target;return; }
case UINT32_C(0x32179): { /* pop ebx */ tick(s,UINT32_C(0x32179),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3217a): { /* ret  */ tick(s,UINT32_C(0x3217a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3217c): { /* push ebx */ tick(s,UINT32_C(0x3217c),1); push(s,s->r[3],32); }
case UINT32_C(0x3217d): { /* call 0x165c0 */ tick(s,UINT32_C(0x3217d),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x32182),32);s->ip=target;return; }
case UINT32_C(0x32182): { /* push 0 */ tick(s,UINT32_C(0x32182),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32184): { /* call 0x319b8 */ tick(s,UINT32_C(0x32184),5); uint32_t target=UINT32_C(0x319b8);push(s,UINT32_C(0x32189),32);s->ip=target;return; }
case UINT32_C(0x32189): { /* add esp, 4 */ tick(s,UINT32_C(0x32189),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3218c): { /* mov ebx, eax */ tick(s,UINT32_C(0x3218c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3218e): { /* call 0x165c0 */ tick(s,UINT32_C(0x3218e),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x32193),32);s->ip=target;return; }
case UINT32_C(0x32193): { /* cmp eax, 1 */ tick(s,UINT32_C(0x32193),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x32196): { /* jle 0x3219d */ tick(s,UINT32_C(0x32196),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3219d);return;} }
case UINT32_C(0x32198): { /* call 0x34034 */ tick(s,UINT32_C(0x32198),5); uint32_t target=UINT32_C(0x34034);push(s,UINT32_C(0x3219d),32);s->ip=target;return; }
case UINT32_C(0x3219d): { /* push 0 */ tick(s,UINT32_C(0x3219d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3219f): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x3219f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x321a4): { /* push eax */ tick(s,UINT32_C(0x321a4),1); push(s,s->r[0],32); }
case UINT32_C(0x321a5): { /* call 0x31fd8 */ tick(s,UINT32_C(0x321a5),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x321aa),32);s->ip=target;return; }
case UINT32_C(0x321aa): { /* add esp, 8 */ tick(s,UINT32_C(0x321aa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x321ad): { /* push 0 */ tick(s,UINT32_C(0x321ad),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x321af): { /* push ebx */ tick(s,UINT32_C(0x321af),1); push(s,s->r[3],32); }
case UINT32_C(0x321b0): { /* call 0x319ec */ tick(s,UINT32_C(0x321b0),5); uint32_t target=UINT32_C(0x319ec);push(s,UINT32_C(0x321b5),32);s->ip=target;return; }
case UINT32_C(0x321b5): { /* add esp, 8 */ tick(s,UINT32_C(0x321b5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x321b8): { /* push 0 */ tick(s,UINT32_C(0x321b8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x321ba): { /* push ebx */ tick(s,UINT32_C(0x321ba),1); push(s,s->r[3],32); }
case UINT32_C(0x321bb): { /* call 0x31a04 */ tick(s,UINT32_C(0x321bb),5); uint32_t target=UINT32_C(0x31a04);push(s,UINT32_C(0x321c0),32);s->ip=target;return; }
case UINT32_C(0x321c0): { /* add esp, 8 */ tick(s,UINT32_C(0x321c0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x321c3): { /* pop ebx */ tick(s,UINT32_C(0x321c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x321c4): { /* ret  */ tick(s,UINT32_C(0x321c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x321c8): { /* push 0 */ tick(s,UINT32_C(0x321c8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x321ca): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x321ca),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x321cf): { /* push eax */ tick(s,UINT32_C(0x321cf),1); push(s,s->r[0],32); }
case UINT32_C(0x321d0): { /* call 0x31fd8 */ tick(s,UINT32_C(0x321d0),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x321d5),32);s->ip=target;return; }
case UINT32_C(0x321d5): { /* add esp, 8 */ tick(s,UINT32_C(0x321d5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x321d8): { /* call 0x165c0 */ tick(s,UINT32_C(0x321d8),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x321dd),32);s->ip=target;return; }
case UINT32_C(0x321dd): { /* cmp eax, 1 */ tick(s,UINT32_C(0x321dd),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x321e0): { /* jle 0x3264c */ tick(s,UINT32_C(0x321e0),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3264c);return;} }
case UINT32_C(0x321e6): { /* call 0x34054 */ tick(s,UINT32_C(0x321e6),5); uint32_t target=UINT32_C(0x34054);push(s,UINT32_C(0x321eb),32);s->ip=target;return; }
case UINT32_C(0x321eb): { /* dec dword ptr [0x6c030] */ tick(s,UINT32_C(0x321eb),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c030))),v,32); }
case UINT32_C(0x321f1): { /* ret  */ tick(s,UINT32_C(0x321f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x321f4): { /* push ebx */ tick(s,UINT32_C(0x321f4),1); push(s,s->r[3],32); }
case UINT32_C(0x321f5): { /* push esi */ tick(s,UINT32_C(0x321f5),1); push(s,s->r[6],32); }
case UINT32_C(0x321f6): { /* sub esp, 4 */ tick(s,UINT32_C(0x321f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x321f9): { /* push 3 */ tick(s,UINT32_C(0x321f9),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x321fb): { /* movzx esi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x321fb),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x32200): { /* shl esi, 4 */ tick(s,UINT32_C(0x32200),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x32203): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32203),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32208): { /* movzx edx, word ptr [esi + eax] */ tick(s,UINT32_C(0x32208),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3220c): { /* shl edx, 4 */ tick(s,UINT32_C(0x3220c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3220f): { /* movzx eax, word ptr [edx + eax + 0x10] */ tick(s,UINT32_C(0x3220f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32214): { /* push eax */ tick(s,UINT32_C(0x32214),1); push(s,s->r[0],32); }
case UINT32_C(0x32215): { /* call 0x16514 */ tick(s,UINT32_C(0x32215),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x3221a),32);s->ip=target;return; }
case UINT32_C(0x3221a): { /* add esp, 8 */ tick(s,UINT32_C(0x3221a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3221d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3221d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3221f): { /* test eax, eax */ tick(s,UINT32_C(0x3221f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32221): { /* jne 0x3226d */ tick(s,UINT32_C(0x32221),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3226d);return;} }
case UINT32_C(0x32223): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32223),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32228): { /* movzx edx, word ptr [esi + eax] */ tick(s,UINT32_C(0x32228),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3222c): { /* shl edx, 4 */ tick(s,UINT32_C(0x3222c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3222f): { /* mov ax, word ptr [edx + eax + 0x10] */ tick(s,UINT32_C(0x3222f),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32234): { /* mov word ptr [0x6c048], ax */ tick(s,UINT32_C(0x32234),6); wr(s,(sb(s,3)+(UINT32_C(0x6c048))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3223a): { /* call 0x31950 */ tick(s,UINT32_C(0x3223a),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x3223f),32);s->ip=target;return; }
case UINT32_C(0x3223f): { /* mov dword ptr [0x6c04a], eax */ tick(s,UINT32_C(0x3223f),5); wr(s,(sb(s,3)+(UINT32_C(0x6c04a))),s->r[0],32); }
case UINT32_C(0x32244): { /* mov byte ptr [0x6c04e], 1 */ tick(s,UINT32_C(0x32244),7); wr(s,(sb(s,3)+(UINT32_C(0x6c04e))),UINT32_C(0x1),8); }
case UINT32_C(0x3224b): { /* push 0x6c040 */ tick(s,UINT32_C(0x3224b),5); push(s,UINT32_C(0x6c040),32); }
case UINT32_C(0x32250): { /* call 0x16424 */ tick(s,UINT32_C(0x32250),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x32255),32);s->ip=target;return; }
case UINT32_C(0x32255): { /* add esp, 4 */ tick(s,UINT32_C(0x32255),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32258): { /* mov ebx, eax */ tick(s,UINT32_C(0x32258),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3225a): { /* push eax */ tick(s,UINT32_C(0x3225a),1); push(s,s->r[0],32); }
case UINT32_C(0x3225b): { /* movzx eax, word ptr [0x6c048] */ tick(s,UINT32_C(0x3225b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c048))),16)); }
case UINT32_C(0x32262): { /* push eax */ tick(s,UINT32_C(0x32262),1); push(s,s->r[0],32); }
case UINT32_C(0x32263): { /* call 0x1649c */ tick(s,UINT32_C(0x32263),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x32268),32);s->ip=target;return; }
case UINT32_C(0x32268): { /* add esp, 8 */ tick(s,UINT32_C(0x32268),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3226b): { /* jmp 0x3228f */ tick(s,UINT32_C(0x3226b),2); s->ip=UINT32_C(0x3228f);return; }
case UINT32_C(0x3226d): { /* cmp byte ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x3226d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32271): { /* je 0x3228b */ tick(s,UINT32_C(0x32271),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3228b);return;} }
case UINT32_C(0x32273): { /* movzx eax, word ptr [eax + 8] */ tick(s,UINT32_C(0x32273),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)); }
case UINT32_C(0x32277): { /* push eax */ tick(s,UINT32_C(0x32277),1); push(s,s->r[0],32); }
case UINT32_C(0x32278): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32278),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3227d): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x3227d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32281): { /* inc eax */ tick(s,UINT32_C(0x32281),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32282): { /* push eax */ tick(s,UINT32_C(0x32282),1); push(s,s->r[0],32); }
case UINT32_C(0x32283): { /* call 0x31370 */ tick(s,UINT32_C(0x32283),5); uint32_t target=UINT32_C(0x31370);push(s,UINT32_C(0x32288),32);s->ip=target;return; }
case UINT32_C(0x32288): { /* add esp, 8 */ tick(s,UINT32_C(0x32288),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3228b): { /* mov byte ptr [ebx + 0xe], 1 */ tick(s,UINT32_C(0x3228b),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x3228f): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3228f),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32294): { /* mov edx, esi */ tick(s,UINT32_C(0x32294),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x32296): { /* shl edx, 4 */ tick(s,UINT32_C(0x32296),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x32299): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32299),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3229e): { /* mov eax, dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3229e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x322a2): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x322a2),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x322a5): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x322a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x322a8): { /* mov byte ptr [ebx + 0xf], al */ tick(s,UINT32_C(0x322a8),3); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x322ab): { /* mov eax, dword ptr [esp + 2] */ tick(s,UINT32_C(0x322ab),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),32)); }
case UINT32_C(0x322af): { /* mov word ptr [ebx + 0x11], ax */ tick(s,UINT32_C(0x322af),4); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x322b3): { /* mov al, byte ptr [esp + 1] */ tick(s,UINT32_C(0x322b3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x322b7): { /* mov byte ptr [ebx + 0x10], al */ tick(s,UINT32_C(0x322b7),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x322ba): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x322ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x322c1): { /* je 0x322cd */ tick(s,UINT32_C(0x322c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x322cd);return;} }
case UINT32_C(0x322c3): { /* push ebx */ tick(s,UINT32_C(0x322c3),1); push(s,s->r[3],32); }
case UINT32_C(0x322c4): { /* push esi */ tick(s,UINT32_C(0x322c4),1); push(s,s->r[6],32); }
case UINT32_C(0x322c5): { /* call 0x46f50 */ tick(s,UINT32_C(0x322c5),5); uint32_t target=UINT32_C(0x46f50);push(s,UINT32_C(0x322ca),32);s->ip=target;return; }
case UINT32_C(0x322ca): { /* add esp, 8 */ tick(s,UINT32_C(0x322ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x322cd): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x322cd),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x322d0): { /* call 0x33eec */ tick(s,UINT32_C(0x322d0),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x322d5),32);s->ip=target;return; }
case UINT32_C(0x322d5): { /* add esp, 4 */ tick(s,UINT32_C(0x322d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x322d8): { /* add esp, 4 */ tick(s,UINT32_C(0x322d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x322db): { /* pop esi */ tick(s,UINT32_C(0x322db),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x322dc): { /* pop ebx */ tick(s,UINT32_C(0x322dc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x322dd): { /* ret  */ tick(s,UINT32_C(0x322dd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x322e0): { /* push ebx */ tick(s,UINT32_C(0x322e0),1); push(s,s->r[3],32); }
case UINT32_C(0x322e1): { /* push 0 */ tick(s,UINT32_C(0x322e1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x322e3): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x322e3),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x322e8): { /* push ebx */ tick(s,UINT32_C(0x322e8),1); push(s,s->r[3],32); }
case UINT32_C(0x322e9): { /* call 0x31fd8 */ tick(s,UINT32_C(0x322e9),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x322ee),32);s->ip=target;return; }
case UINT32_C(0x322ee): { /* add esp, 8 */ tick(s,UINT32_C(0x322ee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x322f1): { /* push ebx */ tick(s,UINT32_C(0x322f1),1); push(s,s->r[3],32); }
case UINT32_C(0x322f2): { /* call 0x31ed8 */ tick(s,UINT32_C(0x322f2),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x322f7),32);s->ip=target;return; }
case UINT32_C(0x322f7): { /* add esp, 4 */ tick(s,UINT32_C(0x322f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x322fa): { /* push 3 */ tick(s,UINT32_C(0x322fa),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x322fc): { /* shl ebx, 4 */ tick(s,UINT32_C(0x322fc),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x322ff): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x322ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32304): { /* movzx ebx, word ptr [ebx + eax] */ tick(s,UINT32_C(0x32304),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32308): { /* shl ebx, 4 */ tick(s,UINT32_C(0x32308),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3230b): { /* movzx eax, word ptr [ebx + eax + 0x10] */ tick(s,UINT32_C(0x3230b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32310): { /* push eax */ tick(s,UINT32_C(0x32310),1); push(s,s->r[0],32); }
case UINT32_C(0x32311): { /* call 0x16514 */ tick(s,UINT32_C(0x32311),5); uint32_t target=UINT32_C(0x16514);push(s,UINT32_C(0x32316),32);s->ip=target;return; }
case UINT32_C(0x32316): { /* add esp, 8 */ tick(s,UINT32_C(0x32316),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32319): { /* mov ebx, eax */ tick(s,UINT32_C(0x32319),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3231b): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x3231b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32322): { /* je 0x32331 */ tick(s,UINT32_C(0x32322),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32331);return;} }
case UINT32_C(0x32324): { /* test eax, eax */ tick(s,UINT32_C(0x32324),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32326): { /* je 0x32331 */ tick(s,UINT32_C(0x32326),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32331);return;} }
case UINT32_C(0x32328): { /* push eax */ tick(s,UINT32_C(0x32328),1); push(s,s->r[0],32); }
case UINT32_C(0x32329): { /* call 0x4892c */ tick(s,UINT32_C(0x32329),5); uint32_t target=UINT32_C(0x4892c);push(s,UINT32_C(0x3232e),32);s->ip=target;return; }
case UINT32_C(0x3232e): { /* add esp, 4 */ tick(s,UINT32_C(0x3232e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32331): { /* test ebx, ebx */ tick(s,UINT32_C(0x32331),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x32333): { /* jne 0x32385 */ tick(s,UINT32_C(0x32333),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32385);return;} }
case UINT32_C(0x32335): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x32335),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x3233a): { /* shl ebx, 4 */ tick(s,UINT32_C(0x3233a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3233d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3233d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32342): { /* movzx ebx, word ptr [ebx + eax] */ tick(s,UINT32_C(0x32342),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32346): { /* shl ebx, 4 */ tick(s,UINT32_C(0x32346),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x32349): { /* mov ax, word ptr [ebx + eax + 0x10] */ tick(s,UINT32_C(0x32349),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3234e): { /* mov word ptr [0x6c05c], ax */ tick(s,UINT32_C(0x3234e),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32354): { /* call 0x31950 */ tick(s,UINT32_C(0x32354),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x32359),32);s->ip=target;return; }
case UINT32_C(0x32359): { /* mov dword ptr [0x6c05e], eax */ tick(s,UINT32_C(0x32359),5); wr(s,(sb(s,3)+(UINT32_C(0x6c05e))),s->r[0],32); }
case UINT32_C(0x3235e): { /* mov byte ptr [0x6c062], 0 */ tick(s,UINT32_C(0x3235e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c062))),UINT32_C(0x0),8); }
case UINT32_C(0x32365): { /* push 0x6c054 */ tick(s,UINT32_C(0x32365),5); push(s,UINT32_C(0x6c054),32); }
case UINT32_C(0x3236a): { /* call 0x16424 */ tick(s,UINT32_C(0x3236a),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x3236f),32);s->ip=target;return; }
case UINT32_C(0x3236f): { /* add esp, 4 */ tick(s,UINT32_C(0x3236f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32372): { /* mov ebx, eax */ tick(s,UINT32_C(0x32372),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32374): { /* push eax */ tick(s,UINT32_C(0x32374),1); push(s,s->r[0],32); }
case UINT32_C(0x32375): { /* movzx eax, word ptr [0x6c05c] */ tick(s,UINT32_C(0x32375),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),16)); }
case UINT32_C(0x3237c): { /* push eax */ tick(s,UINT32_C(0x3237c),1); push(s,s->r[0],32); }
case UINT32_C(0x3237d): { /* call 0x1649c */ tick(s,UINT32_C(0x3237d),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x32382),32);s->ip=target;return; }
case UINT32_C(0x32382): { /* add esp, 8 */ tick(s,UINT32_C(0x32382),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32385): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x32385),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x32388): { /* push 0x83 */ tick(s,UINT32_C(0x32388),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x3238d): { /* call 0x33f1c */ tick(s,UINT32_C(0x3238d),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x32392),32);s->ip=target;return; }
case UINT32_C(0x32392): { /* add esp, 8 */ tick(s,UINT32_C(0x32392),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32395): { /* pop ebx */ tick(s,UINT32_C(0x32395),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32396): { /* ret  */ tick(s,UINT32_C(0x32396),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32398): { /* push ebx */ tick(s,UINT32_C(0x32398),1); push(s,s->r[3],32); }
case UINT32_C(0x32399): { /* push esi */ tick(s,UINT32_C(0x32399),1); push(s,s->r[6],32); }
case UINT32_C(0x3239a): { /* push edi */ tick(s,UINT32_C(0x3239a),1); push(s,s->r[7],32); }
case UINT32_C(0x3239b): { /* call 0x31a58 */ tick(s,UINT32_C(0x3239b),5); uint32_t target=UINT32_C(0x31a58);push(s,UINT32_C(0x323a0),32);s->ip=target;return; }
case UINT32_C(0x323a0): { /* mov esi, eax */ tick(s,UINT32_C(0x323a0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x323a2): { /* mov edi, eax */ tick(s,UINT32_C(0x323a2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x323a4): { /* push 0 */ tick(s,UINT32_C(0x323a4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x323a6): { /* movzx ebx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x323a6),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x323ab): { /* push ebx */ tick(s,UINT32_C(0x323ab),1); push(s,s->r[3],32); }
case UINT32_C(0x323ac): { /* call 0x31fd8 */ tick(s,UINT32_C(0x323ac),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x323b1),32);s->ip=target;return; }
case UINT32_C(0x323b1): { /* add esp, 8 */ tick(s,UINT32_C(0x323b1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323b4): { /* push ebx */ tick(s,UINT32_C(0x323b4),1); push(s,s->r[3],32); }
case UINT32_C(0x323b5): { /* call 0x31ed8 */ tick(s,UINT32_C(0x323b5),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x323ba),32);s->ip=target;return; }
case UINT32_C(0x323ba): { /* add esp, 4 */ tick(s,UINT32_C(0x323ba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323bd): { /* test si, si */ tick(s,UINT32_C(0x323bd),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x323c0): { /* jne 0x323cb */ tick(s,UINT32_C(0x323c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x323cb);return;} }
case UINT32_C(0x323c2): { /* push ebx */ tick(s,UINT32_C(0x323c2),1); push(s,s->r[3],32); }
case UINT32_C(0x323c3): { /* call 0x313a4 */ tick(s,UINT32_C(0x323c3),5); uint32_t target=UINT32_C(0x313a4);push(s,UINT32_C(0x323c8),32);s->ip=target;return; }
case UINT32_C(0x323c8): { /* add esp, 4 */ tick(s,UINT32_C(0x323c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323cb): { /* movsx ebx, di */ tick(s,UINT32_C(0x323cb),3); s->r[3]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x323ce): { /* push ebx */ tick(s,UINT32_C(0x323ce),1); push(s,s->r[3],32); }
case UINT32_C(0x323cf): { /* push 0x83 */ tick(s,UINT32_C(0x323cf),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x323d4): { /* call 0x33f1c */ tick(s,UINT32_C(0x323d4),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x323d9),32);s->ip=target;return; }
case UINT32_C(0x323d9): { /* add esp, 8 */ tick(s,UINT32_C(0x323d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323dc): { /* pop edi */ tick(s,UINT32_C(0x323dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x323dd): { /* pop esi */ tick(s,UINT32_C(0x323dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x323de): { /* pop ebx */ tick(s,UINT32_C(0x323de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x323df): { /* ret  */ tick(s,UINT32_C(0x323df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x323e0): { /* push ebx */ tick(s,UINT32_C(0x323e0),1); push(s,s->r[3],32); }
case UINT32_C(0x323e1): { /* push esi */ tick(s,UINT32_C(0x323e1),1); push(s,s->r[6],32); }
case UINT32_C(0x323e2): { /* call 0x31a98 */ tick(s,UINT32_C(0x323e2),5); uint32_t target=UINT32_C(0x31a98);push(s,UINT32_C(0x323e7),32);s->ip=target;return; }
case UINT32_C(0x323e7): { /* mov esi, eax */ tick(s,UINT32_C(0x323e7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x323e9): { /* test ax, ax */ tick(s,UINT32_C(0x323e9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x323ec): { /* jne 0x323fc */ tick(s,UINT32_C(0x323ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x323fc);return;} }
case UINT32_C(0x323ee): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x323ee),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x323f3): { /* push ebx */ tick(s,UINT32_C(0x323f3),1); push(s,s->r[3],32); }
case UINT32_C(0x323f4): { /* call 0x313c8 */ tick(s,UINT32_C(0x323f4),5); uint32_t target=UINT32_C(0x313c8);push(s,UINT32_C(0x323f9),32);s->ip=target;return; }
case UINT32_C(0x323f9): { /* add esp, 4 */ tick(s,UINT32_C(0x323f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x323fc): { /* push 0 */ tick(s,UINT32_C(0x323fc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x323fe): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x323fe),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32403): { /* push ebx */ tick(s,UINT32_C(0x32403),1); push(s,s->r[3],32); }
case UINT32_C(0x32404): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32404),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32409),32);s->ip=target;return; }
case UINT32_C(0x32409): { /* add esp, 8 */ tick(s,UINT32_C(0x32409),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3240c): { /* push ebx */ tick(s,UINT32_C(0x3240c),1); push(s,s->r[3],32); }
case UINT32_C(0x3240d): { /* call 0x31ed8 */ tick(s,UINT32_C(0x3240d),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32412),32);s->ip=target;return; }
case UINT32_C(0x32412): { /* add esp, 4 */ tick(s,UINT32_C(0x32412),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32415): { /* movsx ebx, si */ tick(s,UINT32_C(0x32415),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x32418): { /* push ebx */ tick(s,UINT32_C(0x32418),1); push(s,s->r[3],32); }
case UINT32_C(0x32419): { /* push 0x83 */ tick(s,UINT32_C(0x32419),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x3241e): { /* call 0x33f1c */ tick(s,UINT32_C(0x3241e),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x32423),32);s->ip=target;return; }
case UINT32_C(0x32423): { /* add esp, 8 */ tick(s,UINT32_C(0x32423),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32426): { /* pop esi */ tick(s,UINT32_C(0x32426),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32427): { /* pop ebx */ tick(s,UINT32_C(0x32427),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32428): { /* ret  */ tick(s,UINT32_C(0x32428),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3242c): { /* push ebx */ tick(s,UINT32_C(0x3242c),1); push(s,s->r[3],32); }
case UINT32_C(0x3242d): { /* push esi */ tick(s,UINT32_C(0x3242d),1); push(s,s->r[6],32); }
case UINT32_C(0x3242e): { /* push edi */ tick(s,UINT32_C(0x3242e),1); push(s,s->r[7],32); }
case UINT32_C(0x3242f): { /* push ebp */ tick(s,UINT32_C(0x3242f),1); push(s,s->r[5],32); }
case UINT32_C(0x32430): { /* sub esp, 4 */ tick(s,UINT32_C(0x32430),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32433): { /* mov byte ptr [esp], 0x45 */ tick(s,UINT32_C(0x32433),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x45),8); }
case UINT32_C(0x32437): { /* push 0 */ tick(s,UINT32_C(0x32437),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32439): { /* movzx edi, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x32439),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x3243e): { /* push edi */ tick(s,UINT32_C(0x3243e),1); push(s,s->r[7],32); }
case UINT32_C(0x3243f): { /* call 0x31fd8 */ tick(s,UINT32_C(0x3243f),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32444),32);s->ip=target;return; }
case UINT32_C(0x32444): { /* add esp, 8 */ tick(s,UINT32_C(0x32444),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32447): { /* push edi */ tick(s,UINT32_C(0x32447),1); push(s,s->r[7],32); }
case UINT32_C(0x32448): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32448),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x3244d),32);s->ip=target;return; }
case UINT32_C(0x3244d): { /* add esp, 4 */ tick(s,UINT32_C(0x3244d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32450): { /* cmp dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x32450),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6fbc8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x32457): { /* jne 0x32463 */ tick(s,UINT32_C(0x32457),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32463);return;} }
case UINT32_C(0x32459): { /* push 0x9a */ tick(s,UINT32_C(0x32459),5); push(s,UINT32_C(0x9a),32); }
case UINT32_C(0x3245e): { /* jmp 0x32546 */ tick(s,UINT32_C(0x3245e),5); s->ip=UINT32_C(0x32546);return; }
case UINT32_C(0x32463): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x32463),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x32467): { /* call 0x16a54 */ tick(s,UINT32_C(0x32467),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3246c),32);s->ip=target;return; }
case UINT32_C(0x3246c): { /* add esp, 4 */ tick(s,UINT32_C(0x3246c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3246f): { /* mov esi, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x3246f),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x32472): { /* mov esi, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x32472),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x32475): { /* mov ebx, dword ptr [0x6fbc8] */ tick(s,UINT32_C(0x32475),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6fbc8))),32)); }
case UINT32_C(0x3247b): { /* push ebx */ tick(s,UINT32_C(0x3247b),1); push(s,s->r[3],32); }
case UINT32_C(0x3247c): { /* call 0x4912c */ tick(s,UINT32_C(0x3247c),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x32481),32);s->ip=target;return; }
case UINT32_C(0x32481): { /* add esp, 4 */ tick(s,UINT32_C(0x32481),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32484): { /* test al, al */ tick(s,UINT32_C(0x32484),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32486): { /* jne 0x3254e */ tick(s,UINT32_C(0x32486),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3254e);return;} }
case UINT32_C(0x3248c): { /* push ebx */ tick(s,UINT32_C(0x3248c),1); push(s,s->r[3],32); }
case UINT32_C(0x3248d): { /* call 0x16a54 */ tick(s,UINT32_C(0x3248d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x32492),32);s->ip=target;return; }
case UINT32_C(0x32492): { /* mov ebp, eax */ tick(s,UINT32_C(0x32492),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x32494): { /* add esp, 4 */ tick(s,UINT32_C(0x32494),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32497): { /* push esi */ tick(s,UINT32_C(0x32497),1); push(s,s->r[6],32); }
case UINT32_C(0x32498): { /* call 0x48f34 */ tick(s,UINT32_C(0x32498),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x3249d),32);s->ip=target;return; }
case UINT32_C(0x3249d): { /* add esp, 4 */ tick(s,UINT32_C(0x3249d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x324a0): { /* shl edi, 4 */ tick(s,UINT32_C(0x324a0),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x324a3): { /* test al, al */ tick(s,UINT32_C(0x324a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x324a5): { /* je 0x324bc */ tick(s,UINT32_C(0x324a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x324bc);return;} }
case UINT32_C(0x324a7): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x324a7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x324ac): { /* movzx eax, word ptr [edi + eax] */ tick(s,UINT32_C(0x324ac),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x324b0): { /* inc eax */ tick(s,UINT32_C(0x324b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x324b1): { /* push eax */ tick(s,UINT32_C(0x324b1),1); push(s,s->r[0],32); }
case UINT32_C(0x324b2): { /* call 0x313ec */ tick(s,UINT32_C(0x324b2),5); uint32_t target=UINT32_C(0x313ec);push(s,UINT32_C(0x324b7),32);s->ip=target;return; }
case UINT32_C(0x324b7): { /* jmp 0x3254b */ tick(s,UINT32_C(0x324b7),5); s->ip=UINT32_C(0x3254b);return; }
case UINT32_C(0x324bc): { /* push ebp */ tick(s,UINT32_C(0x324bc),1); push(s,s->r[5],32); }
case UINT32_C(0x324bd): { /* call 0x48f34 */ tick(s,UINT32_C(0x324bd),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x324c2),32);s->ip=target;return; }
case UINT32_C(0x324c2): { /* add esp, 4 */ tick(s,UINT32_C(0x324c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x324c5): { /* test al, al */ tick(s,UINT32_C(0x324c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x324c7): { /* je 0x324e4 */ tick(s,UINT32_C(0x324c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x324e4);return;} }
case UINT32_C(0x324c9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x324c9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x324ce): { /* movzx eax, word ptr [edi + eax] */ tick(s,UINT32_C(0x324ce),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x324d2): { /* inc eax */ tick(s,UINT32_C(0x324d2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x324d3): { /* push eax */ tick(s,UINT32_C(0x324d3),1); push(s,s->r[0],32); }
case UINT32_C(0x324d4): { /* call 0x31410 */ tick(s,UINT32_C(0x324d4),5); uint32_t target=UINT32_C(0x31410);push(s,UINT32_C(0x324d9),32);s->ip=target;return; }
case UINT32_C(0x324d9): { /* add esp, 4 */ tick(s,UINT32_C(0x324d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x324dc): { /* add esp, 4 */ tick(s,UINT32_C(0x324dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x324df): { /* pop ebp */ tick(s,UINT32_C(0x324df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x324e0): { /* pop edi */ tick(s,UINT32_C(0x324e0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x324e1): { /* pop esi */ tick(s,UINT32_C(0x324e1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x324e2): { /* pop ebx */ tick(s,UINT32_C(0x324e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x324e3): { /* ret  */ tick(s,UINT32_C(0x324e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x324e4): { /* push ebx */ tick(s,UINT32_C(0x324e4),1); push(s,s->r[3],32); }
case UINT32_C(0x324e5): { /* push esi */ tick(s,UINT32_C(0x324e5),1); push(s,s->r[6],32); }
case UINT32_C(0x324e6): { /* call 0x493e4 */ tick(s,UINT32_C(0x324e6),5); uint32_t target=UINT32_C(0x493e4);push(s,UINT32_C(0x324eb),32);s->ip=target;return; }
case UINT32_C(0x324eb): { /* add esp, 8 */ tick(s,UINT32_C(0x324eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x324ee): { /* test al, al */ tick(s,UINT32_C(0x324ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x324f0): { /* jne 0x32537 */ tick(s,UINT32_C(0x324f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32537);return;} }
case UINT32_C(0x324f2): { /* push esi */ tick(s,UINT32_C(0x324f2),1); push(s,s->r[6],32); }
case UINT32_C(0x324f3): { /* call 0x491a4 */ tick(s,UINT32_C(0x324f3),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x324f8),32);s->ip=target;return; }
case UINT32_C(0x324f8): { /* add esp, 4 */ tick(s,UINT32_C(0x324f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x324fb): { /* test al, al */ tick(s,UINT32_C(0x324fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x324fd): { /* je 0x32510 */ tick(s,UINT32_C(0x324fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32510);return;} }
case UINT32_C(0x324ff): { /* push ebx */ tick(s,UINT32_C(0x324ff),1); push(s,s->r[3],32); }
case UINT32_C(0x32500): { /* call 0x491a4 */ tick(s,UINT32_C(0x32500),5); uint32_t target=UINT32_C(0x491a4);push(s,UINT32_C(0x32505),32);s->ip=target;return; }
case UINT32_C(0x32505): { /* add esp, 4 */ tick(s,UINT32_C(0x32505),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32508): { /* test al, al */ tick(s,UINT32_C(0x32508),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3250a): { /* je 0x32510 */ tick(s,UINT32_C(0x3250a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32510);return;} }
case UINT32_C(0x3250c): { /* mov byte ptr [esp], 0x57 */ tick(s,UINT32_C(0x3250c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x57),8); }
case UINT32_C(0x32510): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x32510),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x32514): { /* push eax */ tick(s,UINT32_C(0x32514),1); push(s,s->r[0],32); }
case UINT32_C(0x32515): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x32515),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x3251a): { /* shl eax, 4 */ tick(s,UINT32_C(0x3251a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3251d): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x3251d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32523): { /* movzx eax, word ptr [edi + eax] */ tick(s,UINT32_C(0x32523),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32527): { /* inc eax */ tick(s,UINT32_C(0x32527),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32528): { /* push eax */ tick(s,UINT32_C(0x32528),1); push(s,s->r[0],32); }
case UINT32_C(0x32529): { /* call 0x31434 */ tick(s,UINT32_C(0x32529),5); uint32_t target=UINT32_C(0x31434);push(s,UINT32_C(0x3252e),32);s->ip=target;return; }
case UINT32_C(0x3252e): { /* add esp, 8 */ tick(s,UINT32_C(0x3252e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32531): { /* cmp byte ptr [esp], 0x45 */ tick(s,UINT32_C(0x32531),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x32535): { /* je 0x3254e */ tick(s,UINT32_C(0x32535),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3254e);return;} }
case UINT32_C(0x32537): { /* push esi */ tick(s,UINT32_C(0x32537),1); push(s,s->r[6],32); }
case UINT32_C(0x32538): { /* push ebx */ tick(s,UINT32_C(0x32538),1); push(s,s->r[3],32); }
case UINT32_C(0x32539): { /* call 0x2d85c */ tick(s,UINT32_C(0x32539),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x3253e),32);s->ip=target;return; }
case UINT32_C(0x3253e): { /* add esp, 8 */ tick(s,UINT32_C(0x3253e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32541): { /* push 0x9b */ tick(s,UINT32_C(0x32541),5); push(s,UINT32_C(0x9b),32); }
case UINT32_C(0x32546): { /* call 0x336f8 */ tick(s,UINT32_C(0x32546),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x3254b),32);s->ip=target;return; }
case UINT32_C(0x3254b): { /* add esp, 4 */ tick(s,UINT32_C(0x3254b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3254e): { /* add esp, 4 */ tick(s,UINT32_C(0x3254e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32551): { /* pop ebp */ tick(s,UINT32_C(0x32551),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32552): { /* pop edi */ tick(s,UINT32_C(0x32552),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32553): { /* pop esi */ tick(s,UINT32_C(0x32553),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32554): { /* pop ebx */ tick(s,UINT32_C(0x32554),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32555): { /* lea eax, [eax] */ tick(s,UINT32_C(0x32555),3); s->r[0]=((UINT32_C(0x0) + s->r[0])); }
case UINT32_C(0x32558): { /* ret  */ tick(s,UINT32_C(0x32558),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3255c): { /* push ebx */ tick(s,UINT32_C(0x3255c),1); push(s,s->r[3],32); }
case UINT32_C(0x3255d): { /* push esi */ tick(s,UINT32_C(0x3255d),1); push(s,s->r[6],32); }
case UINT32_C(0x3255e): { /* push 1 */ tick(s,UINT32_C(0x3255e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x32560): { /* call 0x319b8 */ tick(s,UINT32_C(0x32560),5); uint32_t target=UINT32_C(0x319b8);push(s,UINT32_C(0x32565),32);s->ip=target;return; }
case UINT32_C(0x32565): { /* mov ebx, eax */ tick(s,UINT32_C(0x32565),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32567): { /* add esp, 4 */ tick(s,UINT32_C(0x32567),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3256a): { /* call 0x46590 */ tick(s,UINT32_C(0x3256a),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x3256f),32);s->ip=target;return; }
case UINT32_C(0x3256f): { /* push 0 */ tick(s,UINT32_C(0x3256f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32571): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32571),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32576): { /* push esi */ tick(s,UINT32_C(0x32576),1); push(s,s->r[6],32); }
case UINT32_C(0x32577): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32577),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x3257c),32);s->ip=target;return; }
case UINT32_C(0x3257c): { /* add esp, 8 */ tick(s,UINT32_C(0x3257c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3257f): { /* push esi */ tick(s,UINT32_C(0x3257f),1); push(s,s->r[6],32); }
case UINT32_C(0x32580): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32580),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32585),32);s->ip=target;return; }
case UINT32_C(0x32585): { /* add esp, 4 */ tick(s,UINT32_C(0x32585),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32588): { /* push 0 */ tick(s,UINT32_C(0x32588),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3258a): { /* push ebx */ tick(s,UINT32_C(0x3258a),1); push(s,s->r[3],32); }
case UINT32_C(0x3258b): { /* call 0x319ec */ tick(s,UINT32_C(0x3258b),5); uint32_t target=UINT32_C(0x319ec);push(s,UINT32_C(0x32590),32);s->ip=target;return; }
case UINT32_C(0x32590): { /* add esp, 8 */ tick(s,UINT32_C(0x32590),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32593): { /* push ebx */ tick(s,UINT32_C(0x32593),1); push(s,s->r[3],32); }
case UINT32_C(0x32594): { /* call 0x31be0 */ tick(s,UINT32_C(0x32594),5); uint32_t target=UINT32_C(0x31be0);push(s,UINT32_C(0x32599),32);s->ip=target;return; }
case UINT32_C(0x32599): { /* add esp, 4 */ tick(s,UINT32_C(0x32599),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3259c): { /* push ebx */ tick(s,UINT32_C(0x3259c),1); push(s,s->r[3],32); }
case UINT32_C(0x3259d): { /* call 0x31c30 */ tick(s,UINT32_C(0x3259d),5); uint32_t target=UINT32_C(0x31c30);push(s,UINT32_C(0x325a2),32);s->ip=target;return; }
case UINT32_C(0x325a2): { /* mov ebx, eax */ tick(s,UINT32_C(0x325a2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x325a4): { /* add esp, 4 */ tick(s,UINT32_C(0x325a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x325a7): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x325a7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x325ad): { /* shl esi, 4 */ tick(s,UINT32_C(0x325ad),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x325b0): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x325b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x325b5): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x325b5),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x325b9): { /* inc eax */ tick(s,UINT32_C(0x325b9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x325ba): { /* push eax */ tick(s,UINT32_C(0x325ba),1); push(s,s->r[0],32); }
case UINT32_C(0x325bb): { /* call 0x2eba4 */ tick(s,UINT32_C(0x325bb),5); uint32_t target=UINT32_C(0x2eba4);push(s,UINT32_C(0x325c0),32);s->ip=target;return; }
case UINT32_C(0x325c0): { /* add esp, 4 */ tick(s,UINT32_C(0x325c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x325c3): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x325c3),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x325c8): { /* push eax */ tick(s,UINT32_C(0x325c8),1); push(s,s->r[0],32); }
case UINT32_C(0x325c9): { /* call 0x2d85c */ tick(s,UINT32_C(0x325c9),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x325ce),32);s->ip=target;return; }
case UINT32_C(0x325ce): { /* add esp, 8 */ tick(s,UINT32_C(0x325ce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x325d1): { /* movsx eax, bx */ tick(s,UINT32_C(0x325d1),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x325d4): { /* push eax */ tick(s,UINT32_C(0x325d4),1); push(s,s->r[0],32); }
case UINT32_C(0x325d5): { /* push 0x85 */ tick(s,UINT32_C(0x325d5),5); push(s,UINT32_C(0x85),32); }
case UINT32_C(0x325da): { /* call 0x33f1c */ tick(s,UINT32_C(0x325da),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x325df),32);s->ip=target;return; }
case UINT32_C(0x325df): { /* add esp, 8 */ tick(s,UINT32_C(0x325df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x325e2): { /* pop esi */ tick(s,UINT32_C(0x325e2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x325e3): { /* pop ebx */ tick(s,UINT32_C(0x325e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x325e4): { /* ret  */ tick(s,UINT32_C(0x325e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x325e8): { /* push ebx */ tick(s,UINT32_C(0x325e8),1); push(s,s->r[3],32); }
case UINT32_C(0x325e9): { /* push esi */ tick(s,UINT32_C(0x325e9),1); push(s,s->r[6],32); }
case UINT32_C(0x325ea): { /* push edi */ tick(s,UINT32_C(0x325ea),1); push(s,s->r[7],32); }
case UINT32_C(0x325eb): { /* call 0x319e4 */ tick(s,UINT32_C(0x325eb),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x325f0),32);s->ip=target;return; }
case UINT32_C(0x325f0): { /* mov ebx, eax */ tick(s,UINT32_C(0x325f0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x325f2): { /* push eax */ tick(s,UINT32_C(0x325f2),1); push(s,s->r[0],32); }
case UINT32_C(0x325f3): { /* call 0x31b74 */ tick(s,UINT32_C(0x325f3),5); uint32_t target=UINT32_C(0x31b74);push(s,UINT32_C(0x325f8),32);s->ip=target;return; }
case UINT32_C(0x325f8): { /* add esp, 4 */ tick(s,UINT32_C(0x325f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x325fb): { /* push ebx */ tick(s,UINT32_C(0x325fb),1); push(s,s->r[3],32); }
case UINT32_C(0x325fc): { /* call 0x31cd8 */ tick(s,UINT32_C(0x325fc),5); uint32_t target=UINT32_C(0x31cd8);push(s,UINT32_C(0x32601),32);s->ip=target;return; }
case UINT32_C(0x32601): { /* add esp, 4 */ tick(s,UINT32_C(0x32601),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32604): { /* push ebx */ tick(s,UINT32_C(0x32604),1); push(s,s->r[3],32); }
case UINT32_C(0x32605): { /* call 0x31c30 */ tick(s,UINT32_C(0x32605),5); uint32_t target=UINT32_C(0x31c30);push(s,UINT32_C(0x3260a),32);s->ip=target;return; }
case UINT32_C(0x3260a): { /* mov esi, eax */ tick(s,UINT32_C(0x3260a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3260c): { /* add esp, 4 */ tick(s,UINT32_C(0x3260c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3260f): { /* push ebx */ tick(s,UINT32_C(0x3260f),1); push(s,s->r[3],32); }
case UINT32_C(0x32610): { /* call 0x31b90 */ tick(s,UINT32_C(0x32610),5); uint32_t target=UINT32_C(0x31b90);push(s,UINT32_C(0x32615),32);s->ip=target;return; }
case UINT32_C(0x32615): { /* mov edi, eax */ tick(s,UINT32_C(0x32615),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x32617): { /* add esp, 4 */ tick(s,UINT32_C(0x32617),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3261a): { /* movsx ebx, si */ tick(s,UINT32_C(0x3261a),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x3261d): { /* push ebx */ tick(s,UINT32_C(0x3261d),1); push(s,s->r[3],32); }
case UINT32_C(0x3261e): { /* push 0x83 */ tick(s,UINT32_C(0x3261e),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x32623): { /* call 0x33f1c */ tick(s,UINT32_C(0x32623),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x32628),32);s->ip=target;return; }
case UINT32_C(0x32628): { /* add esp, 8 */ tick(s,UINT32_C(0x32628),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3262b): { /* movsx ebx, di */ tick(s,UINT32_C(0x3262b),3); s->r[3]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x3262e): { /* push ebx */ tick(s,UINT32_C(0x3262e),1); push(s,s->r[3],32); }
case UINT32_C(0x3262f): { /* call 0x33eec */ tick(s,UINT32_C(0x3262f),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x32634),32);s->ip=target;return; }
case UINT32_C(0x32634): { /* add esp, 4 */ tick(s,UINT32_C(0x32634),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32637): { /* pop edi */ tick(s,UINT32_C(0x32637),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32638): { /* pop esi */ tick(s,UINT32_C(0x32638),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32639): { /* pop ebx */ tick(s,UINT32_C(0x32639),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3263a): { /* ret  */ tick(s,UINT32_C(0x3263a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3263c): { /* call 0x319e4 */ tick(s,UINT32_C(0x3263c),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x32641),32);s->ip=target;return; }
case UINT32_C(0x32641): { /* push eax */ tick(s,UINT32_C(0x32641),1); push(s,s->r[0],32); }
case UINT32_C(0x32642): { /* call 0x31ca4 */ tick(s,UINT32_C(0x32642),5); uint32_t target=UINT32_C(0x31ca4);push(s,UINT32_C(0x32647),32);s->ip=target;return; }
case UINT32_C(0x32647): { /* add esp, 4 */ tick(s,UINT32_C(0x32647),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3264a): { /* mov eax, eax */ tick(s,UINT32_C(0x3264a),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x3264c): { /* dec dword ptr [0x6c030] */ tick(s,UINT32_C(0x3264c),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c030))),v,32); }
case UINT32_C(0x32652): { /* ret  */ tick(s,UINT32_C(0x32652),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32654): { /* call 0x31e18 */ tick(s,UINT32_C(0x32654),5); uint32_t target=UINT32_C(0x31e18);push(s,UINT32_C(0x32659),32);s->ip=target;return; }
case UINT32_C(0x32659): { /* push 2 */ tick(s,UINT32_C(0x32659),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x3265b): { /* call 0x319b8 */ tick(s,UINT32_C(0x3265b),5); uint32_t target=UINT32_C(0x319b8);push(s,UINT32_C(0x32660),32);s->ip=target;return; }
case UINT32_C(0x32660): { /* add esp, 4 */ tick(s,UINT32_C(0x32660),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32663): { /* call 0x319e4 */ tick(s,UINT32_C(0x32663),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x32668),32);s->ip=target;return; }
case UINT32_C(0x32668): { /* call 0x31e58 */ tick(s,UINT32_C(0x32668),5); uint32_t target=UINT32_C(0x31e58);push(s,UINT32_C(0x3266d),32);s->ip=target;return; }
case UINT32_C(0x3266d): { /* jmp 0x341f0 */ tick(s,UINT32_C(0x3266d),5); s->ip=UINT32_C(0x341f0);return; }
case UINT32_C(0x32674): { /* push ebx */ tick(s,UINT32_C(0x32674),1); push(s,s->r[3],32); }
case UINT32_C(0x32675): { /* push esi */ tick(s,UINT32_C(0x32675),1); push(s,s->r[6],32); }
case UINT32_C(0x32676): { /* call 0x319e4 */ tick(s,UINT32_C(0x32676),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x3267b),32);s->ip=target;return; }
case UINT32_C(0x3267b): { /* mov ebx, eax */ tick(s,UINT32_C(0x3267b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3267d): { /* call 0x46590 */ tick(s,UINT32_C(0x3267d),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x32682),32);s->ip=target;return; }
case UINT32_C(0x32682): { /* push 0 */ tick(s,UINT32_C(0x32682),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32684): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32684),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32689): { /* push esi */ tick(s,UINT32_C(0x32689),1); push(s,s->r[6],32); }
case UINT32_C(0x3268a): { /* call 0x31fd8 */ tick(s,UINT32_C(0x3268a),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x3268f),32);s->ip=target;return; }
case UINT32_C(0x3268f): { /* add esp, 8 */ tick(s,UINT32_C(0x3268f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32692): { /* push esi */ tick(s,UINT32_C(0x32692),1); push(s,s->r[6],32); }
case UINT32_C(0x32693): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32693),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32698),32);s->ip=target;return; }
case UINT32_C(0x32698): { /* add esp, 4 */ tick(s,UINT32_C(0x32698),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3269b): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3269b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x326a1): { /* mov eax, esi */ tick(s,UINT32_C(0x326a1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x326a3): { /* shl eax, 4 */ tick(s,UINT32_C(0x326a3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x326a6): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x326a6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x326ac): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x326ac),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x326b0): { /* inc eax */ tick(s,UINT32_C(0x326b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x326b1): { /* push eax */ tick(s,UINT32_C(0x326b1),1); push(s,s->r[0],32); }
case UINT32_C(0x326b2): { /* call 0x2eba4 */ tick(s,UINT32_C(0x326b2),5); uint32_t target=UINT32_C(0x2eba4);push(s,UINT32_C(0x326b7),32);s->ip=target;return; }
case UINT32_C(0x326b7): { /* add esp, 4 */ tick(s,UINT32_C(0x326b7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x326ba): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x326ba),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x326bf): { /* push eax */ tick(s,UINT32_C(0x326bf),1); push(s,s->r[0],32); }
case UINT32_C(0x326c0): { /* call 0x2d85c */ tick(s,UINT32_C(0x326c0),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x326c5),32);s->ip=target;return; }
case UINT32_C(0x326c5): { /* add esp, 8 */ tick(s,UINT32_C(0x326c5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x326c8): { /* call 0x34210 */ tick(s,UINT32_C(0x326c8),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x326cd),32);s->ip=target;return; }
case UINT32_C(0x326cd): { /* push ebx */ tick(s,UINT32_C(0x326cd),1); push(s,s->r[3],32); }
case UINT32_C(0x326ce): { /* call 0x31b74 */ tick(s,UINT32_C(0x326ce),5); uint32_t target=UINT32_C(0x31b74);push(s,UINT32_C(0x326d3),32);s->ip=target;return; }
case UINT32_C(0x326d3): { /* add esp, 4 */ tick(s,UINT32_C(0x326d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x326d6): { /* push ebx */ tick(s,UINT32_C(0x326d6),1); push(s,s->r[3],32); }
case UINT32_C(0x326d7): { /* call 0x31b04 */ tick(s,UINT32_C(0x326d7),5); uint32_t target=UINT32_C(0x31b04);push(s,UINT32_C(0x326dc),32);s->ip=target;return; }
case UINT32_C(0x326dc): { /* add esp, 4 */ tick(s,UINT32_C(0x326dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x326df): { /* push ebx */ tick(s,UINT32_C(0x326df),1); push(s,s->r[3],32); }
case UINT32_C(0x326e0): { /* call 0x31be0 */ tick(s,UINT32_C(0x326e0),5); uint32_t target=UINT32_C(0x31be0);push(s,UINT32_C(0x326e5),32);s->ip=target;return; }
case UINT32_C(0x326e5): { /* add esp, 4 */ tick(s,UINT32_C(0x326e5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x326e8): { /* call 0x341f0 */ tick(s,UINT32_C(0x326e8),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x326ed),32);s->ip=target;return; }
case UINT32_C(0x326ed): { /* pop esi */ tick(s,UINT32_C(0x326ed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x326ee): { /* pop ebx */ tick(s,UINT32_C(0x326ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x326ef): { /* ret  */ tick(s,UINT32_C(0x326ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x326f0): { /* push ebx */ tick(s,UINT32_C(0x326f0),1); push(s,s->r[3],32); }
case UINT32_C(0x326f1): { /* push esi */ tick(s,UINT32_C(0x326f1),1); push(s,s->r[6],32); }
case UINT32_C(0x326f2): { /* call 0x319e4 */ tick(s,UINT32_C(0x326f2),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x326f7),32);s->ip=target;return; }
case UINT32_C(0x326f7): { /* mov ebx, eax */ tick(s,UINT32_C(0x326f7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x326f9): { /* call 0x34210 */ tick(s,UINT32_C(0x326f9),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x326fe),32);s->ip=target;return; }
case UINT32_C(0x326fe): { /* push 2 */ tick(s,UINT32_C(0x326fe),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x32700): { /* call 0x34230 */ tick(s,UINT32_C(0x32700),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x32705),32);s->ip=target;return; }
case UINT32_C(0x32705): { /* add esp, 4 */ tick(s,UINT32_C(0x32705),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32708): { /* push ebx */ tick(s,UINT32_C(0x32708),1); push(s,s->r[3],32); }
case UINT32_C(0x32709): { /* call 0x31b20 */ tick(s,UINT32_C(0x32709),5); uint32_t target=UINT32_C(0x31b20);push(s,UINT32_C(0x3270e),32);s->ip=target;return; }
case UINT32_C(0x3270e): { /* add esp, 4 */ tick(s,UINT32_C(0x3270e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32711): { /* cwde  */ tick(s,UINT32_C(0x32711),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x32712): { /* push eax */ tick(s,UINT32_C(0x32712),1); push(s,s->r[0],32); }
case UINT32_C(0x32713): { /* push 0x83 */ tick(s,UINT32_C(0x32713),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x32718): { /* call 0x33f1c */ tick(s,UINT32_C(0x32718),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x3271d),32);s->ip=target;return; }
case UINT32_C(0x3271d): { /* add esp, 8 */ tick(s,UINT32_C(0x3271d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32720): { /* push ebx */ tick(s,UINT32_C(0x32720),1); push(s,s->r[3],32); }
case UINT32_C(0x32721): { /* call 0x31b90 */ tick(s,UINT32_C(0x32721),5); uint32_t target=UINT32_C(0x31b90);push(s,UINT32_C(0x32726),32);s->ip=target;return; }
case UINT32_C(0x32726): { /* mov esi, eax */ tick(s,UINT32_C(0x32726),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x32728): { /* add esp, 4 */ tick(s,UINT32_C(0x32728),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3272b): { /* push ebx */ tick(s,UINT32_C(0x3272b),1); push(s,s->r[3],32); }
case UINT32_C(0x3272c): { /* call 0x31bb8 */ tick(s,UINT32_C(0x3272c),5); uint32_t target=UINT32_C(0x31bb8);push(s,UINT32_C(0x32731),32);s->ip=target;return; }
case UINT32_C(0x32731): { /* add esp, 4 */ tick(s,UINT32_C(0x32731),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32734): { /* push 0 */ tick(s,UINT32_C(0x32734),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32736): { /* call 0x3425c */ tick(s,UINT32_C(0x32736),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x3273b),32);s->ip=target;return; }
case UINT32_C(0x3273b): { /* add esp, 4 */ tick(s,UINT32_C(0x3273b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3273e): { /* push ebx */ tick(s,UINT32_C(0x3273e),1); push(s,s->r[3],32); }
case UINT32_C(0x3273f): { /* call 0x31b48 */ tick(s,UINT32_C(0x3273f),5); uint32_t target=UINT32_C(0x31b48);push(s,UINT32_C(0x32744),32);s->ip=target;return; }
case UINT32_C(0x32744): { /* add esp, 4 */ tick(s,UINT32_C(0x32744),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32747): { /* push 1 */ tick(s,UINT32_C(0x32747),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x32749): { /* call 0x3425c */ tick(s,UINT32_C(0x32749),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x3274e),32);s->ip=target;return; }
case UINT32_C(0x3274e): { /* add esp, 4 */ tick(s,UINT32_C(0x3274e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32751): { /* movsx eax, si */ tick(s,UINT32_C(0x32751),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x32754): { /* push eax */ tick(s,UINT32_C(0x32754),1); push(s,s->r[0],32); }
case UINT32_C(0x32755): { /* push 0x84 */ tick(s,UINT32_C(0x32755),5); push(s,UINT32_C(0x84),32); }
case UINT32_C(0x3275a): { /* call 0x33f1c */ tick(s,UINT32_C(0x3275a),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x3275f),32);s->ip=target;return; }
case UINT32_C(0x3275f): { /* add esp, 8 */ tick(s,UINT32_C(0x3275f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32762): { /* push ebx */ tick(s,UINT32_C(0x32762),1); push(s,s->r[3],32); }
case UINT32_C(0x32763): { /* call 0x31ca4 */ tick(s,UINT32_C(0x32763),5); uint32_t target=UINT32_C(0x31ca4);push(s,UINT32_C(0x32768),32);s->ip=target;return; }
case UINT32_C(0x32768): { /* add esp, 4 */ tick(s,UINT32_C(0x32768),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3276b): { /* call 0x319e4 */ tick(s,UINT32_C(0x3276b),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x32770),32);s->ip=target;return; }
case UINT32_C(0x32770): { /* call 0x31e70 */ tick(s,UINT32_C(0x32770),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x32775),32);s->ip=target;return; }
case UINT32_C(0x32775): { /* call 0x3264c */ tick(s,UINT32_C(0x32775),5); uint32_t target=UINT32_C(0x3264c);push(s,UINT32_C(0x3277a),32);s->ip=target;return; }
case UINT32_C(0x3277a): { /* pop esi */ tick(s,UINT32_C(0x3277a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3277b): { /* pop ebx */ tick(s,UINT32_C(0x3277b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3277c): { /* ret  */ tick(s,UINT32_C(0x3277c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32780): { /* push ebx */ tick(s,UINT32_C(0x32780),1); push(s,s->r[3],32); }
case UINT32_C(0x32781): { /* call 0x31e18 */ tick(s,UINT32_C(0x32781),5); uint32_t target=UINT32_C(0x31e18);push(s,UINT32_C(0x32786),32);s->ip=target;return; }
case UINT32_C(0x32786): { /* call 0x35088 */ tick(s,UINT32_C(0x32786),5); uint32_t target=UINT32_C(0x35088);push(s,UINT32_C(0x3278b),32);s->ip=target;return; }
case UINT32_C(0x3278b): { /* push 4 */ tick(s,UINT32_C(0x3278b),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x3278d): { /* call 0x319b8 */ tick(s,UINT32_C(0x3278d),5); uint32_t target=UINT32_C(0x319b8);push(s,UINT32_C(0x32792),32);s->ip=target;return; }
case UINT32_C(0x32792): { /* add esp, 4 */ tick(s,UINT32_C(0x32792),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32795): { /* shl eax, 4 */ tick(s,UINT32_C(0x32795),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x32798): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x32798),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x3279e): { /* add ebx, eax */ tick(s,UINT32_C(0x3279e),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x327a0): { /* call 0x319e4 */ tick(s,UINT32_C(0x327a0),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x327a5),32);s->ip=target;return; }
case UINT32_C(0x327a5): { /* mov dword ptr [ebx + 9], 0 */ tick(s,UINT32_C(0x327a5),7); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x327ac): { /* call 0x31e58 */ tick(s,UINT32_C(0x327ac),5); uint32_t target=UINT32_C(0x31e58);push(s,UINT32_C(0x327b1),32);s->ip=target;return; }
case UINT32_C(0x327b1): { /* pop ebx */ tick(s,UINT32_C(0x327b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x327b2): { /* ret  */ tick(s,UINT32_C(0x327b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x327b4): { /* push ebx */ tick(s,UINT32_C(0x327b4),1); push(s,s->r[3],32); }
case UINT32_C(0x327b5): { /* call 0x46590 */ tick(s,UINT32_C(0x327b5),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x327ba),32);s->ip=target;return; }
case UINT32_C(0x327ba): { /* call 0x341f0 */ tick(s,UINT32_C(0x327ba),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x327bf),32);s->ip=target;return; }
case UINT32_C(0x327bf): { /* push 0 */ tick(s,UINT32_C(0x327bf),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x327c1): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x327c1),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x327c6): { /* push ebx */ tick(s,UINT32_C(0x327c6),1); push(s,s->r[3],32); }
case UINT32_C(0x327c7): { /* call 0x31fd8 */ tick(s,UINT32_C(0x327c7),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x327cc),32);s->ip=target;return; }
case UINT32_C(0x327cc): { /* add esp, 8 */ tick(s,UINT32_C(0x327cc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x327cf): { /* shl ebx, 4 */ tick(s,UINT32_C(0x327cf),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x327d2): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x327d2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x327d7): { /* add eax, ebx */ tick(s,UINT32_C(0x327d7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x327d9): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x327d9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x327de): { /* je 0x327f9 */ tick(s,UINT32_C(0x327de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x327f9);return;} }
case UINT32_C(0x327e0): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x327e0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x327e3): { /* inc eax */ tick(s,UINT32_C(0x327e3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x327e4): { /* push eax */ tick(s,UINT32_C(0x327e4),1); push(s,s->r[0],32); }
case UINT32_C(0x327e5): { /* call 0x2eb64 */ tick(s,UINT32_C(0x327e5),5); uint32_t target=UINT32_C(0x2eb64);push(s,UINT32_C(0x327ea),32);s->ip=target;return; }
case UINT32_C(0x327ea): { /* add esp, 4 */ tick(s,UINT32_C(0x327ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x327ed): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x327ed),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x327f2): { /* call 0x34190 */ tick(s,UINT32_C(0x327f2),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x327f7),32);s->ip=target;return; }
case UINT32_C(0x327f7): { /* pop ebx */ tick(s,UINT32_C(0x327f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x327f8): { /* ret  */ tick(s,UINT32_C(0x327f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x327f9): { /* mov dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x327f9),10); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),UINT32_C(0x0),32); }
case UINT32_C(0x32803): { /* pop ebx */ tick(s,UINT32_C(0x32803),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32804): { /* ret  */ tick(s,UINT32_C(0x32804),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32808): { /* push ebx */ tick(s,UINT32_C(0x32808),1); push(s,s->r[3],32); }
case UINT32_C(0x32809): { /* push esi */ tick(s,UINT32_C(0x32809),1); push(s,s->r[6],32); }
case UINT32_C(0x3280a): { /* call 0x319e4 */ tick(s,UINT32_C(0x3280a),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x3280f),32);s->ip=target;return; }
case UINT32_C(0x3280f): { /* mov ebx, eax */ tick(s,UINT32_C(0x3280f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32811): { /* call 0x46590 */ tick(s,UINT32_C(0x32811),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x32816),32);s->ip=target;return; }
case UINT32_C(0x32816): { /* call 0x34210 */ tick(s,UINT32_C(0x32816),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x3281b),32);s->ip=target;return; }
case UINT32_C(0x3281b): { /* call 0x341f0 */ tick(s,UINT32_C(0x3281b),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x32820),32);s->ip=target;return; }
case UINT32_C(0x32820): { /* push 0 */ tick(s,UINT32_C(0x32820),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32822): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32822),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32827): { /* push esi */ tick(s,UINT32_C(0x32827),1); push(s,s->r[6],32); }
case UINT32_C(0x32828): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32828),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x3282d),32);s->ip=target;return; }
case UINT32_C(0x3282d): { /* add esp, 8 */ tick(s,UINT32_C(0x3282d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32830): { /* push esi */ tick(s,UINT32_C(0x32830),1); push(s,s->r[6],32); }
case UINT32_C(0x32831): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32831),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32836),32);s->ip=target;return; }
case UINT32_C(0x32836): { /* add esp, 4 */ tick(s,UINT32_C(0x32836),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32839): { /* call 0x34210 */ tick(s,UINT32_C(0x32839),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x3283e),32);s->ip=target;return; }
case UINT32_C(0x3283e): { /* call 0x341f0 */ tick(s,UINT32_C(0x3283e),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x32843),32);s->ip=target;return; }
case UINT32_C(0x32843): { /* shl esi, 4 */ tick(s,UINT32_C(0x32843),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x32846): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32846),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3284b): { /* add eax, esi */ tick(s,UINT32_C(0x3284b),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3284d): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x3284d),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x32852): { /* je 0x32877 */ tick(s,UINT32_C(0x32852),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32877);return;} }
case UINT32_C(0x32854): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32854),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3285a): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x3285a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x3285d): { /* inc eax */ tick(s,UINT32_C(0x3285d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3285e): { /* push eax */ tick(s,UINT32_C(0x3285e),1); push(s,s->r[0],32); }
case UINT32_C(0x3285f): { /* call 0x2eba4 */ tick(s,UINT32_C(0x3285f),5); uint32_t target=UINT32_C(0x2eba4);push(s,UINT32_C(0x32864),32);s->ip=target;return; }
case UINT32_C(0x32864): { /* add esp, 4 */ tick(s,UINT32_C(0x32864),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32867): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x32867),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x3286c): { /* push eax */ tick(s,UINT32_C(0x3286c),1); push(s,s->r[0],32); }
case UINT32_C(0x3286d): { /* call 0x2d85c */ tick(s,UINT32_C(0x3286d),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x32872),32);s->ip=target;return; }
case UINT32_C(0x32872): { /* add esp, 8 */ tick(s,UINT32_C(0x32872),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32875): { /* jmp 0x32881 */ tick(s,UINT32_C(0x32875),2); s->ip=UINT32_C(0x32881);return; }
case UINT32_C(0x32877): { /* mov dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x32877),10); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),UINT32_C(0x0),32); }
case UINT32_C(0x32881): { /* cmp dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x32881),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6fbc8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x32888): { /* je 0x3288e */ tick(s,UINT32_C(0x32888),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3288e);return;} }
case UINT32_C(0x3288a): { /* push 1 */ tick(s,UINT32_C(0x3288a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3288c): { /* jmp 0x32890 */ tick(s,UINT32_C(0x3288c),2); s->ip=UINT32_C(0x32890);return; }
case UINT32_C(0x3288e): { /* push 0 */ tick(s,UINT32_C(0x3288e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32890): { /* push ebx */ tick(s,UINT32_C(0x32890),1); push(s,s->r[3],32); }
case UINT32_C(0x32891): { /* call 0x31dac */ tick(s,UINT32_C(0x32891),5); uint32_t target=UINT32_C(0x31dac);push(s,UINT32_C(0x32896),32);s->ip=target;return; }
case UINT32_C(0x32896): { /* add esp, 8 */ tick(s,UINT32_C(0x32896),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32899): { /* pop esi */ tick(s,UINT32_C(0x32899),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3289a): { /* pop ebx */ tick(s,UINT32_C(0x3289a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3289b): { /* ret  */ tick(s,UINT32_C(0x3289b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3289c): { /* push ebx */ tick(s,UINT32_C(0x3289c),1); push(s,s->r[3],32); }
case UINT32_C(0x3289d): { /* push esi */ tick(s,UINT32_C(0x3289d),1); push(s,s->r[6],32); }
case UINT32_C(0x3289e): { /* push edi */ tick(s,UINT32_C(0x3289e),1); push(s,s->r[7],32); }
case UINT32_C(0x3289f): { /* call 0x319e4 */ tick(s,UINT32_C(0x3289f),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x328a4),32);s->ip=target;return; }
case UINT32_C(0x328a4): { /* mov ebx, eax */ tick(s,UINT32_C(0x328a4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x328a6): { /* shl eax, 4 */ tick(s,UINT32_C(0x328a6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x328a9): { /* mov esi, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x328a9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x328af): { /* add esi, eax */ tick(s,UINT32_C(0x328af),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x328b1): { /* call 0x46590 */ tick(s,UINT32_C(0x328b1),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x328b6),32);s->ip=target;return; }
case UINT32_C(0x328b6): { /* call 0x34210 */ tick(s,UINT32_C(0x328b6),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x328bb),32);s->ip=target;return; }
case UINT32_C(0x328bb): { /* call 0x341f0 */ tick(s,UINT32_C(0x328bb),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x328c0),32);s->ip=target;return; }
case UINT32_C(0x328c0): { /* push 0 */ tick(s,UINT32_C(0x328c0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x328c2): { /* movzx edi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x328c2),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x328c7): { /* push edi */ tick(s,UINT32_C(0x328c7),1); push(s,s->r[7],32); }
case UINT32_C(0x328c8): { /* call 0x31fd8 */ tick(s,UINT32_C(0x328c8),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x328cd),32);s->ip=target;return; }
case UINT32_C(0x328cd): { /* add esp, 8 */ tick(s,UINT32_C(0x328cd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x328d0): { /* push edi */ tick(s,UINT32_C(0x328d0),1); push(s,s->r[7],32); }
case UINT32_C(0x328d1): { /* call 0x31ed8 */ tick(s,UINT32_C(0x328d1),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x328d6),32);s->ip=target;return; }
case UINT32_C(0x328d6): { /* add esp, 4 */ tick(s,UINT32_C(0x328d6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x328d9): { /* mov eax, edi */ tick(s,UINT32_C(0x328d9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x328db): { /* shl eax, 4 */ tick(s,UINT32_C(0x328db),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x328de): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x328de),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x328e4): { /* add eax, edi */ tick(s,UINT32_C(0x328e4),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x328e6): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x328e6),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x328eb): { /* je 0x32906 */ tick(s,UINT32_C(0x328eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32906);return;} }
case UINT32_C(0x328ed): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x328ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x328f0): { /* inc eax */ tick(s,UINT32_C(0x328f0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x328f1): { /* push eax */ tick(s,UINT32_C(0x328f1),1); push(s,s->r[0],32); }
case UINT32_C(0x328f2): { /* call 0x2eb64 */ tick(s,UINT32_C(0x328f2),5); uint32_t target=UINT32_C(0x2eb64);push(s,UINT32_C(0x328f7),32);s->ip=target;return; }
case UINT32_C(0x328f7): { /* add esp, 4 */ tick(s,UINT32_C(0x328f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x328fa): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x328fa),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x328ff): { /* call 0x34190 */ tick(s,UINT32_C(0x328ff),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x32904),32);s->ip=target;return; }
case UINT32_C(0x32904): { /* jmp 0x32910 */ tick(s,UINT32_C(0x32904),2); s->ip=UINT32_C(0x32910);return; }
case UINT32_C(0x32906): { /* mov dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x32906),10); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),UINT32_C(0x0),32); }
case UINT32_C(0x32910): { /* call 0x34210 */ tick(s,UINT32_C(0x32910),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x32915),32);s->ip=target;return; }
case UINT32_C(0x32915): { /* cmp dword ptr [0x6fbc8], 0 */ tick(s,UINT32_C(0x32915),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6fbc8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3291c): { /* je 0x32922 */ tick(s,UINT32_C(0x3291c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32922);return;} }
case UINT32_C(0x3291e): { /* push 1 */ tick(s,UINT32_C(0x3291e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x32920): { /* jmp 0x32924 */ tick(s,UINT32_C(0x32920),2); s->ip=UINT32_C(0x32924);return; }
case UINT32_C(0x32922): { /* push 0 */ tick(s,UINT32_C(0x32922),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32924): { /* push ebx */ tick(s,UINT32_C(0x32924),1); push(s,s->r[3],32); }
case UINT32_C(0x32925): { /* call 0x31dc4 */ tick(s,UINT32_C(0x32925),5); uint32_t target=UINT32_C(0x31dc4);push(s,UINT32_C(0x3292a),32);s->ip=target;return; }
case UINT32_C(0x3292a): { /* add esp, 8 */ tick(s,UINT32_C(0x3292a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3292d): { /* push ebx */ tick(s,UINT32_C(0x3292d),1); push(s,s->r[3],32); }
case UINT32_C(0x3292e): { /* call 0x31b74 */ tick(s,UINT32_C(0x3292e),5); uint32_t target=UINT32_C(0x31b74);push(s,UINT32_C(0x32933),32);s->ip=target;return; }
case UINT32_C(0x32933): { /* add esp, 4 */ tick(s,UINT32_C(0x32933),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32936): { /* push ebx */ tick(s,UINT32_C(0x32936),1); push(s,s->r[3],32); }
case UINT32_C(0x32937): { /* call 0x31b90 */ tick(s,UINT32_C(0x32937),5); uint32_t target=UINT32_C(0x31b90);push(s,UINT32_C(0x3293c),32);s->ip=target;return; }
case UINT32_C(0x3293c): { /* mov edi, eax */ tick(s,UINT32_C(0x3293c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3293e): { /* add esp, 4 */ tick(s,UINT32_C(0x3293e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32941): { /* push ebx */ tick(s,UINT32_C(0x32941),1); push(s,s->r[3],32); }
case UINT32_C(0x32942): { /* call 0x31df0 */ tick(s,UINT32_C(0x32942),5); uint32_t target=UINT32_C(0x31df0);push(s,UINT32_C(0x32947),32);s->ip=target;return; }
case UINT32_C(0x32947): { /* add esp, 4 */ tick(s,UINT32_C(0x32947),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3294a): { /* test al, al */ tick(s,UINT32_C(0x3294a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3294c): { /* jne 0x32959 */ tick(s,UINT32_C(0x3294c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32959);return;} }
case UINT32_C(0x3294e): { /* mov word ptr [esi + 7], di */ tick(s,UINT32_C(0x3294e),4); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32952): { /* call 0x31950 */ tick(s,UINT32_C(0x32952),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x32957),32);s->ip=target;return; }
case UINT32_C(0x32957): { /* jmp 0x32962 */ tick(s,UINT32_C(0x32957),2); s->ip=UINT32_C(0x32962);return; }
case UINT32_C(0x32959): { /* call 0x31950 */ tick(s,UINT32_C(0x32959),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x3295e),32);s->ip=target;return; }
case UINT32_C(0x3295e): { /* mov word ptr [esi + 7], ax */ tick(s,UINT32_C(0x3295e),4); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32962): { /* push ebx */ tick(s,UINT32_C(0x32962),1); push(s,s->r[3],32); }
case UINT32_C(0x32963): { /* call 0x31e04 */ tick(s,UINT32_C(0x32963),5); uint32_t target=UINT32_C(0x31e04);push(s,UINT32_C(0x32968),32);s->ip=target;return; }
case UINT32_C(0x32968): { /* add esp, 4 */ tick(s,UINT32_C(0x32968),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3296b): { /* test al, al */ tick(s,UINT32_C(0x3296b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3296d): { /* je 0x3297a */ tick(s,UINT32_C(0x3296d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3297a);return;} }
case UINT32_C(0x3296f): { /* push ebx */ tick(s,UINT32_C(0x3296f),1); push(s,s->r[3],32); }
case UINT32_C(0x32970): { /* call 0x31b04 */ tick(s,UINT32_C(0x32970),5); uint32_t target=UINT32_C(0x31b04);push(s,UINT32_C(0x32975),32);s->ip=target;return; }
case UINT32_C(0x32975): { /* add esp, 4 */ tick(s,UINT32_C(0x32975),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32978): { /* jmp 0x32982 */ tick(s,UINT32_C(0x32978),2); s->ip=UINT32_C(0x32982);return; }
case UINT32_C(0x3297a): { /* mov ax, word ptr [esi + 7] */ tick(s,UINT32_C(0x3297a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3297e): { /* mov word ptr [esi + 3], ax */ tick(s,UINT32_C(0x3297e),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x32982): { /* push ebx */ tick(s,UINT32_C(0x32982),1); push(s,s->r[3],32); }
case UINT32_C(0x32983): { /* call 0x31be0 */ tick(s,UINT32_C(0x32983),5); uint32_t target=UINT32_C(0x31be0);push(s,UINT32_C(0x32988),32);s->ip=target;return; }
case UINT32_C(0x32988): { /* add esp, 4 */ tick(s,UINT32_C(0x32988),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3298b): { /* call 0x341f0 */ tick(s,UINT32_C(0x3298b),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x32990),32);s->ip=target;return; }
case UINT32_C(0x32990): { /* pop edi */ tick(s,UINT32_C(0x32990),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32991): { /* pop esi */ tick(s,UINT32_C(0x32991),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32992): { /* pop ebx */ tick(s,UINT32_C(0x32992),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32993): { /* ret  */ tick(s,UINT32_C(0x32993),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32994): { /* push ebx */ tick(s,UINT32_C(0x32994),1); push(s,s->r[3],32); }
case UINT32_C(0x32995): { /* push esi */ tick(s,UINT32_C(0x32995),1); push(s,s->r[6],32); }
case UINT32_C(0x32996): { /* push edi */ tick(s,UINT32_C(0x32996),1); push(s,s->r[7],32); }
case UINT32_C(0x32997): { /* push ebp */ tick(s,UINT32_C(0x32997),1); push(s,s->r[5],32); }
case UINT32_C(0x32998): { /* sub esp, 8 */ tick(s,UINT32_C(0x32998),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3299b): { /* call 0x34210 */ tick(s,UINT32_C(0x3299b),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x329a0),32);s->ip=target;return; }
case UINT32_C(0x329a0): { /* call 0x319e4 */ tick(s,UINT32_C(0x329a0),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x329a5),32);s->ip=target;return; }
case UINT32_C(0x329a5): { /* mov esi, eax */ tick(s,UINT32_C(0x329a5),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x329a7): { /* mov ebx, eax */ tick(s,UINT32_C(0x329a7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x329a9): { /* shl esi, 4 */ tick(s,UINT32_C(0x329a9),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x329ac): { /* mov edi, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x329ac),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x329b2): { /* add esi, edi */ tick(s,UINT32_C(0x329b2),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x329b4): { /* cmp dword ptr [esi + 9], 1 */ tick(s,UINT32_C(0x329b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x329b8): { /* jne 0x32a29 */ tick(s,UINT32_C(0x329b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32a29);return;} }
case UINT32_C(0x329ba): { /* movzx edi, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x329ba),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x329bf): { /* push edi */ tick(s,UINT32_C(0x329bf),1); push(s,s->r[7],32); }
case UINT32_C(0x329c0): { /* call 0x1f084 */ tick(s,UINT32_C(0x329c0),5); uint32_t target=UINT32_C(0x1f084);push(s,UINT32_C(0x329c5),32);s->ip=target;return; }
case UINT32_C(0x329c5): { /* add esp, 4 */ tick(s,UINT32_C(0x329c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x329c8): { /* test al, al */ tick(s,UINT32_C(0x329c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x329ca): { /* je 0x32a29 */ tick(s,UINT32_C(0x329ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32a29);return;} }
case UINT32_C(0x329cc): { /* push 6 */ tick(s,UINT32_C(0x329cc),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x329ce): { /* call 0x34230 */ tick(s,UINT32_C(0x329ce),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x329d3),32);s->ip=target;return; }
case UINT32_C(0x329d3): { /* add esp, 4 */ tick(s,UINT32_C(0x329d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x329d6): { /* push 4 */ tick(s,UINT32_C(0x329d6),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x329d8): { /* call 0x3425c */ tick(s,UINT32_C(0x329d8),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x329dd),32);s->ip=target;return; }
case UINT32_C(0x329dd): { /* add esp, 4 */ tick(s,UINT32_C(0x329dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x329e0): { /* push 0 */ tick(s,UINT32_C(0x329e0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x329e2): { /* mov esi, edi */ tick(s,UINT32_C(0x329e2),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x329e4): { /* shl esi, 4 */ tick(s,UINT32_C(0x329e4),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x329e7): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x329e7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x329ed): { /* mov di, word ptr [esi + ebx] */ tick(s,UINT32_C(0x329ed),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x329f1): { /* add di, word ptr [esi + ebx + 2] */ tick(s,UINT32_C(0x329f1),5); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[3] * 1u))),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x329f6): { /* movzx ebx, di */ tick(s,UINT32_C(0x329f6),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x329f9): { /* push ebx */ tick(s,UINT32_C(0x329f9),1); push(s,s->r[3],32); }
case UINT32_C(0x329fa): { /* call 0x31fd8 */ tick(s,UINT32_C(0x329fa),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x329ff),32);s->ip=target;return; }
case UINT32_C(0x329ff): { /* add esp, 8 */ tick(s,UINT32_C(0x329ff),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a02): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x32a02),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32a08): { /* add ebx, esi */ tick(s,UINT32_C(0x32a08),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x32a0a): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x32a0a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32a0d): { /* add si, word ptr [ebx + 2] */ tick(s,UINT32_C(0x32a0d),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32a11): { /* movzx ebx, si */ tick(s,UINT32_C(0x32a11),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x32a14): { /* push ebx */ tick(s,UINT32_C(0x32a14),1); push(s,s->r[3],32); }
case UINT32_C(0x32a15): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32a15),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32a1a),32);s->ip=target;return; }
case UINT32_C(0x32a1a): { /* add esp, 4 */ tick(s,UINT32_C(0x32a1a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a1d): { /* push 0 */ tick(s,UINT32_C(0x32a1d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32a1f): { /* call 0x3425c */ tick(s,UINT32_C(0x32a1f),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x32a24),32);s->ip=target;return; }
case UINT32_C(0x32a24): { /* jmp 0x32b82 */ tick(s,UINT32_C(0x32a24),5); s->ip=UINT32_C(0x32b82);return; }
case UINT32_C(0x32a29): { /* push ebx */ tick(s,UINT32_C(0x32a29),1); push(s,s->r[3],32); }
case UINT32_C(0x32a2a): { /* call 0x31b90 */ tick(s,UINT32_C(0x32a2a),5); uint32_t target=UINT32_C(0x31b90);push(s,UINT32_C(0x32a2f),32);s->ip=target;return; }
case UINT32_C(0x32a2f): { /* add esp, 4 */ tick(s,UINT32_C(0x32a2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a32): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x32a32),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x32a36): { /* push 5 */ tick(s,UINT32_C(0x32a36),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x32a38): { /* call 0x34230 */ tick(s,UINT32_C(0x32a38),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x32a3d),32);s->ip=target;return; }
case UINT32_C(0x32a3d): { /* add esp, 4 */ tick(s,UINT32_C(0x32a3d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a40): { /* movzx ebp, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x32a40),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x32a45): { /* shl ebp, 4 */ tick(s,UINT32_C(0x32a45),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x32a48): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32a48),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32a4e): { /* mov ax, word ptr [edi + ebp] */ tick(s,UINT32_C(0x32a4e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32a52): { /* inc eax */ tick(s,UINT32_C(0x32a52),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32a53): { /* movzx edi, ax */ tick(s,UINT32_C(0x32a53),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x32a56): { /* push edi */ tick(s,UINT32_C(0x32a56),1); push(s,s->r[7],32); }
case UINT32_C(0x32a57): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32a57),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32a5c),32);s->ip=target;return; }
case UINT32_C(0x32a5c): { /* add esp, 4 */ tick(s,UINT32_C(0x32a5c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a5f): { /* push 4 */ tick(s,UINT32_C(0x32a5f),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x32a61): { /* call 0x3425c */ tick(s,UINT32_C(0x32a61),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x32a66),32);s->ip=target;return; }
case UINT32_C(0x32a66): { /* add esp, 4 */ tick(s,UINT32_C(0x32a66),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a69): { /* push ebx */ tick(s,UINT32_C(0x32a69),1); push(s,s->r[3],32); }
case UINT32_C(0x32a6a): { /* call 0x31df0 */ tick(s,UINT32_C(0x32a6a),5); uint32_t target=UINT32_C(0x31df0);push(s,UINT32_C(0x32a6f),32);s->ip=target;return; }
case UINT32_C(0x32a6f): { /* add esp, 4 */ tick(s,UINT32_C(0x32a6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32a72): { /* test al, al */ tick(s,UINT32_C(0x32a72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32a74): { /* je 0x32ab6 */ tick(s,UINT32_C(0x32a74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32ab6);return;} }
case UINT32_C(0x32a76): { /* mov ax, word ptr [esi + 7] */ tick(s,UINT32_C(0x32a76),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32a7a): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x32a7a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x32a7d): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32a7d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32a83): { /* movzx esi, word ptr [edi + ebp] */ tick(s,UINT32_C(0x32a83),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x32a87): { /* shl esi, 4 */ tick(s,UINT32_C(0x32a87),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x32a8a): { /* add esi, edi */ tick(s,UINT32_C(0x32a8a),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x32a8c): { /* movzx edi, word ptr [esi + 0x20] */ tick(s,UINT32_C(0x32a8c),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6])),16)); }
case UINT32_C(0x32a90): { /* inc edi */ tick(s,UINT32_C(0x32a90),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x32a91): { /* push edi */ tick(s,UINT32_C(0x32a91),1); push(s,s->r[7],32); }
case UINT32_C(0x32a92): { /* movzx esi, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x32a92),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)); }
case UINT32_C(0x32a96): { /* inc esi */ tick(s,UINT32_C(0x32a96),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x32a97): { /* push esi */ tick(s,UINT32_C(0x32a97),1); push(s,s->r[6],32); }
case UINT32_C(0x32a98): { /* call 0x1ee70 */ tick(s,UINT32_C(0x32a98),5); uint32_t target=UINT32_C(0x1ee70);push(s,UINT32_C(0x32a9d),32);s->ip=target;return; }
case UINT32_C(0x32a9d): { /* add esp, 8 */ tick(s,UINT32_C(0x32a9d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32aa0): { /* test al, al */ tick(s,UINT32_C(0x32aa0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32aa2): { /* jne 0x32ab6 */ tick(s,UINT32_C(0x32aa2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32ab6);return;} }
case UINT32_C(0x32aa4): { /* movsx esi, word ptr [esp] */ tick(s,UINT32_C(0x32aa4),4); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),16)); }
case UINT32_C(0x32aa8): { /* push esi */ tick(s,UINT32_C(0x32aa8),1); push(s,s->r[6],32); }
case UINT32_C(0x32aa9): { /* push 0x83 */ tick(s,UINT32_C(0x32aa9),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x32aae): { /* call 0x33f1c */ tick(s,UINT32_C(0x32aae),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x32ab3),32);s->ip=target;return; }
case UINT32_C(0x32ab3): { /* add esp, 8 */ tick(s,UINT32_C(0x32ab3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ab6): { /* movsx esi, word ptr [esp + 4] */ tick(s,UINT32_C(0x32ab6),5); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x32abb): { /* push esi */ tick(s,UINT32_C(0x32abb),1); push(s,s->r[6],32); }
case UINT32_C(0x32abc): { /* call 0x33eec */ tick(s,UINT32_C(0x32abc),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x32ac1),32);s->ip=target;return; }
case UINT32_C(0x32ac1): { /* add esp, 4 */ tick(s,UINT32_C(0x32ac1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ac4): { /* push 0 */ tick(s,UINT32_C(0x32ac4),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32ac6): { /* call 0x3425c */ tick(s,UINT32_C(0x32ac6),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x32acb),32);s->ip=target;return; }
case UINT32_C(0x32acb): { /* add esp, 4 */ tick(s,UINT32_C(0x32acb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ace): { /* push ebx */ tick(s,UINT32_C(0x32ace),1); push(s,s->r[3],32); }
case UINT32_C(0x32acf): { /* call 0x31e04 */ tick(s,UINT32_C(0x32acf),5); uint32_t target=UINT32_C(0x31e04);push(s,UINT32_C(0x32ad4),32);s->ip=target;return; }
case UINT32_C(0x32ad4): { /* add esp, 4 */ tick(s,UINT32_C(0x32ad4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ad7): { /* test al, al */ tick(s,UINT32_C(0x32ad7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32ad9): { /* je 0x32ae4 */ tick(s,UINT32_C(0x32ad9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32ae4);return;} }
case UINT32_C(0x32adb): { /* push ebx */ tick(s,UINT32_C(0x32adb),1); push(s,s->r[3],32); }
case UINT32_C(0x32adc): { /* call 0x31b48 */ tick(s,UINT32_C(0x32adc),5); uint32_t target=UINT32_C(0x31b48);push(s,UINT32_C(0x32ae1),32);s->ip=target;return; }
case UINT32_C(0x32ae1): { /* add esp, 4 */ tick(s,UINT32_C(0x32ae1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ae4): { /* push 1 */ tick(s,UINT32_C(0x32ae4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x32ae6): { /* call 0x3425c */ tick(s,UINT32_C(0x32ae6),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x32aeb),32);s->ip=target;return; }
case UINT32_C(0x32aeb): { /* add esp, 4 */ tick(s,UINT32_C(0x32aeb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32aee): { /* push ebx */ tick(s,UINT32_C(0x32aee),1); push(s,s->r[3],32); }
case UINT32_C(0x32aef): { /* call 0x31df0 */ tick(s,UINT32_C(0x32aef),5); uint32_t target=UINT32_C(0x31df0);push(s,UINT32_C(0x32af4),32);s->ip=target;return; }
case UINT32_C(0x32af4): { /* add esp, 4 */ tick(s,UINT32_C(0x32af4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32af7): { /* test al, al */ tick(s,UINT32_C(0x32af7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32af9): { /* je 0x32b69 */ tick(s,UINT32_C(0x32af9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32b69);return;} }
case UINT32_C(0x32afb): { /* push 0 */ tick(s,UINT32_C(0x32afb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32afd): { /* movzx esi, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x32afd),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x32b02): { /* shl esi, 4 */ tick(s,UINT32_C(0x32b02),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x32b05): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32b05),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32b0b): { /* mov ax, word ptr [edi + esi] */ tick(s,UINT32_C(0x32b0b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32b0f): { /* add eax, 2 */ tick(s,UINT32_C(0x32b0f),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32b14): { /* movzx edi, ax */ tick(s,UINT32_C(0x32b14),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x32b17): { /* push edi */ tick(s,UINT32_C(0x32b17),1); push(s,s->r[7],32); }
case UINT32_C(0x32b18): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32b18),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32b1d),32);s->ip=target;return; }
case UINT32_C(0x32b1d): { /* add esp, 8 */ tick(s,UINT32_C(0x32b1d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b20): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32b20),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32b26): { /* mov ax, word ptr [edi + esi] */ tick(s,UINT32_C(0x32b26),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32b2a): { /* add eax, 2 */ tick(s,UINT32_C(0x32b2a),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32b2f): { /* movzx esi, ax */ tick(s,UINT32_C(0x32b2f),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x32b32): { /* push esi */ tick(s,UINT32_C(0x32b32),1); push(s,s->r[6],32); }
case UINT32_C(0x32b33): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32b33),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32b38),32);s->ip=target;return; }
case UINT32_C(0x32b38): { /* add esp, 4 */ tick(s,UINT32_C(0x32b38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b3b): { /* movsx esi, word ptr [esp] */ tick(s,UINT32_C(0x32b3b),4); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),16)); }
case UINT32_C(0x32b3f): { /* push esi */ tick(s,UINT32_C(0x32b3f),1); push(s,s->r[6],32); }
case UINT32_C(0x32b40): { /* call 0x33eec */ tick(s,UINT32_C(0x32b40),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x32b45),32);s->ip=target;return; }
case UINT32_C(0x32b45): { /* add esp, 4 */ tick(s,UINT32_C(0x32b45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b48): { /* push 3 */ tick(s,UINT32_C(0x32b48),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x32b4a): { /* call 0x3425c */ tick(s,UINT32_C(0x32b4a),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x32b4f),32);s->ip=target;return; }
case UINT32_C(0x32b4f): { /* add esp, 4 */ tick(s,UINT32_C(0x32b4f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b52): { /* push 2 */ tick(s,UINT32_C(0x32b52),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x32b54): { /* call 0x3425c */ tick(s,UINT32_C(0x32b54),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x32b59),32);s->ip=target;return; }
case UINT32_C(0x32b59): { /* add esp, 4 */ tick(s,UINT32_C(0x32b59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b5c): { /* movsx esi, word ptr [esp + 4] */ tick(s,UINT32_C(0x32b5c),5); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x32b61): { /* push esi */ tick(s,UINT32_C(0x32b61),1); push(s,s->r[6],32); }
case UINT32_C(0x32b62): { /* push 0x84 */ tick(s,UINT32_C(0x32b62),5); push(s,UINT32_C(0x84),32); }
case UINT32_C(0x32b67): { /* jmp 0x32b74 */ tick(s,UINT32_C(0x32b67),2); s->ip=UINT32_C(0x32b74);return; }
case UINT32_C(0x32b69): { /* movsx esi, word ptr [esp + 4] */ tick(s,UINT32_C(0x32b69),5); s->r[6]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x32b6e): { /* push esi */ tick(s,UINT32_C(0x32b6e),1); push(s,s->r[6],32); }
case UINT32_C(0x32b6f): { /* push 0x83 */ tick(s,UINT32_C(0x32b6f),5); push(s,UINT32_C(0x83),32); }
case UINT32_C(0x32b74): { /* call 0x33f1c */ tick(s,UINT32_C(0x32b74),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x32b79),32);s->ip=target;return; }
case UINT32_C(0x32b79): { /* add esp, 8 */ tick(s,UINT32_C(0x32b79),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b7c): { /* push ebx */ tick(s,UINT32_C(0x32b7c),1); push(s,s->r[3],32); }
case UINT32_C(0x32b7d): { /* call 0x31ca4 */ tick(s,UINT32_C(0x32b7d),5); uint32_t target=UINT32_C(0x31ca4);push(s,UINT32_C(0x32b82),32);s->ip=target;return; }
case UINT32_C(0x32b82): { /* add esp, 4 */ tick(s,UINT32_C(0x32b82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b85): { /* call 0x319e4 */ tick(s,UINT32_C(0x32b85),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x32b8a),32);s->ip=target;return; }
case UINT32_C(0x32b8a): { /* call 0x31e70 */ tick(s,UINT32_C(0x32b8a),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x32b8f),32);s->ip=target;return; }
case UINT32_C(0x32b8f): { /* call 0x3264c */ tick(s,UINT32_C(0x32b8f),5); uint32_t target=UINT32_C(0x3264c);push(s,UINT32_C(0x32b94),32);s->ip=target;return; }
case UINT32_C(0x32b94): { /* call 0x35080 */ tick(s,UINT32_C(0x32b94),5); uint32_t target=UINT32_C(0x35080);push(s,UINT32_C(0x32b99),32);s->ip=target;return; }
case UINT32_C(0x32b99): { /* add esp, 8 */ tick(s,UINT32_C(0x32b99),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32b9c): { /* pop ebp */ tick(s,UINT32_C(0x32b9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x32b9d): { /* pop edi */ tick(s,UINT32_C(0x32b9d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32b9e): { /* pop esi */ tick(s,UINT32_C(0x32b9e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32b9f): { /* pop ebx */ tick(s,UINT32_C(0x32b9f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32ba0): { /* ret  */ tick(s,UINT32_C(0x32ba0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ba4): { /* push ebx */ tick(s,UINT32_C(0x32ba4),1); push(s,s->r[3],32); }
case UINT32_C(0x32ba5): { /* push 0 */ tick(s,UINT32_C(0x32ba5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32ba7): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x32ba7),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x32bac): { /* push ebx */ tick(s,UINT32_C(0x32bac),1); push(s,s->r[3],32); }
case UINT32_C(0x32bad): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32bad),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32bb2),32);s->ip=target;return; }
case UINT32_C(0x32bb2): { /* add esp, 8 */ tick(s,UINT32_C(0x32bb2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32bb5): { /* push ebx */ tick(s,UINT32_C(0x32bb5),1); push(s,s->r[3],32); }
case UINT32_C(0x32bb6): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32bb6),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32bbb),32);s->ip=target;return; }
case UINT32_C(0x32bbb): { /* add esp, 4 */ tick(s,UINT32_C(0x32bbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32bbe): { /* call 0x31e18 */ tick(s,UINT32_C(0x32bbe),5); uint32_t target=UINT32_C(0x31e18);push(s,UINT32_C(0x32bc3),32);s->ip=target;return; }
case UINT32_C(0x32bc3): { /* push 3 */ tick(s,UINT32_C(0x32bc3),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x32bc5): { /* call 0x319b8 */ tick(s,UINT32_C(0x32bc5),5); uint32_t target=UINT32_C(0x319b8);push(s,UINT32_C(0x32bca),32);s->ip=target;return; }
case UINT32_C(0x32bca): { /* mov ebx, eax */ tick(s,UINT32_C(0x32bca),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32bcc): { /* add esp, 4 */ tick(s,UINT32_C(0x32bcc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32bcf): { /* push eax */ tick(s,UINT32_C(0x32bcf),1); push(s,s->r[0],32); }
case UINT32_C(0x32bd0): { /* call 0x31b74 */ tick(s,UINT32_C(0x32bd0),5); uint32_t target=UINT32_C(0x31b74);push(s,UINT32_C(0x32bd5),32);s->ip=target;return; }
case UINT32_C(0x32bd5): { /* add esp, 4 */ tick(s,UINT32_C(0x32bd5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32bd8): { /* push ebx */ tick(s,UINT32_C(0x32bd8),1); push(s,s->r[3],32); }
case UINT32_C(0x32bd9): { /* call 0x31b04 */ tick(s,UINT32_C(0x32bd9),5); uint32_t target=UINT32_C(0x31b04);push(s,UINT32_C(0x32bde),32);s->ip=target;return; }
case UINT32_C(0x32bde): { /* add esp, 4 */ tick(s,UINT32_C(0x32bde),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32be1): { /* push ebx */ tick(s,UINT32_C(0x32be1),1); push(s,s->r[3],32); }
case UINT32_C(0x32be2): { /* call 0x31be0 */ tick(s,UINT32_C(0x32be2),5); uint32_t target=UINT32_C(0x31be0);push(s,UINT32_C(0x32be7),32);s->ip=target;return; }
case UINT32_C(0x32be7): { /* add esp, 4 */ tick(s,UINT32_C(0x32be7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32bea): { /* push ebx */ tick(s,UINT32_C(0x32bea),1); push(s,s->r[3],32); }
case UINT32_C(0x32beb): { /* call 0x31bb8 */ tick(s,UINT32_C(0x32beb),5); uint32_t target=UINT32_C(0x31bb8);push(s,UINT32_C(0x32bf0),32);s->ip=target;return; }
case UINT32_C(0x32bf0): { /* add esp, 4 */ tick(s,UINT32_C(0x32bf0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32bf3): { /* pop ebx */ tick(s,UINT32_C(0x32bf3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32bf4): { /* ret  */ tick(s,UINT32_C(0x32bf4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32bf8): { /* push ebx */ tick(s,UINT32_C(0x32bf8),1); push(s,s->r[3],32); }
case UINT32_C(0x32bf9): { /* push esi */ tick(s,UINT32_C(0x32bf9),1); push(s,s->r[6],32); }
case UINT32_C(0x32bfa): { /* call 0x319e4 */ tick(s,UINT32_C(0x32bfa),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x32bff),32);s->ip=target;return; }
case UINT32_C(0x32bff): { /* mov ebx, eax */ tick(s,UINT32_C(0x32bff),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32c01): { /* push eax */ tick(s,UINT32_C(0x32c01),1); push(s,s->r[0],32); }
case UINT32_C(0x32c02): { /* call 0x31b90 */ tick(s,UINT32_C(0x32c02),5); uint32_t target=UINT32_C(0x31b90);push(s,UINT32_C(0x32c07),32);s->ip=target;return; }
case UINT32_C(0x32c07): { /* mov esi, eax */ tick(s,UINT32_C(0x32c07),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x32c09): { /* add esp, 4 */ tick(s,UINT32_C(0x32c09),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c0c): { /* call 0x46590 */ tick(s,UINT32_C(0x32c0c),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x32c11),32);s->ip=target;return; }
case UINT32_C(0x32c11): { /* push ebx */ tick(s,UINT32_C(0x32c11),1); push(s,s->r[3],32); }
case UINT32_C(0x32c12): { /* call 0x31b48 */ tick(s,UINT32_C(0x32c12),5); uint32_t target=UINT32_C(0x31b48);push(s,UINT32_C(0x32c17),32);s->ip=target;return; }
case UINT32_C(0x32c17): { /* add esp, 4 */ tick(s,UINT32_C(0x32c17),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c1a): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32c1a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32c20): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32c20),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32c25): { /* shl edx, 4 */ tick(s,UINT32_C(0x32c25),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x32c28): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32c28),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32c2d): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x32c2d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32c31): { /* inc eax */ tick(s,UINT32_C(0x32c31),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32c32): { /* push eax */ tick(s,UINT32_C(0x32c32),1); push(s,s->r[0],32); }
case UINT32_C(0x32c33): { /* call 0x2eba4 */ tick(s,UINT32_C(0x32c33),5); uint32_t target=UINT32_C(0x2eba4);push(s,UINT32_C(0x32c38),32);s->ip=target;return; }
case UINT32_C(0x32c38): { /* add esp, 4 */ tick(s,UINT32_C(0x32c38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c3b): { /* mov dword ptr [0x6fbc8], eax */ tick(s,UINT32_C(0x32c3b),5); wr(s,(sb(s,3)+(UINT32_C(0x6fbc8))),s->r[0],32); }
case UINT32_C(0x32c40): { /* push eax */ tick(s,UINT32_C(0x32c40),1); push(s,s->r[0],32); }
case UINT32_C(0x32c41): { /* call 0x2d85c */ tick(s,UINT32_C(0x32c41),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x32c46),32);s->ip=target;return; }
case UINT32_C(0x32c46): { /* add esp, 8 */ tick(s,UINT32_C(0x32c46),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c49): { /* movsx eax, si */ tick(s,UINT32_C(0x32c49),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x32c4c): { /* push eax */ tick(s,UINT32_C(0x32c4c),1); push(s,s->r[0],32); }
case UINT32_C(0x32c4d): { /* push 0x84 */ tick(s,UINT32_C(0x32c4d),5); push(s,UINT32_C(0x84),32); }
case UINT32_C(0x32c52): { /* call 0x33f1c */ tick(s,UINT32_C(0x32c52),5); uint32_t target=UINT32_C(0x33f1c);push(s,UINT32_C(0x32c57),32);s->ip=target;return; }
case UINT32_C(0x32c57): { /* add esp, 8 */ tick(s,UINT32_C(0x32c57),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c5a): { /* push ebx */ tick(s,UINT32_C(0x32c5a),1); push(s,s->r[3],32); }
case UINT32_C(0x32c5b): { /* call 0x31ca4 */ tick(s,UINT32_C(0x32c5b),5); uint32_t target=UINT32_C(0x31ca4);push(s,UINT32_C(0x32c60),32);s->ip=target;return; }
case UINT32_C(0x32c60): { /* add esp, 4 */ tick(s,UINT32_C(0x32c60),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c63): { /* call 0x3264c */ tick(s,UINT32_C(0x32c63),5); uint32_t target=UINT32_C(0x3264c);push(s,UINT32_C(0x32c68),32);s->ip=target;return; }
case UINT32_C(0x32c68): { /* pop esi */ tick(s,UINT32_C(0x32c68),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32c69): { /* pop ebx */ tick(s,UINT32_C(0x32c69),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32c6a): { /* mov eax, eax */ tick(s,UINT32_C(0x32c6a),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x32c6c): { /* ret  */ tick(s,UINT32_C(0x32c6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32c70): { /* push ebx */ tick(s,UINT32_C(0x32c70),1); push(s,s->r[3],32); }
case UINT32_C(0x32c71): { /* push esi */ tick(s,UINT32_C(0x32c71),1); push(s,s->r[6],32); }
case UINT32_C(0x32c72): { /* push edi */ tick(s,UINT32_C(0x32c72),1); push(s,s->r[7],32); }
case UINT32_C(0x32c73): { /* call 0x46590 */ tick(s,UINT32_C(0x32c73),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x32c78),32);s->ip=target;return; }
case UINT32_C(0x32c78): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32c78),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32c7d): { /* mov ebx, esi */ tick(s,UINT32_C(0x32c7d),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x32c7f): { /* shl ebx, 4 */ tick(s,UINT32_C(0x32c7f),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x32c82): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32c82),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32c87): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x32c87),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32c8b): { /* inc eax */ tick(s,UINT32_C(0x32c8b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32c8c): { /* push eax */ tick(s,UINT32_C(0x32c8c),1); push(s,s->r[0],32); }
case UINT32_C(0x32c8d): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x32c8d),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x32c92),32);s->ip=target;return; }
case UINT32_C(0x32c92): { /* add esp, 4 */ tick(s,UINT32_C(0x32c92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32c95): { /* mov ebx, eax */ tick(s,UINT32_C(0x32c95),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32c97): { /* call 0x31e18 */ tick(s,UINT32_C(0x32c97),5); uint32_t target=UINT32_C(0x31e18);push(s,UINT32_C(0x32c9c),32);s->ip=target;return; }
case UINT32_C(0x32c9c): { /* push 5 */ tick(s,UINT32_C(0x32c9c),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x32c9e): { /* call 0x319b8 */ tick(s,UINT32_C(0x32c9e),5); uint32_t target=UINT32_C(0x319b8);push(s,UINT32_C(0x32ca3),32);s->ip=target;return; }
case UINT32_C(0x32ca3): { /* add esp, 4 */ tick(s,UINT32_C(0x32ca3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ca6): { /* mov edi, eax */ tick(s,UINT32_C(0x32ca6),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x32ca8): { /* push 0 */ tick(s,UINT32_C(0x32ca8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32caa): { /* push esi */ tick(s,UINT32_C(0x32caa),1); push(s,s->r[6],32); }
case UINT32_C(0x32cab): { /* call 0x31fd8 */ tick(s,UINT32_C(0x32cab),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x32cb0),32);s->ip=target;return; }
case UINT32_C(0x32cb0): { /* add esp, 8 */ tick(s,UINT32_C(0x32cb0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32cb3): { /* push esi */ tick(s,UINT32_C(0x32cb3),1); push(s,s->r[6],32); }
case UINT32_C(0x32cb4): { /* call 0x31ed8 */ tick(s,UINT32_C(0x32cb4),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x32cb9),32);s->ip=target;return; }
case UINT32_C(0x32cb9): { /* add esp, 4 */ tick(s,UINT32_C(0x32cb9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32cbc): { /* inc dword ptr [0x6c068] */ tick(s,UINT32_C(0x32cbc),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c068))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c068))),v,32); }
case UINT32_C(0x32cc2): { /* cmp dword ptr [0x6c068], 0x10 */ tick(s,UINT32_C(0x32cc2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c068))),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x32cc9): { /* jbe 0x32cd6 */ tick(s,UINT32_C(0x32cc9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32cd6);return;} }
case UINT32_C(0x32ccb): { /* push 0x10 */ tick(s,UINT32_C(0x32ccb),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x32ccd): { /* push esi */ tick(s,UINT32_C(0x32ccd),1); push(s,s->r[6],32); }
case UINT32_C(0x32cce): { /* call 0x3159c */ tick(s,UINT32_C(0x32cce),5); uint32_t target=UINT32_C(0x3159c);push(s,UINT32_C(0x32cd3),32);s->ip=target;return; }
case UINT32_C(0x32cd3): { /* add esp, 8 */ tick(s,UINT32_C(0x32cd3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32cd6): { /* push 0 */ tick(s,UINT32_C(0x32cd6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32cd8): { /* push edi */ tick(s,UINT32_C(0x32cd8),1); push(s,s->r[7],32); }
case UINT32_C(0x32cd9): { /* call 0x319ec */ tick(s,UINT32_C(0x32cd9),5); uint32_t target=UINT32_C(0x319ec);push(s,UINT32_C(0x32cde),32);s->ip=target;return; }
case UINT32_C(0x32cde): { /* add esp, 8 */ tick(s,UINT32_C(0x32cde),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ce1): { /* push edi */ tick(s,UINT32_C(0x32ce1),1); push(s,s->r[7],32); }
case UINT32_C(0x32ce2): { /* call 0x31be0 */ tick(s,UINT32_C(0x32ce2),5); uint32_t target=UINT32_C(0x31be0);push(s,UINT32_C(0x32ce7),32);s->ip=target;return; }
case UINT32_C(0x32ce7): { /* add esp, 4 */ tick(s,UINT32_C(0x32ce7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32cea): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32cea),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32cef): { /* shl eax, 4 */ tick(s,UINT32_C(0x32cef),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x32cf2): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32cf2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32cf8): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x32cf8),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32cfc): { /* inc eax */ tick(s,UINT32_C(0x32cfc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32cfd): { /* push eax */ tick(s,UINT32_C(0x32cfd),1); push(s,s->r[0],32); }
case UINT32_C(0x32cfe): { /* push ebx */ tick(s,UINT32_C(0x32cfe),1); push(s,s->r[3],32); }
case UINT32_C(0x32cff): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x32cff),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x32d04),32);s->ip=target;return; }
case UINT32_C(0x32d04): { /* add esp, 8 */ tick(s,UINT32_C(0x32d04),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d07): { /* test al, al */ tick(s,UINT32_C(0x32d07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32d09): { /* je 0x32d1d */ tick(s,UINT32_C(0x32d09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32d1d);return;} }
case UINT32_C(0x32d0b): { /* push 0 */ tick(s,UINT32_C(0x32d0b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x32d0d): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32d0d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32d13): { /* call 0x46804 */ tick(s,UINT32_C(0x32d13),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x32d18),32);s->ip=target;return; }
case UINT32_C(0x32d18): { /* add esp, 8 */ tick(s,UINT32_C(0x32d18),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d1b): { /* mov ebx, eax */ tick(s,UINT32_C(0x32d1b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32d1d): { /* push ebx */ tick(s,UINT32_C(0x32d1d),1); push(s,s->r[3],32); }
case UINT32_C(0x32d1e): { /* call 0x48f6c */ tick(s,UINT32_C(0x32d1e),5); uint32_t target=UINT32_C(0x48f6c);push(s,UINT32_C(0x32d23),32);s->ip=target;return; }
case UINT32_C(0x32d23): { /* add esp, 4 */ tick(s,UINT32_C(0x32d23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d26): { /* test al, al */ tick(s,UINT32_C(0x32d26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32d28): { /* je 0x32d83 */ tick(s,UINT32_C(0x32d28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32d83);return;} }
case UINT32_C(0x32d2a): { /* push ebx */ tick(s,UINT32_C(0x32d2a),1); push(s,s->r[3],32); }
case UINT32_C(0x32d2b): { /* call 0x16880 */ tick(s,UINT32_C(0x32d2b),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x32d30),32);s->ip=target;return; }
case UINT32_C(0x32d30): { /* add esp, 4 */ tick(s,UINT32_C(0x32d30),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d33): { /* cmp eax, dword ptr [0x66d21] */ tick(s,UINT32_C(0x32d33),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d21))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32d39): { /* jbe 0x32d66 */ tick(s,UINT32_C(0x32d39),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32d66);return;} }
case UINT32_C(0x32d3b): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32d3b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32d40): { /* shl eax, 4 */ tick(s,UINT32_C(0x32d40),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x32d43): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32d43),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32d49): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x32d49),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32d4d): { /* inc eax */ tick(s,UINT32_C(0x32d4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32d4e): { /* push eax */ tick(s,UINT32_C(0x32d4e),1); push(s,s->r[0],32); }
case UINT32_C(0x32d4f): { /* call 0x30ac8 */ tick(s,UINT32_C(0x32d4f),5); uint32_t target=UINT32_C(0x30ac8);push(s,UINT32_C(0x32d54),32);s->ip=target;return; }
case UINT32_C(0x32d54): { /* add esp, 4 */ tick(s,UINT32_C(0x32d54),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d57): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32d57),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32d5d): { /* push ebx */ tick(s,UINT32_C(0x32d5d),1); push(s,s->r[3],32); }
case UINT32_C(0x32d5e): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x32d5e),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x32d63),32);s->ip=target;return; }
case UINT32_C(0x32d63): { /* add esp, 8 */ tick(s,UINT32_C(0x32d63),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d66): { /* push ebx */ tick(s,UINT32_C(0x32d66),1); push(s,s->r[3],32); }
case UINT32_C(0x32d67): { /* call 0x16a54 */ tick(s,UINT32_C(0x32d67),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x32d6c),32);s->ip=target;return; }
case UINT32_C(0x32d6c): { /* add esp, 4 */ tick(s,UINT32_C(0x32d6c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d6f): { /* mov esi, eax */ tick(s,UINT32_C(0x32d6f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x32d71): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32d71),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32d77): { /* push ebx */ tick(s,UINT32_C(0x32d77),1); push(s,s->r[3],32); }
case UINT32_C(0x32d78): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x32d78),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x32d7d),32);s->ip=target;return; }
case UINT32_C(0x32d7d): { /* add esp, 8 */ tick(s,UINT32_C(0x32d7d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32d80): { /* push eax */ tick(s,UINT32_C(0x32d80),1); push(s,s->r[0],32); }
case UINT32_C(0x32d81): { /* jmp 0x32daf */ tick(s,UINT32_C(0x32d81),2); s->ip=UINT32_C(0x32daf);return; }
case UINT32_C(0x32d83): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x32d83),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32d8a): { /* je 0x32da8 */ tick(s,UINT32_C(0x32d8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32da8);return;} }
case UINT32_C(0x32d8c): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x32d8c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x32d91): { /* shl eax, 4 */ tick(s,UINT32_C(0x32d91),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x32d94): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x32d94),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32d9a): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x32d9a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32d9e): { /* inc eax */ tick(s,UINT32_C(0x32d9e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32d9f): { /* push eax */ tick(s,UINT32_C(0x32d9f),1); push(s,s->r[0],32); }
case UINT32_C(0x32da0): { /* call 0x31144 */ tick(s,UINT32_C(0x32da0),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x32da5),32);s->ip=target;return; }
case UINT32_C(0x32da5): { /* add esp, 4 */ tick(s,UINT32_C(0x32da5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32da8): { /* mov esi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32da8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x32dae): { /* push esi */ tick(s,UINT32_C(0x32dae),1); push(s,s->r[6],32); }
case UINT32_C(0x32daf): { /* push ebx */ tick(s,UINT32_C(0x32daf),1); push(s,s->r[3],32); }
case UINT32_C(0x32db0): { /* call 0x2d85c */ tick(s,UINT32_C(0x32db0),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x32db5),32);s->ip=target;return; }
case UINT32_C(0x32db5): { /* add esp, 8 */ tick(s,UINT32_C(0x32db5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32db8): { /* push 0xdd */ tick(s,UINT32_C(0x32db8),5); push(s,UINT32_C(0xdd),32); }
case UINT32_C(0x32dbd): { /* call 0x336f8 */ tick(s,UINT32_C(0x32dbd),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x32dc2),32);s->ip=target;return; }
case UINT32_C(0x32dc2): { /* add esp, 4 */ tick(s,UINT32_C(0x32dc2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32dc5): { /* cmp word ptr [esi], 7 */ tick(s,UINT32_C(0x32dc5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x32dc9): { /* jne 0x32dce */ tick(s,UINT32_C(0x32dc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32dce);return;} }
case UINT32_C(0x32dcb): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x32dcb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x32dce): { /* push esi */ tick(s,UINT32_C(0x32dce),1); push(s,s->r[6],32); }
case UINT32_C(0x32dcf): { /* push edi */ tick(s,UINT32_C(0x32dcf),1); push(s,s->r[7],32); }
case UINT32_C(0x32dd0): { /* call 0x31a1c */ tick(s,UINT32_C(0x32dd0),5); uint32_t target=UINT32_C(0x31a1c);push(s,UINT32_C(0x32dd5),32);s->ip=target;return; }
case UINT32_C(0x32dd5): { /* add esp, 8 */ tick(s,UINT32_C(0x32dd5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32dd8): { /* pop edi */ tick(s,UINT32_C(0x32dd8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32dd9): { /* pop esi */ tick(s,UINT32_C(0x32dd9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x32dda): { /* pop ebx */ tick(s,UINT32_C(0x32dda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32ddb): { /* ret  */ tick(s,UINT32_C(0x32ddb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32ddc): { /* inc esi */ tick(s,UINT32_C(0x32ddc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x32ddd): { /* add eax, dword ptr cs:[eax] */ tick(s,UINT32_C(0x32ddd),3); uint32_t a=s->r[0],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32de0): { /* pop edi */ tick(s,UINT32_C(0x32de0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x32de1): { /* add eax, dword ptr cs:[eax] */ tick(s,UINT32_C(0x32de1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32de4): { /* jg 0x32e14 */ tick(s,UINT32_C(0x32de4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x32e14);return;} }
case UINT32_C(0x32de6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32de6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32de8): { /* lahf  */ tick(s,UINT32_C(0x32de8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x32de9): { /* add eax, dword ptr cs:[eax] */ tick(s,UINT32_C(0x32de9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32dec): { /* lock add eax, dword ptr cs:[eax] */ tick(s,UINT32_C(0x32dec),4); uint32_t a=s->r[0],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32df0): { /* sti  */ tick(s,UINT32_C(0x32df0),1);  }
case UINT32_C(0x32df1): { /* add eax, dword ptr cs:[eax] */ tick(s,UINT32_C(0x32df1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32df4): { /* or byte ptr [edi], ch */ tick(s,UINT32_C(0x32df4),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
case UINT32_C(0x32df6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32df6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32df8): { /* inc ebx */ tick(s,UINT32_C(0x32df8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x32df9): { /* das  */ tick(s,UINT32_C(0x32df9),1); fail(s,"unsupported das"); }
case UINT32_C(0x32dfa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x32dfa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x32dfc): { /* push ebx */ tick(s,UINT32_C(0x32dfc),1); push(s,s->r[3],32); }
case UINT32_C(0x32dfd): { /* sub esp, 8 */ tick(s,UINT32_C(0x32dfd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32e00): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x32e00),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x32e04): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x32e04),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x32e08): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x32e08),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x32e0c): { /* cmp word ptr [eax], 2 */ tick(s,UINT32_C(0x32e0c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x32e10): { /* jne 0x32f19 */ tick(s,UINT32_C(0x32e10),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32f19);return;} }
s->ip=UINT32_C(0x32e16);return;
case UINT32_C(0x32e14): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x32e14),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x32e16): { /* mov dl, byte ptr [eax + 6] */ tick(s,UINT32_C(0x32e16),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x32e19): { /* mov byte ptr [esp + 4], dl */ tick(s,UINT32_C(0x32e19),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x32e1d): { /* push eax */ tick(s,UINT32_C(0x32e1d),1); push(s,s->r[0],32); }
case UINT32_C(0x32e1e): { /* call 0x48fc4 */ tick(s,UINT32_C(0x32e1e),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x32e23),32);s->ip=target;return; }
case UINT32_C(0x32e23): { /* add esp, 4 */ tick(s,UINT32_C(0x32e23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32e26): { /* test al, al */ tick(s,UINT32_C(0x32e26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32e28): { /* je 0x32ebf */ tick(s,UINT32_C(0x32e28),6); if((s->flags&ZF)){s->ip=UINT32_C(0x32ebf);return;} }
case UINT32_C(0x32e2e): { /* cmp byte ptr [esp + 4], 3 */ tick(s,UINT32_C(0x32e2e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x32e33): { /* ja 0x32f43 */ tick(s,UINT32_C(0x32e33),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32e39): { /* movzx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x32e39),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)); }
case UINT32_C(0x32e3e): { /* jmp dword ptr cs:[eax*4 + 0x32ddc] */ tick(s,UINT32_C(0x32e3e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x32ddc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x32e46): { /* cmp dword ptr [ebx + 8], 0x7f */ tick(s,UINT32_C(0x32e46),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x32e4a): { /* jg 0x32f3f */ tick(s,UINT32_C(0x32e4a),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x32f3f);return;} }
case UINT32_C(0x32e50): { /* cmp dword ptr [ebx + 8], -0x80 */ tick(s,UINT32_C(0x32e50),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x32e54): { /* jge 0x32f43 */ tick(s,UINT32_C(0x32e54),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32e5a): { /* jmp 0x32f3f */ tick(s,UINT32_C(0x32e5a),5); s->ip=UINT32_C(0x32f3f);return; }
case UINT32_C(0x32e5f): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32e5f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x32e62): { /* cmp eax, dword ptr [0x66cf6] */ tick(s,UINT32_C(0x32e62),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66cf6))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32e68): { /* jg 0x32f3f */ tick(s,UINT32_C(0x32e68),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x32f3f);return;} }
case UINT32_C(0x32e6e): { /* cmp eax, dword ptr [0x66cf2] */ tick(s,UINT32_C(0x32e6e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66cf2))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32e74): { /* jge 0x32f43 */ tick(s,UINT32_C(0x32e74),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32e7a): { /* jmp 0x32f3f */ tick(s,UINT32_C(0x32e7a),5); s->ip=UINT32_C(0x32f3f);return; }
case UINT32_C(0x32e7f): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32e7f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x32e82): { /* cmp eax, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x32e82),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32e88): { /* jg 0x32f3f */ tick(s,UINT32_C(0x32e88),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x32f3f);return;} }
case UINT32_C(0x32e8e): { /* cmp eax, dword ptr [0x66cfa] */ tick(s,UINT32_C(0x32e8e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfa))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32e94): { /* jge 0x32f43 */ tick(s,UINT32_C(0x32e94),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32e9a): { /* jmp 0x32f3f */ tick(s,UINT32_C(0x32e9a),5); s->ip=UINT32_C(0x32f3f);return; }
case UINT32_C(0x32e9f): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32e9f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x32ea2): { /* cmp eax, dword ptr [0x66d06] */ tick(s,UINT32_C(0x32ea2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d06))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32ea8): { /* jg 0x32eb6 */ tick(s,UINT32_C(0x32ea8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x32eb6);return;} }
case UINT32_C(0x32eaa): { /* cmp eax, dword ptr [0x66d02] */ tick(s,UINT32_C(0x32eaa),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d02))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32eb0): { /* jge 0x32f43 */ tick(s,UINT32_C(0x32eb0),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32eb6): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x32eb6),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x32eba): { /* jmp 0x32f43 */ tick(s,UINT32_C(0x32eba),5); s->ip=UINT32_C(0x32f43);return; }
case UINT32_C(0x32ebf): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x32ebf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x32ec2): { /* call 0x48fc4 */ tick(s,UINT32_C(0x32ec2),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x32ec7),32);s->ip=target;return; }
case UINT32_C(0x32ec7): { /* add esp, 4 */ tick(s,UINT32_C(0x32ec7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32eca): { /* test al, al */ tick(s,UINT32_C(0x32eca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x32ecc): { /* je 0x32ed8 */ tick(s,UINT32_C(0x32ecc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32ed8);return;} }
case UINT32_C(0x32ece): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x32ece),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x32ed2): { /* jl 0x32f3f */ tick(s,UINT32_C(0x32ed2),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x32f3f);return;} }
case UINT32_C(0x32ed8): { /* cmp byte ptr [esp + 4], 3 */ tick(s,UINT32_C(0x32ed8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x32edd): { /* ja 0x32f43 */ tick(s,UINT32_C(0x32edd),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32ee3): { /* movzx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x32ee3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)); }
case UINT32_C(0x32ee8): { /* jmp dword ptr cs:[eax*4 + 0x32dec] */ tick(s,UINT32_C(0x32ee8),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x32dec) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x32ef0): { /* cmp dword ptr [ebx + 8], 0xff */ tick(s,UINT32_C(0x32ef0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x32ef7): { /* jbe 0x32f43 */ tick(s,UINT32_C(0x32ef7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32ef9): { /* jmp 0x32f3f */ tick(s,UINT32_C(0x32ef9),2); s->ip=UINT32_C(0x32f3f);return; }
case UINT32_C(0x32efb): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32efb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x32efe): { /* cmp eax, dword ptr [0x66d0a] */ tick(s,UINT32_C(0x32efe),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d0a))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32f04): { /* jbe 0x32f43 */ tick(s,UINT32_C(0x32f04),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32f06): { /* jmp 0x32f3f */ tick(s,UINT32_C(0x32f06),2); s->ip=UINT32_C(0x32f3f);return; }
case UINT32_C(0x32f08): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32f08),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x32f0b): { /* cmp eax, dword ptr [0x66d0e] */ tick(s,UINT32_C(0x32f0b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d0e))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32f11): { /* jbe 0x32f43 */ tick(s,UINT32_C(0x32f11),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32f13): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x32f13),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x32f17): { /* jmp 0x32f43 */ tick(s,UINT32_C(0x32f17),2); s->ip=UINT32_C(0x32f43);return; }
case UINT32_C(0x32f19): { /* cmp word ptr [eax], 0xa */ tick(s,UINT32_C(0x32f19),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x32f1d): { /* jne 0x32f43 */ tick(s,UINT32_C(0x32f1d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32f1f): { /* push eax */ tick(s,UINT32_C(0x32f1f),1); push(s,s->r[0],32); }
case UINT32_C(0x32f20): { /* call 0x16908 */ tick(s,UINT32_C(0x32f20),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x32f25),32);s->ip=target;return; }
case UINT32_C(0x32f25): { /* add esp, 4 */ tick(s,UINT32_C(0x32f25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32f28): { /* mov edx, 1 */ tick(s,UINT32_C(0x32f28),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x32f2d): { /* test eax, eax */ tick(s,UINT32_C(0x32f2d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32f2f): { /* je 0x32f3a */ tick(s,UINT32_C(0x32f2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32f3a);return;} }
case UINT32_C(0x32f31): { /* jmp 0x32f36 */ tick(s,UINT32_C(0x32f31),2); s->ip=UINT32_C(0x32f36);return; }
case UINT32_C(0x32f33): { /* add edx, edx */ tick(s,UINT32_C(0x32f33),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x32f35): { /* dec eax */ tick(s,UINT32_C(0x32f35),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32f36): { /* test eax, eax */ tick(s,UINT32_C(0x32f36),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x32f38): { /* jne 0x32f33 */ tick(s,UINT32_C(0x32f38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x32f33);return;} }
case UINT32_C(0x32f3a): { /* cmp edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x32f3a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32f3d): { /* ja 0x32f43 */ tick(s,UINT32_C(0x32f3d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x32f43);return;} }
case UINT32_C(0x32f3f): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x32f3f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x32f43): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x32f43),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x32f47): { /* je 0x32f57 */ tick(s,UINT32_C(0x32f47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32f57);return;} }
case UINT32_C(0x32f49): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x32f49),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x32f4e): { /* push eax */ tick(s,UINT32_C(0x32f4e),1); push(s,s->r[0],32); }
case UINT32_C(0x32f4f): { /* call 0x31480 */ tick(s,UINT32_C(0x32f4f),5); uint32_t target=UINT32_C(0x31480);push(s,UINT32_C(0x32f54),32);s->ip=target;return; }
case UINT32_C(0x32f54): { /* add esp, 4 */ tick(s,UINT32_C(0x32f54),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32f57): { /* add esp, 8 */ tick(s,UINT32_C(0x32f57),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32f5a): { /* pop ebx */ tick(s,UINT32_C(0x32f5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x32f5b): { /* ret  */ tick(s,UINT32_C(0x32f5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x32f5c): { /* push ebx */ tick(s,UINT32_C(0x32f5c),1); push(s,s->r[3],32); }
case UINT32_C(0x32f5d): { /* push esi */ tick(s,UINT32_C(0x32f5d),1); push(s,s->r[6],32); }
case UINT32_C(0x32f5e): { /* push edi */ tick(s,UINT32_C(0x32f5e),1); push(s,s->r[7],32); }
case UINT32_C(0x32f5f): { /* push ebp */ tick(s,UINT32_C(0x32f5f),1); push(s,s->r[5],32); }
case UINT32_C(0x32f60): { /* call 0x31adc */ tick(s,UINT32_C(0x32f60),5); uint32_t target=UINT32_C(0x31adc);push(s,UINT32_C(0x32f65),32);s->ip=target;return; }
case UINT32_C(0x32f65): { /* mov edi, eax */ tick(s,UINT32_C(0x32f65),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x32f67): { /* movzx ebp, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x32f67),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x32f6c): { /* mov ebx, ebp */ tick(s,UINT32_C(0x32f6c),2); s->r[3]=(s->r[5]); }
case UINT32_C(0x32f6e): { /* shl ebx, 4 */ tick(s,UINT32_C(0x32f6e),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x32f71): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x32f71),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x32f76): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x32f76),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x32f7a): { /* inc eax */ tick(s,UINT32_C(0x32f7a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x32f7b): { /* push eax */ tick(s,UINT32_C(0x32f7b),1); push(s,s->r[0],32); }
case UINT32_C(0x32f7c): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x32f7c),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x32f81),32);s->ip=target;return; }
case UINT32_C(0x32f81): { /* mov esi, eax */ tick(s,UINT32_C(0x32f81),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x32f83): { /* add esp, 4 */ tick(s,UINT32_C(0x32f83),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32f86): { /* mov ebx, eax */ tick(s,UINT32_C(0x32f86),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32f88): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x32f88),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x32f8b): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x32f8b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x32f8f): { /* jb 0x32f9e */ tick(s,UINT32_C(0x32f8f),2); if((s->flags&CF)){s->ip=UINT32_C(0x32f9e);return;} }
case UINT32_C(0x32f91): { /* jbe 0x32fc6 */ tick(s,UINT32_C(0x32f91),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32fc6);return;} }
case UINT32_C(0x32f93): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x32f93),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x32f97): { /* je 0x32fac */ tick(s,UINT32_C(0x32f97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x32fac);return;} }
case UINT32_C(0x32f99): { /* jmp 0x33085 */ tick(s,UINT32_C(0x32f99),5); s->ip=UINT32_C(0x33085);return; }
case UINT32_C(0x32f9e): { /* test ax, ax */ tick(s,UINT32_C(0x32f9e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x32fa1): { /* je 0x33093 */ tick(s,UINT32_C(0x32fa1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x33093);return;} }
case UINT32_C(0x32fa7): { /* jmp 0x33085 */ tick(s,UINT32_C(0x32fa7),5); s->ip=UINT32_C(0x33085);return; }
case UINT32_C(0x32fac): { /* push ebp */ tick(s,UINT32_C(0x32fac),1); push(s,s->r[5],32); }
case UINT32_C(0x32fad): { /* call 0x31144 */ tick(s,UINT32_C(0x32fad),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x32fb2),32);s->ip=target;return; }
case UINT32_C(0x32fb2): { /* add esp, 4 */ tick(s,UINT32_C(0x32fb2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32fb5): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32fb5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32fbb): { /* push esi */ tick(s,UINT32_C(0x32fbb),1); push(s,s->r[6],32); }
case UINT32_C(0x32fbc): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x32fbc),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x32fc1),32);s->ip=target;return; }
case UINT32_C(0x32fc1): { /* add esp, 8 */ tick(s,UINT32_C(0x32fc1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32fc4): { /* mov ebx, eax */ tick(s,UINT32_C(0x32fc4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32fc6): { /* push ebx */ tick(s,UINT32_C(0x32fc6),1); push(s,s->r[3],32); }
case UINT32_C(0x32fc7): { /* call 0x16880 */ tick(s,UINT32_C(0x32fc7),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x32fcc),32);s->ip=target;return; }
case UINT32_C(0x32fcc): { /* add esp, 4 */ tick(s,UINT32_C(0x32fcc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32fcf): { /* cmp eax, dword ptr [0x66d21] */ tick(s,UINT32_C(0x32fcf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66d21))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x32fd5): { /* jbe 0x32ff6 */ tick(s,UINT32_C(0x32fd5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x32ff6);return;} }
case UINT32_C(0x32fd7): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x32fd7),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x32fdc): { /* push eax */ tick(s,UINT32_C(0x32fdc),1); push(s,s->r[0],32); }
case UINT32_C(0x32fdd): { /* call 0x30ac8 */ tick(s,UINT32_C(0x32fdd),5); uint32_t target=UINT32_C(0x30ac8);push(s,UINT32_C(0x32fe2),32);s->ip=target;return; }
case UINT32_C(0x32fe2): { /* add esp, 4 */ tick(s,UINT32_C(0x32fe2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32fe5): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32fe5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32feb): { /* push ebx */ tick(s,UINT32_C(0x32feb),1); push(s,s->r[3],32); }
case UINT32_C(0x32fec): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x32fec),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x32ff1),32);s->ip=target;return; }
case UINT32_C(0x32ff1): { /* add esp, 8 */ tick(s,UINT32_C(0x32ff1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x32ff4): { /* mov ebx, eax */ tick(s,UINT32_C(0x32ff4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x32ff6): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x32ff6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x32ffc): { /* push ebx */ tick(s,UINT32_C(0x32ffc),1); push(s,s->r[3],32); }
case UINT32_C(0x32ffd): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x32ffd),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x33002),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
