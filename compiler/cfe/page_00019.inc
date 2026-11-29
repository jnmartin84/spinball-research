static void page_19(CPU *s) { switch(s->ip) {
case UINT32_C(0x19001): { /* push eax */ tick(s,UINT32_C(0x19001),1); push(s,s->r[0],32); }
case UINT32_C(0x19002): { /* call 0x18ddc */ tick(s,UINT32_C(0x19002),5); uint32_t target=UINT32_C(0x18ddc);push(s,UINT32_C(0x19007),32);s->ip=target;return; }
case UINT32_C(0x19007): { /* add esp, 4 */ tick(s,UINT32_C(0x19007),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1900a): { /* push 0x18ea0 */ tick(s,UINT32_C(0x1900a),5); push(s,UINT32_C(0x18ea0),32); }
case UINT32_C(0x1900f): { /* movsx eax, word ptr [0x6db96] */ tick(s,UINT32_C(0x1900f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6db96))),16),16)); }
case UINT32_C(0x19016): { /* push eax */ tick(s,UINT32_C(0x19016),1); push(s,s->r[0],32); }
case UINT32_C(0x19017): { /* call 0x18c48 */ tick(s,UINT32_C(0x19017),5); uint32_t target=UINT32_C(0x18c48);push(s,UINT32_C(0x1901c),32);s->ip=target;return; }
case UINT32_C(0x1901c): { /* add esp, 8 */ tick(s,UINT32_C(0x1901c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1901f): { /* cmp byte ptr [0x6db9f], 0 */ tick(s,UINT32_C(0x1901f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19026): { /* je 0x1902c */ tick(s,UINT32_C(0x19026),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1902c);return;} }
case UINT32_C(0x19028): { /* push 0 */ tick(s,UINT32_C(0x19028),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1902a): { /* jmp 0x19047 */ tick(s,UINT32_C(0x1902a),2); s->ip=UINT32_C(0x19047);return; }
case UINT32_C(0x1902c): { /* cmp byte ptr [0x6db9d], 0 */ tick(s,UINT32_C(0x1902c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19033): { /* je 0x19045 */ tick(s,UINT32_C(0x19033),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19045);return;} }
case UINT32_C(0x19035): { /* push 1 */ tick(s,UINT32_C(0x19035),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x19037): { /* call 0x18ddc */ tick(s,UINT32_C(0x19037),5); uint32_t target=UINT32_C(0x18ddc);push(s,UINT32_C(0x1903c),32);s->ip=target;return; }
case UINT32_C(0x1903c): { /* add esp, 4 */ tick(s,UINT32_C(0x1903c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1903f): { /* mov al, 3 */ tick(s,UINT32_C(0x1903f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19041): { /* add esp, 4 */ tick(s,UINT32_C(0x19041),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19044): { /* ret  */ tick(s,UINT32_C(0x19044),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19045): { /* push 3 */ tick(s,UINT32_C(0x19045),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x19047): { /* call 0x18ddc */ tick(s,UINT32_C(0x19047),5); uint32_t target=UINT32_C(0x18ddc);push(s,UINT32_C(0x1904c),32);s->ip=target;return; }
case UINT32_C(0x1904c): { /* add esp, 4 */ tick(s,UINT32_C(0x1904c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1904f): { /* mov al, 3 */ tick(s,UINT32_C(0x1904f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19051): { /* add esp, 4 */ tick(s,UINT32_C(0x19051),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19054): { /* ret  */ tick(s,UINT32_C(0x19054),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19055): { /* mov al, byte ptr [0x6db9c] */ tick(s,UINT32_C(0x19055),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6db9c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1905a): { /* add esp, 4 */ tick(s,UINT32_C(0x1905a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1905d): { /* ret  */ tick(s,UINT32_C(0x1905d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19060): { /* movzx eax, word ptr [0x6db94] */ tick(s,UINT32_C(0x19060),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db94))),16)); }
case UINT32_C(0x19067): { /* push eax */ tick(s,UINT32_C(0x19067),1); push(s,s->r[0],32); }
case UINT32_C(0x19068): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x19068),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1906d): { /* push eax */ tick(s,UINT32_C(0x1906d),1); push(s,s->r[0],32); }
case UINT32_C(0x1906e): { /* call 0x18c80 */ tick(s,UINT32_C(0x1906e),5); uint32_t target=UINT32_C(0x18c80);push(s,UINT32_C(0x19073),32);s->ip=target;return; }
case UINT32_C(0x19073): { /* add esp, 8 */ tick(s,UINT32_C(0x19073),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19076): { /* cmp ax, word ptr [0x6edea] */ tick(s,UINT32_C(0x19076),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1907d): { /* je 0x1908b */ tick(s,UINT32_C(0x1907d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1908b);return;} }
case UINT32_C(0x1907f): { /* movzx eax, ax */ tick(s,UINT32_C(0x1907f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19082): { /* push eax */ tick(s,UINT32_C(0x19082),1); push(s,s->r[0],32); }
case UINT32_C(0x19083): { /* call 0x18aec */ tick(s,UINT32_C(0x19083),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x19088),32);s->ip=target;return; }
case UINT32_C(0x19088): { /* add esp, 4 */ tick(s,UINT32_C(0x19088),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1908b): { /* ret  */ tick(s,UINT32_C(0x1908b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1908c): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1908c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x19090): { /* mov word ptr [0x6db94], ax */ tick(s,UINT32_C(0x19090),6); wr(s,(sb(s,3)+(UINT32_C(0x6db94))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19096): { /* call 0x18b58 */ tick(s,UINT32_C(0x19096),5); uint32_t target=UINT32_C(0x18b58);push(s,UINT32_C(0x1909b),32);s->ip=target;return; }
case UINT32_C(0x1909b): { /* push 0x19060 */ tick(s,UINT32_C(0x1909b),5); push(s,UINT32_C(0x19060),32); }
case UINT32_C(0x190a0): { /* movsx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x190a0),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16),16)); }
case UINT32_C(0x190a5): { /* push eax */ tick(s,UINT32_C(0x190a5),1); push(s,s->r[0],32); }
case UINT32_C(0x190a6): { /* call 0x18c48 */ tick(s,UINT32_C(0x190a6),5); uint32_t target=UINT32_C(0x18c48);push(s,UINT32_C(0x190ab),32);s->ip=target;return; }
case UINT32_C(0x190ab): { /* add esp, 8 */ tick(s,UINT32_C(0x190ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x190ae): { /* jmp 0x18b90 */ tick(s,UINT32_C(0x190ae),5); s->ip=UINT32_C(0x18b90);return; }
case UINT32_C(0x190c0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x190c0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x190c4): { /* call 0x15ed0 */ tick(s,UINT32_C(0x190c4),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x190c9),32);s->ip=target;return; }
case UINT32_C(0x190c9): { /* add esp, 4 */ tick(s,UINT32_C(0x190c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x190cc): { /* add eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x190cc),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x190d0): { /* mov al, byte ptr [eax - 1] */ tick(s,UINT32_C(0x190d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x190d3): { /* ret  */ tick(s,UINT32_C(0x190d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x190d4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x190d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x190d8): { /* call 0x15f18 */ tick(s,UINT32_C(0x190d8),5); uint32_t target=UINT32_C(0x15f18);push(s,UINT32_C(0x190dd),32);s->ip=target;return; }
case UINT32_C(0x190dd): { /* add esp, 4 */ tick(s,UINT32_C(0x190dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x190e0): { /* ret  */ tick(s,UINT32_C(0x190e0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x190e4): { /* push ebx */ tick(s,UINT32_C(0x190e4),1); push(s,s->r[3],32); }
case UINT32_C(0x190e5): { /* mov bx, word ptr [0x6ee5d] */ tick(s,UINT32_C(0x190e5),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee5d))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x190ec): { /* cmp bx, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x190ec),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x190f3): { /* jbe 0x190f7 */ tick(s,UINT32_C(0x190f3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x190f7);return;} }
case UINT32_C(0x190f5): { /* pop ebx */ tick(s,UINT32_C(0x190f5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x190f6): { /* ret  */ tick(s,UINT32_C(0x190f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x190f7): { /* movzx eax, bx */ tick(s,UINT32_C(0x190f7),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x190fa): { /* push eax */ tick(s,UINT32_C(0x190fa),1); push(s,s->r[0],32); }
case UINT32_C(0x190fb): { /* call dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x190fb),4); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32);push(s,UINT32_C(0x190ff),32);s->ip=target;return; }
case UINT32_C(0x190ff): { /* add esp, 4 */ tick(s,UINT32_C(0x190ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19102): { /* inc ebx */ tick(s,UINT32_C(0x19102),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x19103): { /* cmp bx, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x19103),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1910a): { /* jbe 0x190f7 */ tick(s,UINT32_C(0x1910a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x190f7);return;} }
case UINT32_C(0x1910c): { /* pop ebx */ tick(s,UINT32_C(0x1910c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1910d): { /* ret  */ tick(s,UINT32_C(0x1910d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19110): { /* push ebx */ tick(s,UINT32_C(0x19110),1); push(s,s->r[3],32); }
case UINT32_C(0x19111): { /* sub esp, 4 */ tick(s,UINT32_C(0x19111),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19114): { /* cmp word ptr [esp + 0xe], 0 */ tick(s,UINT32_C(0x19114),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1911a): { /* je 0x19122 */ tick(s,UINT32_C(0x1911a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19122);return;} }
case UINT32_C(0x1911c): { /* mov eax, dword ptr [esp + 0xe] */ tick(s,UINT32_C(0x1911c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xe) + s->r[4])),32)); }
case UINT32_C(0x19120): { /* jmp 0x19126 */ tick(s,UINT32_C(0x19120),2); s->ip=UINT32_C(0x19126);return; }
case UINT32_C(0x19122): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x19122),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x19126): { /* mov edx, esp */ tick(s,UINT32_C(0x19126),2); s->r[2]=(s->r[4]); }
case UINT32_C(0x19128): { /* push edx */ tick(s,UINT32_C(0x19128),1); push(s,s->r[2],32); }
case UINT32_C(0x19129): { /* push 0x190e4 */ tick(s,UINT32_C(0x19129),5); push(s,UINT32_C(0x190e4),32); }
case UINT32_C(0x1912e): { /* push 0x190d4 */ tick(s,UINT32_C(0x1912e),5); push(s,UINT32_C(0x190d4),32); }
case UINT32_C(0x19133): { /* push 0x190c0 */ tick(s,UINT32_C(0x19133),5); push(s,UINT32_C(0x190c0),32); }
case UINT32_C(0x19138): { /* movzx edx, ax */ tick(s,UINT32_C(0x19138),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1913b): { /* push edx */ tick(s,UINT32_C(0x1913b),1); push(s,s->r[2],32); }
case UINT32_C(0x1913c): { /* call 0x18a30 */ tick(s,UINT32_C(0x1913c),5); uint32_t target=UINT32_C(0x18a30);push(s,UINT32_C(0x19141),32);s->ip=target;return; }
case UINT32_C(0x19141): { /* mov edx, eax */ tick(s,UINT32_C(0x19141),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x19143): { /* add esp, 0x14 */ tick(s,UINT32_C(0x19143),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19146): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x19146),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x19149): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x19149),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1914d): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x1914d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19150): { /* mov eax, edx */ tick(s,UINT32_C(0x19150),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x19152): { /* add esp, 4 */ tick(s,UINT32_C(0x19152),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19155): { /* pop ebx */ tick(s,UINT32_C(0x19155),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19156): { /* ret  */ tick(s,UINT32_C(0x19156),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19158): { /* push ebx */ tick(s,UINT32_C(0x19158),1); push(s,s->r[3],32); }
case UINT32_C(0x19159): { /* sub esp, 4 */ tick(s,UINT32_C(0x19159),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1915c): { /* mov ecx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1915c),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x19160): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x19160),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x19165): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x19165),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1916b): { /* jle 0x19179 */ tick(s,UINT32_C(0x1916b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x19179);return;} }
case UINT32_C(0x1916d): { /* mov al, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1916d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19172): { /* inc al */ tick(s,UINT32_C(0x19172),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19174): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x19174),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19177): { /* jmp 0x191b6 */ tick(s,UINT32_C(0x19177),2); s->ip=UINT32_C(0x191b6);return; }
case UINT32_C(0x19179): { /* imul eax, eax, 6 */ tick(s,UINT32_C(0x19179),3); uint32_t a=s->r[0],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1917c): { /* mov al, byte ptr [eax + 0x6ed78] */ tick(s,UINT32_C(0x1917c),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed78) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19182): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x19182),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19185): { /* mov eax, 1 */ tick(s,UINT32_C(0x19185),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1918a): { /* jmp 0x191b2 */ tick(s,UINT32_C(0x1918a),2); s->ip=UINT32_C(0x191b2);return; }
case UINT32_C(0x1918c): { /* movsx edx, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x1918c),5); s->r[2]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x19191): { /* imul edx, edx, 6 */ tick(s,UINT32_C(0x19191),3); uint32_t a=s->r[2],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x19194): { /* movsx edx, word ptr [edx + 0x6ed74] */ tick(s,UINT32_C(0x19194),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed74) + s->r[2])),16),16)); }
case UINT32_C(0x1919b): { /* add edx, eax */ tick(s,UINT32_C(0x1919b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1919d): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x1919d),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x191a4): { /* mov edx, dword ptr [0x6ed68] */ tick(s,UINT32_C(0x191a4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed68))),32)); }
case UINT32_C(0x191aa): { /* mov dl, byte ptr [edx + ebx - 2] */ tick(s,UINT32_C(0x191aa),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2] + (s->r[3] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x191ae): { /* add byte ptr [esp], dl */ tick(s,UINT32_C(0x191ae),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x191b1): { /* inc eax */ tick(s,UINT32_C(0x191b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x191b2): { /* cmp eax, ecx */ tick(s,UINT32_C(0x191b2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x191b4): { /* jle 0x1918c */ tick(s,UINT32_C(0x191b4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1918c);return;} }
case UINT32_C(0x191b6): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x191b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x191b9): { /* add esp, 4 */ tick(s,UINT32_C(0x191b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x191bc): { /* pop ebx */ tick(s,UINT32_C(0x191bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x191bd): { /* ret  */ tick(s,UINT32_C(0x191bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x191c0): { /* push 0 */ tick(s,UINT32_C(0x191c0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x191c2): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x191c2),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x191c7): { /* push eax */ tick(s,UINT32_C(0x191c7),1); push(s,s->r[0],32); }
case UINT32_C(0x191c8): { /* call 0x19158 */ tick(s,UINT32_C(0x191c8),5); uint32_t target=UINT32_C(0x19158);push(s,UINT32_C(0x191cd),32);s->ip=target;return; }
case UINT32_C(0x191cd): { /* add esp, 8 */ tick(s,UINT32_C(0x191cd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x191d0): { /* ret  */ tick(s,UINT32_C(0x191d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x191d4): { /* push ebx */ tick(s,UINT32_C(0x191d4),1); push(s,s->r[3],32); }
case UINT32_C(0x191d5): { /* mov ax, word ptr [0x6e7e2] */ tick(s,UINT32_C(0x191d5),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7e2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x191db): { /* cmp ax, word ptr [0x6ee57] */ tick(s,UINT32_C(0x191db),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x191e2): { /* jbe 0x19294 */ tick(s,UINT32_C(0x191e2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19294);return;} }
case UINT32_C(0x191e8): { /* movzx edx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x191e8),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16)); }
case UINT32_C(0x191ef): { /* movzx eax, ax */ tick(s,UINT32_C(0x191ef),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x191f2): { /* sub eax, edx */ tick(s,UINT32_C(0x191f2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x191f4): { /* mov edx, dword ptr [0x6ee18] */ tick(s,UINT32_C(0x191f4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee18))),32)); }
case UINT32_C(0x191fa): { /* movsx edx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x191fa),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x191fe): { /* movzx eax, word ptr [0x6e7e4] */ tick(s,UINT32_C(0x191fe),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7e4))),16)); }
case UINT32_C(0x19205): { /* add eax, edx */ tick(s,UINT32_C(0x19205),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19207): { /* lea ebx, [eax - 1] */ tick(s,UINT32_C(0x19207),3); s->r[3]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x1920a): { /* movsx eax, word ptr [0x6ee63] */ tick(s,UINT32_C(0x1920a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x19211): { /* cmp ebx, eax */ tick(s,UINT32_C(0x19211),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x19213): { /* jg 0x19294 */ tick(s,UINT32_C(0x19213),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x19294);return;} }
case UINT32_C(0x19219): { /* mov edx, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x19219),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1921f): { /* movsx eax, word ptr [edx + ebx*2] */ tick(s,UINT32_C(0x1921f),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 2u))),16),16)); }
case UINT32_C(0x19223): { /* push eax */ tick(s,UINT32_C(0x19223),1); push(s,s->r[0],32); }
case UINT32_C(0x19224): { /* call 0x1b490 */ tick(s,UINT32_C(0x19224),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x19229),32);s->ip=target;return; }
case UINT32_C(0x19229): { /* add esp, 4 */ tick(s,UINT32_C(0x19229),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1922c): { /* cmp ax, word ptr [0x6e7e4] */ tick(s,UINT32_C(0x1922c),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6e7e4))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x19233): { /* jne 0x19294 */ tick(s,UINT32_C(0x19233),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19294);return;} }
case UINT32_C(0x19235): { /* inc word ptr [0x6e7de] */ tick(s,UINT32_C(0x19235),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6e7de))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6e7de))),v,16); }
case UINT32_C(0x1923c): { /* mov ax, word ptr [0x6e7de] */ tick(s,UINT32_C(0x1923c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7de))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19242): { /* cmp ax, word ptr [0x6e7dc] */ tick(s,UINT32_C(0x19242),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6e7dc))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x19249): { /* jbe 0x19270 */ tick(s,UINT32_C(0x19249),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19270);return;} }
case UINT32_C(0x1924b): { /* push 0x32 */ tick(s,UINT32_C(0x1924b),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x1924d): { /* push dword ptr [0x6dd74] */ tick(s,UINT32_C(0x1924d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd74))),32),32); }
case UINT32_C(0x19253): { /* call 0x34904 */ tick(s,UINT32_C(0x19253),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x19258),32);s->ip=target;return; }
case UINT32_C(0x19258): { /* add esp, 8 */ tick(s,UINT32_C(0x19258),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1925b): { /* mov dword ptr [0x6dd74], eax */ tick(s,UINT32_C(0x1925b),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd74))),s->r[0],32); }
case UINT32_C(0x19260): { /* push eax */ tick(s,UINT32_C(0x19260),1); push(s,s->r[0],32); }
case UINT32_C(0x19261): { /* call 0x34a18 */ tick(s,UINT32_C(0x19261),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x19266),32);s->ip=target;return; }
case UINT32_C(0x19266): { /* add esp, 4 */ tick(s,UINT32_C(0x19266),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19269): { /* dec eax */ tick(s,UINT32_C(0x19269),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1926a): { /* mov word ptr [0x6e7dc], ax */ tick(s,UINT32_C(0x1926a),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7dc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19270): { /* add ebx, ebx */ tick(s,UINT32_C(0x19270),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x19272): { /* mov eax, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x19272),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x19277): { /* add eax, ebx */ tick(s,UINT32_C(0x19277),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19279): { /* movzx ebx, word ptr [0x6e7de] */ tick(s,UINT32_C(0x19279),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7de))),16)); }
case UINT32_C(0x19280): { /* lea edx, [ebx*2] */ tick(s,UINT32_C(0x19280),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x19287): { /* mov ebx, dword ptr [0x6dd74] */ tick(s,UINT32_C(0x19287),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd74))),32)); }
case UINT32_C(0x1928d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1928d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19290): { /* mov word ptr [edx + ebx], ax */ tick(s,UINT32_C(0x19290),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19294): { /* pop ebx */ tick(s,UINT32_C(0x19294),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19295): { /* ret  */ tick(s,UINT32_C(0x19295),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19298): { /* push ebx */ tick(s,UINT32_C(0x19298),1); push(s,s->r[3],32); }
case UINT32_C(0x19299): { /* push esi */ tick(s,UINT32_C(0x19299),1); push(s,s->r[6],32); }
case UINT32_C(0x1929a): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1929a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1929e): { /* mov word ptr [0x6e7e2], ax */ tick(s,UINT32_C(0x1929e),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7e2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x192a4): { /* call 0x191d4 */ tick(s,UINT32_C(0x192a4),5); uint32_t target=UINT32_C(0x191d4);push(s,UINT32_C(0x192a9),32);s->ip=target;return; }
case UINT32_C(0x192a9): { /* push 0 */ tick(s,UINT32_C(0x192a9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x192ab): { /* movzx eax, word ptr [0x6e7e4] */ tick(s,UINT32_C(0x192ab),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7e4))),16)); }
case UINT32_C(0x192b2): { /* push eax */ tick(s,UINT32_C(0x192b2),1); push(s,s->r[0],32); }
case UINT32_C(0x192b3): { /* movzx eax, word ptr [0x6e7e2] */ tick(s,UINT32_C(0x192b3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7e2))),16)); }
case UINT32_C(0x192ba): { /* push eax */ tick(s,UINT32_C(0x192ba),1); push(s,s->r[0],32); }
case UINT32_C(0x192bb): { /* call 0x1d370 */ tick(s,UINT32_C(0x192bb),5); uint32_t target=UINT32_C(0x1d370);push(s,UINT32_C(0x192c0),32);s->ip=target;return; }
case UINT32_C(0x192c0): { /* add esp, 0xc */ tick(s,UINT32_C(0x192c0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x192c3): { /* cmp al, 1 */ tick(s,UINT32_C(0x192c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x192c5): { /* jne 0x1936b */ tick(s,UINT32_C(0x192c5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1936b);return;} }
case UINT32_C(0x192cb): { /* call 0x1d4b4 */ tick(s,UINT32_C(0x192cb),5); uint32_t target=UINT32_C(0x1d4b4);push(s,UINT32_C(0x192d0),32);s->ip=target;return; }
case UINT32_C(0x192d0): { /* movzx eax, ax */ tick(s,UINT32_C(0x192d0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x192d3): { /* push eax */ tick(s,UINT32_C(0x192d3),1); push(s,s->r[0],32); }
case UINT32_C(0x192d4): { /* call 0x1d110 */ tick(s,UINT32_C(0x192d4),5); uint32_t target=UINT32_C(0x1d110);push(s,UINT32_C(0x192d9),32);s->ip=target;return; }
case UINT32_C(0x192d9): { /* add esp, 4 */ tick(s,UINT32_C(0x192d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x192dc): { /* cmp word ptr [0x6eec2], 0x514 */ tick(s,UINT32_C(0x192dc),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16),b=UINT32_C(0x514),v=alu(s,2,a,b,16); }
case UINT32_C(0x192e5): { /* ja 0x19323 */ tick(s,UINT32_C(0x192e5),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x19323);return;} }
case UINT32_C(0x192e7): { /* movzx ebx, word ptr [0x6eec2] */ tick(s,UINT32_C(0x192e7),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16)); }
case UINT32_C(0x192ee): { /* mov eax, ebx */ tick(s,UINT32_C(0x192ee),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x192f0): { /* mov edx, ebx */ tick(s,UINT32_C(0x192f0),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x192f2): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x192f2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x192f5): { /* shl edx, 4 */ tick(s,UINT32_C(0x192f5),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x192f8): { /* sbb eax, edx */ tick(s,UINT32_C(0x192f8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x192fa): { /* sar eax, 4 */ tick(s,UINT32_C(0x192fa),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x192fd): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x192fd),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x19304): { /* mov ecx, 0x10 */ tick(s,UINT32_C(0x19304),5); s->r[1]=(UINT32_C(0x10)); }
case UINT32_C(0x19309): { /* mov eax, ebx */ tick(s,UINT32_C(0x19309),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1930b): { /* mov edx, ebx */ tick(s,UINT32_C(0x1930b),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1930d): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1930d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x19310): { /* idiv ecx */ tick(s,UINT32_C(0x19310),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x19312): { /* mov cl, dl */ tick(s,UINT32_C(0x19312),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19314): { /* mov eax, 1 */ tick(s,UINT32_C(0x19314),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x19319): { /* shl eax, cl */ tick(s,UINT32_C(0x19319),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1931b): { /* test dword ptr [esi + 0x6dba8], eax */ tick(s,UINT32_C(0x1931b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dba8) + s->r[6])),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19321): { /* jne 0x1936b */ tick(s,UINT32_C(0x19321),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1936b);return;} }
case UINT32_C(0x19323): { /* movzx ebx, word ptr [0x6eec2] */ tick(s,UINT32_C(0x19323),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16)); }
case UINT32_C(0x1932a): { /* mov eax, ebx */ tick(s,UINT32_C(0x1932a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1932c): { /* mov edx, ebx */ tick(s,UINT32_C(0x1932c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1932e): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1932e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x19331): { /* shl edx, 4 */ tick(s,UINT32_C(0x19331),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x19334): { /* sbb eax, edx */ tick(s,UINT32_C(0x19334),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19336): { /* sar eax, 4 */ tick(s,UINT32_C(0x19336),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x19339): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x19339),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x19340): { /* mov ecx, 0x10 */ tick(s,UINT32_C(0x19340),5); s->r[1]=(UINT32_C(0x10)); }
case UINT32_C(0x19345): { /* mov eax, ebx */ tick(s,UINT32_C(0x19345),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x19347): { /* mov edx, ebx */ tick(s,UINT32_C(0x19347),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x19349): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x19349),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1934c): { /* idiv ecx */ tick(s,UINT32_C(0x1934c),2); divide_guest(s,s->r[1],32,1); }
case UINT32_C(0x1934e): { /* mov cl, dl */ tick(s,UINT32_C(0x1934e),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19350): { /* mov eax, 1 */ tick(s,UINT32_C(0x19350),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x19355): { /* shl eax, cl */ tick(s,UINT32_C(0x19355),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x19357): { /* or dword ptr [esi + 0x6dba8], eax */ tick(s,UINT32_C(0x19357),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dba8) + s->r[6])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6dba8) + s->r[6])),v,32); }
case UINT32_C(0x1935d): { /* push 0x19298 */ tick(s,UINT32_C(0x1935d),5); push(s,UINT32_C(0x19298),32); }
case UINT32_C(0x19362): { /* push ebx */ tick(s,UINT32_C(0x19362),1); push(s,s->r[3],32); }
case UINT32_C(0x19363): { /* call 0x1b5fc */ tick(s,UINT32_C(0x19363),5); uint32_t target=UINT32_C(0x1b5fc);push(s,UINT32_C(0x19368),32);s->ip=target;return; }
case UINT32_C(0x19368): { /* add esp, 8 */ tick(s,UINT32_C(0x19368),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1936b): { /* pop esi */ tick(s,UINT32_C(0x1936b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1936c): { /* pop ebx */ tick(s,UINT32_C(0x1936c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1936d): { /* ret  */ tick(s,UINT32_C(0x1936d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19370): { /* push ebx */ tick(s,UINT32_C(0x19370),1); push(s,s->r[3],32); }
case UINT32_C(0x19371): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x19371),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x19375): { /* mov word ptr [0x6e7e4], ax */ tick(s,UINT32_C(0x19375),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7e4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1937b): { /* push 0xa4 */ tick(s,UINT32_C(0x1937b),5); push(s,UINT32_C(0xa4),32); }
case UINT32_C(0x19380): { /* push 0 */ tick(s,UINT32_C(0x19380),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x19382): { /* push 0x6dba8 */ tick(s,UINT32_C(0x19382),5); push(s,UINT32_C(0x6dba8),32); }
case UINT32_C(0x19387): { /* call 0x4a020 */ tick(s,UINT32_C(0x19387),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x1938c),32);s->ip=target;return; }
case UINT32_C(0x1938c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1938c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1938f): { /* mov word ptr [0x6e7de], 0 */ tick(s,UINT32_C(0x1938f),9); wr(s,(sb(s,3)+(UINT32_C(0x6e7de))),UINT32_C(0x0),16); }
case UINT32_C(0x19398): { /* mov word ptr [0x6e7dc], 0x32 */ tick(s,UINT32_C(0x19398),9); wr(s,(sb(s,3)+(UINT32_C(0x6e7dc))),UINT32_C(0x32),16); }
case UINT32_C(0x193a1): { /* push 0x609a4 */ tick(s,UINT32_C(0x193a1),5); push(s,UINT32_C(0x609a4),32); }
case UINT32_C(0x193a6): { /* push 2 */ tick(s,UINT32_C(0x193a6),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x193a8): { /* push 0x33 */ tick(s,UINT32_C(0x193a8),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x193aa): { /* call 0x34870 */ tick(s,UINT32_C(0x193aa),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x193af),32);s->ip=target;return; }
case UINT32_C(0x193af): { /* add esp, 0xc */ tick(s,UINT32_C(0x193af),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x193b2): { /* mov dword ptr [0x6dd74], eax */ tick(s,UINT32_C(0x193b2),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd74))),s->r[0],32); }
case UINT32_C(0x193b7): { /* push 0x19298 */ tick(s,UINT32_C(0x193b7),5); push(s,UINT32_C(0x19298),32); }
case UINT32_C(0x193bc): { /* movsx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x193bc),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),16)); }
case UINT32_C(0x193c1): { /* push eax */ tick(s,UINT32_C(0x193c1),1); push(s,s->r[0],32); }
case UINT32_C(0x193c2): { /* call 0x18c48 */ tick(s,UINT32_C(0x193c2),5); uint32_t target=UINT32_C(0x18c48);push(s,UINT32_C(0x193c7),32);s->ip=target;return; }
case UINT32_C(0x193c7): { /* add esp, 8 */ tick(s,UINT32_C(0x193c7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x193ca): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x193ca),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x193cf): { /* je 0x193d6 */ tick(s,UINT32_C(0x193cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x193d6);return;} }
case UINT32_C(0x193d1): { /* call 0x18a90 */ tick(s,UINT32_C(0x193d1),5); uint32_t target=UINT32_C(0x18a90);push(s,UINT32_C(0x193d6),32);s->ip=target;return; }
case UINT32_C(0x193d6): { /* call 0x18b58 */ tick(s,UINT32_C(0x193d6),5); uint32_t target=UINT32_C(0x18b58);push(s,UINT32_C(0x193db),32);s->ip=target;return; }
case UINT32_C(0x193db): { /* mov word ptr [0x6e7e0], 1 */ tick(s,UINT32_C(0x193db),9); wr(s,(sb(s,3)+(UINT32_C(0x6e7e0))),UINT32_C(0x1),16); }
case UINT32_C(0x193e4): { /* jmp 0x19403 */ tick(s,UINT32_C(0x193e4),2); s->ip=UINT32_C(0x19403);return; }
case UINT32_C(0x193e6): { /* movzx eax, ax */ tick(s,UINT32_C(0x193e6),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x193e9): { /* mov edx, dword ptr [0x6dd74] */ tick(s,UINT32_C(0x193e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd74))),32)); }
case UINT32_C(0x193ef): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x193ef),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x193f3): { /* push eax */ tick(s,UINT32_C(0x193f3),1); push(s,s->r[0],32); }
case UINT32_C(0x193f4): { /* call 0x18aec */ tick(s,UINT32_C(0x193f4),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x193f9),32);s->ip=target;return; }
case UINT32_C(0x193f9): { /* add esp, 4 */ tick(s,UINT32_C(0x193f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x193fc): { /* inc word ptr [0x6e7e0] */ tick(s,UINT32_C(0x193fc),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6e7e0))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6e7e0))),v,16); }
case UINT32_C(0x19403): { /* mov ax, word ptr [0x6e7e0] */ tick(s,UINT32_C(0x19403),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7e0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19409): { /* cmp ax, word ptr [0x6e7de] */ tick(s,UINT32_C(0x19409),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6e7de))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x19410): { /* jbe 0x193e6 */ tick(s,UINT32_C(0x19410),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x193e6);return;} }
case UINT32_C(0x19412): { /* call 0x18b90 */ tick(s,UINT32_C(0x19412),5); uint32_t target=UINT32_C(0x18b90);push(s,UINT32_C(0x19417),32);s->ip=target;return; }
case UINT32_C(0x19417): { /* mov ebx, eax */ tick(s,UINT32_C(0x19417),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x19419): { /* push dword ptr [0x6dd74] */ tick(s,UINT32_C(0x19419),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd74))),32),32); }
case UINT32_C(0x1941f): { /* call 0x34a24 */ tick(s,UINT32_C(0x1941f),5); uint32_t target=UINT32_C(0x34a24);push(s,UINT32_C(0x19424),32);s->ip=target;return; }
case UINT32_C(0x19424): { /* add esp, 4 */ tick(s,UINT32_C(0x19424),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19427): { /* mov eax, ebx */ tick(s,UINT32_C(0x19427),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x19429): { /* pop ebx */ tick(s,UINT32_C(0x19429),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1942a): { /* ret  */ tick(s,UINT32_C(0x1942a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1942c): { /* call 0x17e38 */ tick(s,UINT32_C(0x1942c),5); uint32_t target=UINT32_C(0x17e38);push(s,UINT32_C(0x19431),32);s->ip=target;return; }
case UINT32_C(0x19431): { /* test al, al */ tick(s,UINT32_C(0x19431),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19433): { /* je 0x19456 */ tick(s,UINT32_C(0x19433),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19456);return;} }
case UINT32_C(0x19435): { /* call 0x1b484 */ tick(s,UINT32_C(0x19435),5); uint32_t target=UINT32_C(0x1b484);push(s,UINT32_C(0x1943a),32);s->ip=target;return; }
case UINT32_C(0x1943a): { /* test al, al */ tick(s,UINT32_C(0x1943a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1943c): { /* je 0x19456 */ tick(s,UINT32_C(0x1943c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19456);return;} }
case UINT32_C(0x1943e): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1943e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x19445): { /* push eax */ tick(s,UINT32_C(0x19445),1); push(s,s->r[0],32); }
case UINT32_C(0x19446): { /* call 0x1b1b4 */ tick(s,UINT32_C(0x19446),5); uint32_t target=UINT32_C(0x1b1b4);push(s,UINT32_C(0x1944b),32);s->ip=target;return; }
case UINT32_C(0x1944b): { /* add esp, 4 */ tick(s,UINT32_C(0x1944b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1944e): { /* cmp eax, 0xa */ tick(s,UINT32_C(0x1944e),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x19451): { /* jge 0x19456 */ tick(s,UINT32_C(0x19451),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x19456);return;} }
case UINT32_C(0x19453): { /* mov al, 1 */ tick(s,UINT32_C(0x19453),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19455): { /* ret  */ tick(s,UINT32_C(0x19455),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19456): { /* xor al, al */ tick(s,UINT32_C(0x19456),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19458): { /* ret  */ tick(s,UINT32_C(0x19458),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1945c): { /* push ebx */ tick(s,UINT32_C(0x1945c),1); push(s,s->r[3],32); }
case UINT32_C(0x1945d): { /* sub esp, 8 */ tick(s,UINT32_C(0x1945d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19460): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x19460),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x19465): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x19465),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x19469): { /* call 0x1942c */ tick(s,UINT32_C(0x19469),5); uint32_t target=UINT32_C(0x1942c);push(s,UINT32_C(0x1946e),32);s->ip=target;return; }
case UINT32_C(0x1946e): { /* test al, al */ tick(s,UINT32_C(0x1946e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19470): { /* je 0x1953d */ tick(s,UINT32_C(0x19470),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1953d);return;} }
case UINT32_C(0x19476): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x19476),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1947a): { /* call 0x1b660 */ tick(s,UINT32_C(0x1947a),5); uint32_t target=UINT32_C(0x1b660);push(s,UINT32_C(0x1947f),32);s->ip=target;return; }
case UINT32_C(0x1947f): { /* test al, al */ tick(s,UINT32_C(0x1947f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19481): { /* jne 0x1949d */ tick(s,UINT32_C(0x19481),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1949d);return;} }
case UINT32_C(0x19483): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x19483),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x19488),32);s->ip=target;return; }
case UINT32_C(0x19488): { /* movsx eax, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x19488),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),8)); }
case UINT32_C(0x1948f): { /* push eax */ tick(s,UINT32_C(0x1948f),1); push(s,s->r[0],32); }
case UINT32_C(0x19490): { /* call 0x1b168 */ tick(s,UINT32_C(0x19490),5); uint32_t target=UINT32_C(0x1b168);push(s,UINT32_C(0x19495),32);s->ip=target;return; }
case UINT32_C(0x19495): { /* add esp, 4 */ tick(s,UINT32_C(0x19495),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19498): { /* jmp 0x1953d */ tick(s,UINT32_C(0x19498),5); s->ip=UINT32_C(0x1953d);return; }
case UINT32_C(0x1949d): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1949d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x194a2): { /* je 0x194d0 */ tick(s,UINT32_C(0x194a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x194d0);return;} }
case UINT32_C(0x194a4): { /* mov word ptr [0x6ed5c], 0 */ tick(s,UINT32_C(0x194a4),9); wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),UINT32_C(0x0),16); }
case UINT32_C(0x194ad): { /* mov al, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x194ad),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x194b2): { /* inc al */ tick(s,UINT32_C(0x194b2),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x194b4): { /* mov byte ptr [0x6ed5e], al */ tick(s,UINT32_C(0x194b4),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed5e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x194b9): { /* push 1 */ tick(s,UINT32_C(0x194b9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x194bb): { /* movsx eax, bx */ tick(s,UINT32_C(0x194bb),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x194be): { /* push eax */ tick(s,UINT32_C(0x194be),1); push(s,s->r[0],32); }
case UINT32_C(0x194bf): { /* call 0x1b010 */ tick(s,UINT32_C(0x194bf),5); uint32_t target=UINT32_C(0x1b010);push(s,UINT32_C(0x194c4),32);s->ip=target;return; }
case UINT32_C(0x194c4): { /* add esp, 8 */ tick(s,UINT32_C(0x194c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x194c7): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x194c7),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x194cc),32);s->ip=target;return; }
case UINT32_C(0x194cc): { /* push 1 */ tick(s,UINT32_C(0x194cc),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x194ce): { /* jmp 0x194d7 */ tick(s,UINT32_C(0x194ce),2); s->ip=UINT32_C(0x194d7);return; }
case UINT32_C(0x194d0): { /* call 0x18a90 */ tick(s,UINT32_C(0x194d0),5); uint32_t target=UINT32_C(0x18a90);push(s,UINT32_C(0x194d5),32);s->ip=target;return; }
case UINT32_C(0x194d5): { /* push 0 */ tick(s,UINT32_C(0x194d5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x194d7): { /* call 0x1b338 */ tick(s,UINT32_C(0x194d7),5); uint32_t target=UINT32_C(0x1b338);push(s,UINT32_C(0x194dc),32);s->ip=target;return; }
case UINT32_C(0x194dc): { /* add esp, 4 */ tick(s,UINT32_C(0x194dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x194df): { /* cmp byte ptr [0x6ed5f], 0 */ tick(s,UINT32_C(0x194df),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x194e6): { /* je 0x194f1 */ tick(s,UINT32_C(0x194e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x194f1);return;} }
case UINT32_C(0x194e8): { /* call 0x1ae44 */ tick(s,UINT32_C(0x194e8),5); uint32_t target=UINT32_C(0x1ae44);push(s,UINT32_C(0x194ed),32);s->ip=target;return; }
case UINT32_C(0x194ed): { /* test al, al */ tick(s,UINT32_C(0x194ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x194ef): { /* je 0x1953d */ tick(s,UINT32_C(0x194ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1953d);return;} }
case UINT32_C(0x194f1): { /* push 0x6ed5c */ tick(s,UINT32_C(0x194f1),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x194f6): { /* call 0x1b0f0 */ tick(s,UINT32_C(0x194f6),5); uint32_t target=UINT32_C(0x1b0f0);push(s,UINT32_C(0x194fb),32);s->ip=target;return; }
case UINT32_C(0x194fb): { /* add esp, 4 */ tick(s,UINT32_C(0x194fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x194fe): { /* call 0x1942c */ tick(s,UINT32_C(0x194fe),5); uint32_t target=UINT32_C(0x1942c);push(s,UINT32_C(0x19503),32);s->ip=target;return; }
case UINT32_C(0x19503): { /* test al, al */ tick(s,UINT32_C(0x19503),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19505): { /* je 0x19469 */ tick(s,UINT32_C(0x19505),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19469);return;} }
case UINT32_C(0x1950b): { /* call 0x1b660 */ tick(s,UINT32_C(0x1950b),5); uint32_t target=UINT32_C(0x1b660);push(s,UINT32_C(0x19510),32);s->ip=target;return; }
case UINT32_C(0x19510): { /* test al, al */ tick(s,UINT32_C(0x19510),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19512): { /* je 0x19469 */ tick(s,UINT32_C(0x19512),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19469);return;} }
case UINT32_C(0x19518): { /* push 1 */ tick(s,UINT32_C(0x19518),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1951a): { /* movzx eax, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1951a),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x19521): { /* push eax */ tick(s,UINT32_C(0x19521),1); push(s,s->r[0],32); }
case UINT32_C(0x19522): { /* call 0x1b060 */ tick(s,UINT32_C(0x19522),5); uint32_t target=UINT32_C(0x1b060);push(s,UINT32_C(0x19527),32);s->ip=target;return; }
case UINT32_C(0x19527): { /* cwde  */ tick(s,UINT32_C(0x19527),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19528): { /* push eax */ tick(s,UINT32_C(0x19528),1); push(s,s->r[0],32); }
case UINT32_C(0x19529): { /* call 0x19370 */ tick(s,UINT32_C(0x19529),5); uint32_t target=UINT32_C(0x19370);push(s,UINT32_C(0x1952e),32);s->ip=target;return; }
case UINT32_C(0x1952e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1952e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19531): { /* mov ebx, eax */ tick(s,UINT32_C(0x19531),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x19533): { /* mov byte ptr [esp + 4], 1 */ tick(s,UINT32_C(0x19533),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x19538): { /* jmp 0x19469 */ tick(s,UINT32_C(0x19538),5); s->ip=UINT32_C(0x19469);return; }
case UINT32_C(0x1953d): { /* call 0x17e38 */ tick(s,UINT32_C(0x1953d),5); uint32_t target=UINT32_C(0x17e38);push(s,UINT32_C(0x19542),32);s->ip=target;return; }
case UINT32_C(0x19542): { /* test al, al */ tick(s,UINT32_C(0x19542),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19544): { /* jne 0x19587 */ tick(s,UINT32_C(0x19544),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19587);return;} }
case UINT32_C(0x19546): { /* movsx eax, byte ptr [0x6ed6c] */ tick(s,UINT32_C(0x19546),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),8),8)); }
case UINT32_C(0x1954d): { /* push eax */ tick(s,UINT32_C(0x1954d),1); push(s,s->r[0],32); }
case UINT32_C(0x1954e): { /* call 0x191c0 */ tick(s,UINT32_C(0x1954e),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x19553),32);s->ip=target;return; }
case UINT32_C(0x19553): { /* add esp, 4 */ tick(s,UINT32_C(0x19553),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19556): { /* movsx edx, al */ tick(s,UINT32_C(0x19556),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x19559): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x19559),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x1955c): { /* mov eax, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1955c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x19561): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x19561),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19565): { /* cmp ax, word ptr [0x6f102] */ tick(s,UINT32_C(0x19565),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f102))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1956c): { /* je 0x19587 */ tick(s,UINT32_C(0x1956c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19587);return;} }
case UINT32_C(0x1956e): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1956e),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x19572): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x19572),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x19577),32);s->ip=target;return; }
case UINT32_C(0x19577): { /* movsx eax, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x19577),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),8)); }
case UINT32_C(0x1957e): { /* push eax */ tick(s,UINT32_C(0x1957e),1); push(s,s->r[0],32); }
case UINT32_C(0x1957f): { /* call 0x1b168 */ tick(s,UINT32_C(0x1957f),5); uint32_t target=UINT32_C(0x1b168);push(s,UINT32_C(0x19584),32);s->ip=target;return; }
case UINT32_C(0x19584): { /* add esp, 4 */ tick(s,UINT32_C(0x19584),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19587): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x19587),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1958a): { /* add esp, 8 */ tick(s,UINT32_C(0x1958a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1958d): { /* pop ebx */ tick(s,UINT32_C(0x1958d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1958e): { /* ret  */ tick(s,UINT32_C(0x1958e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19590): { /* push ebx */ tick(s,UINT32_C(0x19590),1); push(s,s->r[3],32); }
case UINT32_C(0x19591): { /* mov bh, byte ptr [esp + 8] */ tick(s,UINT32_C(0x19591),4); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19595): { /* mov bl, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x19595),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1959b): { /* inc bl */ tick(s,UINT32_C(0x1959b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1959d): { /* cmp bl, bh */ tick(s,UINT32_C(0x1959d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1959f): { /* jge 0x195a3 */ tick(s,UINT32_C(0x1959f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x195a3);return;} }
case UINT32_C(0x195a1): { /* pop ebx */ tick(s,UINT32_C(0x195a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195a2): { /* ret  */ tick(s,UINT32_C(0x195a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195a3): { /* movsx eax, bl */ tick(s,UINT32_C(0x195a3),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x195a6): { /* imul eax, eax, 0xa */ tick(s,UINT32_C(0x195a6),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x195a9): { /* mov edx, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x195a9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x195af): { /* push dword ptr [edx + eax + 8] */ tick(s,UINT32_C(0x195af),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x195b3): { /* push dword ptr [edx + eax + 4] */ tick(s,UINT32_C(0x195b3),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x195b7): { /* push dword ptr [edx + eax] */ tick(s,UINT32_C(0x195b7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x195ba): { /* call dword ptr [0x6ee74] */ tick(s,UINT32_C(0x195ba),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee74))),32);push(s,UINT32_C(0x195c0),32);s->ip=target;return; }
case UINT32_C(0x195c0): { /* add esp, 0xc */ tick(s,UINT32_C(0x195c0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x195c3): { /* dec bl */ tick(s,UINT32_C(0x195c3),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195c5): { /* cmp bl, bh */ tick(s,UINT32_C(0x195c5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x195c7): { /* jge 0x195a3 */ tick(s,UINT32_C(0x195c7),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x195a3);return;} }
case UINT32_C(0x195c9): { /* pop ebx */ tick(s,UINT32_C(0x195c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195ca): { /* ret  */ tick(s,UINT32_C(0x195ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195cc): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x195cc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x195d0): { /* cmp eax, 2 */ tick(s,UINT32_C(0x195d0),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x195d3): { /* je 0x195e9 */ tick(s,UINT32_C(0x195d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x195e9);return;} }
case UINT32_C(0x195d5): { /* cmp eax, 1 */ tick(s,UINT32_C(0x195d5),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x195d8): { /* je 0x195e9 */ tick(s,UINT32_C(0x195d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x195e9);return;} }
case UINT32_C(0x195da): { /* cmp eax, 7 */ tick(s,UINT32_C(0x195da),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x195dd): { /* je 0x195e9 */ tick(s,UINT32_C(0x195dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x195e9);return;} }
case UINT32_C(0x195df): { /* cmp eax, 8 */ tick(s,UINT32_C(0x195df),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x195e2): { /* je 0x195e9 */ tick(s,UINT32_C(0x195e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x195e9);return;} }
case UINT32_C(0x195e4): { /* cmp eax, 9 */ tick(s,UINT32_C(0x195e4),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x195e7): { /* jne 0x195ec */ tick(s,UINT32_C(0x195e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x195ec);return;} }
case UINT32_C(0x195e9): { /* mov al, 1 */ tick(s,UINT32_C(0x195e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195eb): { /* ret  */ tick(s,UINT32_C(0x195eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195ec): { /* xor al, al */ tick(s,UINT32_C(0x195ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195ee): { /* ret  */ tick(s,UINT32_C(0x195ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195f0): { /* mov ax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x195f0),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x195f6): { /* sub ax, word ptr [0x6dd6c] */ tick(s,UINT32_C(0x195f6),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x195fd): { /* mov word ptr [0x6ede0], ax */ tick(s,UINT32_C(0x195fd),6); wr(s,(sb(s,3)+(UINT32_C(0x6ede0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19603): { /* cwde  */ tick(s,UINT32_C(0x19603),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19604): { /* mov dword ptr [0x6dd68], eax */ tick(s,UINT32_C(0x19604),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd68))),s->r[0],32); }
case UINT32_C(0x19609): { /* ret  */ tick(s,UINT32_C(0x19609),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1960c): { /* push ebx */ tick(s,UINT32_C(0x1960c),1); push(s,s->r[3],32); }
case UINT32_C(0x1960d): { /* push esi */ tick(s,UINT32_C(0x1960d),1); push(s,s->r[6],32); }
case UINT32_C(0x1960e): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1960e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x19612): { /* movsx ebx, word ptr [0x6ede0] */ tick(s,UINT32_C(0x19612),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x19619): { /* lea eax, [ebx*2] */ tick(s,UINT32_C(0x19619),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x19620): { /* cmp ebx, dword ptr [0x6dd68] */ tick(s,UINT32_C(0x19620),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd68))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19626): { /* jg 0x19630 */ tick(s,UINT32_C(0x19626),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x19630);return;} }
case UINT32_C(0x19628): { /* mov ebx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x19628),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1962e): { /* jmp 0x19636 */ tick(s,UINT32_C(0x1962e),2); s->ip=UINT32_C(0x19636);return; }
case UINT32_C(0x19630): { /* mov ebx, dword ptr [0x6edd8] */ tick(s,UINT32_C(0x19630),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32)); }
case UINT32_C(0x19636): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x19636),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1963a): { /* cmp si, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x1963a),7); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x19641): { /* jbe 0x19678 */ tick(s,UINT32_C(0x19641),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19678);return;} }
case UINT32_C(0x19643): { /* movzx ebx, si */ tick(s,UINT32_C(0x19643),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19646): { /* push ebx */ tick(s,UINT32_C(0x19646),1); push(s,s->r[3],32); }
case UINT32_C(0x19647): { /* movzx eax, ax */ tick(s,UINT32_C(0x19647),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1964a): { /* push eax */ tick(s,UINT32_C(0x1964a),1); push(s,s->r[0],32); }
case UINT32_C(0x1964b): { /* call 0x18c80 */ tick(s,UINT32_C(0x1964b),5); uint32_t target=UINT32_C(0x18c80);push(s,UINT32_C(0x19650),32);s->ip=target;return; }
case UINT32_C(0x19650): { /* add esp, 8 */ tick(s,UINT32_C(0x19650),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19653): { /* movzx eax, ax */ tick(s,UINT32_C(0x19653),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19656): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x19656),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x1965b): { /* movzx eax, word ptr [0x6edea] */ tick(s,UINT32_C(0x1965b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16)); }
case UINT32_C(0x19662): { /* cmp eax, dword ptr [0x6ee88] */ tick(s,UINT32_C(0x19662),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19668): { /* je 0x19671 */ tick(s,UINT32_C(0x19668),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19671);return;} }
case UINT32_C(0x1966a): { /* xor eax, eax */ tick(s,UINT32_C(0x1966a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1966c): { /* jmp 0x196e5 */ tick(s,UINT32_C(0x1966c),5); s->ip=UINT32_C(0x196e5);return; }
case UINT32_C(0x19671): { /* mov eax, 3 */ tick(s,UINT32_C(0x19671),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x19676): { /* jmp 0x196e5 */ tick(s,UINT32_C(0x19676),2); s->ip=UINT32_C(0x196e5);return; }
case UINT32_C(0x19678): { /* cmp ax, word ptr [0x6e7d6] */ tick(s,UINT32_C(0x19678),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6e7d6))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1967f): { /* jne 0x196d3 */ tick(s,UINT32_C(0x1967f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x196d3);return;} }
case UINT32_C(0x19681): { /* movzx ebx, si */ tick(s,UINT32_C(0x19681),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19684): { /* mov dl, byte ptr [ebx + 0x6e7ee] */ tick(s,UINT32_C(0x19684),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7ee) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1968a): { /* mov byte ptr [0x6ed0a], dl */ tick(s,UINT32_C(0x1968a),6); wr(s,(sb(s,3)+(UINT32_C(0x6ed0a))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19690): { /* lea esi, [ebx*2] */ tick(s,UINT32_C(0x19690),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x19697): { /* cmp dl, 4 */ tick(s,UINT32_C(0x19697),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1969a): { /* jne 0x196c5 */ tick(s,UINT32_C(0x1969a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x196c5);return;} }
case UINT32_C(0x1969c): { /* push 0 */ tick(s,UINT32_C(0x1969c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1969e): { /* push ebx */ tick(s,UINT32_C(0x1969e),1); push(s,s->r[3],32); }
case UINT32_C(0x1969f): { /* movzx eax, ax */ tick(s,UINT32_C(0x1969f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x196a2): { /* push eax */ tick(s,UINT32_C(0x196a2),1); push(s,s->r[0],32); }
case UINT32_C(0x196a3): { /* call 0x1d370 */ tick(s,UINT32_C(0x196a3),5); uint32_t target=UINT32_C(0x1d370);push(s,UINT32_C(0x196a8),32);s->ip=target;return; }
case UINT32_C(0x196a8): { /* add esp, 0xc */ tick(s,UINT32_C(0x196a8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x196ab): { /* mov byte ptr [0x6ed0a], al */ tick(s,UINT32_C(0x196ab),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed0a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x196b0): { /* mov byte ptr [ebx + 0x6e7ee], al */ tick(s,UINT32_C(0x196b0),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7ee) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x196b6): { /* mov ax, word ptr [0x6ee88] */ tick(s,UINT32_C(0x196b6),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x196bc): { /* mov word ptr [esi + 0x6ddaa], ax */ tick(s,UINT32_C(0x196bc),7); wr(s,(sb(s,3)+(UINT32_C(0x6ddaa) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x196c3): { /* jmp 0x196ea */ tick(s,UINT32_C(0x196c3),2); s->ip=UINT32_C(0x196ea);return; }
case UINT32_C(0x196c5): { /* movsx eax, word ptr [esi + 0x6ddaa] */ tick(s,UINT32_C(0x196c5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ddaa) + s->r[6])),16),16)); }
case UINT32_C(0x196cc): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x196cc),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x196d1): { /* jmp 0x196ea */ tick(s,UINT32_C(0x196d1),2); s->ip=UINT32_C(0x196ea);return; }
case UINT32_C(0x196d3): { /* push 0 */ tick(s,UINT32_C(0x196d3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x196d5): { /* movzx ebx, si */ tick(s,UINT32_C(0x196d5),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x196d8): { /* push ebx */ tick(s,UINT32_C(0x196d8),1); push(s,s->r[3],32); }
case UINT32_C(0x196d9): { /* movzx eax, ax */ tick(s,UINT32_C(0x196d9),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x196dc): { /* push eax */ tick(s,UINT32_C(0x196dc),1); push(s,s->r[0],32); }
case UINT32_C(0x196dd): { /* call 0x1d370 */ tick(s,UINT32_C(0x196dd),5); uint32_t target=UINT32_C(0x1d370);push(s,UINT32_C(0x196e2),32);s->ip=target;return; }
case UINT32_C(0x196e2): { /* add esp, 0xc */ tick(s,UINT32_C(0x196e2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x196e5): { /* mov byte ptr [0x6ed0a], al */ tick(s,UINT32_C(0x196e5),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed0a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x196ea): { /* mov al, byte ptr [0x6ed0a] */ tick(s,UINT32_C(0x196ea),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x196ef): { /* pop esi */ tick(s,UINT32_C(0x196ef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x196f0): { /* pop ebx */ tick(s,UINT32_C(0x196f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196f1): { /* ret  */ tick(s,UINT32_C(0x196f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196f4): { /* call 0x1d544 */ tick(s,UINT32_C(0x196f4),5); uint32_t target=UINT32_C(0x1d544);push(s,UINT32_C(0x196f9),32);s->ip=target;return; }
case UINT32_C(0x196f9): { /* push dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x196f9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32),32); }
case UINT32_C(0x196ff): { /* call 0x34a18 */ tick(s,UINT32_C(0x196ff),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x19704),32);s->ip=target;return; }
case UINT32_C(0x19704): { /* add esp, 4 */ tick(s,UINT32_C(0x19704),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19707): { /* push eax */ tick(s,UINT32_C(0x19707),1); push(s,s->r[0],32); }
case UINT32_C(0x19708): { /* push dword ptr [0x6edd8] */ tick(s,UINT32_C(0x19708),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32),32); }
case UINT32_C(0x1970e): { /* call 0x349c4 */ tick(s,UINT32_C(0x1970e),5); uint32_t target=UINT32_C(0x349c4);push(s,UINT32_C(0x19713),32);s->ip=target;return; }
case UINT32_C(0x19713): { /* add esp, 8 */ tick(s,UINT32_C(0x19713),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19716): { /* mov dword ptr [0x6edd8], eax */ tick(s,UINT32_C(0x19716),5); wr(s,(sb(s,3)+(UINT32_C(0x6edd8))),s->r[0],32); }
case UINT32_C(0x1971b): { /* ret  */ tick(s,UINT32_C(0x1971b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1971c): { /* push ebx */ tick(s,UINT32_C(0x1971c),1); push(s,s->r[3],32); }
case UINT32_C(0x1971d): { /* cmp word ptr [0x6ede0], 0 */ tick(s,UINT32_C(0x1971d),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x19725): { /* jge 0x1972c */ tick(s,UINT32_C(0x19725),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1972c);return;} }
case UINT32_C(0x19727): { /* call 0x31780 */ tick(s,UINT32_C(0x19727),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x1972c),32);s->ip=target;return; }
case UINT32_C(0x1972c): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x1972c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x19733): { /* cmp eax, dword ptr [0x6dd68] */ tick(s,UINT32_C(0x19733),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd68))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19739): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x19739),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1973e): { /* push eax */ tick(s,UINT32_C(0x1973e),1); push(s,s->r[0],32); }
case UINT32_C(0x1973f): { /* call 0x1960c */ tick(s,UINT32_C(0x1973f),5); uint32_t target=UINT32_C(0x1960c);push(s,UINT32_C(0x19744),32);s->ip=target;return; }
case UINT32_C(0x19744): { /* add esp, 4 */ tick(s,UINT32_C(0x19744),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19747): { /* mov byte ptr [0x6ed0a], al */ tick(s,UINT32_C(0x19747),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed0a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1974c): { /* cmp byte ptr [0x6ed0b], 0 */ tick(s,UINT32_C(0x1974c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19753): { /* je 0x19760 */ tick(s,UINT32_C(0x19753),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19760);return;} }
case UINT32_C(0x19755): { /* cmp al, 1 */ tick(s,UINT32_C(0x19755),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x19757): { /* jne 0x19760 */ tick(s,UINT32_C(0x19757),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19760);return;} }
case UINT32_C(0x19759): { /* mov byte ptr [0x6ed0a], 3 */ tick(s,UINT32_C(0x19759),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0a))),UINT32_C(0x3),8); }
case UINT32_C(0x19760): { /* mov al, byte ptr [0x6ed0a] */ tick(s,UINT32_C(0x19760),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19765): { /* test al, al */ tick(s,UINT32_C(0x19765),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19767): { /* jbe 0x1976f */ tick(s,UINT32_C(0x19767),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1976f);return;} }
case UINT32_C(0x19769): { /* cmp al, 1 */ tick(s,UINT32_C(0x19769),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1976b): { /* je 0x197a2 */ tick(s,UINT32_C(0x1976b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x197a2);return;} }
case UINT32_C(0x1976d): { /* pop ebx */ tick(s,UINT32_C(0x1976d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1976e): { /* ret  */ tick(s,UINT32_C(0x1976e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1976f): { /* inc word ptr [0x6ede0] */ tick(s,UINT32_C(0x1976f),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ede0))),v,16); }
case UINT32_C(0x19776): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x19776),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x1977d): { /* cmp eax, dword ptr [0x6ee84] */ tick(s,UINT32_C(0x1977d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee84))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19783): { /* jl 0x1978c */ tick(s,UINT32_C(0x19783),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1978c);return;} }
case UINT32_C(0x19785): { /* call 0x196f4 */ tick(s,UINT32_C(0x19785),5); uint32_t target=UINT32_C(0x196f4);push(s,UINT32_C(0x1978a),32);s->ip=target;return; }
case UINT32_C(0x1978a): { /* jmp 0x19776 */ tick(s,UINT32_C(0x1978a),2); s->ip=UINT32_C(0x19776);return; }
case UINT32_C(0x1978c): { /* add eax, eax */ tick(s,UINT32_C(0x1978c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1978e): { /* mov edx, dword ptr [0x6edd8] */ tick(s,UINT32_C(0x1978e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32)); }
case UINT32_C(0x19794): { /* add eax, edx */ tick(s,UINT32_C(0x19794),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19796): { /* mov dx, word ptr [0x6ee88] */ tick(s,UINT32_C(0x19796),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1979d): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1979d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x197a0): { /* pop ebx */ tick(s,UINT32_C(0x197a0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197a1): { /* ret  */ tick(s,UINT32_C(0x197a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197a2): { /* mov ax, word ptr [0x6ee88] */ tick(s,UINT32_C(0x197a2),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x197a8): { /* movzx eax, ax */ tick(s,UINT32_C(0x197a8),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x197ab): { /* push eax */ tick(s,UINT32_C(0x197ab),1); push(s,s->r[0],32); }
case UINT32_C(0x197ac): { /* call 0x1d110 */ tick(s,UINT32_C(0x197ac),5); uint32_t target=UINT32_C(0x1d110);push(s,UINT32_C(0x197b1),32);s->ip=target;return; }
case UINT32_C(0x197b1): { /* add esp, 4 */ tick(s,UINT32_C(0x197b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x197b4): { /* mov ax, word ptr [0x6ee90] */ tick(s,UINT32_C(0x197b4),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee90))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x197ba): { /* sub word ptr [0x6ede0], ax */ tick(s,UINT32_C(0x197ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6ede0))),v,16); }
case UINT32_C(0x197c1): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x197c1),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x197c8): { /* cmp eax, dword ptr [0x6dd68] */ tick(s,UINT32_C(0x197c8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd68))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x197ce): { /* jle 0x197d5 */ tick(s,UINT32_C(0x197ce),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x197d5);return;} }
case UINT32_C(0x197d0): { /* mov eax, dword ptr [0x6dd68] */ tick(s,UINT32_C(0x197d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd68))),32)); }
case UINT32_C(0x197d5): { /* mov dword ptr [0x6dd68], eax */ tick(s,UINT32_C(0x197d5),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd68))),s->r[0],32); }
case UINT32_C(0x197da): { /* movsx ebx, word ptr [0x6ede0] */ tick(s,UINT32_C(0x197da),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x197e1): { /* lea edx, [ebx*2] */ tick(s,UINT32_C(0x197e1),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x197e8): { /* cmp ebx, eax */ tick(s,UINT32_C(0x197e8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x197ea): { /* jg 0x197f3 */ tick(s,UINT32_C(0x197ea),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x197f3);return;} }
case UINT32_C(0x197ec): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x197ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x197f1): { /* jmp 0x197f8 */ tick(s,UINT32_C(0x197f1),2); s->ip=UINT32_C(0x197f8);return; }
case UINT32_C(0x197f3): { /* mov eax, dword ptr [0x6edd8] */ tick(s,UINT32_C(0x197f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32)); }
case UINT32_C(0x197f8): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x197f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x197fc): { /* mov ebx, eax */ tick(s,UINT32_C(0x197fc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x197fe): { /* inc word ptr [0x6ede0] */ tick(s,UINT32_C(0x197fe),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ede0))),v,16); }
case UINT32_C(0x19805): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x19805),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x1980c): { /* cmp eax, dword ptr [0x6ee84] */ tick(s,UINT32_C(0x1980c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee84))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19812): { /* jl 0x1981b */ tick(s,UINT32_C(0x19812),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1981b);return;} }
case UINT32_C(0x19814): { /* call 0x196f4 */ tick(s,UINT32_C(0x19814),5); uint32_t target=UINT32_C(0x196f4);push(s,UINT32_C(0x19819),32);s->ip=target;return; }
case UINT32_C(0x19819): { /* jmp 0x19805 */ tick(s,UINT32_C(0x19819),2); s->ip=UINT32_C(0x19805);return; }
case UINT32_C(0x1981b): { /* movzx eax, word ptr [0x6eec2] */ tick(s,UINT32_C(0x1981b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16)); }
case UINT32_C(0x19822): { /* push eax */ tick(s,UINT32_C(0x19822),1); push(s,s->r[0],32); }
case UINT32_C(0x19823): { /* movzx eax, bx */ tick(s,UINT32_C(0x19823),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19826): { /* push eax */ tick(s,UINT32_C(0x19826),1); push(s,s->r[0],32); }
case UINT32_C(0x19827): { /* call 0x1d4bc */ tick(s,UINT32_C(0x19827),5); uint32_t target=UINT32_C(0x1d4bc);push(s,UINT32_C(0x1982c),32);s->ip=target;return; }
case UINT32_C(0x1982c): { /* mov ebx, eax */ tick(s,UINT32_C(0x1982c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1982e): { /* add esp, 8 */ tick(s,UINT32_C(0x1982e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19831): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x19831),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x19838): { /* mov edx, dword ptr [0x6edd8] */ tick(s,UINT32_C(0x19838),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32)); }
case UINT32_C(0x1983e): { /* mov word ptr [edx + eax*2], bx */ tick(s,UINT32_C(0x1983e),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19842): { /* pop ebx */ tick(s,UINT32_C(0x19842),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19843): { /* ret  */ tick(s,UINT32_C(0x19843),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19844): { /* push ebx */ tick(s,UINT32_C(0x19844),1); push(s,s->r[3],32); }
case UINT32_C(0x19845): { /* push esi */ tick(s,UINT32_C(0x19845),1); push(s,s->r[6],32); }
case UINT32_C(0x19846): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x19846),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1984a): { /* movzx ebx, si */ tick(s,UINT32_C(0x1984a),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1984d): { /* push ebx */ tick(s,UINT32_C(0x1984d),1); push(s,s->r[3],32); }
case UINT32_C(0x1984e): { /* call 0x1960c */ tick(s,UINT32_C(0x1984e),5); uint32_t target=UINT32_C(0x1960c);push(s,UINT32_C(0x19853),32);s->ip=target;return; }
case UINT32_C(0x19853): { /* add esp, 4 */ tick(s,UINT32_C(0x19853),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19856): { /* cmp al, 1 */ tick(s,UINT32_C(0x19856),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x19858): { /* jne 0x19865 */ tick(s,UINT32_C(0x19858),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19865);return;} }
case UINT32_C(0x1985a): { /* push ebx */ tick(s,UINT32_C(0x1985a),1); push(s,s->r[3],32); }
case UINT32_C(0x1985b): { /* call 0x1971c */ tick(s,UINT32_C(0x1985b),5); uint32_t target=UINT32_C(0x1971c);push(s,UINT32_C(0x19860),32);s->ip=target;return; }
case UINT32_C(0x19860): { /* add esp, 4 */ tick(s,UINT32_C(0x19860),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19863): { /* jmp 0x1984a */ tick(s,UINT32_C(0x19863),2); s->ip=UINT32_C(0x1984a);return; }
case UINT32_C(0x19865): { /* cmp byte ptr [0x6ed0a], 3 */ tick(s,UINT32_C(0x19865),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1986c): { /* setne al */ tick(s,UINT32_C(0x1986c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1986f): { /* pop esi */ tick(s,UINT32_C(0x1986f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19870): { /* pop ebx */ tick(s,UINT32_C(0x19870),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19871): { /* ret  */ tick(s,UINT32_C(0x19871),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19874): { /* push ebx */ tick(s,UINT32_C(0x19874),1); push(s,s->r[3],32); }
case UINT32_C(0x19875): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x19875),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x19879): { /* movzx eax, bx */ tick(s,UINT32_C(0x19879),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1987c): { /* push eax */ tick(s,UINT32_C(0x1987c),1); push(s,s->r[0],32); }
case UINT32_C(0x1987d): { /* call 0x1971c */ tick(s,UINT32_C(0x1987d),5); uint32_t target=UINT32_C(0x1971c);push(s,UINT32_C(0x19882),32);s->ip=target;return; }
case UINT32_C(0x19882): { /* add esp, 4 */ tick(s,UINT32_C(0x19882),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19885): { /* cmp byte ptr [0x6ed0a], 1 */ tick(s,UINT32_C(0x19885),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1988c): { /* je 0x19879 */ tick(s,UINT32_C(0x1988c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19879);return;} }
case UINT32_C(0x1988e): { /* cmp byte ptr [0x6ed0a], 0 */ tick(s,UINT32_C(0x1988e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19895): { /* sete al */ tick(s,UINT32_C(0x19895),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19898): { /* pop ebx */ tick(s,UINT32_C(0x19898),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19899): { /* ret  */ tick(s,UINT32_C(0x19899),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1989c): { /* push ebx */ tick(s,UINT32_C(0x1989c),1); push(s,s->r[3],32); }
case UINT32_C(0x1989d): { /* push esi */ tick(s,UINT32_C(0x1989d),1); push(s,s->r[6],32); }
case UINT32_C(0x1989e): { /* movsx ebx, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1989e),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x198a5): { /* sub ebx, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x198a5),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x198ab): { /* inc ebx */ tick(s,UINT32_C(0x198ab),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x198ac): { /* cmp dword ptr [esp + 0xc], 1 */ tick(s,UINT32_C(0x198ac),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x198b1): { /* je 0x198ba */ tick(s,UINT32_C(0x198b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x198ba);return;} }
case UINT32_C(0x198b3): { /* cmp dword ptr [esp + 0xc], 3 */ tick(s,UINT32_C(0x198b3),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x198b8): { /* jne 0x19912 */ tick(s,UINT32_C(0x198b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19912);return;} }
case UINT32_C(0x198ba): { /* inc ebx */ tick(s,UINT32_C(0x198ba),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x198bb): { /* jmp 0x19912 */ tick(s,UINT32_C(0x198bb),2); s->ip=UINT32_C(0x19912);return; }
case UINT32_C(0x198bd): { /* lea esi, [ebx*2] */ tick(s,UINT32_C(0x198bd),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x198c4): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x198c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x198c9): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x198c9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x198cd): { /* push eax */ tick(s,UINT32_C(0x198cd),1); push(s,s->r[0],32); }
case UINT32_C(0x198ce): { /* call 0x1b490 */ tick(s,UINT32_C(0x198ce),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x198d3),32);s->ip=target;return; }
case UINT32_C(0x198d3): { /* add esp, 4 */ tick(s,UINT32_C(0x198d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x198d6): { /* movzx eax, ax */ tick(s,UINT32_C(0x198d6),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x198d9): { /* push eax */ tick(s,UINT32_C(0x198d9),1); push(s,s->r[0],32); }
case UINT32_C(0x198da): { /* call 0x19844 */ tick(s,UINT32_C(0x198da),5); uint32_t target=UINT32_C(0x19844);push(s,UINT32_C(0x198df),32);s->ip=target;return; }
case UINT32_C(0x198df): { /* add esp, 4 */ tick(s,UINT32_C(0x198df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x198e2): { /* test al, al */ tick(s,UINT32_C(0x198e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x198e4): { /* je 0x1991f */ tick(s,UINT32_C(0x198e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1991f);return;} }
case UINT32_C(0x198e6): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x198e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x198eb): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x198eb),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x198ef): { /* push eax */ tick(s,UINT32_C(0x198ef),1); push(s,s->r[0],32); }
case UINT32_C(0x198f0): { /* call 0x1b490 */ tick(s,UINT32_C(0x198f0),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x198f5),32);s->ip=target;return; }
case UINT32_C(0x198f5): { /* add esp, 4 */ tick(s,UINT32_C(0x198f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x198f8): { /* movzx eax, ax */ tick(s,UINT32_C(0x198f8),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x198fb): { /* push eax */ tick(s,UINT32_C(0x198fb),1); push(s,s->r[0],32); }
case UINT32_C(0x198fc): { /* call 0x1971c */ tick(s,UINT32_C(0x198fc),5); uint32_t target=UINT32_C(0x1971c);push(s,UINT32_C(0x19901),32);s->ip=target;return; }
case UINT32_C(0x19901): { /* add esp, 4 */ tick(s,UINT32_C(0x19901),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19904): { /* cmp byte ptr [0x6ed0a], 0 */ tick(s,UINT32_C(0x19904),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1990b): { /* je 0x19911 */ tick(s,UINT32_C(0x1990b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19911);return;} }
case UINT32_C(0x1990d): { /* xor al, al */ tick(s,UINT32_C(0x1990d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1990f): { /* jmp 0x1991f */ tick(s,UINT32_C(0x1990f),2); s->ip=UINT32_C(0x1991f);return; }
case UINT32_C(0x19911): { /* inc ebx */ tick(s,UINT32_C(0x19911),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x19912): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x19912),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x19919): { /* cmp ebx, eax */ tick(s,UINT32_C(0x19919),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1991b): { /* jle 0x198bd */ tick(s,UINT32_C(0x1991b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x198bd);return;} }
case UINT32_C(0x1991d): { /* mov al, 1 */ tick(s,UINT32_C(0x1991d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1991f): { /* mov byte ptr [0x6ed0b], 0 */ tick(s,UINT32_C(0x1991f),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0b))),UINT32_C(0x0),8); }
case UINT32_C(0x19926): { /* pop esi */ tick(s,UINT32_C(0x19926),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19927): { /* pop ebx */ tick(s,UINT32_C(0x19927),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19928): { /* ret  */ tick(s,UINT32_C(0x19928),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1992c): { /* push ebx */ tick(s,UINT32_C(0x1992c),1); push(s,s->r[3],32); }
case UINT32_C(0x1992d): { /* push esi */ tick(s,UINT32_C(0x1992d),1); push(s,s->r[6],32); }
case UINT32_C(0x1992e): { /* push edi */ tick(s,UINT32_C(0x1992e),1); push(s,s->r[7],32); }
case UINT32_C(0x1992f): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1992f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x19933): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x19933),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x19938): { /* imul eax, eax, 6 */ tick(s,UINT32_C(0x19938),3); uint32_t a=s->r[0],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1993b): { /* mov esi, 0x6ed74 */ tick(s,UINT32_C(0x1993b),5); s->r[6]=(UINT32_C(0x6ed74)); }
case UINT32_C(0x19940): { /* add esi, eax */ tick(s,UINT32_C(0x19940),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x19942): { /* movsx edx, byte ptr [esi + 4] */ tick(s,UINT32_C(0x19942),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),8)); }
case UINT32_C(0x19946): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x19946),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x19949): { /* mov eax, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x19949),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1994e): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1994e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x19952): { /* push eax */ tick(s,UINT32_C(0x19952),1); push(s,s->r[0],32); }
case UINT32_C(0x19953): { /* call 0x19844 */ tick(s,UINT32_C(0x19953),5); uint32_t target=UINT32_C(0x19844);push(s,UINT32_C(0x19958),32);s->ip=target;return; }
case UINT32_C(0x19958): { /* add esp, 4 */ tick(s,UINT32_C(0x19958),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1995b): { /* mov dl, al */ tick(s,UINT32_C(0x1995b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1995d): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1995d),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x19962): { /* mov dword ptr [edi], 0 */ tick(s,UINT32_C(0x19962),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x19968): { /* movsx eax, word ptr [esi + 2] */ tick(s,UINT32_C(0x19968),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),16)); }
case UINT32_C(0x1996c): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1996c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1996e): { /* jg 0x1999e */ tick(s,UINT32_C(0x1996e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1999e);return;} }
case UINT32_C(0x19970): { /* test dl, dl */ tick(s,UINT32_C(0x19970),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19972): { /* je 0x1999e */ tick(s,UINT32_C(0x19972),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1999e);return;} }
case UINT32_C(0x19974): { /* movsx eax, word ptr [esi] */ tick(s,UINT32_C(0x19974),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),16)); }
case UINT32_C(0x19977): { /* add eax, ebx */ tick(s,UINT32_C(0x19977),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19979): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x19979),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x19980): { /* mov eax, dword ptr [0x6ed68] */ tick(s,UINT32_C(0x19980),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed68))),32)); }
case UINT32_C(0x19985): { /* movzx eax, word ptr [edx + eax - 4] */ tick(s,UINT32_C(0x19985),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1998a): { /* push eax */ tick(s,UINT32_C(0x1998a),1); push(s,s->r[0],32); }
case UINT32_C(0x1998b): { /* call 0x19874 */ tick(s,UINT32_C(0x1998b),5); uint32_t target=UINT32_C(0x19874);push(s,UINT32_C(0x19990),32);s->ip=target;return; }
case UINT32_C(0x19990): { /* add esp, 4 */ tick(s,UINT32_C(0x19990),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19993): { /* mov dl, al */ tick(s,UINT32_C(0x19993),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19995): { /* test al, al */ tick(s,UINT32_C(0x19995),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19997): { /* je 0x1999b */ tick(s,UINT32_C(0x19997),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1999b);return;} }
case UINT32_C(0x19999): { /* mov dword ptr [edi], ebx */ tick(s,UINT32_C(0x19999),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[3],32); }
case UINT32_C(0x1999b): { /* inc ebx */ tick(s,UINT32_C(0x1999b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1999c): { /* jmp 0x19968 */ tick(s,UINT32_C(0x1999c),2); s->ip=UINT32_C(0x19968);return; }
case UINT32_C(0x1999e): { /* mov al, dl */ tick(s,UINT32_C(0x1999e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x199a0): { /* pop edi */ tick(s,UINT32_C(0x199a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x199a1): { /* pop esi */ tick(s,UINT32_C(0x199a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x199a2): { /* pop ebx */ tick(s,UINT32_C(0x199a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x199a3): { /* ret  */ tick(s,UINT32_C(0x199a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x199a4): { /* push ebx */ tick(s,UINT32_C(0x199a4),1); push(s,s->r[3],32); }
case UINT32_C(0x199a5): { /* mov dl, 1 */ tick(s,UINT32_C(0x199a5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x199a7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x199a7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x199a9): { /* mov al, byte ptr [esp + 8] */ tick(s,UINT32_C(0x199a9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x199ad): { /* mov byte ptr [0x6dd9d], al */ tick(s,UINT32_C(0x199ad),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd9d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x199b2): { /* mov dword ptr [0x6dd9e], ebx */ tick(s,UINT32_C(0x199b2),6); wr(s,(sb(s,3)+(UINT32_C(0x6dd9e))),s->r[3],32); }
case UINT32_C(0x199b8): { /* test dl, dl */ tick(s,UINT32_C(0x199b8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x199ba): { /* je 0x199ee */ tick(s,UINT32_C(0x199ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x199ee);return;} }
case UINT32_C(0x199bc): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x199bc),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x199c1): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x199c1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x199c7): { /* jg 0x199ee */ tick(s,UINT32_C(0x199c7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x199ee);return;} }
case UINT32_C(0x199c9): { /* push 0x6dd9e */ tick(s,UINT32_C(0x199c9),5); push(s,UINT32_C(0x6dd9e),32); }
case UINT32_C(0x199ce): { /* push eax */ tick(s,UINT32_C(0x199ce),1); push(s,s->r[0],32); }
case UINT32_C(0x199cf): { /* call 0x1992c */ tick(s,UINT32_C(0x199cf),5); uint32_t target=UINT32_C(0x1992c);push(s,UINT32_C(0x199d4),32);s->ip=target;return; }
case UINT32_C(0x199d4): { /* add esp, 8 */ tick(s,UINT32_C(0x199d4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x199d7): { /* mov dl, al */ tick(s,UINT32_C(0x199d7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x199d9): { /* add ebx, dword ptr [0x6dd9e] */ tick(s,UINT32_C(0x199d9),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd9e))),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x199df): { /* mov al, byte ptr [esp + 8] */ tick(s,UINT32_C(0x199df),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x199e3): { /* mov byte ptr [0x6dd9d], al */ tick(s,UINT32_C(0x199e3),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd9d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x199e8): { /* inc byte ptr [esp + 8] */ tick(s,UINT32_C(0x199e8),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),v,8); }
case UINT32_C(0x199ec): { /* jmp 0x199b8 */ tick(s,UINT32_C(0x199ec),2); s->ip=UINT32_C(0x199b8);return; }
case UINT32_C(0x199ee): { /* test dl, dl */ tick(s,UINT32_C(0x199ee),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x199f0): { /* je 0x19a0b */ tick(s,UINT32_C(0x199f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19a0b);return;} }
case UINT32_C(0x199f2): { /* cmp dword ptr [0x6dd9e], 0 */ tick(s,UINT32_C(0x199f2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd9e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x199f9): { /* je 0x19a0b */ tick(s,UINT32_C(0x199f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19a0b);return;} }
case UINT32_C(0x199fb): { /* mov dword ptr [0x6dd9e], 0 */ tick(s,UINT32_C(0x199fb),10); wr(s,(sb(s,3)+(UINT32_C(0x6dd9e))),UINT32_C(0x0),32); }
case UINT32_C(0x19a05): { /* inc byte ptr [0x6dd9d] */ tick(s,UINT32_C(0x19a05),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6dd9d))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6dd9d))),v,8); }
case UINT32_C(0x19a0b): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x19a0b),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19a0e): { /* jge 0x19a1d */ tick(s,UINT32_C(0x19a0e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x19a1d);return;} }
case UINT32_C(0x19a10): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x19a10),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x19a15): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x19a15),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19a1b): { /* jle 0x19a21 */ tick(s,UINT32_C(0x19a1b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x19a21);return;} }
case UINT32_C(0x19a1d): { /* mov al, 1 */ tick(s,UINT32_C(0x19a1d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a1f): { /* pop ebx */ tick(s,UINT32_C(0x19a1f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19a20): { /* ret  */ tick(s,UINT32_C(0x19a20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19a21): { /* xor al, al */ tick(s,UINT32_C(0x19a21),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a23): { /* pop ebx */ tick(s,UINT32_C(0x19a23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19a24): { /* ret  */ tick(s,UINT32_C(0x19a24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19a28): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x19a28),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a2c): { /* movsx eax, dl */ tick(s,UINT32_C(0x19a2c),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x19a2f): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x19a2f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19a35): { /* jle 0x19a3f */ tick(s,UINT32_C(0x19a35),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x19a3f);return;} }
case UINT32_C(0x19a37): { /* mov al, byte ptr [0x6ed6c] */ tick(s,UINT32_C(0x19a37),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a3c): { /* inc al */ tick(s,UINT32_C(0x19a3c),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a3e): { /* ret  */ tick(s,UINT32_C(0x19a3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19a3f): { /* imul eax, eax, 6 */ tick(s,UINT32_C(0x19a3f),3); uint32_t a=s->r[0],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x19a42): { /* inc dl */ tick(s,UINT32_C(0x19a42),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a44): { /* cmp byte ptr [eax + 0x6ed79], 0 */ tick(s,UINT32_C(0x19a44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed79) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19a4b): { /* je 0x19a2c */ tick(s,UINT32_C(0x19a4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19a2c);return;} }
case UINT32_C(0x19a4d): { /* mov al, dl */ tick(s,UINT32_C(0x19a4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a4f): { /* ret  */ tick(s,UINT32_C(0x19a4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19a50): { /* mov al, byte ptr [0x6ed0c] */ tick(s,UINT32_C(0x19a50),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a55): { /* cmp al, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x19a55),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x19a5b): { /* jne 0x19a89 */ tick(s,UINT32_C(0x19a5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19a89);return;} }
case UINT32_C(0x19a5d): { /* cbw  */ tick(s,UINT32_C(0x19a5d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19a5f): { /* cwde  */ tick(s,UINT32_C(0x19a5f),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19a60): { /* push eax */ tick(s,UINT32_C(0x19a60),1); push(s,s->r[0],32); }
case UINT32_C(0x19a61): { /* call 0x191c0 */ tick(s,UINT32_C(0x19a61),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x19a66),32);s->ip=target;return; }
case UINT32_C(0x19a66): { /* add esp, 4 */ tick(s,UINT32_C(0x19a66),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19a69): { /* cbw  */ tick(s,UINT32_C(0x19a69),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19a6b): { /* cwde  */ tick(s,UINT32_C(0x19a6b),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19a6c): { /* imul eax, eax, 0xa */ tick(s,UINT32_C(0x19a6c),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x19a6f): { /* mov edx, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x19a6f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x19a75): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x19a75),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19a79): { /* cmp ax, word ptr [0x6f102] */ tick(s,UINT32_C(0x19a79),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f102))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x19a80): { /* je 0x19a89 */ tick(s,UINT32_C(0x19a80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19a89);return;} }
case UINT32_C(0x19a82): { /* mov al, byte ptr [0x6ed07] */ tick(s,UINT32_C(0x19a82),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed07))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a87): { /* jmp 0x19a8e */ tick(s,UINT32_C(0x19a87),2); s->ip=UINT32_C(0x19a8e);return; }
case UINT32_C(0x19a89): { /* mov al, byte ptr [0x6ed0c] */ tick(s,UINT32_C(0x19a89),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a8e): { /* mov byte ptr [0x6ed06], al */ tick(s,UINT32_C(0x19a8e),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed06))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19a93): { /* cbw  */ tick(s,UINT32_C(0x19a93),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19a95): { /* cwde  */ tick(s,UINT32_C(0x19a95),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19a96): { /* push eax */ tick(s,UINT32_C(0x19a96),1); push(s,s->r[0],32); }
case UINT32_C(0x19a97): { /* call 0x1b1b4 */ tick(s,UINT32_C(0x19a97),5); uint32_t target=UINT32_C(0x1b1b4);push(s,UINT32_C(0x19a9c),32);s->ip=target;return; }
case UINT32_C(0x19a9c): { /* add esp, 4 */ tick(s,UINT32_C(0x19a9c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19a9f): { /* mov dword ptr [0x6dd5c], eax */ tick(s,UINT32_C(0x19a9f),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd5c))),s->r[0],32); }
case UINT32_C(0x19aa4): { /* movsx eax, byte ptr [0x6ed06] */ tick(s,UINT32_C(0x19aa4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed06))),8),8)); }
case UINT32_C(0x19aab): { /* push eax */ tick(s,UINT32_C(0x19aab),1); push(s,s->r[0],32); }
case UINT32_C(0x19aac): { /* call 0x19a28 */ tick(s,UINT32_C(0x19aac),5); uint32_t target=UINT32_C(0x19a28);push(s,UINT32_C(0x19ab1),32);s->ip=target;return; }
case UINT32_C(0x19ab1): { /* add esp, 4 */ tick(s,UINT32_C(0x19ab1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ab4): { /* cbw  */ tick(s,UINT32_C(0x19ab4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19ab6): { /* cwde  */ tick(s,UINT32_C(0x19ab6),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19ab7): { /* push eax */ tick(s,UINT32_C(0x19ab7),1); push(s,s->r[0],32); }
case UINT32_C(0x19ab8): { /* call 0x1b1b4 */ tick(s,UINT32_C(0x19ab8),5); uint32_t target=UINT32_C(0x1b1b4);push(s,UINT32_C(0x19abd),32);s->ip=target;return; }
case UINT32_C(0x19abd): { /* add esp, 4 */ tick(s,UINT32_C(0x19abd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ac0): { /* mov edx, dword ptr [0x6dd5c] */ tick(s,UINT32_C(0x19ac0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd5c))),32)); }
case UINT32_C(0x19ac6): { /* sub edx, eax */ tick(s,UINT32_C(0x19ac6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x19ac8): { /* mov dword ptr [0x6dd64], edx */ tick(s,UINT32_C(0x19ac8),6); wr(s,(sb(s,3)+(UINT32_C(0x6dd64))),s->r[2],32); }
case UINT32_C(0x19ace): { /* ret  */ tick(s,UINT32_C(0x19ace),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19ad0): { /* cmp dword ptr [0x6dd60], 1 */ tick(s,UINT32_C(0x19ad0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd60))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19ad7): { /* jl 0x19b04 */ tick(s,UINT32_C(0x19ad7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19b04);return;} }
case UINT32_C(0x19ad9): { /* cmp byte ptr [0x6dda5], 0 */ tick(s,UINT32_C(0x19ad9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dda5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19ae0): { /* je 0x19aeb */ tick(s,UINT32_C(0x19ae0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19aeb);return;} }
case UINT32_C(0x19ae2): { /* cmp byte ptr [0x6dd8d], 0 */ tick(s,UINT32_C(0x19ae2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19ae9): { /* je 0x19b01 */ tick(s,UINT32_C(0x19ae9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19b01);return;} }
case UINT32_C(0x19aeb): { /* mov eax, dword ptr [0x6dd60] */ tick(s,UINT32_C(0x19aeb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd60))),32)); }
case UINT32_C(0x19af0): { /* cmp eax, dword ptr [0x6dd7c] */ tick(s,UINT32_C(0x19af0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19af6): { /* jg 0x19b01 */ tick(s,UINT32_C(0x19af6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x19b01);return;} }
case UINT32_C(0x19af8): { /* cmp byte ptr [0x6dd8c], 0 */ tick(s,UINT32_C(0x19af8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19aff): { /* jne 0x19b04 */ tick(s,UINT32_C(0x19aff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19b04);return;} }
case UINT32_C(0x19b01): { /* mov al, 1 */ tick(s,UINT32_C(0x19b01),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b03): { /* ret  */ tick(s,UINT32_C(0x19b03),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b04): { /* xor al, al */ tick(s,UINT32_C(0x19b04),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b06): { /* ret  */ tick(s,UINT32_C(0x19b06),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b08): { /* push esi */ tick(s,UINT32_C(0x19b08),1); push(s,s->r[6],32); }
case UINT32_C(0x19b09): { /* push edi */ tick(s,UINT32_C(0x19b09),1); push(s,s->r[7],32); }
case UINT32_C(0x19b0a): { /* call 0x19a50 */ tick(s,UINT32_C(0x19b0a),5); uint32_t target=UINT32_C(0x19a50);push(s,UINT32_C(0x19b0f),32);s->ip=target;return; }
case UINT32_C(0x19b0f): { /* movsx eax, byte ptr [0x6dd9d] */ tick(s,UINT32_C(0x19b0f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6dd9d))),8),8)); }
case UINT32_C(0x19b16): { /* push eax */ tick(s,UINT32_C(0x19b16),1); push(s,s->r[0],32); }
case UINT32_C(0x19b17): { /* call 0x1b1b4 */ tick(s,UINT32_C(0x19b17),5); uint32_t target=UINT32_C(0x1b1b4);push(s,UINT32_C(0x19b1c),32);s->ip=target;return; }
case UINT32_C(0x19b1c): { /* add esp, 4 */ tick(s,UINT32_C(0x19b1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19b1f): { /* mov edx, dword ptr [0x6dd5c] */ tick(s,UINT32_C(0x19b1f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd5c))),32)); }
case UINT32_C(0x19b25): { /* sub edx, eax */ tick(s,UINT32_C(0x19b25),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x19b27): { /* mov eax, edx */ tick(s,UINT32_C(0x19b27),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x19b29): { /* mov edx, dword ptr [0x6dd9e] */ tick(s,UINT32_C(0x19b29),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd9e))),32)); }
case UINT32_C(0x19b2f): { /* add eax, edx */ tick(s,UINT32_C(0x19b2f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19b31): { /* mov dword ptr [0x6dd60], eax */ tick(s,UINT32_C(0x19b31),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd60))),s->r[0],32); }
case UINT32_C(0x19b36): { /* mov dword ptr [0x6dd94], eax */ tick(s,UINT32_C(0x19b36),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd94))),s->r[0],32); }
case UINT32_C(0x19b3b): { /* cmp eax, dword ptr [0x6dd64] */ tick(s,UINT32_C(0x19b3b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19b41): { /* sete al */ tick(s,UINT32_C(0x19b41),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b44): { /* mov byte ptr [0x6dda5], al */ tick(s,UINT32_C(0x19b44),5); wr(s,(sb(s,3)+(UINT32_C(0x6dda5))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b49): { /* cmp dword ptr [0x6dd64], 0 */ tick(s,UINT32_C(0x19b49),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19b50): { /* jne 0x19b56 */ tick(s,UINT32_C(0x19b50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19b56);return;} }
case UINT32_C(0x19b52): { /* xor eax, eax */ tick(s,UINT32_C(0x19b52),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19b54): { /* jmp 0x19b68 */ tick(s,UINT32_C(0x19b54),2); s->ip=UINT32_C(0x19b68);return; }
case UINT32_C(0x19b56): { /* imul edx, dword ptr [0x6dd60], 0x64 */ tick(s,UINT32_C(0x19b56),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd60))),32),b=UINT32_C(0x64);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x19b5d): { /* mov eax, edx */ tick(s,UINT32_C(0x19b5d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x19b5f): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x19b5f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x19b62): { /* idiv dword ptr [0x6dd64] */ tick(s,UINT32_C(0x19b62),6); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32),32,1); }
case UINT32_C(0x19b68): { /* mov dword ptr [0x6dda6], eax */ tick(s,UINT32_C(0x19b68),5); wr(s,(sb(s,3)+(UINT32_C(0x6dda6))),s->r[0],32); }
case UINT32_C(0x19b6d): { /* mov ax, word ptr [0x6e7da] */ tick(s,UINT32_C(0x19b6d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7da))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19b73): { /* mov word ptr [0x6dda2], ax */ tick(s,UINT32_C(0x19b73),6); wr(s,(sb(s,3)+(UINT32_C(0x6dda2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19b79): { /* mov al, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x19b79),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b7d): { /* mov byte ptr [0x6dda4], al */ tick(s,UINT32_C(0x19b7d),5); wr(s,(sb(s,3)+(UINT32_C(0x6dda4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b82): { /* mov eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x19b82),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32)); }
case UINT32_C(0x19b87): { /* mov dword ptr [0x6dd98], eax */ tick(s,UINT32_C(0x19b87),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd98))),s->r[0],32); }
case UINT32_C(0x19b8c): { /* mov al, byte ptr [0x6ed0c] */ tick(s,UINT32_C(0x19b8c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b91): { /* mov byte ptr [0x6dd9c], al */ tick(s,UINT32_C(0x19b91),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd9c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b96): { /* call 0x19ad0 */ tick(s,UINT32_C(0x19b96),5); uint32_t target=UINT32_C(0x19ad0);push(s,UINT32_C(0x19b9b),32);s->ip=target;return; }
case UINT32_C(0x19b9b): { /* test al, al */ tick(s,UINT32_C(0x19b9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19b9d): { /* je 0x19bb2 */ tick(s,UINT32_C(0x19b9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19bb2);return;} }
case UINT32_C(0x19b9f): { /* mov ecx, 5 */ tick(s,UINT32_C(0x19b9f),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x19ba4): { /* mov edi, 0x6dd7c */ tick(s,UINT32_C(0x19ba4),5); s->r[7]=(UINT32_C(0x6dd7c)); }
case UINT32_C(0x19ba9): { /* mov esi, 0x6dd94 */ tick(s,UINT32_C(0x19ba9),5); s->r[6]=(UINT32_C(0x6dd94)); }
case UINT32_C(0x19bae): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x19bae),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x19bb0): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x19bb0),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x19bb2): { /* pop edi */ tick(s,UINT32_C(0x19bb2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x19bb3): { /* pop esi */ tick(s,UINT32_C(0x19bb3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19bb4): { /* ret  */ tick(s,UINT32_C(0x19bb4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19bb8): { /* out dx, al */ tick(s,UINT32_C(0x19bb8),1); fail(s,"unsupported out"); }
case UINT32_C(0x19bb9): { /* wait  */ tick(s,UINT32_C(0x19bb9),1);  }
case UINT32_C(0x19bba): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19bba),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
s->ip=UINT32_C(0x19bbc);return;
case UINT32_C(0x19bdc): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x19bdc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x19be0): { /* dec eax */ tick(s,UINT32_C(0x19be0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x19be1): { /* cmp eax, 8 */ tick(s,UINT32_C(0x19be1),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x19be4): { /* ja 0x19c16 */ tick(s,UINT32_C(0x19be4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x19c16);return;} }
case UINT32_C(0x19be6): { /* jmp dword ptr cs:[eax*4 + 0x19bb8] */ tick(s,UINT32_C(0x19be6),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x19bb8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x19bee): { /* cmp dword ptr [0x6dd6c], 0 */ tick(s,UINT32_C(0x19bee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19bf5): { /* jne 0x19bfe */ tick(s,UINT32_C(0x19bf5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19bfe);return;} }
case UINT32_C(0x19bf7): { /* mov al, byte ptr [0x6ed07] */ tick(s,UINT32_C(0x19bf7),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed07))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19bfc): { /* jmp 0x19c11 */ tick(s,UINT32_C(0x19bfc),2); s->ip=UINT32_C(0x19c11);return; }
case UINT32_C(0x19bfe): { /* mov al, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x19bfe),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19c03): { /* jmp 0x19c11 */ tick(s,UINT32_C(0x19c03),2); s->ip=UINT32_C(0x19c11);return; }
case UINT32_C(0x19c05): { /* mov al, byte ptr [0x6ed07] */ tick(s,UINT32_C(0x19c05),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed07))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19c0a): { /* jmp 0x19c11 */ tick(s,UINT32_C(0x19c0a),2); s->ip=UINT32_C(0x19c11);return; }
case UINT32_C(0x19c0c): { /* mov al, byte ptr [0x6ed08] */ tick(s,UINT32_C(0x19c0c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed08))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19c11): { /* mov byte ptr [0x6ed0c], al */ tick(s,UINT32_C(0x19c11),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed0c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19c16): { /* ret  */ tick(s,UINT32_C(0x19c16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19c18): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x19c18),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x19c1c): { /* cmp eax, 2 */ tick(s,UINT32_C(0x19c1c),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c1f): { /* jne 0x19c2a */ tick(s,UINT32_C(0x19c1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19c2a);return;} }
case UINT32_C(0x19c21): { /* cmp dword ptr [0x6dd6c], 1 */ tick(s,UINT32_C(0x19c21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c28): { /* jge 0x19c3d */ tick(s,UINT32_C(0x19c28),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x19c3d);return;} }
case UINT32_C(0x19c2a): { /* cmp eax, 3 */ tick(s,UINT32_C(0x19c2a),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c2d): { /* je 0x19c34 */ tick(s,UINT32_C(0x19c2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19c34);return;} }
case UINT32_C(0x19c2f): { /* cmp eax, 1 */ tick(s,UINT32_C(0x19c2f),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c32): { /* jne 0x19c40 */ tick(s,UINT32_C(0x19c32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19c40);return;} }
case UINT32_C(0x19c34): { /* cmp dword ptr [0x6dd6c], 2 */ tick(s,UINT32_C(0x19c34),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c3b): { /* jl 0x19c40 */ tick(s,UINT32_C(0x19c3b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19c40);return;} }
case UINT32_C(0x19c3d): { /* mov al, 1 */ tick(s,UINT32_C(0x19c3d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19c3f): { /* ret  */ tick(s,UINT32_C(0x19c3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19c40): { /* xor al, al */ tick(s,UINT32_C(0x19c40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19c42): { /* ret  */ tick(s,UINT32_C(0x19c42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19c44): { /* mov byte ptr [0x6ed0b], 0 */ tick(s,UINT32_C(0x19c44),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0b))),UINT32_C(0x0),8); }
case UINT32_C(0x19c4b): { /* ret  */ tick(s,UINT32_C(0x19c4b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19c4c): { /* push ebx */ tick(s,UINT32_C(0x19c4c),1); push(s,s->r[3],32); }
case UINT32_C(0x19c4d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x19c4d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x19c51): { /* call 0x195f0 */ tick(s,UINT32_C(0x19c51),5); uint32_t target=UINT32_C(0x195f0);push(s,UINT32_C(0x19c56),32);s->ip=target;return; }
case UINT32_C(0x19c56): { /* push ebx */ tick(s,UINT32_C(0x19c56),1); push(s,s->r[3],32); }
case UINT32_C(0x19c57): { /* call 0x19c44 */ tick(s,UINT32_C(0x19c57),5); uint32_t target=UINT32_C(0x19c44);push(s,UINT32_C(0x19c5c),32);s->ip=target;return; }
case UINT32_C(0x19c5c): { /* add esp, 4 */ tick(s,UINT32_C(0x19c5c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c5f): { /* push ebx */ tick(s,UINT32_C(0x19c5f),1); push(s,s->r[3],32); }
case UINT32_C(0x19c60): { /* call 0x19bdc */ tick(s,UINT32_C(0x19c60),5); uint32_t target=UINT32_C(0x19bdc);push(s,UINT32_C(0x19c65),32);s->ip=target;return; }
case UINT32_C(0x19c65): { /* add esp, 4 */ tick(s,UINT32_C(0x19c65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c68): { /* push ebx */ tick(s,UINT32_C(0x19c68),1); push(s,s->r[3],32); }
case UINT32_C(0x19c69): { /* call 0x195cc */ tick(s,UINT32_C(0x19c69),5); uint32_t target=UINT32_C(0x195cc);push(s,UINT32_C(0x19c6e),32);s->ip=target;return; }
case UINT32_C(0x19c6e): { /* add esp, 4 */ tick(s,UINT32_C(0x19c6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c71): { /* test al, al */ tick(s,UINT32_C(0x19c71),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19c73): { /* je 0x19c89 */ tick(s,UINT32_C(0x19c73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19c89);return;} }
case UINT32_C(0x19c75): { /* movzx eax, word ptr [0x6e7da] */ tick(s,UINT32_C(0x19c75),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7da))),16)); }
case UINT32_C(0x19c7c): { /* push eax */ tick(s,UINT32_C(0x19c7c),1); push(s,s->r[0],32); }
case UINT32_C(0x19c7d): { /* call 0x19874 */ tick(s,UINT32_C(0x19c7d),5); uint32_t target=UINT32_C(0x19874);push(s,UINT32_C(0x19c82),32);s->ip=target;return; }
case UINT32_C(0x19c82): { /* add esp, 4 */ tick(s,UINT32_C(0x19c82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c85): { /* test al, al */ tick(s,UINT32_C(0x19c85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19c87): { /* je 0x19cc2 */ tick(s,UINT32_C(0x19c87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19cc2);return;} }
case UINT32_C(0x19c89): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x19c89),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c8c): { /* je 0x19c98 */ tick(s,UINT32_C(0x19c8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19c98);return;} }
case UINT32_C(0x19c8e): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x19c8e),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c91): { /* je 0x19c98 */ tick(s,UINT32_C(0x19c91),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19c98);return;} }
case UINT32_C(0x19c93): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x19c93),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x19c96): { /* jne 0x19ca5 */ tick(s,UINT32_C(0x19c96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19ca5);return;} }
case UINT32_C(0x19c98): { /* push ebx */ tick(s,UINT32_C(0x19c98),1); push(s,s->r[3],32); }
case UINT32_C(0x19c99): { /* call 0x1989c */ tick(s,UINT32_C(0x19c99),5); uint32_t target=UINT32_C(0x1989c);push(s,UINT32_C(0x19c9e),32);s->ip=target;return; }
case UINT32_C(0x19c9e): { /* add esp, 4 */ tick(s,UINT32_C(0x19c9e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ca1): { /* test al, al */ tick(s,UINT32_C(0x19ca1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19ca3): { /* je 0x19cc2 */ tick(s,UINT32_C(0x19ca3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19cc2);return;} }
case UINT32_C(0x19ca5): { /* movsx eax, byte ptr [0x6ed0c] */ tick(s,UINT32_C(0x19ca5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0c))),8),8)); }
case UINT32_C(0x19cac): { /* push eax */ tick(s,UINT32_C(0x19cac),1); push(s,s->r[0],32); }
case UINT32_C(0x19cad): { /* call 0x199a4 */ tick(s,UINT32_C(0x19cad),5); uint32_t target=UINT32_C(0x199a4);push(s,UINT32_C(0x19cb2),32);s->ip=target;return; }
case UINT32_C(0x19cb2): { /* add esp, 4 */ tick(s,UINT32_C(0x19cb2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19cb5): { /* test al, al */ tick(s,UINT32_C(0x19cb5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19cb7): { /* je 0x19cc2 */ tick(s,UINT32_C(0x19cb7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19cc2);return;} }
case UINT32_C(0x19cb9): { /* push ebx */ tick(s,UINT32_C(0x19cb9),1); push(s,s->r[3],32); }
case UINT32_C(0x19cba): { /* call 0x19b08 */ tick(s,UINT32_C(0x19cba),5); uint32_t target=UINT32_C(0x19b08);push(s,UINT32_C(0x19cbf),32);s->ip=target;return; }
case UINT32_C(0x19cbf): { /* add esp, 4 */ tick(s,UINT32_C(0x19cbf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19cc2): { /* pop ebx */ tick(s,UINT32_C(0x19cc2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19cc3): { /* ret  */ tick(s,UINT32_C(0x19cc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19cc4): { /* push ebx */ tick(s,UINT32_C(0x19cc4),1); push(s,s->r[3],32); }
case UINT32_C(0x19cc5): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x19cc5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x19cc9): { /* test ebx, ebx */ tick(s,UINT32_C(0x19cc9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x19ccb): { /* jl 0x19cd8 */ tick(s,UINT32_C(0x19ccb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19cd8);return;} }
case UINT32_C(0x19ccd): { /* push ebx */ tick(s,UINT32_C(0x19ccd),1); push(s,s->r[3],32); }
case UINT32_C(0x19cce): { /* call 0x1b458 */ tick(s,UINT32_C(0x19cce),5); uint32_t target=UINT32_C(0x1b458);push(s,UINT32_C(0x19cd3),32);s->ip=target;return; }
case UINT32_C(0x19cd3): { /* add esp, 4 */ tick(s,UINT32_C(0x19cd3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19cd6): { /* pop ebx */ tick(s,UINT32_C(0x19cd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19cd7): { /* ret  */ tick(s,UINT32_C(0x19cd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19cd8): { /* neg ebx */ tick(s,UINT32_C(0x19cd8),2); uint32_t v=alu(s,2,0,s->r[3],32);s->r[3]=(v); }
case UINT32_C(0x19cda): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x19cda),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x19ce1): { /* sub eax, ebx */ tick(s,UINT32_C(0x19ce1),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19ce3): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x19ce3),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x19cea): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x19cea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x19cef): { /* movzx eax, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x19cef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x19cf4): { /* push eax */ tick(s,UINT32_C(0x19cf4),1); push(s,s->r[0],32); }
case UINT32_C(0x19cf5): { /* call 0x1b490 */ tick(s,UINT32_C(0x19cf5),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x19cfa),32);s->ip=target;return; }
case UINT32_C(0x19cfa): { /* add esp, 4 */ tick(s,UINT32_C(0x19cfa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19cfd): { /* movzx eax, ax */ tick(s,UINT32_C(0x19cfd),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19d00): { /* push eax */ tick(s,UINT32_C(0x19d00),1); push(s,s->r[0],32); }
case UINT32_C(0x19d01): { /* call 0x31928 */ tick(s,UINT32_C(0x19d01),5); uint32_t target=UINT32_C(0x31928);push(s,UINT32_C(0x19d06),32);s->ip=target;return; }
case UINT32_C(0x19d06): { /* add esp, 4 */ tick(s,UINT32_C(0x19d06),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d09): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x19d09),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x19d10): { /* sub eax, ebx */ tick(s,UINT32_C(0x19d10),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19d12): { /* mov ebx, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x19d12),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x19d18): { /* push dword ptr [ebx + eax*4 + 4] */ tick(s,UINT32_C(0x19d18),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 4u))),32),32); }
case UINT32_C(0x19d1c): { /* call 0x318b0 */ tick(s,UINT32_C(0x19d1c),5); uint32_t target=UINT32_C(0x318b0);push(s,UINT32_C(0x19d21),32);s->ip=target;return; }
case UINT32_C(0x19d21): { /* add esp, 4 */ tick(s,UINT32_C(0x19d21),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d24): { /* pop ebx */ tick(s,UINT32_C(0x19d24),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19d25): { /* ret  */ tick(s,UINT32_C(0x19d25),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19d28): { /* push dword ptr [0x6dd58] */ tick(s,UINT32_C(0x19d28),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd58))),32),32); }
case UINT32_C(0x19d2e): { /* call 0x19cc4 */ tick(s,UINT32_C(0x19d2e),5); uint32_t target=UINT32_C(0x19cc4);push(s,UINT32_C(0x19d33),32);s->ip=target;return; }
case UINT32_C(0x19d33): { /* add esp, 4 */ tick(s,UINT32_C(0x19d33),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d36): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x19d36),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19d3b): { /* je 0x19d44 */ tick(s,UINT32_C(0x19d3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19d44);return;} }
case UINT32_C(0x19d3d): { /* push 0x609ac */ tick(s,UINT32_C(0x19d3d),5); push(s,UINT32_C(0x609ac),32); }
case UINT32_C(0x19d42): { /* jmp 0x19d49 */ tick(s,UINT32_C(0x19d42),2); s->ip=UINT32_C(0x19d49);return; }
case UINT32_C(0x19d44): { /* push 0x609b8 */ tick(s,UINT32_C(0x19d44),5); push(s,UINT32_C(0x609b8),32); }
case UINT32_C(0x19d49): { /* call 0x31880 */ tick(s,UINT32_C(0x19d49),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x19d4e),32);s->ip=target;return; }
case UINT32_C(0x19d4e): { /* add esp, 4 */ tick(s,UINT32_C(0x19d4e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d51): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x19d51),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x19d55): { /* call 0x19cc4 */ tick(s,UINT32_C(0x19d55),5); uint32_t target=UINT32_C(0x19cc4);push(s,UINT32_C(0x19d5a),32);s->ip=target;return; }
case UINT32_C(0x19d5a): { /* add esp, 4 */ tick(s,UINT32_C(0x19d5a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d5d): { /* push 0x609d4 */ tick(s,UINT32_C(0x19d5d),5); push(s,UINT32_C(0x609d4),32); }
case UINT32_C(0x19d62): { /* call 0x31880 */ tick(s,UINT32_C(0x19d62),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x19d67),32);s->ip=target;return; }
case UINT32_C(0x19d67): { /* add esp, 4 */ tick(s,UINT32_C(0x19d67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d6a): { /* ret  */ tick(s,UINT32_C(0x19d6a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19d6c): { /* push 0 */ tick(s,UINT32_C(0x19d6c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x19d6e): { /* push 0x609dc */ tick(s,UINT32_C(0x19d6e),5); push(s,UINT32_C(0x609dc),32); }
case UINT32_C(0x19d73): { /* push 0x609f4 */ tick(s,UINT32_C(0x19d73),5); push(s,UINT32_C(0x609f4),32); }
case UINT32_C(0x19d78): { /* call 0x31780 */ tick(s,UINT32_C(0x19d78),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x19d7d),32);s->ip=target;return; }
case UINT32_C(0x19d7d): { /* add esp, 0xc */ tick(s,UINT32_C(0x19d7d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d80): { /* ret  */ tick(s,UINT32_C(0x19d80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19d84): { /* cmp word ptr [0x6dba2], 0 */ tick(s,UINT32_C(0x19d84),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dba2))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x19d8c): { /* je 0x19dae */ tick(s,UINT32_C(0x19d8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19dae);return;} }
case UINT32_C(0x19d8e): { /* push dword ptr [0x6dba4] */ tick(s,UINT32_C(0x19d8e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba4))),32),32); }
case UINT32_C(0x19d94): { /* movzx eax, word ptr [0x6dba2] */ tick(s,UINT32_C(0x19d94),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dba2))),16)); }
case UINT32_C(0x19d9b): { /* push eax */ tick(s,UINT32_C(0x19d9b),1); push(s,s->r[0],32); }
case UINT32_C(0x19d9c): { /* movzx eax, word ptr [0x6dba0] */ tick(s,UINT32_C(0x19d9c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dba0))),16)); }
case UINT32_C(0x19da3): { /* push eax */ tick(s,UINT32_C(0x19da3),1); push(s,s->r[0],32); }
case UINT32_C(0x19da4): { /* call 0x113a4 */ tick(s,UINT32_C(0x19da4),5); uint32_t target=UINT32_C(0x113a4);push(s,UINT32_C(0x19da9),32);s->ip=target;return; }
case UINT32_C(0x19da9): { /* add esp, 0xc */ tick(s,UINT32_C(0x19da9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19dac): { /* jmp 0x19db8 */ tick(s,UINT32_C(0x19dac),2); s->ip=UINT32_C(0x19db8);return; }
case UINT32_C(0x19dae): { /* push 0 */ tick(s,UINT32_C(0x19dae),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x19db0): { /* call 0x11550 */ tick(s,UINT32_C(0x19db0),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x19db5),32);s->ip=target;return; }
case UINT32_C(0x19db5): { /* add esp, 4 */ tick(s,UINT32_C(0x19db5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19db8): { /* mov eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x19db8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32)); }
case UINT32_C(0x19dbd): { /* inc eax */ tick(s,UINT32_C(0x19dbd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x19dbe): { /* push eax */ tick(s,UINT32_C(0x19dbe),1); push(s,s->r[0],32); }
case UINT32_C(0x19dbf): { /* call 0x27790 */ tick(s,UINT32_C(0x19dbf),5); uint32_t target=UINT32_C(0x27790);push(s,UINT32_C(0x19dc4),32);s->ip=target;return; }
case UINT32_C(0x19dc4): { /* add esp, 4 */ tick(s,UINT32_C(0x19dc4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19dc7): { /* ret  */ tick(s,UINT32_C(0x19dc7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19dc8): { /* cmp dword ptr [0x6dd6c], 1 */ tick(s,UINT32_C(0x19dc8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19dcf): { /* jl 0x19e17 */ tick(s,UINT32_C(0x19dcf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19e17);return;} }
case UINT32_C(0x19dd1): { /* mov al, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x19dd1),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19dd6): { /* cmp al, 2 */ tick(s,UINT32_C(0x19dd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x19dd8): { /* jb 0x19de2 */ tick(s,UINT32_C(0x19dd8),2); if((s->flags&CF)){s->ip=UINT32_C(0x19de2);return;} }
case UINT32_C(0x19dda): { /* jbe 0x19d84 */ tick(s,UINT32_C(0x19dda),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19d84);return;} }
case UINT32_C(0x19ddc): { /* cmp al, 3 */ tick(s,UINT32_C(0x19ddc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x19dde): { /* je 0x19dfa */ tick(s,UINT32_C(0x19dde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19dfa);return;} }
case UINT32_C(0x19de0): { /* jmp 0x19e09 */ tick(s,UINT32_C(0x19de0),2); s->ip=UINT32_C(0x19e09);return; }
case UINT32_C(0x19de2): { /* cmp al, 1 */ tick(s,UINT32_C(0x19de2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x19de4): { /* je 0x19de8 */ tick(s,UINT32_C(0x19de4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19de8);return;} }
case UINT32_C(0x19de6): { /* jmp 0x19e09 */ tick(s,UINT32_C(0x19de6),2); s->ip=UINT32_C(0x19e09);return; }
case UINT32_C(0x19de8): { /* cmp dword ptr [0x6dd6c], 1 */ tick(s,UINT32_C(0x19de8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x19def): { /* je 0x115c8 */ tick(s,UINT32_C(0x19def),6); if((s->flags&ZF)){s->ip=UINT32_C(0x115c8);return;} }
case UINT32_C(0x19df5): { /* call 0x19d84 */ tick(s,UINT32_C(0x19df5),5); uint32_t target=UINT32_C(0x19d84);push(s,UINT32_C(0x19dfa),32);s->ip=target;return; }
case UINT32_C(0x19dfa): { /* push dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x19dfa),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),32); }
case UINT32_C(0x19e00): { /* call 0x27634 */ tick(s,UINT32_C(0x19e00),5); uint32_t target=UINT32_C(0x27634);push(s,UINT32_C(0x19e05),32);s->ip=target;return; }
case UINT32_C(0x19e05): { /* add esp, 4 */ tick(s,UINT32_C(0x19e05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e08): { /* ret  */ tick(s,UINT32_C(0x19e08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19e09): { /* push dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x19e09),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),32); }
case UINT32_C(0x19e0f): { /* call 0x115f8 */ tick(s,UINT32_C(0x19e0f),5); uint32_t target=UINT32_C(0x115f8);push(s,UINT32_C(0x19e14),32);s->ip=target;return; }
case UINT32_C(0x19e14): { /* add esp, 4 */ tick(s,UINT32_C(0x19e14),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e17): { /* ret  */ tick(s,UINT32_C(0x19e17),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19e18): { /* cmp byte ptr [0x6ed04], 0 */ tick(s,UINT32_C(0x19e18),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19e1f): { /* jne 0x19e34 */ tick(s,UINT32_C(0x19e1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19e34);return;} }
case UINT32_C(0x19e21): { /* call 0x31780 */ tick(s,UINT32_C(0x19e21),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x19e26),32);s->ip=target;return; }
case UINT32_C(0x19e26): { /* mov byte ptr [0x6ed04], 1 */ tick(s,UINT32_C(0x19e26),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed04))),UINT32_C(0x1),8); }
case UINT32_C(0x19e2d): { /* mov byte ptr [0x6f106], 1 */ tick(s,UINT32_C(0x19e2d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f106))),UINT32_C(0x1),8); }
case UINT32_C(0x19e34): { /* ret  */ tick(s,UINT32_C(0x19e34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19e38): { /* push esi */ tick(s,UINT32_C(0x19e38),1); push(s,s->r[6],32); }
case UINT32_C(0x19e39): { /* push edi */ tick(s,UINT32_C(0x19e39),1); push(s,s->r[7],32); }
case UINT32_C(0x19e3a): { /* sub esp, 0xc */ tick(s,UINT32_C(0x19e3a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e3d): { /* movsx eax, byte ptr [0x6dd84] */ tick(s,UINT32_C(0x19e3d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6dd84))),8),8)); }
case UINT32_C(0x19e44): { /* push eax */ tick(s,UINT32_C(0x19e44),1); push(s,s->r[0],32); }
case UINT32_C(0x19e45): { /* call 0x191c0 */ tick(s,UINT32_C(0x19e45),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x19e4a),32);s->ip=target;return; }
case UINT32_C(0x19e4a): { /* add esp, 4 */ tick(s,UINT32_C(0x19e4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e4d): { /* cbw  */ tick(s,UINT32_C(0x19e4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19e4f): { /* cwde  */ tick(s,UINT32_C(0x19e4f),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19e50): { /* push eax */ tick(s,UINT32_C(0x19e50),1); push(s,s->r[0],32); }
case UINT32_C(0x19e51): { /* call 0x19590 */ tick(s,UINT32_C(0x19e51),5); uint32_t target=UINT32_C(0x19590);push(s,UINT32_C(0x19e56),32);s->ip=target;return; }
case UINT32_C(0x19e56): { /* add esp, 4 */ tick(s,UINT32_C(0x19e56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e59): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x19e59),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x19e60): { /* push eax */ tick(s,UINT32_C(0x19e60),1); push(s,s->r[0],32); }
case UINT32_C(0x19e61): { /* call 0x19c18 */ tick(s,UINT32_C(0x19e61),5); uint32_t target=UINT32_C(0x19c18);push(s,UINT32_C(0x19e66),32);s->ip=target;return; }
case UINT32_C(0x19e66): { /* add esp, 4 */ tick(s,UINT32_C(0x19e66),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e69): { /* test al, al */ tick(s,UINT32_C(0x19e69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19e6b): { /* jne 0x19eee */ tick(s,UINT32_C(0x19e6b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19eee);return;} }
case UINT32_C(0x19e71): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x19e71),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x19e78): { /* push eax */ tick(s,UINT32_C(0x19e78),1); push(s,s->r[0],32); }
case UINT32_C(0x19e79): { /* call 0x195cc */ tick(s,UINT32_C(0x19e79),5); uint32_t target=UINT32_C(0x195cc);push(s,UINT32_C(0x19e7e),32);s->ip=target;return; }
case UINT32_C(0x19e7e): { /* add esp, 4 */ tick(s,UINT32_C(0x19e7e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e81): { /* test al, al */ tick(s,UINT32_C(0x19e81),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19e83): { /* je 0x19eee */ tick(s,UINT32_C(0x19e83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19eee);return;} }
case UINT32_C(0x19e85): { /* movzx eax, word ptr [0x6e7da] */ tick(s,UINT32_C(0x19e85),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7da))),16)); }
case UINT32_C(0x19e8c): { /* push eax */ tick(s,UINT32_C(0x19e8c),1); push(s,s->r[0],32); }
case UINT32_C(0x19e8d): { /* call 0x1d184 */ tick(s,UINT32_C(0x19e8d),5); uint32_t target=UINT32_C(0x1d184);push(s,UINT32_C(0x19e92),32);s->ip=target;return; }
case UINT32_C(0x19e92): { /* add esp, 4 */ tick(s,UINT32_C(0x19e92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19e95): { /* test al, al */ tick(s,UINT32_C(0x19e95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19e97): { /* je 0x19ec8 */ tick(s,UINT32_C(0x19e97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19ec8);return;} }
case UINT32_C(0x19e99): { /* movzx eax, word ptr [0x6e7da] */ tick(s,UINT32_C(0x19e99),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7da))),16)); }
case UINT32_C(0x19ea0): { /* push eax */ tick(s,UINT32_C(0x19ea0),1); push(s,s->r[0],32); }
case UINT32_C(0x19ea1): { /* call 0x19874 */ tick(s,UINT32_C(0x19ea1),5); uint32_t target=UINT32_C(0x19874);push(s,UINT32_C(0x19ea6),32);s->ip=target;return; }
case UINT32_C(0x19ea6): { /* add esp, 4 */ tick(s,UINT32_C(0x19ea6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ea9): { /* test al, al */ tick(s,UINT32_C(0x19ea9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19eab): { /* jne 0x19eb7 */ tick(s,UINT32_C(0x19eab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19eb7);return;} }
case UINT32_C(0x19ead): { /* push 3 */ tick(s,UINT32_C(0x19ead),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x19eaf): { /* call 0x19d6c */ tick(s,UINT32_C(0x19eaf),5); uint32_t target=UINT32_C(0x19d6c);push(s,UINT32_C(0x19eb4),32);s->ip=target;return; }
case UINT32_C(0x19eb4): { /* add esp, 4 */ tick(s,UINT32_C(0x19eb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19eb7): { /* push 0 */ tick(s,UINT32_C(0x19eb7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x19eb9): { /* call 0x11550 */ tick(s,UINT32_C(0x19eb9),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x19ebe),32);s->ip=target;return; }
case UINT32_C(0x19ebe): { /* add esp, 4 */ tick(s,UINT32_C(0x19ebe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ec1): { /* call 0x19e18 */ tick(s,UINT32_C(0x19ec1),5); uint32_t target=UINT32_C(0x19e18);push(s,UINT32_C(0x19ec6),32);s->ip=target;return; }
case UINT32_C(0x19ec6): { /* jmp 0x19eee */ tick(s,UINT32_C(0x19ec6),2); s->ip=UINT32_C(0x19eee);return; }
case UINT32_C(0x19ec8): { /* mov edi, esp */ tick(s,UINT32_C(0x19ec8),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x19eca): { /* mov esi, 0x6dba0 */ tick(s,UINT32_C(0x19eca),5); s->r[6]=(UINT32_C(0x6dba0)); }
case UINT32_C(0x19ecf): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x19ecf),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x19ed0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x19ed0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x19ed1): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x19ed1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x19ed4): { /* mov word ptr [esp + 8], ax */ tick(s,UINT32_C(0x19ed4),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19ed9): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x19ed9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
s->ip=UINT32_C(0x19edd);return;
case UINT32_C(0x19eda): { /* je 0x19f00 */ tick(s,UINT32_C(0x19eda),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f00);return;} }
case UINT32_C(0x19edc): { /* or bh, bh */ tick(s,UINT32_C(0x19edc),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x19ede);return;
case UINT32_C(0x19edd): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x19edd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
s->ip=UINT32_C(0x19ee1);return;
case UINT32_C(0x19ede): { /* je 0x19f04 */ tick(s,UINT32_C(0x19ede),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f04);return;} }
case UINT32_C(0x19ee0): { /* or bh, bh */ tick(s,UINT32_C(0x19ee0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x19ee2);return;
case UINT32_C(0x19ee1): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x19ee1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
s->ip=UINT32_C(0x19ee5);return;
case UINT32_C(0x19ee2): { /* je 0x19f08 */ tick(s,UINT32_C(0x19ee2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f08);return;} }
case UINT32_C(0x19ee4): { /* or bh, bh */ tick(s,UINT32_C(0x19ee4),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x19ee6);return;
case UINT32_C(0x19ee5): { /* call dword ptr [0x6ee74] */ tick(s,UINT32_C(0x19ee5),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee74))),32);push(s,UINT32_C(0x19eeb),32);s->ip=target;return; }
case UINT32_C(0x19ee6): { /* adc eax, 0x6ee74 */ tick(s,UINT32_C(0x19ee6),5); uint32_t a=s->r[0],b=UINT32_C(0x6ee74),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19eeb): { /* add esp, 0xc */ tick(s,UINT32_C(0x19eeb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19eee): { /* add esp, 0xc */ tick(s,UINT32_C(0x19eee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ef1): { /* pop edi */ tick(s,UINT32_C(0x19ef1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x19ef2): { /* pop esi */ tick(s,UINT32_C(0x19ef2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19ef3): { /* ret  */ tick(s,UINT32_C(0x19ef3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19ef4): { /* mov eax, dword ptr [0x6dd68] */ tick(s,UINT32_C(0x19ef4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd68))),32)); }
case UINT32_C(0x19ef9): { /* jmp 0x19f0f */ tick(s,UINT32_C(0x19ef9),2); s->ip=UINT32_C(0x19f0f);return; }
case UINT32_C(0x19efb): { /* mov edx, dword ptr [0x6edd8] */ tick(s,UINT32_C(0x19efb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32)); }
s->ip=UINT32_C(0x19f01);return;
case UINT32_C(0x19f00): { /* add byte ptr [ebx + 0x6eeb00d], cl */ tick(s,UINT32_C(0x19f00),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6eeb00d) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6eeb00d) + s->r[3])),v,8); }
s->ip=UINT32_C(0x19f06);return;
case UINT32_C(0x19f01): { /* mov ecx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x19f01),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
s->ip=UINT32_C(0x19f07);return;
case UINT32_C(0x19f04): { /* out dx, al */ tick(s,UINT32_C(0x19f04),1); fail(s,"unsupported out"); }
case UINT32_C(0x19f05): { /* push es */ tick(s,UINT32_C(0x19f05),1); push(s,s->seg[0],32); }
case UINT32_C(0x19f06): { /* add byte ptr [esi - 0x75], ah */ tick(s,UINT32_C(0x19f06),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[6])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[6])),v,8); }
s->ip=UINT32_C(0x19f09);return;
case UINT32_C(0x19f07): { /* mov dx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x19f07),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x19f0b);return;
case UINT32_C(0x19f08): { /* mov edx, dword ptr [edx + eax*2] */ tick(s,UINT32_C(0x19f08),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),32)); }
s->ip=UINT32_C(0x19f0b);return;
case UINT32_C(0x19f09): { /* adc al, 0x42 */ tick(s,UINT32_C(0x19f09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x42),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f0b): { /* mov word ptr [ecx + eax*2], dx */ tick(s,UINT32_C(0x19f0b),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 2u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19f0f): { /* inc eax */ tick(s,UINT32_C(0x19f0f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x19f10): { /* movsx edx, word ptr [0x6ede0] */ tick(s,UINT32_C(0x19f10),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x19f17): { /* cmp eax, edx */ tick(s,UINT32_C(0x19f17),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x19f19): { /* jle 0x19efb */ tick(s,UINT32_C(0x19f19),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x19efb);return;} }
case UINT32_C(0x19f1b): { /* mov ax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x19f1b),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19f21): { /* mov word ptr [0x6eeb8], ax */ tick(s,UINT32_C(0x19f21),6); wr(s,(sb(s,3)+(UINT32_C(0x6eeb8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19f27): { /* ret  */ tick(s,UINT32_C(0x19f27),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19f28): { /* mov al, byte ptr [0xa07d0001] */ tick(s,UINT32_C(0x19f28),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa07d0001))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f2e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19f2e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x19f30): { /* xchg esp, eax */ tick(s,UINT32_C(0x19f30),1); uint32_t a=s->r[4],b=s->r[0];s->r[4]=(b);s->r[0]=(a); }
case UINT32_C(0x19f31): { /* mov al, byte ptr [0xa0660001] */ tick(s,UINT32_C(0x19f31),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa0660001))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f36): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19f36),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x19f38): { /* jge 0x19eda */ tick(s,UINT32_C(0x19f38),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x19eda);return;} }
case UINT32_C(0x19f3a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19f3a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x19f3c): { /* push esi */ tick(s,UINT32_C(0x19f3c),1); push(s,s->r[6],32); }
case UINT32_C(0x19f3d): { /* push edi */ tick(s,UINT32_C(0x19f3d),1); push(s,s->r[7],32); }
case UINT32_C(0x19f3e): { /* sub esp, 0xc */ tick(s,UINT32_C(0x19f3e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19f41): { /* mov byte ptr [0x6ed04], 0 */ tick(s,UINT32_C(0x19f41),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed04))),UINT32_C(0x0),8); }
case UINT32_C(0x19f48): { /* push 0x609fc */ tick(s,UINT32_C(0x19f48),5); push(s,UINT32_C(0x609fc),32); }
case UINT32_C(0x19f4d): { /* call 0x31880 */ tick(s,UINT32_C(0x19f4d),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x19f52),32);s->ip=target;return; }
case UINT32_C(0x19f52): { /* add esp, 4 */ tick(s,UINT32_C(0x19f52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19f55): { /* mov al, byte ptr [0x6dd8c] */ tick(s,UINT32_C(0x19f55),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6dd8c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f5a): { /* mov byte ptr [0x6ed05], al */ tick(s,UINT32_C(0x19f5a),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed05))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19f5f): { /* mov eax, dword ptr [0x6dd80] */ tick(s,UINT32_C(0x19f5f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd80))),32)); }
case UINT32_C(0x19f64): { /* mov dword ptr [0x6dd6c], eax */ tick(s,UINT32_C(0x19f64),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd6c))),s->r[0],32); }
case UINT32_C(0x19f69): { /* mov ax, word ptr [0x6dd8a] */ tick(s,UINT32_C(0x19f69),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6dd8a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19f6f): { /* mov word ptr [0x6e7da], ax */ tick(s,UINT32_C(0x19f6f),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7da))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19f75): { /* movzx eax, ax */ tick(s,UINT32_C(0x19f75),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x19f78): { /* push eax */ tick(s,UINT32_C(0x19f78),1); push(s,s->r[0],32); }
case UINT32_C(0x19f79): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x19f79),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x19f7d): { /* call 0x1b714 */ tick(s,UINT32_C(0x19f7d),5); uint32_t target=UINT32_C(0x1b714);push(s,UINT32_C(0x19f82),32);s->ip=target;return; }
case UINT32_C(0x19f82): { /* add esp, 4 */ tick(s,UINT32_C(0x19f82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19f85): { /* mov edi, 0x6dba0 */ tick(s,UINT32_C(0x19f85),5); s->r[7]=(UINT32_C(0x6dba0)); }
case UINT32_C(0x19f8a): { /* mov esi, esp */ tick(s,UINT32_C(0x19f8a),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x19f8c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x19f8c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x19f8d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x19f8d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x19f8e): { /* call 0x195f0 */ tick(s,UINT32_C(0x19f8e),5); uint32_t target=UINT32_C(0x195f0);push(s,UINT32_C(0x19f93),32);s->ip=target;return; }
case UINT32_C(0x19f93): { /* cmp dword ptr [0x6dd6c], 0 */ tick(s,UINT32_C(0x19f93),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19f9a): { /* jne 0x19fb1 */ tick(s,UINT32_C(0x19f9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19fb1);return;} }
case UINT32_C(0x19f9c): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x19f9c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x19fa3): { /* push eax */ tick(s,UINT32_C(0x19fa3),1); push(s,s->r[0],32); }
case UINT32_C(0x19fa4): { /* call 0x191c0 */ tick(s,UINT32_C(0x19fa4),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x19fa9),32);s->ip=target;return; }
case UINT32_C(0x19fa9): { /* add esp, 4 */ tick(s,UINT32_C(0x19fa9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19fac): { /* cbw  */ tick(s,UINT32_C(0x19fac),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19fae): { /* cwde  */ tick(s,UINT32_C(0x19fae),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x19faf): { /* jmp 0x19fb8 */ tick(s,UINT32_C(0x19faf),2); s->ip=UINT32_C(0x19fb8);return; }
case UINT32_C(0x19fb1): { /* mov eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x19fb1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32)); }
case UINT32_C(0x19fb6): { /* neg eax */ tick(s,UINT32_C(0x19fb6),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x19fb8): { /* mov dword ptr [0x6dd58], eax */ tick(s,UINT32_C(0x19fb8),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd58))),s->r[0],32); }
case UINT32_C(0x19fbd): { /* mov dl, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x19fbd),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19fc3): { /* cmp dl, 2 */ tick(s,UINT32_C(0x19fc3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x19fc6): { /* jb 0x19fd4 */ tick(s,UINT32_C(0x19fc6),2); if((s->flags&CF)){s->ip=UINT32_C(0x19fd4);return;} }
case UINT32_C(0x19fc8): { /* jbe 0x19fdb */ tick(s,UINT32_C(0x19fc8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19fdb);return;} }
case UINT32_C(0x19fca): { /* cmp dl, 3 */ tick(s,UINT32_C(0x19fca),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x19fcd): { /* je 0x1a03d */ tick(s,UINT32_C(0x19fcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a03d);return;} }
case UINT32_C(0x19fcf): { /* jmp 0x1a050 */ tick(s,UINT32_C(0x19fcf),5); s->ip=UINT32_C(0x1a050);return; }
case UINT32_C(0x19fd4): { /* cmp dl, 1 */ tick(s,UINT32_C(0x19fd4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x19fd7): { /* je 0x1a00c */ tick(s,UINT32_C(0x19fd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a00c);return;} }
case UINT32_C(0x19fd9): { /* jmp 0x1a050 */ tick(s,UINT32_C(0x19fd9),2); s->ip=UINT32_C(0x1a050);return; }
case UINT32_C(0x19fdb): { /* push dword ptr [0x6dba4] */ tick(s,UINT32_C(0x19fdb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba4))),32),32); }
case UINT32_C(0x19fe1): { /* push dword ptr [0x6dba0] */ tick(s,UINT32_C(0x19fe1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba0))),32),32); }
case UINT32_C(0x19fe7): { /* call 0x1b684 */ tick(s,UINT32_C(0x19fe7),5); uint32_t target=UINT32_C(0x1b684);push(s,UINT32_C(0x19fec),32);s->ip=target;return; }
case UINT32_C(0x19fec): { /* add esp, 8 */ tick(s,UINT32_C(0x19fec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19fef): { /* push 0x60a08 */ tick(s,UINT32_C(0x19fef),5); push(s,UINT32_C(0x60a08),32); }
case UINT32_C(0x19ff4): { /* call 0x31880 */ tick(s,UINT32_C(0x19ff4),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x19ff9),32);s->ip=target;return; }
case UINT32_C(0x19ff9): { /* add esp, 4 */ tick(s,UINT32_C(0x19ff9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ffc): { /* push dword ptr [0x6dd58] */ tick(s,UINT32_C(0x19ffc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd58))),32),32); }
s->ip=UINT32_C(0x1a002);return;
default: fail(s,"untranslated instruction address"); }}
