static void page_22(CPU *s) { switch(s->ip) {
case UINT32_C(0x22000): { /* jae 0x22043 */ tick(s,UINT32_C(0x22000),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x22043);return;} }
case UINT32_C(0x22002): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x22002),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x22005): { /* cmp eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x22005),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22008): { /* jg 0x22043 */ tick(s,UINT32_C(0x22008),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x22043);return;} }
case UINT32_C(0x2200a): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2200a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2200d): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x2200d),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x22010): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x22010),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22013): { /* test eax, eax */ tick(s,UINT32_C(0x22013),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22015): { /* je 0x2216a */ tick(s,UINT32_C(0x22015),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2216a);return;} }
case UINT32_C(0x2201b): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x2201b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x2201e): { /* test ebx, ebx */ tick(s,UINT32_C(0x2201e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x22020): { /* je 0x22030 */ tick(s,UINT32_C(0x22020),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22030);return;} }
case UINT32_C(0x22022): { /* push 0 */ tick(s,UINT32_C(0x22022),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x22024): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x22024),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x22027): { /* mov eax, edi */ tick(s,UINT32_C(0x22027),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22029): { /* mov edx, esi */ tick(s,UINT32_C(0x22029),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2202b): { /* call 0x21e8c */ tick(s,UINT32_C(0x2202b),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x22030),32);s->ip=target;return; }
case UINT32_C(0x22030): { /* push 0 */ tick(s,UINT32_C(0x22030),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x22032): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22032),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22035): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x22035),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x22038): { /* mov eax, edi */ tick(s,UINT32_C(0x22038),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2203a): { /* mov edx, esi */ tick(s,UINT32_C(0x2203a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2203c): { /* call 0x21e8c */ tick(s,UINT32_C(0x2203c),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x22041),32);s->ip=target;return; }
case UINT32_C(0x22041): { /* jmp 0x2200a */ tick(s,UINT32_C(0x22041),2); s->ip=UINT32_C(0x2200a);return; }
case UINT32_C(0x22043): { /* push 0x76 */ tick(s,UINT32_C(0x22043),2); push(s,UINT32_C(0x76),32); }
case UINT32_C(0x22045): { /* mov eax, 5 */ tick(s,UINT32_C(0x22045),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x2204a): { /* lea ebx, [ebp + 0x18] */ tick(s,UINT32_C(0x2204a),3); s->r[3]=((UINT32_C(0x18) + s->r[5])); }
case UINT32_C(0x2204d): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2204d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x22050): { /* xor edx, edx */ tick(s,UINT32_C(0x22050),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22052): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x22052),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x22057),32);s->ip=target;return; }
case UINT32_C(0x22057): { /* mov cl, byte ptr [0x6999c] */ tick(s,UINT32_C(0x22057),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6999c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2205d): { /* mov edx, eax */ tick(s,UINT32_C(0x2205d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2205f): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2205f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22062): { /* test cl, cl */ tick(s,UINT32_C(0x22062),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22064): { /* je 0x220a2 */ tick(s,UINT32_C(0x22064),2); if((s->flags&ZF)){s->ip=UINT32_C(0x220a2);return;} }
case UINT32_C(0x22066): { /* test eax, eax */ tick(s,UINT32_C(0x22066),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22068): { /* jg 0x220a2 */ tick(s,UINT32_C(0x22068),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x220a2);return;} }
case UINT32_C(0x2206a): { /* push 0x76 */ tick(s,UINT32_C(0x2206a),2); push(s,UINT32_C(0x76),32); }
case UINT32_C(0x2206c): { /* mov eax, 5 */ tick(s,UINT32_C(0x2206c),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x22071): { /* lea ebx, [ebp + 0x18] */ tick(s,UINT32_C(0x22071),3); s->r[3]=((UINT32_C(0x18) + s->r[5])); }
case UINT32_C(0x22074): { /* mov ecx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x22074),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x22077): { /* xor edx, edx */ tick(s,UINT32_C(0x22077),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22079): { /* call 0x3c990 */ tick(s,UINT32_C(0x22079),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x2207e),32);s->ip=target;return; }
case UINT32_C(0x2207e): { /* mov edx, eax */ tick(s,UINT32_C(0x2207e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22080): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x22080),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22083): { /* test eax, eax */ tick(s,UINT32_C(0x22083),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22085): { /* jge 0x220a2 */ tick(s,UINT32_C(0x22085),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x220a2);return;} }
case UINT32_C(0x22087): { /* mov ecx, eax */ tick(s,UINT32_C(0x22087),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x22089): { /* mov eax, 1 */ tick(s,UINT32_C(0x22089),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2208e): { /* neg ecx */ tick(s,UINT32_C(0x2208e),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x22090): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x22090),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22093): { /* mov edx, ecx */ tick(s,UINT32_C(0x22093),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x22095): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x22095),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x2209a): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x2209a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2209d): { /* call 0x25a48 */ tick(s,UINT32_C(0x2209d),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x220a2),32);s->ip=target;return; }
case UINT32_C(0x220a2): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x220a2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x220a5): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x220a5),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x220aa): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x220aa),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x220ad): { /* dec ebx */ tick(s,UINT32_C(0x220ad),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x220ae): { /* call 0x25abc */ tick(s,UINT32_C(0x220ae),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x220b3),32);s->ip=target;return; }
case UINT32_C(0x220b3): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x220b3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x220b8): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x220b8),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x220bb): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x220bb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x220be): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x220be),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x220c4): { /* call 0x25b90 */ tick(s,UINT32_C(0x220c4),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x220c9),32);s->ip=target;return; }
case UINT32_C(0x220c9): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x220c9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x220ce): { /* mov edx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x220ce),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x220d1): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x220d1),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x220d8): { /* test edx, edx */ tick(s,UINT32_C(0x220d8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x220da): { /* je 0x220ed */ tick(s,UINT32_C(0x220da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x220ed);return;} }
case UINT32_C(0x220dc): { /* push 0 */ tick(s,UINT32_C(0x220dc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x220de): { /* mov ebx, dword ptr [ebp + 0x1c] */ tick(s,UINT32_C(0x220de),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[5])),32)); }
case UINT32_C(0x220e1): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x220e1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x220e4): { /* mov eax, edi */ tick(s,UINT32_C(0x220e4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x220e6): { /* mov edx, esi */ tick(s,UINT32_C(0x220e6),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x220e8): { /* call 0x21e8c */ tick(s,UINT32_C(0x220e8),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x220ed),32);s->ip=target;return; }
case UINT32_C(0x220ed): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x220ed),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x220f0): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x220f0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x220f3): { /* mov eax, edi */ tick(s,UINT32_C(0x220f3),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x220f5): { /* push ebx */ tick(s,UINT32_C(0x220f5),1); push(s,s->r[3],32); }
case UINT32_C(0x220f6): { /* mov edx, esi */ tick(s,UINT32_C(0x220f6),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x220f8): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x220f8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x220fb): { /* call 0x21e8c */ tick(s,UINT32_C(0x220fb),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x22100),32);s->ip=target;return; }
case UINT32_C(0x22100): { /* cmp dword ptr [ebp - 4], 0x10000 */ tick(s,UINT32_C(0x22100),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x10000),v=alu(s,2,a,b,32); }
case UINT32_C(0x22107): { /* jg 0x22138 */ tick(s,UINT32_C(0x22107),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x22138);return;} }
case UINT32_C(0x22109): { /* mov eax, 0x59 */ tick(s,UINT32_C(0x22109),5); s->r[0]=(UINT32_C(0x59)); }
case UINT32_C(0x2210e): { /* mov edx, 0x8000 */ tick(s,UINT32_C(0x2210e),5); s->r[2]=(UINT32_C(0x8000)); }
case UINT32_C(0x22113): { /* mov ebx, 9 */ tick(s,UINT32_C(0x22113),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x22118): { /* call 0x25b04 */ tick(s,UINT32_C(0x22118),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x2211d),32);s->ip=target;return; }
case UINT32_C(0x2211d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2211d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22122): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22122),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22125): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x22125),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x2212c): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x2212c),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22130): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x22130),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x22133): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x22133),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x22136): { /* jmp 0x22157 */ tick(s,UINT32_C(0x22136),2); s->ip=UINT32_C(0x22157);return; }
case UINT32_C(0x22138): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x22138),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x2213d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2213d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22140): { /* mov ebx, 1 */ tick(s,UINT32_C(0x22140),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x22145): { /* call 0x25abc */ tick(s,UINT32_C(0x22145),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2214a),32);s->ip=target;return; }
case UINT32_C(0x2214a): { /* mov eax, 0xd */ tick(s,UINT32_C(0x2214a),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x2214f): { /* mov edx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2214f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x22152): { /* call 0x25b48 */ tick(s,UINT32_C(0x22152),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x22157),32);s->ip=target;return; }
case UINT32_C(0x22157): { /* cmp dword ptr [ebp - 0x28], 1 */ tick(s,UINT32_C(0x22157),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2215b): { /* jne 0x2216a */ tick(s,UINT32_C(0x2215b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2216a);return;} }
case UINT32_C(0x2215d): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x2215d),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x22162): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22162),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22165): { /* call 0x25a48 */ tick(s,UINT32_C(0x22165),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x2216a),32);s->ip=target;return; }
case UINT32_C(0x2216a): { /* cmp esi, 0xf000 */ tick(s,UINT32_C(0x2216a),6); uint32_t a=s->r[6],b=UINT32_C(0xf000),v=alu(s,2,a,b,32); }
case UINT32_C(0x22170): { /* jne 0x221a3 */ tick(s,UINT32_C(0x22170),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x221a3);return;} }
case UINT32_C(0x22172): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x22172),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x22176): { /* je 0x2218c */ tick(s,UINT32_C(0x22176),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2218c);return;} }
case UINT32_C(0x22178): { /* push 0x80 */ tick(s,UINT32_C(0x22178),5); push(s,UINT32_C(0x80),32); }
case UINT32_C(0x2217d): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2217d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22180): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x22180),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x22183): { /* mov eax, edi */ tick(s,UINT32_C(0x22183),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22185): { /* mov edx, esi */ tick(s,UINT32_C(0x22185),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x22187): { /* call 0x21e8c */ tick(s,UINT32_C(0x22187),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x2218c),32);s->ip=target;return; }
case UINT32_C(0x2218c): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x2218c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x22190): { /* je 0x221a3 */ tick(s,UINT32_C(0x22190),2); if((s->flags&ZF)){s->ip=UINT32_C(0x221a3);return;} }
case UINT32_C(0x22192): { /* push 0x10 */ tick(s,UINT32_C(0x22192),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x22194): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22194),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22197): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x22197),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x2219a): { /* mov eax, edi */ tick(s,UINT32_C(0x2219a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2219c): { /* mov edx, esi */ tick(s,UINT32_C(0x2219c),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x2219e): { /* call 0x21e8c */ tick(s,UINT32_C(0x2219e),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x221a3),32);s->ip=target;return; }
case UINT32_C(0x221a3): { /* mov esp, ebp */ tick(s,UINT32_C(0x221a3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x221a5): { /* pop ebp */ tick(s,UINT32_C(0x221a5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x221a6): { /* pop edi */ tick(s,UINT32_C(0x221a6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x221a7): { /* pop esi */ tick(s,UINT32_C(0x221a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x221a8): { /* ret 0x10 */ tick(s,UINT32_C(0x221a8),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,16);return; }
case UINT32_C(0x221ac): { /* push ebx */ tick(s,UINT32_C(0x221ac),1); push(s,s->r[3],32); }
case UINT32_C(0x221ad): { /* push edx */ tick(s,UINT32_C(0x221ad),1); push(s,s->r[2],32); }
case UINT32_C(0x221ae): { /* push ebp */ tick(s,UINT32_C(0x221ae),1); push(s,s->r[5],32); }
case UINT32_C(0x221af): { /* mov ebp, esp */ tick(s,UINT32_C(0x221af),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x221b1): { /* mov edx, eax */ tick(s,UINT32_C(0x221b1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x221b3): { /* xor eax, eax */ tick(s,UINT32_C(0x221b3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x221b5): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x221b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x221b7): { /* cmp eax, 3 */ tick(s,UINT32_C(0x221b7),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x221ba): { /* jne 0x221c6 */ tick(s,UINT32_C(0x221ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x221c6);return;} }
case UINT32_C(0x221bc): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x221bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x221bf): { /* and eax, 1 */ tick(s,UINT32_C(0x221bf),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x221c2): { /* pop ebp */ tick(s,UINT32_C(0x221c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x221c3): { /* pop edx */ tick(s,UINT32_C(0x221c3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x221c4): { /* pop ebx */ tick(s,UINT32_C(0x221c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x221c5): { /* ret  */ tick(s,UINT32_C(0x221c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x221c6): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x221c6),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x221c9): { /* jne 0x221e6 */ tick(s,UINT32_C(0x221c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x221e6);return;} }
case UINT32_C(0x221cb): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x221cb),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x221ce): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x221ce),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x221d1): { /* jne 0x221e6 */ tick(s,UINT32_C(0x221d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x221e6);return;} }
case UINT32_C(0x221d3): { /* test byte ptr [ebx + 8], 1 */ tick(s,UINT32_C(0x221d3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x221d7): { /* je 0x22329 */ tick(s,UINT32_C(0x221d7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x221dd): { /* mov eax, 1 */ tick(s,UINT32_C(0x221dd),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x221e2): { /* pop ebp */ tick(s,UINT32_C(0x221e2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x221e3): { /* pop edx */ tick(s,UINT32_C(0x221e3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x221e4): { /* pop ebx */ tick(s,UINT32_C(0x221e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x221e5): { /* ret  */ tick(s,UINT32_C(0x221e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x221e6): { /* cmp eax, 0x9d */ tick(s,UINT32_C(0x221e6),5); uint32_t a=s->r[0],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x221eb): { /* jne 0x22215 */ tick(s,UINT32_C(0x221eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22215);return;} }
case UINT32_C(0x221ed): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x221ed),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x221f0): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x221f0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x221f3): { /* call 0x221ac */ tick(s,UINT32_C(0x221f3),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x221f8),32);s->ip=target;return; }
case UINT32_C(0x221f8): { /* test eax, eax */ tick(s,UINT32_C(0x221f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x221fa): { /* jne 0x2220c */ tick(s,UINT32_C(0x221fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2220c);return;} }
case UINT32_C(0x221fc): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x221fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x221ff): { /* call 0x221ac */ tick(s,UINT32_C(0x221ff),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x22204),32);s->ip=target;return; }
case UINT32_C(0x22204): { /* test eax, eax */ tick(s,UINT32_C(0x22204),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22206): { /* je 0x2232b */ tick(s,UINT32_C(0x22206),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2232b);return;} }
case UINT32_C(0x2220c): { /* mov eax, 1 */ tick(s,UINT32_C(0x2220c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x22211): { /* pop ebp */ tick(s,UINT32_C(0x22211),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22212): { /* pop edx */ tick(s,UINT32_C(0x22212),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x22213): { /* pop ebx */ tick(s,UINT32_C(0x22213),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22214): { /* ret  */ tick(s,UINT32_C(0x22214),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22215): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x22215),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2221c): { /* je 0x22309 */ tick(s,UINT32_C(0x2221c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22309);return;} }
case UINT32_C(0x22222): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x22222),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x22225): { /* je 0x22329 */ tick(s,UINT32_C(0x22225),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x2222b): { /* cmp eax, 0x29 */ tick(s,UINT32_C(0x2222b),3); uint32_t a=s->r[0],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x2222e): { /* je 0x22329 */ tick(s,UINT32_C(0x2222e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x22234): { /* cmp eax, 0xa0 */ tick(s,UINT32_C(0x22234),5); uint32_t a=s->r[0],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x22239): { /* je 0x22329 */ tick(s,UINT32_C(0x22239),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x2223f): { /* cmp eax, 0x2c */ tick(s,UINT32_C(0x2223f),3); uint32_t a=s->r[0],b=UINT32_C(0x2c),v=alu(s,2,a,b,32); }
case UINT32_C(0x22242): { /* je 0x22249 */ tick(s,UINT32_C(0x22242),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22249);return;} }
case UINT32_C(0x22244): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x22244),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x22247): { /* jne 0x22252 */ tick(s,UINT32_C(0x22247),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22252);return;} }
case UINT32_C(0x22249): { /* mov eax, 1 */ tick(s,UINT32_C(0x22249),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2224e): { /* pop ebp */ tick(s,UINT32_C(0x2224e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2224f): { /* pop edx */ tick(s,UINT32_C(0x2224f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x22250): { /* pop ebx */ tick(s,UINT32_C(0x22250),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22251): { /* ret  */ tick(s,UINT32_C(0x22251),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22252): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x22252),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x22255): { /* je 0x2225c */ tick(s,UINT32_C(0x22255),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2225c);return;} }
case UINT32_C(0x22257): { /* cmp eax, 0x64 */ tick(s,UINT32_C(0x22257),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x2225a): { /* jne 0x22285 */ tick(s,UINT32_C(0x2225a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22285);return;} }
case UINT32_C(0x2225c): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x2225c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x2225f): { /* call 0x221ac */ tick(s,UINT32_C(0x2225f),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x22264),32);s->ip=target;return; }
case UINT32_C(0x22264): { /* test eax, eax */ tick(s,UINT32_C(0x22264),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22266): { /* je 0x22329 */ tick(s,UINT32_C(0x22266),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x2226c): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2226c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2226f): { /* call 0x221ac */ tick(s,UINT32_C(0x2226f),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x22274),32);s->ip=target;return; }
case UINT32_C(0x22274): { /* test eax, eax */ tick(s,UINT32_C(0x22274),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22276): { /* je 0x22329 */ tick(s,UINT32_C(0x22276),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x2227c): { /* mov eax, 1 */ tick(s,UINT32_C(0x2227c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x22281): { /* pop ebp */ tick(s,UINT32_C(0x22281),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22282): { /* pop edx */ tick(s,UINT32_C(0x22282),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x22283): { /* pop ebx */ tick(s,UINT32_C(0x22283),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22284): { /* ret  */ tick(s,UINT32_C(0x22284),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22285): { /* cmp eax, 0x9f */ tick(s,UINT32_C(0x22285),5); uint32_t a=s->r[0],b=UINT32_C(0x9f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2228a): { /* jne 0x22294 */ tick(s,UINT32_C(0x2228a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22294);return;} }
case UINT32_C(0x2228c): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x2228c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2228f): { /* jmp 0x221b3 */ tick(s,UINT32_C(0x2228f),5); s->ip=UINT32_C(0x221b3);return; }
case UINT32_C(0x22294): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x22294),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x22297): { /* jne 0x222e8 */ tick(s,UINT32_C(0x22297),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x222e8);return;} }
case UINT32_C(0x22299): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x22299),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x2229c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2229c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2229e): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x2229e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222a0): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x222a0),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x222a3): { /* jne 0x222c7 */ tick(s,UINT32_C(0x222a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x222c7);return;} }
case UINT32_C(0x222a5): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x222a5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x222a8): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x222a8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x222ab): { /* jne 0x222c7 */ tick(s,UINT32_C(0x222ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x222c7);return;} }
case UINT32_C(0x222ad): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x222ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x222b1): { /* jne 0x222c7 */ tick(s,UINT32_C(0x222b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x222c7);return;} }
case UINT32_C(0x222b3): { /* mov al, byte ptr [eax + 0x10] */ tick(s,UINT32_C(0x222b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222b6): { /* and eax, 0xff */ tick(s,UINT32_C(0x222b6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x222bb): { /* shl eax, 5 */ tick(s,UINT32_C(0x222bb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x222be): { /* test ah, 0xf */ tick(s,UINT32_C(0x222be),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8); }
case UINT32_C(0x222c1): { /* jne 0x22329 */ tick(s,UINT32_C(0x222c1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x222c7): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x222c7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x222ca): { /* call 0x221ac */ tick(s,UINT32_C(0x222ca),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x222cf),32);s->ip=target;return; }
case UINT32_C(0x222cf): { /* test eax, eax */ tick(s,UINT32_C(0x222cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x222d1): { /* jne 0x222df */ tick(s,UINT32_C(0x222d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x222df);return;} }
case UINT32_C(0x222d3): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x222d3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x222d6): { /* call 0x221ac */ tick(s,UINT32_C(0x222d6),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x222db),32);s->ip=target;return; }
case UINT32_C(0x222db): { /* test eax, eax */ tick(s,UINT32_C(0x222db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x222dd): { /* je 0x2232b */ tick(s,UINT32_C(0x222dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2232b);return;} }
case UINT32_C(0x222df): { /* mov eax, 1 */ tick(s,UINT32_C(0x222df),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x222e4): { /* pop ebp */ tick(s,UINT32_C(0x222e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x222e5): { /* pop edx */ tick(s,UINT32_C(0x222e5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x222e6): { /* pop ebx */ tick(s,UINT32_C(0x222e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x222e7): { /* ret  */ tick(s,UINT32_C(0x222e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x222e8): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x222e8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x222eb): { /* call 0x221ac */ tick(s,UINT32_C(0x222eb),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x222f0),32);s->ip=target;return; }
case UINT32_C(0x222f0): { /* test eax, eax */ tick(s,UINT32_C(0x222f0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x222f2): { /* jne 0x22300 */ tick(s,UINT32_C(0x222f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22300);return;} }
case UINT32_C(0x222f4): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x222f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x222f7): { /* call 0x221ac */ tick(s,UINT32_C(0x222f7),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x222fc),32);s->ip=target;return; }
case UINT32_C(0x222fc): { /* test eax, eax */ tick(s,UINT32_C(0x222fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x222fe): { /* je 0x2232b */ tick(s,UINT32_C(0x222fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2232b);return;} }
case UINT32_C(0x22300): { /* mov eax, 1 */ tick(s,UINT32_C(0x22300),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x22305): { /* pop ebp */ tick(s,UINT32_C(0x22305),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22306): { /* pop edx */ tick(s,UINT32_C(0x22306),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x22307): { /* pop ebx */ tick(s,UINT32_C(0x22307),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22308): { /* ret  */ tick(s,UINT32_C(0x22308),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22309): { /* cmp eax, 2 */ tick(s,UINT32_C(0x22309),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2230c): { /* jne 0x22329 */ tick(s,UINT32_C(0x2230c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x2230e): { /* cmp byte ptr [edx + 3], 0xe */ tick(s,UINT32_C(0x2230e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x22312): { /* jne 0x2231a */ tick(s,UINT32_C(0x22312),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2231a);return;} }
case UINT32_C(0x22314): { /* cmp dword ptr [edx + 0xc], 0 */ tick(s,UINT32_C(0x22314),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x22318): { /* je 0x22329 */ tick(s,UINT32_C(0x22318),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22329);return;} }
case UINT32_C(0x2231a): { /* cmp byte ptr [0x69987], 0 */ tick(s,UINT32_C(0x2231a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69987))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22321): { /* je 0x22300 */ tick(s,UINT32_C(0x22321),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22300);return;} }
case UINT32_C(0x22323): { /* cmp byte ptr [edx + 1], 0x20 */ tick(s,UINT32_C(0x22323),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x22327): { /* jne 0x22300 */ tick(s,UINT32_C(0x22327),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22300);return;} }
case UINT32_C(0x22329): { /* xor eax, eax */ tick(s,UINT32_C(0x22329),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2232b): { /* pop ebp */ tick(s,UINT32_C(0x2232b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2232c): { /* pop edx */ tick(s,UINT32_C(0x2232c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x2232d): { /* pop ebx */ tick(s,UINT32_C(0x2232d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2232e): { /* ret  */ tick(s,UINT32_C(0x2232e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22330): { /* push esi */ tick(s,UINT32_C(0x22330),1); push(s,s->r[6],32); }
case UINT32_C(0x22331): { /* push edi */ tick(s,UINT32_C(0x22331),1); push(s,s->r[7],32); }
case UINT32_C(0x22332): { /* push ebp */ tick(s,UINT32_C(0x22332),1); push(s,s->r[5],32); }
case UINT32_C(0x22333): { /* mov ebp, esp */ tick(s,UINT32_C(0x22333),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x22335): { /* sub esp, 0x44 */ tick(s,UINT32_C(0x22335),3); uint32_t a=s->r[4],b=UINT32_C(0x44),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22338): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x22338),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2233b): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x2233b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2233e): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x2233e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x22341): { /* mov dword ptr [ebp - 0x44], ecx */ tick(s,UINT32_C(0x22341),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x22344): { /* xor edx, edx */ tick(s,UINT32_C(0x22344),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22346): { /* mov ah, byte ptr [0x697de] */ tick(s,UINT32_C(0x22346),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2234c): { /* mov dword ptr [ebp - 0x34], edx */ tick(s,UINT32_C(0x2234c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2234f): { /* cmp ah, 1 */ tick(s,UINT32_C(0x2234f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x22352): { /* jle 0x22369 */ tick(s,UINT32_C(0x22352),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22369);return;} }
case UINT32_C(0x22354): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22354),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22357): { /* push ebx */ tick(s,UINT32_C(0x22357),1); push(s,s->r[3],32); }
case UINT32_C(0x22358): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x22358),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2235b): { /* push ecx */ tick(s,UINT32_C(0x2235b),1); push(s,s->r[1],32); }
case UINT32_C(0x2235c): { /* push 0x641e4 */ tick(s,UINT32_C(0x2235c),5); push(s,UINT32_C(0x641e4),32); }
case UINT32_C(0x22361): { /* call 0x53b9b */ tick(s,UINT32_C(0x22361),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x22366),32);s->ip=target;return; }
case UINT32_C(0x22366): { /* add esp, 0xc */ tick(s,UINT32_C(0x22366),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22369): { /* xor esi, esi */ tick(s,UINT32_C(0x22369),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2236b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2236b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2236e): { /* mov dword ptr [ebp - 0x24], esi */ tick(s,UINT32_C(0x2236e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x22371): { /* mov dword ptr [ebp - 0x3c], esi */ tick(s,UINT32_C(0x22371),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x22374): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x22374),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x22377): { /* mov dword ptr [ebp - 0x38], esi */ tick(s,UINT32_C(0x22377),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2237a): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2237a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2237d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2237d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22380): { /* mov esi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22380),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22383): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22383),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x22386): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x22386),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x22389): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x22389),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x2238c): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x2238c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2238f): { /* call 0x1fea8 */ tick(s,UINT32_C(0x2238f),5); uint32_t target=UINT32_C(0x1fea8);push(s,UINT32_C(0x22394),32);s->ip=target;return; }
case UINT32_C(0x22394): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22394),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x22397): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x22397),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2239a): { /* mov eax, esi */ tick(s,UINT32_C(0x2239a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2239c): { /* call 0x1fea8 */ tick(s,UINT32_C(0x2239c),5); uint32_t target=UINT32_C(0x1fea8);push(s,UINT32_C(0x223a1),32);s->ip=target;return; }
case UINT32_C(0x223a1): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x223a1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x223a4): { /* cmp eax, 8 */ tick(s,UINT32_C(0x223a4),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x223a7): { /* jg 0x223af */ tick(s,UINT32_C(0x223a7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x223af);return;} }
case UINT32_C(0x223a9): { /* cmp byte ptr [esi + 1], 7 */ tick(s,UINT32_C(0x223a9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x223ad): { /* jbe 0x223bc */ tick(s,UINT32_C(0x223ad),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x223bc);return;} }
case UINT32_C(0x223af): { /* cmp byte ptr [esi], 0xc */ tick(s,UINT32_C(0x223af),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x223b2): { /* jne 0x223c0 */ tick(s,UINT32_C(0x223b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x223c0);return;} }
case UINT32_C(0x223b4): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x223b4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x223b7): { /* cmp byte ptr [eax], 6 */ tick(s,UINT32_C(0x223b7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x223ba): { /* jne 0x223c0 */ tick(s,UINT32_C(0x223ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x223c0);return;} }
case UINT32_C(0x223bc): { /* mov al, 1 */ tick(s,UINT32_C(0x223bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x223be): { /* jmp 0x223c2 */ tick(s,UINT32_C(0x223be),2); s->ip=UINT32_C(0x223c2);return; }
case UINT32_C(0x223c0): { /* xor al, al */ tick(s,UINT32_C(0x223c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x223c2): { /* mov bh, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x223c2),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x223c8): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x223c8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x223cb): { /* test bh, bh */ tick(s,UINT32_C(0x223cb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x223cd): { /* je 0x223da */ tick(s,UINT32_C(0x223cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x223da);return;} }
case UINT32_C(0x223cf): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x223cf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x223d2): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x223d2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x223d5): { /* jne 0x223da */ tick(s,UINT32_C(0x223d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x223da);return;} }
case UINT32_C(0x223d7): { /* mov byte ptr [eax], 0x10 */ tick(s,UINT32_C(0x223d7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x10),8); }
case UINT32_C(0x223da): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x223da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x223e1): { /* je 0x223eb */ tick(s,UINT32_C(0x223e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x223eb);return;} }
case UINT32_C(0x223e3): { /* cmp byte ptr [esi], 0x1e */ tick(s,UINT32_C(0x223e3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x223e6): { /* jne 0x223eb */ tick(s,UINT32_C(0x223e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x223eb);return;} }
case UINT32_C(0x223e8): { /* mov byte ptr [esi], 0x10 */ tick(s,UINT32_C(0x223e8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x10),8); }
case UINT32_C(0x223eb): { /* cmp byte ptr [0x699a2], 0 */ tick(s,UINT32_C(0x223eb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x223f2): { /* je 0x2242e */ tick(s,UINT32_C(0x223f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2242e);return;} }
case UINT32_C(0x223f4): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x223f4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x223f8): { /* je 0x2242e */ tick(s,UINT32_C(0x223f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2242e);return;} }
case UINT32_C(0x223fa): { /* cmp dword ptr [ebp - 0x2c], 8 */ tick(s,UINT32_C(0x223fa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x223fe): { /* jg 0x2242e */ tick(s,UINT32_C(0x223fe),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2242e);return;} }
case UINT32_C(0x22400): { /* mov dh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x22400),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22403): { /* mov edi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x22403),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x22406): { /* cmp dh, 3 */ tick(s,UINT32_C(0x22406),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x22409): { /* ja 0x22418 */ tick(s,UINT32_C(0x22409),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x22418);return;} }
case UINT32_C(0x2240b): { /* and edi, 0xffff */ tick(s,UINT32_C(0x2240b),6); uint32_t a=s->r[7],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x22411): { /* mov eax, edi */ tick(s,UINT32_C(0x22411),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22413): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x22413),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x22416): { /* or edi, eax */ tick(s,UINT32_C(0x22416),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x22418): { /* cmp byte ptr [esi + 1], 1 */ tick(s,UINT32_C(0x22418),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2241c): { /* ja 0x2242b */ tick(s,UINT32_C(0x2241c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2242b);return;} }
case UINT32_C(0x2241e): { /* and edi, 0xff00ff */ tick(s,UINT32_C(0x2241e),6); uint32_t a=s->r[7],b=UINT32_C(0xff00ff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x22424): { /* mov eax, edi */ tick(s,UINT32_C(0x22424),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22426): { /* shl eax, 8 */ tick(s,UINT32_C(0x22426),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x22429): { /* or edi, eax */ tick(s,UINT32_C(0x22429),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2242b): { /* mov dword ptr [esi + 4], edi */ tick(s,UINT32_C(0x2242b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[7],32); }
case UINT32_C(0x2242e): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2242e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22431): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x22431),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x22434): { /* jg 0x225d5 */ tick(s,UINT32_C(0x22434),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x225d5);return;} }
case UINT32_C(0x2243a): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x2243a),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x2243d): { /* je 0x225d5 */ tick(s,UINT32_C(0x2243d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x225d5);return;} }
case UINT32_C(0x22443): { /* cmp dword ptr [ebp - 0x30], 0x14 */ tick(s,UINT32_C(0x22443),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x22447): { /* jge 0x225d5 */ tick(s,UINT32_C(0x22447),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x225d5);return;} }
case UINT32_C(0x2244d): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2244d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22450): { /* mov byte ptr [eax], 0x1d */ tick(s,UINT32_C(0x22450),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1d),8); }
case UINT32_C(0x22453): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x22453),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22456): { /* jne 0x2245c */ tick(s,UINT32_C(0x22456),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2245c);return;} }
case UINT32_C(0x22458): { /* xor eax, eax */ tick(s,UINT32_C(0x22458),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2245a): { /* jmp 0x2246a */ tick(s,UINT32_C(0x2245a),2); s->ip=UINT32_C(0x2246a);return; }
case UINT32_C(0x2245c): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x2245c),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2245f): { /* jne 0x22465 */ tick(s,UINT32_C(0x2245f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22465);return;} }
case UINT32_C(0x22461): { /* mov eax, ecx */ tick(s,UINT32_C(0x22461),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x22463): { /* jmp 0x2246a */ tick(s,UINT32_C(0x22463),2); s->ip=UINT32_C(0x2246a);return; }
case UINT32_C(0x22465): { /* mov eax, 4 */ tick(s,UINT32_C(0x22465),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x2246a): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2246a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2246d): { /* mov byte ptr [edx + 1], al */ tick(s,UINT32_C(0x2246d),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22470): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x22470),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x22473): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x22473),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x22476): { /* jne 0x22486 */ tick(s,UINT32_C(0x22476),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22486);return;} }
case UINT32_C(0x22478): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x22478),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2247b): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x2247b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2247e): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x2247e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22481): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x22481),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22484): { /* jmp 0x224ab */ tick(s,UINT32_C(0x22484),2); s->ip=UINT32_C(0x224ab);return; }
case UINT32_C(0x22486): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x22486),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2248a): { /* jne 0x224ab */ tick(s,UINT32_C(0x2248a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x224ab);return;} }
case UINT32_C(0x2248c): { /* push 4 */ tick(s,UINT32_C(0x2248c),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x2248e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2248e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22491): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x22491),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x22494): { /* xor edx, edx */ tick(s,UINT32_C(0x22494),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22496): { /* xor ecx, ecx */ tick(s,UINT32_C(0x22496),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x22498): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x22498),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2249b): { /* mov eax, 0xd */ tick(s,UINT32_C(0x2249b),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x224a0): { /* call 0x18238 */ tick(s,UINT32_C(0x224a0),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x224a5),32);s->ip=target;return; }
case UINT32_C(0x224a5): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x224a5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x224a8): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x224a8),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x224ab): { /* cmp byte ptr [0x699ab], 0 */ tick(s,UINT32_C(0x224ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699ab))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x224b2): { /* je 0x2252f */ tick(s,UINT32_C(0x224b2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2252f);return;} }
case UINT32_C(0x224b8): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x224b8),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x224bb): { /* jmp 0x224c2 */ tick(s,UINT32_C(0x224bb),2); s->ip=UINT32_C(0x224c2);return; }
case UINT32_C(0x224bd): { /* mov edi, esi */ tick(s,UINT32_C(0x224bd),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x224bf): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x224bf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x224c2): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x224c2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x224c4): { /* cmp al, 0x9f */ tick(s,UINT32_C(0x224c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x224c6): { /* je 0x224bd */ tick(s,UINT32_C(0x224c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x224bd);return;} }
case UINT32_C(0x224c8): { /* cmp al, 0xc */ tick(s,UINT32_C(0x224c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x224ca): { /* jne 0x224da */ tick(s,UINT32_C(0x224ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x224da);return;} }
case UINT32_C(0x224cc): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x224cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x224cf): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x224cf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x224d2): { /* mov dword ptr [edi + 0xc], eax */ tick(s,UINT32_C(0x224d2),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[0],32); }
case UINT32_C(0x224d5): { /* jmp 0x225a5 */ tick(s,UINT32_C(0x224d5),5); s->ip=UINT32_C(0x225a5);return; }
case UINT32_C(0x224da): { /* cmp byte ptr [esi + 1], 0x20 */ tick(s,UINT32_C(0x224da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x224de): { /* jne 0x22500 */ tick(s,UINT32_C(0x224de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22500);return;} }
case UINT32_C(0x224e0): { /* push 4 */ tick(s,UINT32_C(0x224e0),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x224e2): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x224e2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x224e5): { /* mov ebx, esi */ tick(s,UINT32_C(0x224e5),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x224e7): { /* xor edx, edx */ tick(s,UINT32_C(0x224e7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x224e9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x224e9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x224eb): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x224eb),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x224ee): { /* mov eax, 0xd */ tick(s,UINT32_C(0x224ee),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x224f3): { /* call 0x18238 */ tick(s,UINT32_C(0x224f3),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x224f8),32);s->ip=target;return; }
case UINT32_C(0x224f8): { /* mov dword ptr [edi + 0xc], eax */ tick(s,UINT32_C(0x224f8),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[0],32); }
case UINT32_C(0x224fb): { /* jmp 0x225ab */ tick(s,UINT32_C(0x224fb),5); s->ip=UINT32_C(0x225ab);return; }
case UINT32_C(0x22500): { /* cmp al, 3 */ tick(s,UINT32_C(0x22500),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x22502): { /* jne 0x225ab */ tick(s,UINT32_C(0x22502),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225ab);return;} }
case UINT32_C(0x22508): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22508),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2250b): { /* cmp edi, 2 */ tick(s,UINT32_C(0x2250b),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2250e): { /* jg 0x225ab */ tick(s,UINT32_C(0x2250e),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x225ab);return;} }
case UINT32_C(0x22514): { /* add esi, 4 */ tick(s,UINT32_C(0x22514),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x22517): { /* cmp edi, 1 */ tick(s,UINT32_C(0x22517),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2251a): { /* jne 0x22523 */ tick(s,UINT32_C(0x2251a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22523);return;} }
case UINT32_C(0x2251c): { /* mov eax, 0xff */ tick(s,UINT32_C(0x2251c),5); s->r[0]=(UINT32_C(0xff)); }
case UINT32_C(0x22521): { /* jmp 0x22528 */ tick(s,UINT32_C(0x22521),2); s->ip=UINT32_C(0x22528);return; }
case UINT32_C(0x22523): { /* mov eax, 0xffff */ tick(s,UINT32_C(0x22523),5); s->r[0]=(UINT32_C(0xffff)); }
case UINT32_C(0x22528): { /* and dword ptr [esi], eax */ tick(s,UINT32_C(0x22528),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[0],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x2252a): { /* jmp 0x225ab */ tick(s,UINT32_C(0x2252a),5); s->ip=UINT32_C(0x225ab);return; }
case UINT32_C(0x2252f): { /* mov bl, byte ptr [esi] */ tick(s,UINT32_C(0x2252f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22531): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x22531),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x22534): { /* jne 0x22544 */ tick(s,UINT32_C(0x22534),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22544);return;} }
case UINT32_C(0x22536): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22536),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22539): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x22539),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2253c): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x2253c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x2253f): { /* jmp 0x225a5 */ tick(s,UINT32_C(0x2253f),5); s->ip=UINT32_C(0x225a5);return; }
case UINT32_C(0x22544): { /* cmp byte ptr [esi + 1], 0x20 */ tick(s,UINT32_C(0x22544),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x22548): { /* jne 0x2256a */ tick(s,UINT32_C(0x22548),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2256a);return;} }
case UINT32_C(0x2254a): { /* push 4 */ tick(s,UINT32_C(0x2254a),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x2254c): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2254c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2254f): { /* mov ebx, esi */ tick(s,UINT32_C(0x2254f),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x22551): { /* xor edx, edx */ tick(s,UINT32_C(0x22551),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22553): { /* xor ecx, ecx */ tick(s,UINT32_C(0x22553),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x22555): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x22555),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22558): { /* mov eax, 0xd */ tick(s,UINT32_C(0x22558),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x2255d): { /* call 0x18238 */ tick(s,UINT32_C(0x2255d),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x22562),32);s->ip=target;return; }
case UINT32_C(0x22562): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22562),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22565): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x22565),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x22568): { /* jmp 0x225ab */ tick(s,UINT32_C(0x22568),2); s->ip=UINT32_C(0x225ab);return; }
case UINT32_C(0x2256a): { /* cmp bl, 3 */ tick(s,UINT32_C(0x2256a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2256d): { /* jne 0x2258f */ tick(s,UINT32_C(0x2256d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2258f);return;} }
case UINT32_C(0x2256f): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2256f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22572): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x22572),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x22575): { /* jg 0x2258f */ tick(s,UINT32_C(0x22575),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2258f);return;} }
case UINT32_C(0x22577): { /* add esi, 4 */ tick(s,UINT32_C(0x22577),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2257a): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x2257a),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2257d): { /* jne 0x22586 */ tick(s,UINT32_C(0x2257d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22586);return;} }
case UINT32_C(0x2257f): { /* mov eax, 0xff */ tick(s,UINT32_C(0x2257f),5); s->r[0]=(UINT32_C(0xff)); }
case UINT32_C(0x22584): { /* jmp 0x2258b */ tick(s,UINT32_C(0x22584),2); s->ip=UINT32_C(0x2258b);return; }
case UINT32_C(0x22586): { /* mov eax, 0xffff */ tick(s,UINT32_C(0x22586),5); s->r[0]=(UINT32_C(0xffff)); }
case UINT32_C(0x2258b): { /* and dword ptr [esi], eax */ tick(s,UINT32_C(0x2258b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[0],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x2258d): { /* jmp 0x225ab */ tick(s,UINT32_C(0x2258d),2); s->ip=UINT32_C(0x225ab);return; }
case UINT32_C(0x2258f): { /* cmp byte ptr [esi], 0x9f */ tick(s,UINT32_C(0x2258f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x22592): { /* jne 0x225ab */ tick(s,UINT32_C(0x22592),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225ab);return;} }
case UINT32_C(0x22594): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x22594),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x22597): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x22597),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2259a): { /* jne 0x225ab */ tick(s,UINT32_C(0x2259a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x225ab);return;} }
case UINT32_C(0x2259c): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x2259c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2259f): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2259f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x225a2): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x225a2),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x225a5): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x225a5),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x225a8): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x225a8),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x225ab): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x225ab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x225ae): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x225ae),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x225b1): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x225b1),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x225b4): { /* mov ecx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x225b4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x225b7): { /* call 0x1b130 */ tick(s,UINT32_C(0x225b7),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x225bc),32);s->ip=target;return; }
case UINT32_C(0x225bc): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x225bc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x225bf): { /* cmp eax, edx */ tick(s,UINT32_C(0x225bf),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x225c1): { /* je 0x22aef */ tick(s,UINT32_C(0x225c1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22aef);return;} }
case UINT32_C(0x225c7): { /* call 0x20260 */ tick(s,UINT32_C(0x225c7),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x225cc),32);s->ip=target;return; }
case UINT32_C(0x225cc): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x225cc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x225cf): { /* mov esp, ebp */ tick(s,UINT32_C(0x225cf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x225d1): { /* pop ebp */ tick(s,UINT32_C(0x225d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x225d2): { /* pop edi */ tick(s,UINT32_C(0x225d2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x225d3): { /* pop esi */ tick(s,UINT32_C(0x225d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x225d4): { /* ret  */ tick(s,UINT32_C(0x225d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x225d5): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x225d5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x225d9): { /* jne 0x22638 */ tick(s,UINT32_C(0x225d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22638);return;} }
case UINT32_C(0x225db): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x225db),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x225de): { /* cmp eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x225de),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x225e1): { /* jl 0x22638 */ tick(s,UINT32_C(0x225e1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x22638);return;} }
case UINT32_C(0x225e3): { /* mov ebx, 1 */ tick(s,UINT32_C(0x225e3),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x225e8): { /* mov ecx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x225e8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x225eb): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x225eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x225f1): { /* mov eax, esi */ tick(s,UINT32_C(0x225f1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x225f3): { /* call 0x1b130 */ tick(s,UINT32_C(0x225f3),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x225f8),32);s->ip=target;return; }
case UINT32_C(0x225f8): { /* mov ecx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x225f8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x225fb): { /* mov ebx, eax */ tick(s,UINT32_C(0x225fb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x225fd): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x225fd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22600): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x22600),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x22603): { /* jle 0x22627 */ tick(s,UINT32_C(0x22603),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22627);return;} }
case UINT32_C(0x22605): { /* mov eax, 0xca */ tick(s,UINT32_C(0x22605),5); s->r[0]=(UINT32_C(0xca)); }
case UINT32_C(0x2260a): { /* xor edx, edx */ tick(s,UINT32_C(0x2260a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2260c): { /* call 0x25be4 */ tick(s,UINT32_C(0x2260c),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x22611),32);s->ip=target;return; }
case UINT32_C(0x22611): { /* mov eax, 2 */ tick(s,UINT32_C(0x22611),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x22616): { /* mov edx, ebx */ tick(s,UINT32_C(0x22616),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x22618): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x22618),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2261b): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x2261b),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x22620): { /* call 0x22af8 */ tick(s,UINT32_C(0x22620),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x22625),32);s->ip=target;return; }
case UINT32_C(0x22625): { /* jmp 0x22638 */ tick(s,UINT32_C(0x22625),2); s->ip=UINT32_C(0x22638);return; }
case UINT32_C(0x22627): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x22627),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2262e): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2262e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x22631): { /* not eax */ tick(s,UINT32_C(0x22631),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x22633): { /* and edx, eax */ tick(s,UINT32_C(0x22633),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22635): { /* mov dword ptr [ebp - 0x44], edx */ tick(s,UINT32_C(0x22635),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22638): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x22638),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2263b): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2263b),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x22640): { /* mov ecx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22640),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x22643): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x22643),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x22649): { /* call 0x1b130 */ tick(s,UINT32_C(0x22649),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x2264e),32);s->ip=target;return; }
case UINT32_C(0x2264e): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2264e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22651): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x22651),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x22658): { /* mov ebx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22658),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2265b): { /* not eax */ tick(s,UINT32_C(0x2265b),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x2265d): { /* and ebx, eax */ tick(s,UINT32_C(0x2265d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2265f): { /* mov ecx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2265f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x22662): { /* mov dword ptr [ebp - 0x44], ebx */ tick(s,UINT32_C(0x22662),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x22665): { /* test ecx, ecx */ tick(s,UINT32_C(0x22665),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x22667): { /* je 0x22675 */ tick(s,UINT32_C(0x22667),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22675);return;} }
case UINT32_C(0x22669): { /* mov eax, 0xca */ tick(s,UINT32_C(0x22669),5); s->r[0]=(UINT32_C(0xca)); }
case UINT32_C(0x2266e): { /* xor edx, edx */ tick(s,UINT32_C(0x2266e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22670): { /* call 0x25be4 */ tick(s,UINT32_C(0x22670),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x22675),32);s->ip=target;return; }
case UINT32_C(0x22675): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x22675),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22679): { /* je 0x2279e */ tick(s,UINT32_C(0x22679),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2279e);return;} }
case UINT32_C(0x2267f): { /* push 1 */ tick(s,UINT32_C(0x2267f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x22681): { /* lea ebx, [ebp - 0x44] */ tick(s,UINT32_C(0x22681),3); s->r[3]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x22684): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x22684),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x22687): { /* xor eax, eax */ tick(s,UINT32_C(0x22687),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22689): { /* xor edx, edx */ tick(s,UINT32_C(0x22689),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2268b): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x2268b),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x22690),32);s->ip=target;return; }
case UINT32_C(0x22690): { /* mov edx, eax */ tick(s,UINT32_C(0x22690),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22692): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x22692),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22695): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x22695),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2269c): { /* mov ebx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2269c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2269f): { /* not eax */ tick(s,UINT32_C(0x2269f),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x226a1): { /* and ebx, eax */ tick(s,UINT32_C(0x226a1),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x226a3): { /* mov ecx, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x226a3),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x226a6): { /* mov dword ptr [ebp - 0x44], ebx */ tick(s,UINT32_C(0x226a6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x226a9): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x226a9),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x226ac): { /* jg 0x226ef */ tick(s,UINT32_C(0x226ac),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x226ef);return;} }
case UINT32_C(0x226ae): { /* cmp byte ptr [0x699a2], 0 */ tick(s,UINT32_C(0x226ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x226b5): { /* jne 0x226e2 */ tick(s,UINT32_C(0x226b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x226e2);return;} }
case UINT32_C(0x226b7): { /* mov cl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x226b7),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x226ba): { /* mov edi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x226ba),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x226bd): { /* cmp cl, 3 */ tick(s,UINT32_C(0x226bd),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x226c0): { /* ja 0x226cf */ tick(s,UINT32_C(0x226c0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x226cf);return;} }
case UINT32_C(0x226c2): { /* and edi, 0xffff */ tick(s,UINT32_C(0x226c2),6); uint32_t a=s->r[7],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x226c8): { /* mov eax, edi */ tick(s,UINT32_C(0x226c8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x226ca): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x226ca),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x226cd): { /* or edi, eax */ tick(s,UINT32_C(0x226cd),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x226cf): { /* cmp byte ptr [esi + 1], 1 */ tick(s,UINT32_C(0x226cf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x226d3): { /* ja 0x226e2 */ tick(s,UINT32_C(0x226d3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x226e2);return;} }
case UINT32_C(0x226d5): { /* and edi, 0xff00ff */ tick(s,UINT32_C(0x226d5),6); uint32_t a=s->r[7],b=UINT32_C(0xff00ff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x226db): { /* mov eax, edi */ tick(s,UINT32_C(0x226db),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x226dd): { /* shl eax, 8 */ tick(s,UINT32_C(0x226dd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x226e0): { /* or edi, eax */ tick(s,UINT32_C(0x226e0),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x226e2): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x226e2),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x226e7): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x226e7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x226ea): { /* jmp 0x22795 */ tick(s,UINT32_C(0x226ea),5); s->ip=UINT32_C(0x22795);return; }
case UINT32_C(0x226ef): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x226ef),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x226f2): { /* add eax, 3 */ tick(s,UINT32_C(0x226f2),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x226f5): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x226f5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x226f8): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x226f8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x226fb): { /* xor eax, eax */ tick(s,UINT32_C(0x226fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x226fd): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x226fd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x22700): { /* mov al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x22700),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22703): { /* xor ebx, ebx */ tick(s,UINT32_C(0x22703),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22705): { /* shl eax, 8 */ tick(s,UINT32_C(0x22705),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x22708): { /* mov bl, byte ptr [ecx] */ tick(s,UINT32_C(0x22708),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2270a): { /* add ebx, eax */ tick(s,UINT32_C(0x2270a),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2270c): { /* xor eax, eax */ tick(s,UINT32_C(0x2270c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2270e): { /* mov al, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x2270e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22711): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x22711),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x22714): { /* add ebx, eax */ tick(s,UINT32_C(0x22714),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22716): { /* xor eax, eax */ tick(s,UINT32_C(0x22716),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22718): { /* mov al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x22718),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2271b): { /* shl eax, 0x18 */ tick(s,UINT32_C(0x2271b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2271e): { /* lea edi, [ebx + eax] */ tick(s,UINT32_C(0x2271e),3); s->r[7]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x22721): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x22721),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x22726): { /* mov ebx, edi */ tick(s,UINT32_C(0x22726),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x22728): { /* call 0x25abc */ tick(s,UINT32_C(0x22728),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2272d),32);s->ip=target;return; }
case UINT32_C(0x2272d): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2272d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x22730): { /* cmp byte ptr [eax + 1], 9 */ tick(s,UINT32_C(0x22730),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x22734): { /* jne 0x22802 */ tick(s,UINT32_C(0x22734),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22802);return;} }
case UINT32_C(0x2273a): { /* push 1 */ tick(s,UINT32_C(0x2273a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2273c): { /* lea ebx, [ebp - 0x44] */ tick(s,UINT32_C(0x2273c),3); s->r[3]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x2273f): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2273f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x22742): { /* xor eax, eax */ tick(s,UINT32_C(0x22742),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22744): { /* xor edx, edx */ tick(s,UINT32_C(0x22744),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22746): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x22746),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x2274b),32);s->ip=target;return; }
case UINT32_C(0x2274b): { /* mov edx, eax */ tick(s,UINT32_C(0x2274b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2274d): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x2274d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22750): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x22750),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x22757): { /* mov edi, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22757),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2275a): { /* not eax */ tick(s,UINT32_C(0x2275a),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x2275c): { /* and edi, eax */ tick(s,UINT32_C(0x2275c),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x2275e): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2275e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x22761): { /* xor ebx, ebx */ tick(s,UINT32_C(0x22761),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22763): { /* add eax, 4 */ tick(s,UINT32_C(0x22763),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22766): { /* mov dword ptr [ebp - 0x44], edi */ tick(s,UINT32_C(0x22766),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x22769): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x22769),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2276c): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x2276c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2276f): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2276f),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x22772): { /* xor eax, eax */ tick(s,UINT32_C(0x22772),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22774): { /* shl ebx, 8 */ tick(s,UINT32_C(0x22774),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x22777): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x22777),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22779): { /* add ebx, eax */ tick(s,UINT32_C(0x22779),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2277b): { /* xor eax, eax */ tick(s,UINT32_C(0x2277b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2277d): { /* mov al, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x2277d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22780): { /* shl eax, 0x10 */ tick(s,UINT32_C(0x22780),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x22783): { /* add ebx, eax */ tick(s,UINT32_C(0x22783),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22785): { /* xor eax, eax */ tick(s,UINT32_C(0x22785),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22787): { /* mov al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x22787),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2278a): { /* shl eax, 0x18 */ tick(s,UINT32_C(0x2278a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2278d): { /* lea edi, [ebx + eax] */ tick(s,UINT32_C(0x2278d),3); s->r[7]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x22790): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x22790),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x22795): { /* mov ebx, edi */ tick(s,UINT32_C(0x22795),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x22797): { /* call 0x25abc */ tick(s,UINT32_C(0x22797),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2279c),32);s->ip=target;return; }
case UINT32_C(0x2279c): { /* jmp 0x22802 */ tick(s,UINT32_C(0x2279c),2); s->ip=UINT32_C(0x22802);return; }
case UINT32_C(0x2279e): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2279e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x227a1): { /* cmp eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x227a1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x227a4): { /* jge 0x22802 */ tick(s,UINT32_C(0x227a4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x22802);return;} }
case UINT32_C(0x227a6): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x227a6),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x227a9): { /* jle 0x227d0 */ tick(s,UINT32_C(0x227a9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x227d0);return;} }
case UINT32_C(0x227ab): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x227ab),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x227ae): { /* mov ecx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x227ae),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x227b1): { /* or ecx, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x227b1),7); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32),v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x227b8): { /* mov eax, 1 */ tick(s,UINT32_C(0x227b8),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x227bd): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x227bd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x227c0): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x227c0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x227c3): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x227c3),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x227c8): { /* mov dword ptr [ebp - 0x44], ecx */ tick(s,UINT32_C(0x227c8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x227cb): { /* call 0x22af8 */ tick(s,UINT32_C(0x227cb),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x227d0),32);s->ip=target;return; }
case UINT32_C(0x227d0): { /* mov ecx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x227d0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x227d3): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x227d3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x227d6): { /* xor ebx, ebx */ tick(s,UINT32_C(0x227d6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x227d8): { /* cmp edx, 1 */ tick(s,UINT32_C(0x227d8),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x227db): { /* sete al */ tick(s,UINT32_C(0x227db),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x227de): { /* mov bl, al */ tick(s,UINT32_C(0x227de),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x227e0): { /* inc ebx */ tick(s,UINT32_C(0x227e0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x227e1): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x227e1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x227e7): { /* mov eax, esi */ tick(s,UINT32_C(0x227e7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x227e9): { /* call 0x1b130 */ tick(s,UINT32_C(0x227e9),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x227ee),32);s->ip=target;return; }
case UINT32_C(0x227ee): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x227ee),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x227f1): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x227f1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x227f8): { /* mov ebx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x227f8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x227fb): { /* not eax */ tick(s,UINT32_C(0x227fb),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x227fd): { /* and ebx, eax */ tick(s,UINT32_C(0x227fd),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x227ff): { /* mov dword ptr [ebp - 0x44], ebx */ tick(s,UINT32_C(0x227ff),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x22802): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22802),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22805): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x22805),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x22808): { /* jl 0x22858 */ tick(s,UINT32_C(0x22808),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x22858);return;} }
case UINT32_C(0x2280a): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2280a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2280d): { /* or edx, dword ptr [ecx*4 + 0x69c94] */ tick(s,UINT32_C(0x2280d),7); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[1] * 4u))),32),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22814): { /* mov ebx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x22814),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x22817): { /* mov dword ptr [ebp - 0x44], edx */ tick(s,UINT32_C(0x22817),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2281a): { /* lea edx, [ebp - 0x44] */ tick(s,UINT32_C(0x2281a),3); s->r[2]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x2281d): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x2281d),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22820): { /* jne 0x22828 */ tick(s,UINT32_C(0x22820),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22828);return;} }
case UINT32_C(0x22822): { /* mov eax, ecx */ tick(s,UINT32_C(0x22822),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x22824): { /* neg eax */ tick(s,UINT32_C(0x22824),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x22826): { /* jmp 0x2282a */ tick(s,UINT32_C(0x22826),2); s->ip=UINT32_C(0x2282a);return; }
case UINT32_C(0x22828): { /* mov eax, ecx */ tick(s,UINT32_C(0x22828),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2282a): { /* call 0x22b58 */ tick(s,UINT32_C(0x2282a),5); uint32_t target=UINT32_C(0x22b58);push(s,UINT32_C(0x2282f),32);s->ip=target;return; }
case UINT32_C(0x2282f): { /* mov edx, eax */ tick(s,UINT32_C(0x2282f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22831): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x22831),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22834): { /* test eax, eax */ tick(s,UINT32_C(0x22834),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22836): { /* jge 0x22842 */ tick(s,UINT32_C(0x22836),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x22842);return;} }
case UINT32_C(0x22838): { /* mov ecx, eax */ tick(s,UINT32_C(0x22838),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2283a): { /* neg ecx */ tick(s,UINT32_C(0x2283a),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x2283c): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x2283c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2283f): { /* mov dword ptr [ebp - 0x38], ecx */ tick(s,UINT32_C(0x2283f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x22842): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22842),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22845): { /* mov eax, dword ptr [eax*4 + 0x69c94] */ tick(s,UINT32_C(0x22845),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2284c): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2284c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2284f): { /* not eax */ tick(s,UINT32_C(0x2284f),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x22851): { /* and edx, eax */ tick(s,UINT32_C(0x22851),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22853): { /* mov dword ptr [ebp - 0x44], edx */ tick(s,UINT32_C(0x22853),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22856): { /* jmp 0x2286a */ tick(s,UINT32_C(0x22856),2); s->ip=UINT32_C(0x2286a);return; }
case UINT32_C(0x22858): { /* cmp dword ptr [ebp - 0x24], 1 */ tick(s,UINT32_C(0x22858),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2285c): { /* jne 0x2286a */ tick(s,UINT32_C(0x2285c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2286a);return;} }
case UINT32_C(0x2285e): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x2285e),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x22863): { /* mov edx, ecx */ tick(s,UINT32_C(0x22863),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x22865): { /* call 0x22af8 */ tick(s,UINT32_C(0x22865),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x2286a),32);s->ip=target;return; }
case UINT32_C(0x2286a): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2286a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2286d): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x2286d),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x22870): { /* jl 0x228b2 */ tick(s,UINT32_C(0x22870),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x228b2);return;} }
case UINT32_C(0x22872): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x22872),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22876): { /* jne 0x228b2 */ tick(s,UINT32_C(0x22876),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x228b2);return;} }
case UINT32_C(0x22878): { /* mov edx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22878),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2287b): { /* or edx, dword ptr [ecx*4 + 0x69c94] */ tick(s,UINT32_C(0x2287b),7); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[1] * 4u))),32),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22882): { /* mov ebx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x22882),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x22885): { /* mov dword ptr [ebp - 0x44], edx */ tick(s,UINT32_C(0x22885),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22888): { /* lea edx, [ebp - 0x44] */ tick(s,UINT32_C(0x22888),3); s->r[2]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x2288b): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x2288b),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2288e): { /* jne 0x22896 */ tick(s,UINT32_C(0x2288e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22896);return;} }
case UINT32_C(0x22890): { /* mov eax, ecx */ tick(s,UINT32_C(0x22890),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x22892): { /* neg eax */ tick(s,UINT32_C(0x22892),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x22894): { /* jmp 0x22898 */ tick(s,UINT32_C(0x22894),2); s->ip=UINT32_C(0x22898);return; }
case UINT32_C(0x22896): { /* mov eax, ecx */ tick(s,UINT32_C(0x22896),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x22898): { /* call 0x22b58 */ tick(s,UINT32_C(0x22898),5); uint32_t target=UINT32_C(0x22b58);push(s,UINT32_C(0x2289d),32);s->ip=target;return; }
case UINT32_C(0x2289d): { /* mov edx, eax */ tick(s,UINT32_C(0x2289d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2289f): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x2289f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x228a2): { /* test eax, eax */ tick(s,UINT32_C(0x228a2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x228a4): { /* jge 0x228c8 */ tick(s,UINT32_C(0x228a4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x228c8);return;} }
case UINT32_C(0x228a6): { /* mov ecx, eax */ tick(s,UINT32_C(0x228a6),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x228a8): { /* neg ecx */ tick(s,UINT32_C(0x228a8),2); uint32_t v=alu(s,2,0,s->r[1],32);s->r[1]=(v); }
case UINT32_C(0x228aa): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x228aa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x228ad): { /* mov dword ptr [ebp - 0x3c], ecx */ tick(s,UINT32_C(0x228ad),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x228b0): { /* jmp 0x228c8 */ tick(s,UINT32_C(0x228b0),2); s->ip=UINT32_C(0x228c8);return; }
case UINT32_C(0x228b2): { /* cmp dword ptr [ebp - 0x24], 2 */ tick(s,UINT32_C(0x228b2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x228b6): { /* jne 0x228c8 */ tick(s,UINT32_C(0x228b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x228c8);return;} }
case UINT32_C(0x228b8): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x228b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x228bb): { /* lea edx, [ebp - 0x44] */ tick(s,UINT32_C(0x228bb),3); s->r[2]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x228be): { /* neg eax */ tick(s,UINT32_C(0x228be),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x228c0): { /* call 0x22b58 */ tick(s,UINT32_C(0x228c0),5); uint32_t target=UINT32_C(0x22b58);push(s,UINT32_C(0x228c5),32);s->ip=target;return; }
case UINT32_C(0x228c5): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x228c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x228c8): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x228c8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x228cb): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x228cb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x228ce): { /* call 0x221ac */ tick(s,UINT32_C(0x228ce),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x228d3),32);s->ip=target;return; }
case UINT32_C(0x228d3): { /* mov edx, eax */ tick(s,UINT32_C(0x228d3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x228d5): { /* mov bh, al */ tick(s,UINT32_C(0x228d5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x228d7): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x228d7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x228da): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x228da),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x228dd): { /* call 0x221ac */ tick(s,UINT32_C(0x228dd),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x228e2),32);s->ip=target;return; }
case UINT32_C(0x228e2): { /* mov cl, byte ptr [0x69987] */ tick(s,UINT32_C(0x228e2),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69987))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x228e8): { /* mov bl, al */ tick(s,UINT32_C(0x228e8),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x228ea): { /* test cl, cl */ tick(s,UINT32_C(0x228ea),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x228ec): { /* je 0x2293b */ tick(s,UINT32_C(0x228ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2293b);return;} }
case UINT32_C(0x228ee): { /* test al, al */ tick(s,UINT32_C(0x228ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x228f0): { /* je 0x2293b */ tick(s,UINT32_C(0x228f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2293b);return;} }
case UINT32_C(0x228f2): { /* test dl, dl */ tick(s,UINT32_C(0x228f2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x228f4): { /* je 0x2293b */ tick(s,UINT32_C(0x228f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2293b);return;} }
case UINT32_C(0x228f6): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x228f6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x228fa): { /* jne 0x2293b */ tick(s,UINT32_C(0x228fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2293b);return;} }
case UINT32_C(0x228fc): { /* push 0x10 */ tick(s,UINT32_C(0x228fc),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x228fe): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x228fe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22901): { /* mov edx, 0xf000 */ tick(s,UINT32_C(0x22901),5); s->r[2]=(UINT32_C(0xf000)); }
case UINT32_C(0x22906): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x22906),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x22909): { /* mov ecx, edx */ tick(s,UINT32_C(0x22909),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2290b): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2290b),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2290e): { /* call 0x21e8c */ tick(s,UINT32_C(0x2290e),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x22913),32);s->ip=target;return; }
case UINT32_C(0x22913): { /* mov edx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x22913),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x22916): { /* dec esi */ tick(s,UINT32_C(0x22916),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x22917): { /* push edx */ tick(s,UINT32_C(0x22917),1); push(s,s->r[2],32); }
case UINT32_C(0x22918): { /* mov ebx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22918),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2291b): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2291b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x2291e): { /* push ebx */ tick(s,UINT32_C(0x2291e),1); push(s,s->r[3],32); }
case UINT32_C(0x2291f): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x2291f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22922): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x22922),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x22925): { /* push ecx */ tick(s,UINT32_C(0x22925),1); push(s,s->r[1],32); }
case UINT32_C(0x22926): { /* test al, al */ tick(s,UINT32_C(0x22926),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22928): { /* je 0x22931 */ tick(s,UINT32_C(0x22928),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22931);return;} }
case UINT32_C(0x2292a): { /* xor eax, eax */ tick(s,UINT32_C(0x2292a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2292c): { /* jmp 0x22a82 */ tick(s,UINT32_C(0x2292c),5); s->ip=UINT32_C(0x22a82);return; }
case UINT32_C(0x22931): { /* mov eax, 0xf000 */ tick(s,UINT32_C(0x22931),5); s->r[0]=(UINT32_C(0xf000)); }
case UINT32_C(0x22936): { /* jmp 0x22a82 */ tick(s,UINT32_C(0x22936),5); s->ip=UINT32_C(0x22a82);return; }
case UINT32_C(0x2293b): { /* test bl, bl */ tick(s,UINT32_C(0x2293b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2293d): { /* jne 0x22947 */ tick(s,UINT32_C(0x2293d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22947);return;} }
case UINT32_C(0x2293f): { /* test bh, bh */ tick(s,UINT32_C(0x2293f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22941): { /* je 0x22a09 */ tick(s,UINT32_C(0x22941),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22a09);return;} }
case UINT32_C(0x22947): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x22947),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2294b): { /* jne 0x22a09 */ tick(s,UINT32_C(0x2294b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a09);return;} }
case UINT32_C(0x22951): { /* push 0x76 */ tick(s,UINT32_C(0x22951),2); push(s,UINT32_C(0x76),32); }
case UINT32_C(0x22953): { /* mov eax, 5 */ tick(s,UINT32_C(0x22953),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x22958): { /* lea ebx, [ebp - 0x44] */ tick(s,UINT32_C(0x22958),3); s->r[3]=((UINT32_C(0xffffffbc) + s->r[5])); }
case UINT32_C(0x2295b): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2295b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x2295e): { /* xor edx, edx */ tick(s,UINT32_C(0x2295e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22960): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x22960),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x22965),32);s->ip=target;return; }
case UINT32_C(0x22965): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22965),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22968): { /* mov edi, eax */ tick(s,UINT32_C(0x22968),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2296a): { /* mov dword ptr [ebp - 0x40], eax */ tick(s,UINT32_C(0x2296a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2296d): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x2296d),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x22972): { /* dec ebx */ tick(s,UINT32_C(0x22972),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x22973): { /* mov edx, edi */ tick(s,UINT32_C(0x22973),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x22975): { /* call 0x25abc */ tick(s,UINT32_C(0x22975),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x2297a),32);s->ip=target;return; }
case UINT32_C(0x2297a): { /* mov esi, dword ptr [0x69804] */ tick(s,UINT32_C(0x2297a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x22980): { /* lea eax, [esi + 1] */ tick(s,UINT32_C(0x22980),3); s->r[0]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x22983): { /* mov edx, 0xf000 */ tick(s,UINT32_C(0x22983),5); s->r[2]=(UINT32_C(0xf000)); }
case UINT32_C(0x22988): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x22988),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x2298d): { /* mov eax, esi */ tick(s,UINT32_C(0x2298d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2298f): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2298f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x22992): { /* call 0x25b90 */ tick(s,UINT32_C(0x22992),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x22997),32);s->ip=target;return; }
case UINT32_C(0x22997): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22997),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2299c): { /* mov ecx, edx */ tick(s,UINT32_C(0x2299c),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2299e): { /* push 0x10 */ tick(s,UINT32_C(0x2299e),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x229a0): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x229a0),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x229a7): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x229a7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x229aa): { /* call 0x21e8c */ tick(s,UINT32_C(0x229aa),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x229af),32);s->ip=target;return; }
case UINT32_C(0x229af): { /* cmp dword ptr [ebp - 0xc], 0x10000 */ tick(s,UINT32_C(0x229af),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x10000),v=alu(s,2,a,b,32); }
case UINT32_C(0x229b6): { /* jg 0x229e7 */ tick(s,UINT32_C(0x229b6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x229e7);return;} }
case UINT32_C(0x229b8): { /* mov eax, 0x59 */ tick(s,UINT32_C(0x229b8),5); s->r[0]=(UINT32_C(0x59)); }
case UINT32_C(0x229bd): { /* mov edx, 0x8000 */ tick(s,UINT32_C(0x229bd),5); s->r[2]=(UINT32_C(0x8000)); }
case UINT32_C(0x229c2): { /* mov ebx, 9 */ tick(s,UINT32_C(0x229c2),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x229c7): { /* call 0x25b04 */ tick(s,UINT32_C(0x229c7),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x229cc),32);s->ip=target;return; }
case UINT32_C(0x229cc): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x229cc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x229d1): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x229d1),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x229d4): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x229d4),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x229db): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x229db),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x229df): { /* mov dword ptr [eax + 0x14], esi */ tick(s,UINT32_C(0x229df),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[6],32); }
case UINT32_C(0x229e2): { /* jmp 0x22a96 */ tick(s,UINT32_C(0x229e2),5); s->ip=UINT32_C(0x22a96);return; }
case UINT32_C(0x229e7): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x229e7),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x229ec): { /* mov ebx, 1 */ tick(s,UINT32_C(0x229ec),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x229f1): { /* mov edx, edi */ tick(s,UINT32_C(0x229f1),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x229f3): { /* call 0x25abc */ tick(s,UINT32_C(0x229f3),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x229f8),32);s->ip=target;return; }
case UINT32_C(0x229f8): { /* mov eax, 0xd */ tick(s,UINT32_C(0x229f8),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x229fd): { /* mov edx, esi */ tick(s,UINT32_C(0x229fd),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x229ff): { /* call 0x25b48 */ tick(s,UINT32_C(0x229ff),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x22a04),32);s->ip=target;return; }
case UINT32_C(0x22a04): { /* jmp 0x22a96 */ tick(s,UINT32_C(0x22a04),5); s->ip=UINT32_C(0x22a96);return; }
case UINT32_C(0x22a09): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x22a09),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22a10): { /* jne 0x22a60 */ tick(s,UINT32_C(0x22a10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22a60);return;} }
case UINT32_C(0x22a12): { /* test bl, bl */ tick(s,UINT32_C(0x22a12),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22a14): { /* je 0x22a60 */ tick(s,UINT32_C(0x22a14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a60);return;} }
case UINT32_C(0x22a16): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x22a16),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22a1a): { /* je 0x22a60 */ tick(s,UINT32_C(0x22a1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a60);return;} }
case UINT32_C(0x22a1c): { /* mov bl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x22a1c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22a1f): { /* test bl, bl */ tick(s,UINT32_C(0x22a1f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22a21): { /* je 0x22a3d */ tick(s,UINT32_C(0x22a21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a3d);return;} }
case UINT32_C(0x22a23): { /* cmp bl, 1 */ tick(s,UINT32_C(0x22a23),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x22a26): { /* je 0x22a3d */ tick(s,UINT32_C(0x22a26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a3d);return;} }
case UINT32_C(0x22a28): { /* test edi, edi */ tick(s,UINT32_C(0x22a28),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x22a2a): { /* je 0x22a3d */ tick(s,UINT32_C(0x22a2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a3d);return;} }
case UINT32_C(0x22a2c): { /* mov eax, 0x641c8 */ tick(s,UINT32_C(0x22a2c),5); s->r[0]=(UINT32_C(0x641c8)); }
case UINT32_C(0x22a31): { /* mov edx, 0x6b0 */ tick(s,UINT32_C(0x22a31),5); s->r[2]=(UINT32_C(0x6b0)); }
case UINT32_C(0x22a36): { /* call 0x1ab70 */ tick(s,UINT32_C(0x22a36),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x22a3b),32);s->ip=target;return; }
case UINT32_C(0x22a3b): { /* test eax, eax */ tick(s,UINT32_C(0x22a3b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22a3d): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22a3d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22a40): { /* lea edx, [eax - 1] */ tick(s,UINT32_C(0x22a40),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[0])); }
case UINT32_C(0x22a43): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x22a43),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22a46): { /* test eax, eax */ tick(s,UINT32_C(0x22a46),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22a48): { /* je 0x22a60 */ tick(s,UINT32_C(0x22a48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a60);return;} }
case UINT32_C(0x22a4a): { /* push 0x10 */ tick(s,UINT32_C(0x22a4a),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x22a4c): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22a4c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22a4f): { /* mov edx, 0xf000 */ tick(s,UINT32_C(0x22a4f),5); s->r[2]=(UINT32_C(0xf000)); }
case UINT32_C(0x22a54): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x22a54),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x22a57): { /* xor ecx, ecx */ tick(s,UINT32_C(0x22a57),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x22a59): { /* call 0x21e8c */ tick(s,UINT32_C(0x22a59),5); uint32_t target=UINT32_C(0x21e8c);push(s,UINT32_C(0x22a5e),32);s->ip=target;return; }
case UINT32_C(0x22a5e): { /* jmp 0x22a3d */ tick(s,UINT32_C(0x22a5e),2); s->ip=UINT32_C(0x22a3d);return; }
case UINT32_C(0x22a60): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x22a60),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x22a64): { /* jle 0x22a96 */ tick(s,UINT32_C(0x22a64),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22a96);return;} }
case UINT32_C(0x22a66): { /* mov ecx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x22a66),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x22a69): { /* push ecx */ tick(s,UINT32_C(0x22a69),1); push(s,s->r[1],32); }
case UINT32_C(0x22a6a): { /* mov esi, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x22a6a),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x22a6d): { /* push esi */ tick(s,UINT32_C(0x22a6d),1); push(s,s->r[6],32); }
case UINT32_C(0x22a6e): { /* mov edi, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x22a6e),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x22a71): { /* mov cl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x22a71),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22a74): { /* push edi */ tick(s,UINT32_C(0x22a74),1); push(s,s->r[7],32); }
case UINT32_C(0x22a75): { /* test cl, cl */ tick(s,UINT32_C(0x22a75),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22a77): { /* je 0x22a7d */ tick(s,UINT32_C(0x22a77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22a7d);return;} }
case UINT32_C(0x22a79): { /* xor eax, eax */ tick(s,UINT32_C(0x22a79),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22a7b): { /* jmp 0x22a82 */ tick(s,UINT32_C(0x22a7b),2); s->ip=UINT32_C(0x22a82);return; }
case UINT32_C(0x22a7d): { /* mov eax, 0xf000 */ tick(s,UINT32_C(0x22a7d),5); s->r[0]=(UINT32_C(0xf000)); }
case UINT32_C(0x22a82): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22a82),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22a85): { /* mov ebx, 0xf000 */ tick(s,UINT32_C(0x22a85),5); s->r[3]=(UINT32_C(0xf000)); }
case UINT32_C(0x22a8a): { /* push eax */ tick(s,UINT32_C(0x22a8a),1); push(s,s->r[0],32); }
case UINT32_C(0x22a8b): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x22a8b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x22a8e): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22a8e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22a91): { /* call 0x21ee4 */ tick(s,UINT32_C(0x22a91),5); uint32_t target=UINT32_C(0x21ee4);push(s,UINT32_C(0x22a96),32);s->ip=target;return; }
case UINT32_C(0x22a96): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x22a96),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x22a99): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x22a99),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x22a9c): { /* cmp eax, edx */ tick(s,UINT32_C(0x22a9c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x22a9e): { /* je 0x22aa5 */ tick(s,UINT32_C(0x22a9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22aa5);return;} }
case UINT32_C(0x22aa0): { /* call 0x20260 */ tick(s,UINT32_C(0x22aa0),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x22aa5),32);s->ip=target;return; }
case UINT32_C(0x22aa5): { /* mov ebx, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x22aa5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x22aa8): { /* test ebx, ebx */ tick(s,UINT32_C(0x22aa8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x22aaa): { /* je 0x22ab8 */ tick(s,UINT32_C(0x22aaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22ab8);return;} }
case UINT32_C(0x22aac): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x22aac),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x22ab1): { /* mov edx, ebx */ tick(s,UINT32_C(0x22ab1),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x22ab3): { /* call 0x22af8 */ tick(s,UINT32_C(0x22ab3),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x22ab8),32);s->ip=target;return; }
case UINT32_C(0x22ab8): { /* mov ecx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x22ab8),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x22abb): { /* test ecx, ecx */ tick(s,UINT32_C(0x22abb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x22abd): { /* je 0x22acb */ tick(s,UINT32_C(0x22abd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22acb);return;} }
case UINT32_C(0x22abf): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x22abf),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x22ac4): { /* mov edx, ecx */ tick(s,UINT32_C(0x22ac4),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x22ac6): { /* call 0x22af8 */ tick(s,UINT32_C(0x22ac6),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x22acb),32);s->ip=target;return; }
case UINT32_C(0x22acb): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x22acb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x22ace): { /* cmp eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x22ace),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ad4): { /* jne 0x22aef */ tick(s,UINT32_C(0x22ad4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22aef);return;} }
case UINT32_C(0x22ad6): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x22ad6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x22ada): { /* je 0x22aef */ tick(s,UINT32_C(0x22ada),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22aef);return;} }
case UINT32_C(0x22adc): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22adc),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22adf): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x22adf),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x22ae4): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x22ae4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x22ae7): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x22ae7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x22aea): { /* call 0x25abc */ tick(s,UINT32_C(0x22aea),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x22aef),32);s->ip=target;return; }
case UINT32_C(0x22aef): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x22aef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x22af2): { /* mov esp, ebp */ tick(s,UINT32_C(0x22af2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22af4): { /* pop ebp */ tick(s,UINT32_C(0x22af4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22af5): { /* pop edi */ tick(s,UINT32_C(0x22af5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22af6): { /* pop esi */ tick(s,UINT32_C(0x22af6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22af7): { /* ret  */ tick(s,UINT32_C(0x22af7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22af8): { /* push ebx */ tick(s,UINT32_C(0x22af8),1); push(s,s->r[3],32); }
case UINT32_C(0x22af9): { /* push ebp */ tick(s,UINT32_C(0x22af9),1); push(s,s->r[5],32); }
case UINT32_C(0x22afa): { /* mov ebp, esp */ tick(s,UINT32_C(0x22afa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x22afc): { /* mov ebx, eax */ tick(s,UINT32_C(0x22afc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x22afe): { /* call 0x25a48 */ tick(s,UINT32_C(0x22afe),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x22b03),32);s->ip=target;return; }
case UINT32_C(0x22b03): { /* cmp ebx, 0x21 */ tick(s,UINT32_C(0x22b03),3); uint32_t a=s->r[3],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x22b06): { /* jne 0x22b0f */ tick(s,UINT32_C(0x22b06),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22b0f);return;} }
case UINT32_C(0x22b08): { /* mov edx, 4 */ tick(s,UINT32_C(0x22b08),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x22b0d): { /* jmp 0x22b14 */ tick(s,UINT32_C(0x22b0d),2); s->ip=UINT32_C(0x22b14);return; }
case UINT32_C(0x22b0f): { /* mov edx, 0xfffffffc */ tick(s,UINT32_C(0x22b0f),5); s->r[2]=(UINT32_C(0xfffffffc)); }
case UINT32_C(0x22b14): { /* mov ebx, dword ptr [0x6987c] */ tick(s,UINT32_C(0x22b14),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x22b1a): { /* add ebx, edx */ tick(s,UINT32_C(0x22b1a),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22b1c): { /* mov ah, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x22b1c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22b22): { /* mov dword ptr [0x6987c], ebx */ tick(s,UINT32_C(0x22b22),6); wr(s,(sb(s,3)+(UINT32_C(0x6987c))),s->r[3],32); }
case UINT32_C(0x22b28): { /* test ah, ah */ tick(s,UINT32_C(0x22b28),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22b2a): { /* je 0x22b52 */ tick(s,UINT32_C(0x22b2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22b52);return;} }
case UINT32_C(0x22b2c): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x22b2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22b33): { /* je 0x22b52 */ tick(s,UINT32_C(0x22b33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22b52);return;} }
case UINT32_C(0x22b35): { /* mov eax, 0xcc */ tick(s,UINT32_C(0x22b35),5); s->r[0]=(UINT32_C(0xcc)); }
case UINT32_C(0x22b3a): { /* xor edx, edx */ tick(s,UINT32_C(0x22b3a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22b3c): { /* call 0x25be4 */ tick(s,UINT32_C(0x22b3c),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x22b41),32);s->ip=target;return; }
case UINT32_C(0x22b41): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22b41),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22b47): { /* mov bx, word ptr [0x6987c] */ tick(s,UINT32_C(0x22b47),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6987c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22b4e): { /* mov word ptr [edx + 0xc], bx */ tick(s,UINT32_C(0x22b4e),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22b52): { /* pop ebp */ tick(s,UINT32_C(0x22b52),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22b53): { /* pop ebx */ tick(s,UINT32_C(0x22b53),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22b54): { /* ret  */ tick(s,UINT32_C(0x22b54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22b58): { /* push ebx */ tick(s,UINT32_C(0x22b58),1); push(s,s->r[3],32); }
case UINT32_C(0x22b59): { /* push ecx */ tick(s,UINT32_C(0x22b59),1); push(s,s->r[1],32); }
case UINT32_C(0x22b5a): { /* push esi */ tick(s,UINT32_C(0x22b5a),1); push(s,s->r[6],32); }
case UINT32_C(0x22b5b): { /* push edi */ tick(s,UINT32_C(0x22b5b),1); push(s,s->r[7],32); }
case UINT32_C(0x22b5c): { /* push ebp */ tick(s,UINT32_C(0x22b5c),1); push(s,s->r[5],32); }
case UINT32_C(0x22b5d): { /* mov ebp, esp */ tick(s,UINT32_C(0x22b5d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x22b5f): { /* sub esp, 4 */ tick(s,UINT32_C(0x22b5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22b62): { /* mov edi, eax */ tick(s,UINT32_C(0x22b62),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x22b64): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x22b64),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22b67): { /* push 1 */ tick(s,UINT32_C(0x22b67),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x22b69): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x22b69),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x22b6e): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22b6e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22b71): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x22b71),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x22b77): { /* xor edx, edx */ tick(s,UINT32_C(0x22b77),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22b79): { /* call 0x3c990 */ tick(s,UINT32_C(0x22b79),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x22b7e),32);s->ip=target;return; }
case UINT32_C(0x22b7e): { /* mov edx, eax */ tick(s,UINT32_C(0x22b7e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22b80): { /* mov esi, eax */ tick(s,UINT32_C(0x22b80),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x22b82): { /* test eax, eax */ tick(s,UINT32_C(0x22b82),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22b84): { /* jge 0x22bc9 */ tick(s,UINT32_C(0x22b84),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x22bc9);return;} }
case UINT32_C(0x22b86): { /* test edi, edi */ tick(s,UINT32_C(0x22b86),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x22b88): { /* jge 0x22bac */ tick(s,UINT32_C(0x22b88),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x22bac);return;} }
case UINT32_C(0x22b8a): { /* push 1 */ tick(s,UINT32_C(0x22b8a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x22b8c): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22b8c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22b8f): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x22b8f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x22b95): { /* xor eax, eax */ tick(s,UINT32_C(0x22b95),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22b97): { /* xor edx, edx */ tick(s,UINT32_C(0x22b97),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22b99): { /* call 0x3c990 */ tick(s,UINT32_C(0x22b99),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x22b9e),32);s->ip=target;return; }
case UINT32_C(0x22b9e): { /* mov edx, eax */ tick(s,UINT32_C(0x22b9e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22ba0): { /* mov edi, eax */ tick(s,UINT32_C(0x22ba0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x22ba2): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x22ba2),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x22ba7): { /* call 0x22af8 */ tick(s,UINT32_C(0x22ba7),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x22bac),32);s->ip=target;return; }
case UINT32_C(0x22bac): { /* neg esi */ tick(s,UINT32_C(0x22bac),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x22bae): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x22bae),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x22bb3): { /* mov edx, esi */ tick(s,UINT32_C(0x22bb3),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x22bb5): { /* call 0x22af8 */ tick(s,UINT32_C(0x22bb5),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x22bba),32);s->ip=target;return; }
case UINT32_C(0x22bba): { /* mov eax, edi */ tick(s,UINT32_C(0x22bba),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22bbc): { /* mov edx, esi */ tick(s,UINT32_C(0x22bbc),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x22bbe): { /* call 0x20260 */ tick(s,UINT32_C(0x22bbe),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x22bc3),32);s->ip=target;return; }
case UINT32_C(0x22bc3): { /* mov eax, esi */ tick(s,UINT32_C(0x22bc3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x22bc5): { /* neg eax */ tick(s,UINT32_C(0x22bc5),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x22bc7): { /* jmp 0x22be2 */ tick(s,UINT32_C(0x22bc7),2); s->ip=UINT32_C(0x22be2);return; }
case UINT32_C(0x22bc9): { /* test edi, edi */ tick(s,UINT32_C(0x22bc9),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x22bcb): { /* jge 0x22bd9 */ tick(s,UINT32_C(0x22bcb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x22bd9);return;} }
case UINT32_C(0x22bcd): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x22bcd),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x22bd2): { /* call 0x22af8 */ tick(s,UINT32_C(0x22bd2),5); uint32_t target=UINT32_C(0x22af8);push(s,UINT32_C(0x22bd7),32);s->ip=target;return; }
case UINT32_C(0x22bd7): { /* jmp 0x22be0 */ tick(s,UINT32_C(0x22bd7),2); s->ip=UINT32_C(0x22be0);return; }
case UINT32_C(0x22bd9): { /* mov eax, edi */ tick(s,UINT32_C(0x22bd9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22bdb): { /* call 0x20260 */ tick(s,UINT32_C(0x22bdb),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x22be0),32);s->ip=target;return; }
case UINT32_C(0x22be0): { /* mov eax, esi */ tick(s,UINT32_C(0x22be0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x22be2): { /* mov esp, ebp */ tick(s,UINT32_C(0x22be2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22be4): { /* pop ebp */ tick(s,UINT32_C(0x22be4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22be5): { /* pop edi */ tick(s,UINT32_C(0x22be5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22be6): { /* pop esi */ tick(s,UINT32_C(0x22be6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22be7): { /* pop ecx */ tick(s,UINT32_C(0x22be7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x22be8): { /* pop ebx */ tick(s,UINT32_C(0x22be8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22be9): { /* ret  */ tick(s,UINT32_C(0x22be9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22bec): { /* push ebx */ tick(s,UINT32_C(0x22bec),1); push(s,s->r[3],32); }
case UINT32_C(0x22bed): { /* push ecx */ tick(s,UINT32_C(0x22bed),1); push(s,s->r[1],32); }
case UINT32_C(0x22bee): { /* push esi */ tick(s,UINT32_C(0x22bee),1); push(s,s->r[6],32); }
case UINT32_C(0x22bef): { /* push edi */ tick(s,UINT32_C(0x22bef),1); push(s,s->r[7],32); }
case UINT32_C(0x22bf0): { /* push ebp */ tick(s,UINT32_C(0x22bf0),1); push(s,s->r[5],32); }
case UINT32_C(0x22bf1): { /* mov ebp, esp */ tick(s,UINT32_C(0x22bf1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x22bf3): { /* sub esp, 0xc */ tick(s,UINT32_C(0x22bf3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x22bf6): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x22bf6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22bf9): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x22bf9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x22bfc): { /* cmp byte ptr [eax], 0x9f */ tick(s,UINT32_C(0x22bfc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x22bff): { /* jne 0x22c1d */ tick(s,UINT32_C(0x22bff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22c1d);return;} }
case UINT32_C(0x22c01): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22c01),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22c04): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x22c04),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x22c0a): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x22c0a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x22c0d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x22c0d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22c0f): { /* call 0x1b130 */ tick(s,UINT32_C(0x22c0f),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x22c14),32);s->ip=target;return; }
case UINT32_C(0x22c14): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22c14),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22c17): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x22c17),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x22c1a): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x22c1a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22c1d): { /* mov esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22c1d),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22c20): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22c20),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22c23): { /* mov esi, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x22c23),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x22c26): { /* call 0x21d90 */ tick(s,UINT32_C(0x22c26),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x22c2b),32);s->ip=target;return; }
case UINT32_C(0x22c2b): { /* mov edx, eax */ tick(s,UINT32_C(0x22c2b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22c2d): { /* mov edi, eax */ tick(s,UINT32_C(0x22c2d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x22c2f): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x22c2f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22c31): { /* cmp bl, 0x9f */ tick(s,UINT32_C(0x22c31),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x22c34): { /* jne 0x22c3b */ tick(s,UINT32_C(0x22c34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22c3b);return;} }
case UINT32_C(0x22c36): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x22c36),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x22c39): { /* jmp 0x22c2f */ tick(s,UINT32_C(0x22c39),2); s->ip=UINT32_C(0x22c2f);return; }
case UINT32_C(0x22c3b): { /* cmp bl, 0xa0 */ tick(s,UINT32_C(0x22c3b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22c3e): { /* jne 0x22c47 */ tick(s,UINT32_C(0x22c3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22c47);return;} }
case UINT32_C(0x22c40): { /* mov eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x22c40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x22c45): { /* jmp 0x22c4c */ tick(s,UINT32_C(0x22c45),2); s->ip=UINT32_C(0x22c4c);return; }
case UINT32_C(0x22c47): { /* mov eax, dword ptr [0x694a0] */ tick(s,UINT32_C(0x22c47),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x22c4c): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x22c4c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x22c4f): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22c4f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22c52): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x22c52),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22c54): { /* cmp cl, 0x73 */ tick(s,UINT32_C(0x22c54),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x22c57): { /* je 0x22fcf */ tick(s,UINT32_C(0x22c57),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22fcf);return;} }
case UINT32_C(0x22c5d): { /* cmp cl, 0x9f */ tick(s,UINT32_C(0x22c5d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x22c60): { /* je 0x22fcf */ tick(s,UINT32_C(0x22c60),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22fcf);return;} }
case UINT32_C(0x22c66): { /* mov ebx, 4 */ tick(s,UINT32_C(0x22c66),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x22c6b): { /* mov edx, esi */ tick(s,UINT32_C(0x22c6b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x22c6d): { /* mov eax, esi */ tick(s,UINT32_C(0x22c6d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x22c6f): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x22c6f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x22c72): { /* idiv ebx */ tick(s,UINT32_C(0x22c72),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x22c74): { /* test edx, edx */ tick(s,UINT32_C(0x22c74),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x22c76): { /* je 0x22cb2 */ tick(s,UINT32_C(0x22c76),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22cb2);return;} }
case UINT32_C(0x22c78): { /* sub ebx, edx */ tick(s,UINT32_C(0x22c78),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22c7a): { /* and ebx, 2 */ tick(s,UINT32_C(0x22c7a),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22c7d): { /* je 0x22cb2 */ tick(s,UINT32_C(0x22c7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22cb2);return;} }
case UINT32_C(0x22c7f): { /* cmp byte ptr [0x6a5c3], 0 */ tick(s,UINT32_C(0x22c7f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22c86): { /* je 0x22c96 */ tick(s,UINT32_C(0x22c86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22c96);return;} }
case UINT32_C(0x22c88): { /* cmp byte ptr [0x69d90], 0 */ tick(s,UINT32_C(0x22c88),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69d90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22c8f): { /* je 0x22c96 */ tick(s,UINT32_C(0x22c8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22c96);return;} }
case UINT32_C(0x22c91): { /* cmp esi, 4 */ tick(s,UINT32_C(0x22c91),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x22c94): { /* jl 0x22c9d */ tick(s,UINT32_C(0x22c94),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x22c9d);return;} }
case UINT32_C(0x22c96): { /* mov eax, 1 */ tick(s,UINT32_C(0x22c96),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x22c9b): { /* jmp 0x22c9f */ tick(s,UINT32_C(0x22c9b),2); s->ip=UINT32_C(0x22c9f);return; }
case UINT32_C(0x22c9d): { /* xor eax, eax */ tick(s,UINT32_C(0x22c9d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22c9f): { /* test eax, eax */ tick(s,UINT32_C(0x22c9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22ca1): { /* je 0x22cb2 */ tick(s,UINT32_C(0x22ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22cb2);return;} }
case UINT32_C(0x22ca3): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x22ca3),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x22ca8): { /* mov edx, 8 */ tick(s,UINT32_C(0x22ca8),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x22cad): { /* call 0x25abc */ tick(s,UINT32_C(0x22cad),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x22cb2),32);s->ip=target;return; }
case UINT32_C(0x22cb2): { /* cmp esi, 1 */ tick(s,UINT32_C(0x22cb2),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22cb5): { /* je 0x22cc5 */ tick(s,UINT32_C(0x22cb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22cc5);return;} }
case UINT32_C(0x22cb7): { /* cmp esi, 2 */ tick(s,UINT32_C(0x22cb7),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x22cba): { /* je 0x22cc5 */ tick(s,UINT32_C(0x22cba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22cc5);return;} }
case UINT32_C(0x22cbc): { /* cmp esi, 4 */ tick(s,UINT32_C(0x22cbc),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x22cbf): { /* jne 0x22efe */ tick(s,UINT32_C(0x22cbf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22efe);return;} }
case UINT32_C(0x22cc5): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22cc5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22cc8): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x22cc8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22cca): { /* cmp dl, 0xd */ tick(s,UINT32_C(0x22cca),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x22ccd): { /* jne 0x22d63 */ tick(s,UINT32_C(0x22ccd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d63);return;} }
case UINT32_C(0x22cd3): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22cd3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22cd6): { /* mov ebx, 1 */ tick(s,UINT32_C(0x22cd6),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x22cdb): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22cdb),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22cde): { /* mov eax, edi */ tick(s,UINT32_C(0x22cde),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22ce0): { /* call 0x1b130 */ tick(s,UINT32_C(0x22ce0),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x22ce5),32);s->ip=target;return; }
case UINT32_C(0x22ce5): { /* mov bl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x22ce5),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22ceb): { /* mov edi, eax */ tick(s,UINT32_C(0x22ceb),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x22ced): { /* mov edx, eax */ tick(s,UINT32_C(0x22ced),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22cef): { /* test bl, bl */ tick(s,UINT32_C(0x22cef),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22cf1): { /* jne 0x22d21 */ tick(s,UINT32_C(0x22cf1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d21);return;} }
case UINT32_C(0x22cf3): { /* cmp eax, 9 */ tick(s,UINT32_C(0x22cf3),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x22cf6): { /* jl 0x22d21 */ tick(s,UINT32_C(0x22cf6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x22d21);return;} }
case UINT32_C(0x22cf8): { /* push 1 */ tick(s,UINT32_C(0x22cf8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x22cfa): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x22cfa),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x22cff): { /* lea ebx, [ebp - 0xc] */ tick(s,UINT32_C(0x22cff),3); s->r[3]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x22d02): { /* mov ecx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x22d02),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x22d08): { /* xor edx, edi */ tick(s,UINT32_C(0x22d08),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22d0a): { /* call 0x3c990 */ tick(s,UINT32_C(0x22d0a),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x22d0f),32);s->ip=target;return; }
case UINT32_C(0x22d0f): { /* mov ecx, eax */ tick(s,UINT32_C(0x22d0f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x22d11): { /* mov ebx, edi */ tick(s,UINT32_C(0x22d11),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x22d13): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x22d13),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x22d18): { /* mov edx, ecx */ tick(s,UINT32_C(0x22d18),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x22d1a): { /* call 0x25a80 */ tick(s,UINT32_C(0x22d1a),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x22d1f),32);s->ip=target;return; }
case UINT32_C(0x22d1f): { /* mov edx, ecx */ tick(s,UINT32_C(0x22d1f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x22d21): { /* cmp esi, 1 */ tick(s,UINT32_C(0x22d21),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22d24): { /* jne 0x22d2d */ tick(s,UINT32_C(0x22d24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d2d);return;} }
case UINT32_C(0x22d26): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x22d26),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x22d2b): { /* jmp 0x22d3b */ tick(s,UINT32_C(0x22d2b),2); s->ip=UINT32_C(0x22d3b);return; }
case UINT32_C(0x22d2d): { /* cmp esi, 2 */ tick(s,UINT32_C(0x22d2d),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x22d30): { /* jne 0x22d39 */ tick(s,UINT32_C(0x22d30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d39);return;} }
case UINT32_C(0x22d32): { /* mov ebx, 0x80 */ tick(s,UINT32_C(0x22d32),5); s->r[3]=(UINT32_C(0x80)); }
case UINT32_C(0x22d37): { /* jmp 0x22d3b */ tick(s,UINT32_C(0x22d37),2); s->ip=UINT32_C(0x22d3b);return; }
case UINT32_C(0x22d39): { /* xor ebx, ebx */ tick(s,UINT32_C(0x22d39),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22d3b): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x22d3b),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x22d40): { /* or bl, 2 */ tick(s,UINT32_C(0x22d40),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22d43): { /* call 0x25b04 */ tick(s,UINT32_C(0x22d43),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x22d48),32);s->ip=target;return; }
case UINT32_C(0x22d48): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22d48),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22d4d): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x22d4d),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x22d54): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x22d54),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x22d5b): { /* mov esp, ebp */ tick(s,UINT32_C(0x22d5b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22d5d): { /* pop ebp */ tick(s,UINT32_C(0x22d5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22d5e): { /* pop edi */ tick(s,UINT32_C(0x22d5e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22d5f): { /* pop esi */ tick(s,UINT32_C(0x22d5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22d60): { /* pop ecx */ tick(s,UINT32_C(0x22d60),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x22d61): { /* pop ebx */ tick(s,UINT32_C(0x22d61),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22d62): { /* ret  */ tick(s,UINT32_C(0x22d62),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22d63): { /* cmp dl, 0x76 */ tick(s,UINT32_C(0x22d63),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x22d66): { /* jne 0x22d7a */ tick(s,UINT32_C(0x22d66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d7a);return;} }
case UINT32_C(0x22d68): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22d68),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22d6b): { /* mov ebx, 9 */ tick(s,UINT32_C(0x22d6b),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x22d70): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22d70),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22d73): { /* mov eax, edi */ tick(s,UINT32_C(0x22d73),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22d75): { /* jmp 0x22ed9 */ tick(s,UINT32_C(0x22d75),5); s->ip=UINT32_C(0x22ed9);return; }
case UINT32_C(0x22d7a): { /* cmp dl, 2 */ tick(s,UINT32_C(0x22d7a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22d7d): { /* je 0x22d8b */ tick(s,UINT32_C(0x22d7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22d8b);return;} }
case UINT32_C(0x22d7f): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x22d7f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x22d82): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x22d82),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22d85): { /* jne 0x22ebe */ tick(s,UINT32_C(0x22d85),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22ebe);return;} }
case UINT32_C(0x22d8b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x22d8b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x22d8e): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x22d8e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22d91): { /* jne 0x22d97 */ tick(s,UINT32_C(0x22d91),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22d97);return;} }
case UINT32_C(0x22d93): { /* mov edi, eax */ tick(s,UINT32_C(0x22d93),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x22d95): { /* jmp 0x22d9a */ tick(s,UINT32_C(0x22d95),2); s->ip=UINT32_C(0x22d9a);return; }
case UINT32_C(0x22d97): { /* mov edi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x22d97),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x22d9a): { /* cmp esi, 1 */ tick(s,UINT32_C(0x22d9a),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22d9d): { /* jne 0x22da6 */ tick(s,UINT32_C(0x22d9d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22da6);return;} }
case UINT32_C(0x22d9f): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x22d9f),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x22da4): { /* jmp 0x22db4 */ tick(s,UINT32_C(0x22da4),2); s->ip=UINT32_C(0x22db4);return; }
case UINT32_C(0x22da6): { /* cmp esi, 2 */ tick(s,UINT32_C(0x22da6),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x22da9): { /* jne 0x22db2 */ tick(s,UINT32_C(0x22da9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22db2);return;} }
case UINT32_C(0x22dab): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x22dab),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x22db0): { /* jmp 0x22db4 */ tick(s,UINT32_C(0x22db0),2); s->ip=UINT32_C(0x22db4);return; }
case UINT32_C(0x22db2): { /* xor eax, eax */ tick(s,UINT32_C(0x22db2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22db4): { /* or al, 2 */ tick(s,UINT32_C(0x22db4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22db6): { /* xor edx, edx */ tick(s,UINT32_C(0x22db6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22db8): { /* mov ebx, eax */ tick(s,UINT32_C(0x22db8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x22dba): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x22dba),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x22dbf): { /* call 0x25b04 */ tick(s,UINT32_C(0x22dbf),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x22dc4),32);s->ip=target;return; }
case UINT32_C(0x22dc4): { /* mov dh, byte ptr [edi + 3] */ tick(s,UINT32_C(0x22dc4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22dc7): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x22dc7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x22dca): { /* je 0x22dd5 */ tick(s,UINT32_C(0x22dca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22dd5);return;} }
case UINT32_C(0x22dcc): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x22dcc),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x22dcf): { /* jne 0x22e5e */ tick(s,UINT32_C(0x22dcf),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22e5e);return;} }
case UINT32_C(0x22dd5): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22dd5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22dda): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x22dda),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x22de1): { /* mov bh, byte ptr [edi + 4] */ tick(s,UINT32_C(0x22de1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22de4): { /* test bh, bh */ tick(s,UINT32_C(0x22de4),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22de6): { /* je 0x22df9 */ tick(s,UINT32_C(0x22de6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22df9);return;} }
case UINT32_C(0x22de8): { /* xor eax, eax */ tick(s,UINT32_C(0x22de8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22dea): { /* mov edx, dword ptr [0x69878] */ tick(s,UINT32_C(0x22dea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x22df0): { /* mov al, bh */ tick(s,UINT32_C(0x22df0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22df2): { /* shl edx, 5 */ tick(s,UINT32_C(0x22df2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x22df5): { /* or eax, edx */ tick(s,UINT32_C(0x22df5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22df7): { /* jmp 0x22dfe */ tick(s,UINT32_C(0x22df7),2); s->ip=UINT32_C(0x22dfe);return; }
case UINT32_C(0x22df9): { /* mov eax, dword ptr [0x69878] */ tick(s,UINT32_C(0x22df9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x22dfe): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22dfe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22e04): { /* mov word ptr [edx + 0xe], ax */ tick(s,UINT32_C(0x22e04),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22e08): { /* mov al, byte ptr [edi + 0x10] */ tick(s,UINT32_C(0x22e08),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22e0b): { /* xor ah, ah */ tick(s,UINT32_C(0x22e0b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22e0d): { /* shl eax, 5 */ tick(s,UINT32_C(0x22e0d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x22e10): { /* mov bx, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x22e10),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22e14): { /* and ah, 0xf */ tick(s,UINT32_C(0x22e14),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22e17): { /* xor al, al */ tick(s,UINT32_C(0x22e17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22e19): { /* or ebx, eax */ tick(s,UINT32_C(0x22e19),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22e1b): { /* mov word ptr [edx + 0xe], bx */ tick(s,UINT32_C(0x22e1b),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22e1f): { /* cmp byte ptr [edi + 3], 0x10 */ tick(s,UINT32_C(0x22e1f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x22e23): { /* jne 0x22e2c */ tick(s,UINT32_C(0x22e23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22e2c);return;} }
case UINT32_C(0x22e25): { /* mov eax, dword ptr [0x69868] */ tick(s,UINT32_C(0x22e25),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69868))),32)); }
case UINT32_C(0x22e2a): { /* jmp 0x22e33 */ tick(s,UINT32_C(0x22e2a),2); s->ip=UINT32_C(0x22e33);return; }
case UINT32_C(0x22e2c): { /* mov eax, dword ptr [0x6986c] */ tick(s,UINT32_C(0x22e2c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32)); }
case UINT32_C(0x22e31): { /* neg eax */ tick(s,UINT32_C(0x22e31),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x22e33): { /* mov edx, dword ptr [edi + 8] */ tick(s,UINT32_C(0x22e33),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x22e36): { /* mov ch, byte ptr [0x6bb74] */ tick(s,UINT32_C(0x22e36),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22e3c): { /* add edx, eax */ tick(s,UINT32_C(0x22e3c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x22e3e): { /* test ch, ch */ tick(s,UINT32_C(0x22e3e),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x22e40): { /* je 0x22e49 */ tick(s,UINT32_C(0x22e40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22e49);return;} }
case UINT32_C(0x22e42): { /* mov eax, dword ptr [0x6987c] */ tick(s,UINT32_C(0x22e42),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6987c))),32)); }
case UINT32_C(0x22e47): { /* jmp 0x22e4b */ tick(s,UINT32_C(0x22e47),2); s->ip=UINT32_C(0x22e4b);return; }
case UINT32_C(0x22e49): { /* xor eax, eax */ tick(s,UINT32_C(0x22e49),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22e4b): { /* add eax, edx */ tick(s,UINT32_C(0x22e4b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22e4d): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22e4d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22e53): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x22e53),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x22e56): { /* mov esp, ebp */ tick(s,UINT32_C(0x22e56),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22e58): { /* pop ebp */ tick(s,UINT32_C(0x22e58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22e59): { /* pop edi */ tick(s,UINT32_C(0x22e59),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22e5a): { /* pop esi */ tick(s,UINT32_C(0x22e5a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22e5b): { /* pop ecx */ tick(s,UINT32_C(0x22e5b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x22e5c): { /* pop ebx */ tick(s,UINT32_C(0x22e5c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22e5d): { /* ret  */ tick(s,UINT32_C(0x22e5d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22e5e): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22e5e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22e64): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x22e64),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x22e67): { /* mov dword ptr [edx + 0x18], eax */ tick(s,UINT32_C(0x22e67),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),s->r[0],32); }
case UINT32_C(0x22e6a): { /* mov al, byte ptr [edi + 3] */ tick(s,UINT32_C(0x22e6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22e6d): { /* cmp al, 0xc */ tick(s,UINT32_C(0x22e6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x22e6f): { /* jne 0x22e78 */ tick(s,UINT32_C(0x22e6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22e78);return;} }
case UINT32_C(0x22e71): { /* mov eax, 0x2000 */ tick(s,UINT32_C(0x22e71),5); s->r[0]=(UINT32_C(0x2000)); }
case UINT32_C(0x22e76): { /* jmp 0x22e88 */ tick(s,UINT32_C(0x22e76),2); s->ip=UINT32_C(0x22e88);return; }
case UINT32_C(0x22e78): { /* cmp al, 0xd */ tick(s,UINT32_C(0x22e78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x22e7a): { /* jne 0x22e83 */ tick(s,UINT32_C(0x22e7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22e83);return;} }
case UINT32_C(0x22e7c): { /* mov eax, 0x4000 */ tick(s,UINT32_C(0x22e7c),5); s->r[0]=(UINT32_C(0x4000)); }
case UINT32_C(0x22e81): { /* jmp 0x22e88 */ tick(s,UINT32_C(0x22e81),2); s->ip=UINT32_C(0x22e88);return; }
case UINT32_C(0x22e83): { /* xor eax, eax */ tick(s,UINT32_C(0x22e83),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x22e85): { /* mov al, byte ptr [edi + 4] */ tick(s,UINT32_C(0x22e85),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22e88): { /* mov edx, eax */ tick(s,UINT32_C(0x22e88),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22e8a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22e8a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22e8f): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x22e8f),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22e93): { /* test byte ptr [edi + 0x10], 0x7f */ tick(s,UINT32_C(0x22e93),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8); }
case UINT32_C(0x22e97): { /* je 0x22eaa */ tick(s,UINT32_C(0x22e97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22eaa);return;} }
case UINT32_C(0x22e99): { /* mov eax, 0x641c8 */ tick(s,UINT32_C(0x22e99),5); s->r[0]=(UINT32_C(0x641c8)); }
case UINT32_C(0x22e9e): { /* mov edx, 0x766 */ tick(s,UINT32_C(0x22e9e),5); s->r[2]=(UINT32_C(0x766)); }
case UINT32_C(0x22ea3): { /* call 0x1ab70 */ tick(s,UINT32_C(0x22ea3),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x22ea8),32);s->ip=target;return; }
case UINT32_C(0x22ea8): { /* test eax, eax */ tick(s,UINT32_C(0x22ea8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x22eaa): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22eaa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22eb0): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x22eb0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x22eb3): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x22eb3),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x22eb6): { /* mov esp, ebp */ tick(s,UINT32_C(0x22eb6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22eb8): { /* pop ebp */ tick(s,UINT32_C(0x22eb8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22eb9): { /* pop edi */ tick(s,UINT32_C(0x22eb9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22eba): { /* pop esi */ tick(s,UINT32_C(0x22eba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22ebb): { /* pop ecx */ tick(s,UINT32_C(0x22ebb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x22ebc): { /* pop ebx */ tick(s,UINT32_C(0x22ebc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22ebd): { /* ret  */ tick(s,UINT32_C(0x22ebd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22ebe): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x22ebe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22ec5): { /* je 0x22ecf */ tick(s,UINT32_C(0x22ec5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22ecf);return;} }
case UINT32_C(0x22ec7): { /* cmp byte ptr [edi], 0x1e */ tick(s,UINT32_C(0x22ec7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x22eca): { /* jne 0x22ecf */ tick(s,UINT32_C(0x22eca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22ecf);return;} }
case UINT32_C(0x22ecc): { /* mov byte ptr [edi], 0x10 */ tick(s,UINT32_C(0x22ecc),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x10),8); }
case UINT32_C(0x22ecf): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22ecf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22ed2): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22ed2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22ed5): { /* mov eax, edi */ tick(s,UINT32_C(0x22ed5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22ed7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x22ed7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x22ed9): { /* call 0x1b130 */ tick(s,UINT32_C(0x22ed9),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x22ede),32);s->ip=target;return; }
case UINT32_C(0x22ede): { /* mov edx, eax */ tick(s,UINT32_C(0x22ede),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22ee0): { /* mov eax, 0x21 */ tick(s,UINT32_C(0x22ee0),5); s->r[0]=(UINT32_C(0x21)); }
case UINT32_C(0x22ee5): { /* call 0x25a48 */ tick(s,UINT32_C(0x22ee5),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x22eea),32);s->ip=target;return; }
case UINT32_C(0x22eea): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22eea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22eef): { /* mov edx, esi */ tick(s,UINT32_C(0x22eef),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x22ef1): { /* call 0x1b108 */ tick(s,UINT32_C(0x22ef1),5); uint32_t target=UINT32_C(0x1b108);push(s,UINT32_C(0x22ef6),32);s->ip=target;return; }
case UINT32_C(0x22ef6): { /* mov esp, ebp */ tick(s,UINT32_C(0x22ef6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22ef8): { /* pop ebp */ tick(s,UINT32_C(0x22ef8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22ef9): { /* pop edi */ tick(s,UINT32_C(0x22ef9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22efa): { /* pop esi */ tick(s,UINT32_C(0x22efa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22efb): { /* pop ecx */ tick(s,UINT32_C(0x22efb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x22efc): { /* pop ebx */ tick(s,UINT32_C(0x22efc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22efd): { /* ret  */ tick(s,UINT32_C(0x22efd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22efe): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x22efe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f05): { /* je 0x22f0f */ tick(s,UINT32_C(0x22f05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22f0f);return;} }
case UINT32_C(0x22f07): { /* cmp byte ptr [edi], 0x1e */ tick(s,UINT32_C(0x22f07),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f0a): { /* jne 0x22f0f */ tick(s,UINT32_C(0x22f0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22f0f);return;} }
case UINT32_C(0x22f0c): { /* mov byte ptr [edi], 0x10 */ tick(s,UINT32_C(0x22f0c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x10),8); }
case UINT32_C(0x22f0f): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22f0f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22f12): { /* mov ebx, 1 */ tick(s,UINT32_C(0x22f12),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x22f17): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22f17),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22f1a): { /* mov eax, edi */ tick(s,UINT32_C(0x22f1a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x22f1c): { /* call 0x1b130 */ tick(s,UINT32_C(0x22f1c),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x22f21),32);s->ip=target;return; }
case UINT32_C(0x22f21): { /* mov ecx, eax */ tick(s,UINT32_C(0x22f21),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x22f23): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x22f23),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22f25): { /* cmp al, 0xc */ tick(s,UINT32_C(0x22f25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f27): { /* je 0x22f2d */ tick(s,UINT32_C(0x22f27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22f2d);return;} }
case UINT32_C(0x22f29): { /* cmp al, 3 */ tick(s,UINT32_C(0x22f29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f2b): { /* jne 0x22f50 */ tick(s,UINT32_C(0x22f2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22f50);return;} }
case UINT32_C(0x22f2d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22f2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22f32): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x22f32),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22f35): { /* and dl, 0xf */ tick(s,UINT32_C(0x22f35),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22f38): { /* cmp dl, 5 */ tick(s,UINT32_C(0x22f38),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f3b): { /* jne 0x22f4d */ tick(s,UINT32_C(0x22f3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22f4d);return;} }
case UINT32_C(0x22f3d): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x22f3d),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x22f42): { /* mov edx, ecx */ tick(s,UINT32_C(0x22f42),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x22f44): { /* mov ebx, esi */ tick(s,UINT32_C(0x22f44),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x22f46): { /* call 0x25abc */ tick(s,UINT32_C(0x22f46),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x22f4b),32);s->ip=target;return; }
case UINT32_C(0x22f4b): { /* jmp 0x22f50 */ tick(s,UINT32_C(0x22f4b),2); s->ip=UINT32_C(0x22f50);return; }
case UINT32_C(0x22f4d): { /* add dword ptr [eax + 0x14], esi */ tick(s,UINT32_C(0x22f4d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),v,32); }
case UINT32_C(0x22f50): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x22f50),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x22f53): { /* je 0x22f64 */ tick(s,UINT32_C(0x22f53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22f64);return;} }
case UINT32_C(0x22f55): { /* mov edx, 1 */ tick(s,UINT32_C(0x22f55),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x22f5a): { /* mov eax, ecx */ tick(s,UINT32_C(0x22f5a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x22f5c): { /* call 0x20260 */ tick(s,UINT32_C(0x22f5c),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x22f61),32);s->ip=target;return; }
case UINT32_C(0x22f61): { /* cmp byte ptr [edi], 0x9f */ tick(s,UINT32_C(0x22f61),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f64): { /* mov dh, byte ptr [edi] */ tick(s,UINT32_C(0x22f64),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x22f66): { /* cmp dh, 0xc */ tick(s,UINT32_C(0x22f66),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f69): { /* je 0x22faa */ tick(s,UINT32_C(0x22f69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22faa);return;} }
case UINT32_C(0x22f6b): { /* cmp dh, 3 */ tick(s,UINT32_C(0x22f6b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f6e): { /* je 0x22faa */ tick(s,UINT32_C(0x22f6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x22faa);return;} }
case UINT32_C(0x22f70): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22f70),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22f76): { /* cmp byte ptr [edx + 9], 0x35 */ tick(s,UINT32_C(0x22f76),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x22f7a): { /* jne 0x22f88 */ tick(s,UINT32_C(0x22f7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22f88);return;} }
case UINT32_C(0x22f7c): { /* cmp word ptr [edx + 0xe], 1 */ tick(s,UINT32_C(0x22f7c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x22f81): { /* jne 0x22f88 */ tick(s,UINT32_C(0x22f81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x22f88);return;} }
case UINT32_C(0x22f83): { /* add dword ptr [edx + 0x14], esi */ tick(s,UINT32_C(0x22f83),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),v,32); }
case UINT32_C(0x22f86): { /* jmp 0x22faa */ tick(s,UINT32_C(0x22f86),2); s->ip=UINT32_C(0x22faa);return; }
case UINT32_C(0x22f88): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x22f88),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x22f8d): { /* mov edx, 1 */ tick(s,UINT32_C(0x22f8d),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x22f92): { /* mov ebx, esi */ tick(s,UINT32_C(0x22f92),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x22f94): { /* call 0x25abc */ tick(s,UINT32_C(0x22f94),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x22f99),32);s->ip=target;return; }
case UINT32_C(0x22f99): { /* cmp esi, 0xffff */ tick(s,UINT32_C(0x22f99),6); uint32_t a=s->r[6],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x22f9f): { /* jg 0x22faa */ tick(s,UINT32_C(0x22f9f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x22faa);return;} }
case UINT32_C(0x22fa1): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x22fa1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x22fa6): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x22fa6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x22faa): { /* push 0 */ tick(s,UINT32_C(0x22faa),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x22fac): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x22fac),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x22faf): { /* push ecx */ tick(s,UINT32_C(0x22faf),1); push(s,s->r[1],32); }
case UINT32_C(0x22fb0): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x22fb0),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x22fb3): { /* push edi */ tick(s,UINT32_C(0x22fb3),1); push(s,s->r[7],32); }
case UINT32_C(0x22fb4): { /* mov edx, 8 */ tick(s,UINT32_C(0x22fb4),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x22fb9): { /* mov ebx, 0xe000 */ tick(s,UINT32_C(0x22fb9),5); s->r[3]=(UINT32_C(0xe000)); }
case UINT32_C(0x22fbe): { /* push 0xe000 */ tick(s,UINT32_C(0x22fbe),5); push(s,UINT32_C(0xe000),32); }
case UINT32_C(0x22fc3): { /* mov eax, esi */ tick(s,UINT32_C(0x22fc3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x22fc5): { /* mov ecx, 1 */ tick(s,UINT32_C(0x22fc5),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x22fca): { /* call 0x21ee4 */ tick(s,UINT32_C(0x22fca),5); uint32_t target=UINT32_C(0x21ee4);push(s,UINT32_C(0x22fcf),32);s->ip=target;return; }
case UINT32_C(0x22fcf): { /* mov esp, ebp */ tick(s,UINT32_C(0x22fcf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x22fd1): { /* pop ebp */ tick(s,UINT32_C(0x22fd1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x22fd2): { /* pop edi */ tick(s,UINT32_C(0x22fd2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x22fd3): { /* pop esi */ tick(s,UINT32_C(0x22fd3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x22fd4): { /* pop ecx */ tick(s,UINT32_C(0x22fd4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x22fd5): { /* pop ebx */ tick(s,UINT32_C(0x22fd5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x22fd6): { /* ret  */ tick(s,UINT32_C(0x22fd6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x22fd8): { /* push ebx */ tick(s,UINT32_C(0x22fd8),1); push(s,s->r[3],32); }
case UINT32_C(0x22fd9): { /* push edx */ tick(s,UINT32_C(0x22fd9),1); push(s,s->r[2],32); }
case UINT32_C(0x22fda): { /* push ebp */ tick(s,UINT32_C(0x22fda),1); push(s,s->r[5],32); }
case UINT32_C(0x22fdb): { /* mov ebp, esp */ tick(s,UINT32_C(0x22fdb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x22fdd): { /* mov edx, eax */ tick(s,UINT32_C(0x22fdd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x22fdf): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x22fdf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22fe6): { /* je 0x23011 */ tick(s,UINT32_C(0x22fe6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x23011);return;} }
case UINT32_C(0x22fe8): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x22fe8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22fea): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x22fea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x22fec): { /* jb 0x23011 */ tick(s,UINT32_C(0x22fec),2); if((s->flags&CF)){s->ip=UINT32_C(0x23011);return;} }
case UINT32_C(0x22fee): { /* jbe 0x23001 */ tick(s,UINT32_C(0x22fee),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x23001);return;} }
case UINT32_C(0x22ff0): { /* cmp al, 0x98 */ tick(s,UINT32_C(0x22ff0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x22ff2): { /* jne 0x23011 */ tick(s,UINT32_C(0x22ff2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x23011);return;} }
case UINT32_C(0x22ff4): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x22ff4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x22ff7): { /* call 0x22fd8 */ tick(s,UINT32_C(0x22ff7),5); uint32_t target=UINT32_C(0x22fd8);push(s,UINT32_C(0x22ffc),32);s->ip=target;return; }
case UINT32_C(0x22ffc): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x22ffc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x22fff): { /* jmp 0x22fdf */ tick(s,UINT32_C(0x22fff),2); s->ip=UINT32_C(0x22fdf);return; }
default: fail(s,"untranslated instruction address"); }}
