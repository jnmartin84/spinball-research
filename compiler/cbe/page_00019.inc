static void page_19(CPU *s) { switch(s->ip) {
case UINT32_C(0x19005): { /* cmp edx, 0x41e7 */ tick(s,UINT32_C(0x19005),6); uint32_t a=s->r[2],b=UINT32_C(0x41e7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1900b): { /* jb 0x1917d */ tick(s,UINT32_C(0x1900b),6); if((s->flags&CF)){s->ip=UINT32_C(0x1917d);return;} }
case UINT32_C(0x19011): { /* jbe 0x197f3 */ tick(s,UINT32_C(0x19011),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x197f3);return;} }
case UINT32_C(0x19017): { /* cmp edx, 0x45ce */ tick(s,UINT32_C(0x19017),6); uint32_t a=s->r[2],b=UINT32_C(0x45ce),v=alu(s,2,a,b,32); }
case UINT32_C(0x1901d): { /* jb 0x190d1 */ tick(s,UINT32_C(0x1901d),6); if((s->flags&CF)){s->ip=UINT32_C(0x190d1);return;} }
case UINT32_C(0x19023): { /* jbe 0x19867 */ tick(s,UINT32_C(0x19023),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19867);return;} }
case UINT32_C(0x19029): { /* cmp edx, 0x4b56 */ tick(s,UINT32_C(0x19029),6); uint32_t a=s->r[2],b=UINT32_C(0x4b56),v=alu(s,2,a,b,32); }
case UINT32_C(0x1902f): { /* jb 0x19079 */ tick(s,UINT32_C(0x1902f),2); if((s->flags&CF)){s->ip=UINT32_C(0x19079);return;} }
case UINT32_C(0x19031): { /* jbe 0x198b3 */ tick(s,UINT32_C(0x19031),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x198b3);return;} }
case UINT32_C(0x19037): { /* cmp edx, 0x515a */ tick(s,UINT32_C(0x19037),6); uint32_t a=s->r[2],b=UINT32_C(0x515a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1903d): { /* jb 0x19068 */ tick(s,UINT32_C(0x1903d),2); if((s->flags&CF)){s->ip=UINT32_C(0x19068);return;} }
case UINT32_C(0x1903f): { /* jbe 0x198cd */ tick(s,UINT32_C(0x1903f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x198cd);return;} }
case UINT32_C(0x19045): { /* cmp edx, 0x570b */ tick(s,UINT32_C(0x19045),6); uint32_t a=s->r[2],b=UINT32_C(0x570b),v=alu(s,2,a,b,32); }
case UINT32_C(0x1904b): { /* jb 0x198f3 */ tick(s,UINT32_C(0x1904b),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x19051): { /* jbe 0x198d9 */ tick(s,UINT32_C(0x19051),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x198d9);return;} }
case UINT32_C(0x19057): { /* cmp edx, 0x61c2 */ tick(s,UINT32_C(0x19057),6); uint32_t a=s->r[2],b=UINT32_C(0x61c2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1905d): { /* je 0x198e6 */ tick(s,UINT32_C(0x1905d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x198e6);return;} }
case UINT32_C(0x19063): { /* jmp 0x198f3 */ tick(s,UINT32_C(0x19063),5); s->ip=UINT32_C(0x198f3);return; }
case UINT32_C(0x19068): { /* cmp edx, 0x4b74 */ tick(s,UINT32_C(0x19068),6); uint32_t a=s->r[2],b=UINT32_C(0x4b74),v=alu(s,2,a,b,32); }
case UINT32_C(0x1906e): { /* je 0x198c0 */ tick(s,UINT32_C(0x1906e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x198c0);return;} }
case UINT32_C(0x19074): { /* jmp 0x198f3 */ tick(s,UINT32_C(0x19074),5); s->ip=UINT32_C(0x198f3);return; }
case UINT32_C(0x19079): { /* cmp edx, 0x472a */ tick(s,UINT32_C(0x19079),6); uint32_t a=s->r[2],b=UINT32_C(0x472a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1907f): { /* jb 0x190b5 */ tick(s,UINT32_C(0x1907f),2); if((s->flags&CF)){s->ip=UINT32_C(0x190b5);return;} }
case UINT32_C(0x19081): { /* jbe 0x1988d */ tick(s,UINT32_C(0x19081),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1988d);return;} }
case UINT32_C(0x19087): { /* cmp edx, 0x4886 */ tick(s,UINT32_C(0x19087),6); uint32_t a=s->r[2],b=UINT32_C(0x4886),v=alu(s,2,a,b,32); }
case UINT32_C(0x1908d): { /* jb 0x198f3 */ tick(s,UINT32_C(0x1908d),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x19093): { /* jbe 0x198a7 */ tick(s,UINT32_C(0x19093),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x198a7);return;} }
case UINT32_C(0x19099): { /* cmp edx, 0x488f */ tick(s,UINT32_C(0x19099),6); uint32_t a=s->r[2],b=UINT32_C(0x488f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1909f): { /* je 0x1989a */ tick(s,UINT32_C(0x1909f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1989a);return;} }
case UINT32_C(0x190a5): { /* push edx */ tick(s,UINT32_C(0x190a5),1); push(s,s->r[2],32); }
case UINT32_C(0x190a6): { /* push 4 */ tick(s,UINT32_C(0x190a6),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x190a8): { /* call 0x1ab84 */ tick(s,UINT32_C(0x190a8),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x190ad),32);s->ip=target;return; }
case UINT32_C(0x190ad): { /* add esp, 8 */ tick(s,UINT32_C(0x190ad),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x190b0): { /* pop ebp */ tick(s,UINT32_C(0x190b0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x190b1): { /* pop edx */ tick(s,UINT32_C(0x190b1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x190b2): { /* pop ecx */ tick(s,UINT32_C(0x190b2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x190b3): { /* pop ebx */ tick(s,UINT32_C(0x190b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x190b4): { /* ret  */ tick(s,UINT32_C(0x190b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x190b5): { /* cmp edx, 0x4680 */ tick(s,UINT32_C(0x190b5),6); uint32_t a=s->r[2],b=UINT32_C(0x4680),v=alu(s,2,a,b,32); }
case UINT32_C(0x190bb): { /* je 0x19880 */ tick(s,UINT32_C(0x190bb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19880);return;} }
case UINT32_C(0x190c1): { /* push edx */ tick(s,UINT32_C(0x190c1),1); push(s,s->r[2],32); }
case UINT32_C(0x190c2): { /* push 4 */ tick(s,UINT32_C(0x190c2),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x190c4): { /* call 0x1ab84 */ tick(s,UINT32_C(0x190c4),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x190c9),32);s->ip=target;return; }
case UINT32_C(0x190c9): { /* add esp, 8 */ tick(s,UINT32_C(0x190c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x190cc): { /* pop ebp */ tick(s,UINT32_C(0x190cc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x190cd): { /* pop edx */ tick(s,UINT32_C(0x190cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x190ce): { /* pop ecx */ tick(s,UINT32_C(0x190ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x190cf): { /* pop ebx */ tick(s,UINT32_C(0x190cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x190d0): { /* ret  */ tick(s,UINT32_C(0x190d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x190d1): { /* cmp edx, 0x424d */ tick(s,UINT32_C(0x190d1),6); uint32_t a=s->r[2],b=UINT32_C(0x424d),v=alu(s,2,a,b,32); }
case UINT32_C(0x190d7): { /* jb 0x19137 */ tick(s,UINT32_C(0x190d7),2); if((s->flags&CF)){s->ip=UINT32_C(0x19137);return;} }
case UINT32_C(0x190d9): { /* jbe 0x197bf */ tick(s,UINT32_C(0x190d9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x197bf);return;} }
case UINT32_C(0x190df): { /* cmp edx, 0x4464 */ tick(s,UINT32_C(0x190df),6); uint32_t a=s->r[2],b=UINT32_C(0x4464),v=alu(s,2,a,b,32); }
case UINT32_C(0x190e5): { /* jb 0x1911b */ tick(s,UINT32_C(0x190e5),2); if((s->flags&CF)){s->ip=UINT32_C(0x1911b);return;} }
case UINT32_C(0x190e7): { /* jbe 0x1985a */ tick(s,UINT32_C(0x190e7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1985a);return;} }
case UINT32_C(0x190ed): { /* cmp edx, 0x4498 */ tick(s,UINT32_C(0x190ed),6); uint32_t a=s->r[2],b=UINT32_C(0x4498),v=alu(s,2,a,b,32); }
case UINT32_C(0x190f3): { /* jb 0x198f3 */ tick(s,UINT32_C(0x190f3),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x190f9): { /* jbe 0x1984d */ tick(s,UINT32_C(0x190f9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1984d);return;} }
case UINT32_C(0x190ff): { /* cmp edx, 0x4533 */ tick(s,UINT32_C(0x190ff),6); uint32_t a=s->r[2],b=UINT32_C(0x4533),v=alu(s,2,a,b,32); }
case UINT32_C(0x19105): { /* je 0x19873 */ tick(s,UINT32_C(0x19105),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19873);return;} }
case UINT32_C(0x1910b): { /* push edx */ tick(s,UINT32_C(0x1910b),1); push(s,s->r[2],32); }
case UINT32_C(0x1910c): { /* push 4 */ tick(s,UINT32_C(0x1910c),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x1910e): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1910e),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19113),32);s->ip=target;return; }
case UINT32_C(0x19113): { /* add esp, 8 */ tick(s,UINT32_C(0x19113),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19116): { /* pop ebp */ tick(s,UINT32_C(0x19116),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19117): { /* pop edx */ tick(s,UINT32_C(0x19117),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19118): { /* pop ecx */ tick(s,UINT32_C(0x19118),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19119): { /* pop ebx */ tick(s,UINT32_C(0x19119),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1911a): { /* ret  */ tick(s,UINT32_C(0x1911a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1911b): { /* cmp edx, 0x4322 */ tick(s,UINT32_C(0x1911b),6); uint32_t a=s->r[2],b=UINT32_C(0x4322),v=alu(s,2,a,b,32); }
case UINT32_C(0x19121): { /* je 0x19840 */ tick(s,UINT32_C(0x19121),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19840);return;} }
case UINT32_C(0x19127): { /* push edx */ tick(s,UINT32_C(0x19127),1); push(s,s->r[2],32); }
case UINT32_C(0x19128): { /* push 4 */ tick(s,UINT32_C(0x19128),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x1912a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1912a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1912f),32);s->ip=target;return; }
case UINT32_C(0x1912f): { /* add esp, 8 */ tick(s,UINT32_C(0x1912f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19132): { /* pop ebp */ tick(s,UINT32_C(0x19132),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19133): { /* pop edx */ tick(s,UINT32_C(0x19133),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19134): { /* pop ecx */ tick(s,UINT32_C(0x19134),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19135): { /* pop ebx */ tick(s,UINT32_C(0x19135),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19136): { /* ret  */ tick(s,UINT32_C(0x19136),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19137): { /* cmp edx, 0x4241 */ tick(s,UINT32_C(0x19137),6); uint32_t a=s->r[2],b=UINT32_C(0x4241),v=alu(s,2,a,b,32); }
case UINT32_C(0x1913d): { /* jb 0x19161 */ tick(s,UINT32_C(0x1913d),2); if((s->flags&CF)){s->ip=UINT32_C(0x19161);return;} }
case UINT32_C(0x1913f): { /* jbe 0x1978c */ tick(s,UINT32_C(0x1913f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1978c);return;} }
case UINT32_C(0x19145): { /* cmp edx, 0x4242 */ tick(s,UINT32_C(0x19145),6); uint32_t a=s->r[2],b=UINT32_C(0x4242),v=alu(s,2,a,b,32); }
case UINT32_C(0x1914b): { /* je 0x197b2 */ tick(s,UINT32_C(0x1914b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x197b2);return;} }
case UINT32_C(0x19151): { /* push edx */ tick(s,UINT32_C(0x19151),1); push(s,s->r[2],32); }
case UINT32_C(0x19152): { /* push 4 */ tick(s,UINT32_C(0x19152),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19154): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19154),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19159),32);s->ip=target;return; }
case UINT32_C(0x19159): { /* add esp, 8 */ tick(s,UINT32_C(0x19159),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1915c): { /* pop ebp */ tick(s,UINT32_C(0x1915c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1915d): { /* pop edx */ tick(s,UINT32_C(0x1915d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1915e): { /* pop ecx */ tick(s,UINT32_C(0x1915e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1915f): { /* pop ebx */ tick(s,UINT32_C(0x1915f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19160): { /* ret  */ tick(s,UINT32_C(0x19160),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19161): { /* cmp edx, 0x41f9 */ tick(s,UINT32_C(0x19161),6); uint32_t a=s->r[2],b=UINT32_C(0x41f9),v=alu(s,2,a,b,32); }
case UINT32_C(0x19167): { /* je 0x19758 */ tick(s,UINT32_C(0x19167),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19758);return;} }
case UINT32_C(0x1916d): { /* push edx */ tick(s,UINT32_C(0x1916d),1); push(s,s->r[2],32); }
case UINT32_C(0x1916e): { /* push 4 */ tick(s,UINT32_C(0x1916e),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19170): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19170),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19175),32);s->ip=target;return; }
case UINT32_C(0x19175): { /* add esp, 8 */ tick(s,UINT32_C(0x19175),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19178): { /* pop ebp */ tick(s,UINT32_C(0x19178),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19179): { /* pop edx */ tick(s,UINT32_C(0x19179),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1917a): { /* pop ecx */ tick(s,UINT32_C(0x1917a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1917b): { /* pop ebx */ tick(s,UINT32_C(0x1917b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1917c): { /* ret  */ tick(s,UINT32_C(0x1917c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1917d): { /* cmp edx, 0x3d22 */ tick(s,UINT32_C(0x1917d),6); uint32_t a=s->r[2],b=UINT32_C(0x3d22),v=alu(s,2,a,b,32); }
case UINT32_C(0x19183): { /* jb 0x1924d */ tick(s,UINT32_C(0x19183),6); if((s->flags&CF)){s->ip=UINT32_C(0x1924d);return;} }
case UINT32_C(0x19189): { /* jbe 0x19718 */ tick(s,UINT32_C(0x19189),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19718);return;} }
case UINT32_C(0x1918f): { /* cmp edx, 0x3ff3 */ tick(s,UINT32_C(0x1918f),6); uint32_t a=s->r[2],b=UINT32_C(0x3ff3),v=alu(s,2,a,b,32); }
case UINT32_C(0x19195): { /* jb 0x191f5 */ tick(s,UINT32_C(0x19195),2); if((s->flags&CF)){s->ip=UINT32_C(0x191f5);return;} }
case UINT32_C(0x19197): { /* jbe 0x19732 */ tick(s,UINT32_C(0x19197),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19732);return;} }
case UINT32_C(0x1919d): { /* cmp edx, 0x4099 */ tick(s,UINT32_C(0x1919d),6); uint32_t a=s->r[2],b=UINT32_C(0x4099),v=alu(s,2,a,b,32); }
case UINT32_C(0x191a3): { /* jb 0x191d9 */ tick(s,UINT32_C(0x191a3),2); if((s->flags&CF)){s->ip=UINT32_C(0x191d9);return;} }
case UINT32_C(0x191a5): { /* jbe 0x197e6 */ tick(s,UINT32_C(0x191a5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x197e6);return;} }
case UINT32_C(0x191ab): { /* cmp edx, 0x4119 */ tick(s,UINT32_C(0x191ab),6); uint32_t a=s->r[2],b=UINT32_C(0x4119),v=alu(s,2,a,b,32); }
case UINT32_C(0x191b1): { /* jb 0x198f3 */ tick(s,UINT32_C(0x191b1),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x191b7): { /* jbe 0x1977f */ tick(s,UINT32_C(0x191b7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1977f);return;} }
case UINT32_C(0x191bd): { /* cmp edx, 0x417f */ tick(s,UINT32_C(0x191bd),6); uint32_t a=s->r[2],b=UINT32_C(0x417f),v=alu(s,2,a,b,32); }
case UINT32_C(0x191c3): { /* je 0x1974b */ tick(s,UINT32_C(0x191c3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1974b);return;} }
case UINT32_C(0x191c9): { /* push edx */ tick(s,UINT32_C(0x191c9),1); push(s,s->r[2],32); }
case UINT32_C(0x191ca): { /* push 4 */ tick(s,UINT32_C(0x191ca),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x191cc): { /* call 0x1ab84 */ tick(s,UINT32_C(0x191cc),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x191d1),32);s->ip=target;return; }
case UINT32_C(0x191d1): { /* add esp, 8 */ tick(s,UINT32_C(0x191d1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x191d4): { /* pop ebp */ tick(s,UINT32_C(0x191d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x191d5): { /* pop edx */ tick(s,UINT32_C(0x191d5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x191d6): { /* pop ecx */ tick(s,UINT32_C(0x191d6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x191d7): { /* pop ebx */ tick(s,UINT32_C(0x191d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x191d8): { /* ret  */ tick(s,UINT32_C(0x191d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x191d9): { /* cmp edx, 0x4085 */ tick(s,UINT32_C(0x191d9),6); uint32_t a=s->r[2],b=UINT32_C(0x4085),v=alu(s,2,a,b,32); }
case UINT32_C(0x191df): { /* je 0x1973e */ tick(s,UINT32_C(0x191df),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1973e);return;} }
case UINT32_C(0x191e5): { /* push edx */ tick(s,UINT32_C(0x191e5),1); push(s,s->r[2],32); }
case UINT32_C(0x191e6): { /* push 4 */ tick(s,UINT32_C(0x191e6),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x191e8): { /* call 0x1ab84 */ tick(s,UINT32_C(0x191e8),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x191ed),32);s->ip=target;return; }
case UINT32_C(0x191ed): { /* add esp, 8 */ tick(s,UINT32_C(0x191ed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x191f0): { /* pop ebp */ tick(s,UINT32_C(0x191f0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x191f1): { /* pop edx */ tick(s,UINT32_C(0x191f1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x191f2): { /* pop ecx */ tick(s,UINT32_C(0x191f2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x191f3): { /* pop ebx */ tick(s,UINT32_C(0x191f3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x191f4): { /* ret  */ tick(s,UINT32_C(0x191f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x191f5): { /* cmp edx, 0x3f30 */ tick(s,UINT32_C(0x191f5),6); uint32_t a=s->r[2],b=UINT32_C(0x3f30),v=alu(s,2,a,b,32); }
case UINT32_C(0x191fb): { /* jb 0x19231 */ tick(s,UINT32_C(0x191fb),2); if((s->flags&CF)){s->ip=UINT32_C(0x19231);return;} }
case UINT32_C(0x191fd): { /* jbe 0x19765 */ tick(s,UINT32_C(0x191fd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19765);return;} }
case UINT32_C(0x19203): { /* cmp edx, 0x3f95 */ tick(s,UINT32_C(0x19203),6); uint32_t a=s->r[2],b=UINT32_C(0x3f95),v=alu(s,2,a,b,32); }
case UINT32_C(0x19209): { /* jb 0x198f3 */ tick(s,UINT32_C(0x19209),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x1920f): { /* jbe 0x19826 */ tick(s,UINT32_C(0x1920f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19826);return;} }
case UINT32_C(0x19215): { /* cmp edx, 0x3f9c */ tick(s,UINT32_C(0x19215),6); uint32_t a=s->r[2],b=UINT32_C(0x3f9c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1921b): { /* je 0x19833 */ tick(s,UINT32_C(0x1921b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19833);return;} }
case UINT32_C(0x19221): { /* push edx */ tick(s,UINT32_C(0x19221),1); push(s,s->r[2],32); }
case UINT32_C(0x19222): { /* push 4 */ tick(s,UINT32_C(0x19222),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19224): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19224),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19229),32);s->ip=target;return; }
case UINT32_C(0x19229): { /* add esp, 8 */ tick(s,UINT32_C(0x19229),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1922c): { /* pop ebp */ tick(s,UINT32_C(0x1922c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1922d): { /* pop edx */ tick(s,UINT32_C(0x1922d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1922e): { /* pop ecx */ tick(s,UINT32_C(0x1922e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1922f): { /* pop ebx */ tick(s,UINT32_C(0x1922f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19230): { /* ret  */ tick(s,UINT32_C(0x19230),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19231): { /* cmp edx, 0x3e5f */ tick(s,UINT32_C(0x19231),6); uint32_t a=s->r[2],b=UINT32_C(0x3e5f),v=alu(s,2,a,b,32); }
case UINT32_C(0x19237): { /* je 0x19725 */ tick(s,UINT32_C(0x19237),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19725);return;} }
case UINT32_C(0x1923d): { /* push edx */ tick(s,UINT32_C(0x1923d),1); push(s,s->r[2],32); }
case UINT32_C(0x1923e): { /* push 4 */ tick(s,UINT32_C(0x1923e),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19240): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19240),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19245),32);s->ip=target;return; }
case UINT32_C(0x19245): { /* add esp, 8 */ tick(s,UINT32_C(0x19245),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19248): { /* pop ebp */ tick(s,UINT32_C(0x19248),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19249): { /* pop edx */ tick(s,UINT32_C(0x19249),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1924a): { /* pop ecx */ tick(s,UINT32_C(0x1924a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1924b): { /* pop ebx */ tick(s,UINT32_C(0x1924b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1924c): { /* ret  */ tick(s,UINT32_C(0x1924c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1924d): { /* cmp edx, 0x3b69 */ tick(s,UINT32_C(0x1924d),6); uint32_t a=s->r[2],b=UINT32_C(0x3b69),v=alu(s,2,a,b,32); }
case UINT32_C(0x19253): { /* jb 0x192b3 */ tick(s,UINT32_C(0x19253),2); if((s->flags&CF)){s->ip=UINT32_C(0x192b3);return;} }
case UINT32_C(0x19255): { /* jbe 0x1980c */ tick(s,UINT32_C(0x19255),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1980c);return;} }
case UINT32_C(0x1925b): { /* cmp edx, 0x3c61 */ tick(s,UINT32_C(0x1925b),6); uint32_t a=s->r[2],b=UINT32_C(0x3c61),v=alu(s,2,a,b,32); }
case UINT32_C(0x19261): { /* jb 0x19297 */ tick(s,UINT32_C(0x19261),2); if((s->flags&CF)){s->ip=UINT32_C(0x19297);return;} }
case UINT32_C(0x19263): { /* jbe 0x196f1 */ tick(s,UINT32_C(0x19263),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x196f1);return;} }
case UINT32_C(0x19269): { /* cmp edx, 0x3ce7 */ tick(s,UINT32_C(0x19269),6); uint32_t a=s->r[2],b=UINT32_C(0x3ce7),v=alu(s,2,a,b,32); }
case UINT32_C(0x1926f): { /* jb 0x198f3 */ tick(s,UINT32_C(0x1926f),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x19275): { /* jbe 0x1970b */ tick(s,UINT32_C(0x19275),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1970b);return;} }
case UINT32_C(0x1927b): { /* cmp edx, 0x3cea */ tick(s,UINT32_C(0x1927b),6); uint32_t a=s->r[2],b=UINT32_C(0x3cea),v=alu(s,2,a,b,32); }
case UINT32_C(0x19281): { /* je 0x196fe */ tick(s,UINT32_C(0x19281),6); if((s->flags&ZF)){s->ip=UINT32_C(0x196fe);return;} }
case UINT32_C(0x19287): { /* push edx */ tick(s,UINT32_C(0x19287),1); push(s,s->r[2],32); }
case UINT32_C(0x19288): { /* push 4 */ tick(s,UINT32_C(0x19288),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x1928a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1928a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1928f),32);s->ip=target;return; }
case UINT32_C(0x1928f): { /* add esp, 8 */ tick(s,UINT32_C(0x1928f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19292): { /* pop ebp */ tick(s,UINT32_C(0x19292),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19293): { /* pop edx */ tick(s,UINT32_C(0x19293),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19294): { /* pop ecx */ tick(s,UINT32_C(0x19294),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19295): { /* pop ebx */ tick(s,UINT32_C(0x19295),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19296): { /* ret  */ tick(s,UINT32_C(0x19296),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19297): { /* cmp edx, 0x3bac */ tick(s,UINT32_C(0x19297),6); uint32_t a=s->r[2],b=UINT32_C(0x3bac),v=alu(s,2,a,b,32); }
case UINT32_C(0x1929d): { /* je 0x197cc */ tick(s,UINT32_C(0x1929d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x197cc);return;} }
case UINT32_C(0x192a3): { /* push edx */ tick(s,UINT32_C(0x192a3),1); push(s,s->r[2],32); }
case UINT32_C(0x192a4): { /* push 4 */ tick(s,UINT32_C(0x192a4),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x192a6): { /* call 0x1ab84 */ tick(s,UINT32_C(0x192a6),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x192ab),32);s->ip=target;return; }
case UINT32_C(0x192ab): { /* add esp, 8 */ tick(s,UINT32_C(0x192ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x192ae): { /* pop ebp */ tick(s,UINT32_C(0x192ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x192af): { /* pop edx */ tick(s,UINT32_C(0x192af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x192b0): { /* pop ecx */ tick(s,UINT32_C(0x192b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x192b1): { /* pop ebx */ tick(s,UINT32_C(0x192b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x192b2): { /* ret  */ tick(s,UINT32_C(0x192b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x192b3): { /* cmp edx, 0x39a3 */ tick(s,UINT32_C(0x192b3),6); uint32_t a=s->r[2],b=UINT32_C(0x39a3),v=alu(s,2,a,b,32); }
case UINT32_C(0x192b9): { /* jb 0x192dd */ tick(s,UINT32_C(0x192b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x192dd);return;} }
case UINT32_C(0x192bb): { /* jbe 0x196d7 */ tick(s,UINT32_C(0x192bb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x196d7);return;} }
case UINT32_C(0x192c1): { /* cmp edx, 0x3a7c */ tick(s,UINT32_C(0x192c1),6); uint32_t a=s->r[2],b=UINT32_C(0x3a7c),v=alu(s,2,a,b,32); }
case UINT32_C(0x192c7): { /* je 0x196e4 */ tick(s,UINT32_C(0x192c7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x196e4);return;} }
case UINT32_C(0x192cd): { /* push edx */ tick(s,UINT32_C(0x192cd),1); push(s,s->r[2],32); }
case UINT32_C(0x192ce): { /* push 4 */ tick(s,UINT32_C(0x192ce),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x192d0): { /* call 0x1ab84 */ tick(s,UINT32_C(0x192d0),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x192d5),32);s->ip=target;return; }
case UINT32_C(0x192d5): { /* add esp, 8 */ tick(s,UINT32_C(0x192d5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x192d8): { /* pop ebp */ tick(s,UINT32_C(0x192d8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x192d9): { /* pop edx */ tick(s,UINT32_C(0x192d9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x192da): { /* pop ecx */ tick(s,UINT32_C(0x192da),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x192db): { /* pop ebx */ tick(s,UINT32_C(0x192db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x192dc): { /* ret  */ tick(s,UINT32_C(0x192dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x192dd): { /* cmp edx, 0x399d */ tick(s,UINT32_C(0x192dd),6); uint32_t a=s->r[2],b=UINT32_C(0x399d),v=alu(s,2,a,b,32); }
case UINT32_C(0x192e3): { /* je 0x19772 */ tick(s,UINT32_C(0x192e3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19772);return;} }
case UINT32_C(0x192e9): { /* push edx */ tick(s,UINT32_C(0x192e9),1); push(s,s->r[2],32); }
case UINT32_C(0x192ea): { /* push 4 */ tick(s,UINT32_C(0x192ea),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x192ec): { /* call 0x1ab84 */ tick(s,UINT32_C(0x192ec),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x192f1),32);s->ip=target;return; }
case UINT32_C(0x192f1): { /* add esp, 8 */ tick(s,UINT32_C(0x192f1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x192f4): { /* pop ebp */ tick(s,UINT32_C(0x192f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x192f5): { /* pop edx */ tick(s,UINT32_C(0x192f5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x192f6): { /* pop ecx */ tick(s,UINT32_C(0x192f6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x192f7): { /* pop ebx */ tick(s,UINT32_C(0x192f7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x192f8): { /* ret  */ tick(s,UINT32_C(0x192f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x192f9): { /* cmp edx, 0x1388 */ tick(s,UINT32_C(0x192f9),6); uint32_t a=s->r[2],b=UINT32_C(0x1388),v=alu(s,2,a,b,32); }
case UINT32_C(0x192ff): { /* jb 0x19460 */ tick(s,UINT32_C(0x192ff),6); if((s->flags&CF)){s->ip=UINT32_C(0x19460);return;} }
case UINT32_C(0x19305): { /* jbe 0x19623 */ tick(s,UINT32_C(0x19305),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19623);return;} }
case UINT32_C(0x1930b): { /* cmp edx, 0x33d0 */ tick(s,UINT32_C(0x1930b),6); uint32_t a=s->r[2],b=UINT32_C(0x33d0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19311): { /* jb 0x193db */ tick(s,UINT32_C(0x19311),6); if((s->flags&CF)){s->ip=UINT32_C(0x193db);return;} }
case UINT32_C(0x19317): { /* jbe 0x19800 */ tick(s,UINT32_C(0x19317),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19800);return;} }
case UINT32_C(0x1931d): { /* cmp edx, 0x3689 */ tick(s,UINT32_C(0x1931d),6); uint32_t a=s->r[2],b=UINT32_C(0x3689),v=alu(s,2,a,b,32); }
case UINT32_C(0x19323): { /* jb 0x19383 */ tick(s,UINT32_C(0x19323),2); if((s->flags&CF)){s->ip=UINT32_C(0x19383);return;} }
case UINT32_C(0x19325): { /* jbe 0x196b1 */ tick(s,UINT32_C(0x19325),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x196b1);return;} }
case UINT32_C(0x1932b): { /* cmp edx, 0x3790 */ tick(s,UINT32_C(0x1932b),6); uint32_t a=s->r[2],b=UINT32_C(0x3790),v=alu(s,2,a,b,32); }
case UINT32_C(0x19331): { /* jb 0x19367 */ tick(s,UINT32_C(0x19331),2); if((s->flags&CF)){s->ip=UINT32_C(0x19367);return;} }
case UINT32_C(0x19333): { /* jbe 0x196be */ tick(s,UINT32_C(0x19333),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x196be);return;} }
case UINT32_C(0x19339): { /* cmp edx, 0x3792 */ tick(s,UINT32_C(0x19339),6); uint32_t a=s->r[2],b=UINT32_C(0x3792),v=alu(s,2,a,b,32); }
case UINT32_C(0x1933f): { /* jb 0x198f3 */ tick(s,UINT32_C(0x1933f),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x19345): { /* jbe 0x197d9 */ tick(s,UINT32_C(0x19345),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x197d9);return;} }
case UINT32_C(0x1934b): { /* cmp edx, 0x3921 */ tick(s,UINT32_C(0x1934b),6); uint32_t a=s->r[2],b=UINT32_C(0x3921),v=alu(s,2,a,b,32); }
case UINT32_C(0x19351): { /* je 0x196cb */ tick(s,UINT32_C(0x19351),6); if((s->flags&ZF)){s->ip=UINT32_C(0x196cb);return;} }
case UINT32_C(0x19357): { /* push edx */ tick(s,UINT32_C(0x19357),1); push(s,s->r[2],32); }
case UINT32_C(0x19358): { /* push 4 */ tick(s,UINT32_C(0x19358),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x1935a): { /* call 0x1ab84 */ tick(s,UINT32_C(0x1935a),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1935f),32);s->ip=target;return; }
case UINT32_C(0x1935f): { /* add esp, 8 */ tick(s,UINT32_C(0x1935f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19362): { /* pop ebp */ tick(s,UINT32_C(0x19362),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19363): { /* pop edx */ tick(s,UINT32_C(0x19363),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19364): { /* pop ecx */ tick(s,UINT32_C(0x19364),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19365): { /* pop ebx */ tick(s,UINT32_C(0x19365),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19366): { /* ret  */ tick(s,UINT32_C(0x19366),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19367): { /* cmp edx, 0x3715 */ tick(s,UINT32_C(0x19367),6); uint32_t a=s->r[2],b=UINT32_C(0x3715),v=alu(s,2,a,b,32); }
case UINT32_C(0x1936d): { /* je 0x19799 */ tick(s,UINT32_C(0x1936d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19799);return;} }
case UINT32_C(0x19373): { /* push edx */ tick(s,UINT32_C(0x19373),1); push(s,s->r[2],32); }
case UINT32_C(0x19374): { /* push 4 */ tick(s,UINT32_C(0x19374),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19376): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19376),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1937b),32);s->ip=target;return; }
case UINT32_C(0x1937b): { /* add esp, 8 */ tick(s,UINT32_C(0x1937b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1937e): { /* pop ebp */ tick(s,UINT32_C(0x1937e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1937f): { /* pop edx */ tick(s,UINT32_C(0x1937f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19380): { /* pop ecx */ tick(s,UINT32_C(0x19380),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19381): { /* pop ebx */ tick(s,UINT32_C(0x19381),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19382): { /* ret  */ tick(s,UINT32_C(0x19382),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19383): { /* cmp edx, 0x3420 */ tick(s,UINT32_C(0x19383),6); uint32_t a=s->r[2],b=UINT32_C(0x3420),v=alu(s,2,a,b,32); }
case UINT32_C(0x19389): { /* jb 0x193bf */ tick(s,UINT32_C(0x19389),2); if((s->flags&CF)){s->ip=UINT32_C(0x193bf);return;} }
case UINT32_C(0x1938b): { /* jbe 0x19819 */ tick(s,UINT32_C(0x1938b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19819);return;} }
case UINT32_C(0x19391): { /* cmp edx, 0x35c2 */ tick(s,UINT32_C(0x19391),6); uint32_t a=s->r[2],b=UINT32_C(0x35c2),v=alu(s,2,a,b,32); }
case UINT32_C(0x19397): { /* jb 0x198f3 */ tick(s,UINT32_C(0x19397),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x1939d): { /* jbe 0x19697 */ tick(s,UINT32_C(0x1939d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19697);return;} }
case UINT32_C(0x193a3): { /* cmp edx, 0x361f */ tick(s,UINT32_C(0x193a3),6); uint32_t a=s->r[2],b=UINT32_C(0x361f),v=alu(s,2,a,b,32); }
case UINT32_C(0x193a9): { /* je 0x196a4 */ tick(s,UINT32_C(0x193a9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x196a4);return;} }
case UINT32_C(0x193af): { /* push edx */ tick(s,UINT32_C(0x193af),1); push(s,s->r[2],32); }
case UINT32_C(0x193b0): { /* push 4 */ tick(s,UINT32_C(0x193b0),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x193b2): { /* call 0x1ab84 */ tick(s,UINT32_C(0x193b2),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x193b7),32);s->ip=target;return; }
case UINT32_C(0x193b7): { /* add esp, 8 */ tick(s,UINT32_C(0x193b7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x193ba): { /* pop ebp */ tick(s,UINT32_C(0x193ba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x193bb): { /* pop edx */ tick(s,UINT32_C(0x193bb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x193bc): { /* pop ecx */ tick(s,UINT32_C(0x193bc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x193bd): { /* pop ebx */ tick(s,UINT32_C(0x193bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x193be): { /* ret  */ tick(s,UINT32_C(0x193be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x193bf): { /* cmp edx, 0x33d5 */ tick(s,UINT32_C(0x193bf),6); uint32_t a=s->r[2],b=UINT32_C(0x33d5),v=alu(s,2,a,b,32); }
case UINT32_C(0x193c5): { /* je 0x1968a */ tick(s,UINT32_C(0x193c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1968a);return;} }
case UINT32_C(0x193cb): { /* push edx */ tick(s,UINT32_C(0x193cb),1); push(s,s->r[2],32); }
case UINT32_C(0x193cc): { /* push 4 */ tick(s,UINT32_C(0x193cc),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x193ce): { /* call 0x1ab84 */ tick(s,UINT32_C(0x193ce),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x193d3),32);s->ip=target;return; }
case UINT32_C(0x193d3): { /* add esp, 8 */ tick(s,UINT32_C(0x193d3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x193d6): { /* pop ebp */ tick(s,UINT32_C(0x193d6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x193d7): { /* pop edx */ tick(s,UINT32_C(0x193d7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x193d8): { /* pop ecx */ tick(s,UINT32_C(0x193d8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x193d9): { /* pop ebx */ tick(s,UINT32_C(0x193d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x193da): { /* ret  */ tick(s,UINT32_C(0x193da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x193db): { /* cmp edx, 0x138c */ tick(s,UINT32_C(0x193db),6); uint32_t a=s->r[2],b=UINT32_C(0x138c),v=alu(s,2,a,b,32); }
case UINT32_C(0x193e1): { /* jb 0x19441 */ tick(s,UINT32_C(0x193e1),2); if((s->flags&CF)){s->ip=UINT32_C(0x19441);return;} }
case UINT32_C(0x193e3): { /* jbe 0x1964a */ tick(s,UINT32_C(0x193e3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1964a);return;} }
case UINT32_C(0x193e9): { /* cmp edx, 0x2b91 */ tick(s,UINT32_C(0x193e9),6); uint32_t a=s->r[2],b=UINT32_C(0x2b91),v=alu(s,2,a,b,32); }
case UINT32_C(0x193ef): { /* jb 0x19425 */ tick(s,UINT32_C(0x193ef),2); if((s->flags&CF)){s->ip=UINT32_C(0x19425);return;} }
case UINT32_C(0x193f1): { /* jbe 0x19664 */ tick(s,UINT32_C(0x193f1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19664);return;} }
case UINT32_C(0x193f7): { /* cmp edx, 0x2d1f */ tick(s,UINT32_C(0x193f7),6); uint32_t a=s->r[2],b=UINT32_C(0x2d1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x193fd): { /* jb 0x198f3 */ tick(s,UINT32_C(0x193fd),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x19403): { /* jbe 0x19670 */ tick(s,UINT32_C(0x19403),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19670);return;} }
case UINT32_C(0x19409): { /* cmp edx, 0x339a */ tick(s,UINT32_C(0x19409),6); uint32_t a=s->r[2],b=UINT32_C(0x339a),v=alu(s,2,a,b,32); }
case UINT32_C(0x1940f): { /* je 0x1967d */ tick(s,UINT32_C(0x1940f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1967d);return;} }
case UINT32_C(0x19415): { /* push edx */ tick(s,UINT32_C(0x19415),1); push(s,s->r[2],32); }
case UINT32_C(0x19416): { /* push 4 */ tick(s,UINT32_C(0x19416),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19418): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19418),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1941d),32);s->ip=target;return; }
case UINT32_C(0x1941d): { /* add esp, 8 */ tick(s,UINT32_C(0x1941d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19420): { /* pop ebp */ tick(s,UINT32_C(0x19420),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19421): { /* pop edx */ tick(s,UINT32_C(0x19421),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19422): { /* pop ecx */ tick(s,UINT32_C(0x19422),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19423): { /* pop ebx */ tick(s,UINT32_C(0x19423),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19424): { /* ret  */ tick(s,UINT32_C(0x19424),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19425): { /* cmp edx, 0x24cc */ tick(s,UINT32_C(0x19425),6); uint32_t a=s->r[2],b=UINT32_C(0x24cc),v=alu(s,2,a,b,32); }
case UINT32_C(0x1942b): { /* je 0x19657 */ tick(s,UINT32_C(0x1942b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19657);return;} }
case UINT32_C(0x19431): { /* push edx */ tick(s,UINT32_C(0x19431),1); push(s,s->r[2],32); }
case UINT32_C(0x19432): { /* push 4 */ tick(s,UINT32_C(0x19432),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19434): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19434),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19439),32);s->ip=target;return; }
case UINT32_C(0x19439): { /* add esp, 8 */ tick(s,UINT32_C(0x19439),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1943c): { /* pop ebp */ tick(s,UINT32_C(0x1943c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1943d): { /* pop edx */ tick(s,UINT32_C(0x1943d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1943e): { /* pop ecx */ tick(s,UINT32_C(0x1943e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1943f): { /* pop ebx */ tick(s,UINT32_C(0x1943f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19440): { /* ret  */ tick(s,UINT32_C(0x19440),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19441): { /* cmp edx, 0x138a */ tick(s,UINT32_C(0x19441),6); uint32_t a=s->r[2],b=UINT32_C(0x138a),v=alu(s,2,a,b,32); }
case UINT32_C(0x19447): { /* jb 0x19630 */ tick(s,UINT32_C(0x19447),6); if((s->flags&CF)){s->ip=UINT32_C(0x19630);return;} }
case UINT32_C(0x1944d): { /* jbe 0x1963d */ tick(s,UINT32_C(0x1944d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1963d);return;} }
case UINT32_C(0x19453): { /* xor bh, bh */ tick(s,UINT32_C(0x19453),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19455): { /* mov byte ptr [0x6997a], bh */ tick(s,UINT32_C(0x19455),6); wr(s,(sb(s,3)+(UINT32_C(0x6997a))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1945b): { /* pop ebp */ tick(s,UINT32_C(0x1945b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1945c): { /* pop edx */ tick(s,UINT32_C(0x1945c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1945d): { /* pop ecx */ tick(s,UINT32_C(0x1945d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1945e): { /* pop ebx */ tick(s,UINT32_C(0x1945e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1945f): { /* ret  */ tick(s,UINT32_C(0x1945f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19460): { /* cmp edx, 0xbbb */ tick(s,UINT32_C(0x19460),6); uint32_t a=s->r[2],b=UINT32_C(0xbbb),v=alu(s,2,a,b,32); }
case UINT32_C(0x19466): { /* jb 0x194ee */ tick(s,UINT32_C(0x19466),6); if((s->flags&CF)){s->ip=UINT32_C(0x194ee);return;} }
case UINT32_C(0x1946c): { /* jbe 0x195af */ tick(s,UINT32_C(0x1946c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x195af);return;} }
case UINT32_C(0x19472): { /* cmp edx, 0xc0e */ tick(s,UINT32_C(0x19472),6); uint32_t a=s->r[2],b=UINT32_C(0xc0e),v=alu(s,2,a,b,32); }
case UINT32_C(0x19478): { /* jb 0x194c0 */ tick(s,UINT32_C(0x19478),2); if((s->flags&CF)){s->ip=UINT32_C(0x194c0);return;} }
case UINT32_C(0x1947a): { /* jbe 0x195e3 */ tick(s,UINT32_C(0x1947a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x195e3);return;} }
case UINT32_C(0x19480): { /* cmp edx, 0xc10 */ tick(s,UINT32_C(0x19480),6); uint32_t a=s->r[2],b=UINT32_C(0xc10),v=alu(s,2,a,b,32); }
case UINT32_C(0x19486): { /* jb 0x195f0 */ tick(s,UINT32_C(0x19486),6); if((s->flags&CF)){s->ip=UINT32_C(0x195f0);return;} }
case UINT32_C(0x1948c): { /* jbe 0x195fd */ tick(s,UINT32_C(0x1948c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x195fd);return;} }
case UINT32_C(0x19492): { /* cmp edx, 0xfa0 */ tick(s,UINT32_C(0x19492),6); uint32_t a=s->r[2],b=UINT32_C(0xfa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19498): { /* jb 0x198f3 */ tick(s,UINT32_C(0x19498),6); if((s->flags&CF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x1949e): { /* jbe 0x1960a */ tick(s,UINT32_C(0x1949e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1960a);return;} }
case UINT32_C(0x194a4): { /* cmp edx, 0xfa1 */ tick(s,UINT32_C(0x194a4),6); uint32_t a=s->r[2],b=UINT32_C(0xfa1),v=alu(s,2,a,b,32); }
case UINT32_C(0x194aa): { /* je 0x19616 */ tick(s,UINT32_C(0x194aa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19616);return;} }
case UINT32_C(0x194b0): { /* push edx */ tick(s,UINT32_C(0x194b0),1); push(s,s->r[2],32); }
case UINT32_C(0x194b1): { /* push 4 */ tick(s,UINT32_C(0x194b1),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x194b3): { /* call 0x1ab84 */ tick(s,UINT32_C(0x194b3),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x194b8),32);s->ip=target;return; }
case UINT32_C(0x194b8): { /* add esp, 8 */ tick(s,UINT32_C(0x194b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x194bb): { /* pop ebp */ tick(s,UINT32_C(0x194bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x194bc): { /* pop edx */ tick(s,UINT32_C(0x194bc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x194bd): { /* pop ecx */ tick(s,UINT32_C(0x194bd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x194be): { /* pop ebx */ tick(s,UINT32_C(0x194be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x194bf): { /* ret  */ tick(s,UINT32_C(0x194bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x194c0): { /* cmp edx, 0xbbd */ tick(s,UINT32_C(0x194c0),6); uint32_t a=s->r[2],b=UINT32_C(0xbbd),v=alu(s,2,a,b,32); }
case UINT32_C(0x194c6): { /* jb 0x195bc */ tick(s,UINT32_C(0x194c6),6); if((s->flags&CF)){s->ip=UINT32_C(0x195bc);return;} }
case UINT32_C(0x194cc): { /* jbe 0x195c9 */ tick(s,UINT32_C(0x194cc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x195c9);return;} }
case UINT32_C(0x194d2): { /* cmp edx, 0xc0d */ tick(s,UINT32_C(0x194d2),6); uint32_t a=s->r[2],b=UINT32_C(0xc0d),v=alu(s,2,a,b,32); }
case UINT32_C(0x194d8): { /* je 0x195d6 */ tick(s,UINT32_C(0x194d8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x195d6);return;} }
case UINT32_C(0x194de): { /* push edx */ tick(s,UINT32_C(0x194de),1); push(s,s->r[2],32); }
case UINT32_C(0x194df): { /* push 4 */ tick(s,UINT32_C(0x194df),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x194e1): { /* call 0x1ab84 */ tick(s,UINT32_C(0x194e1),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x194e6),32);s->ip=target;return; }
case UINT32_C(0x194e6): { /* add esp, 8 */ tick(s,UINT32_C(0x194e6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x194e9): { /* pop ebp */ tick(s,UINT32_C(0x194e9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x194ea): { /* pop edx */ tick(s,UINT32_C(0x194ea),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x194eb): { /* pop ecx */ tick(s,UINT32_C(0x194eb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x194ec): { /* pop ebx */ tick(s,UINT32_C(0x194ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x194ed): { /* ret  */ tick(s,UINT32_C(0x194ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x194ee): { /* cmp edx, 0x3ea */ tick(s,UINT32_C(0x194ee),6); uint32_t a=s->r[2],b=UINT32_C(0x3ea),v=alu(s,2,a,b,32); }
case UINT32_C(0x194f4): { /* jb 0x19533 */ tick(s,UINT32_C(0x194f4),2); if((s->flags&CF)){s->ip=UINT32_C(0x19533);return;} }
case UINT32_C(0x194f6): { /* jbe 0x1956f */ tick(s,UINT32_C(0x194f6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1956f);return;} }
case UINT32_C(0x194fc): { /* cmp edx, 0xbb8 */ tick(s,UINT32_C(0x194fc),6); uint32_t a=s->r[2],b=UINT32_C(0xbb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x19502): { /* jb 0x1951b */ tick(s,UINT32_C(0x19502),2); if((s->flags&CF)){s->ip=UINT32_C(0x1951b);return;} }
case UINT32_C(0x19504): { /* jbe 0x19589 */ tick(s,UINT32_C(0x19504),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19589);return;} }
case UINT32_C(0x1950a): { /* cmp edx, 0xbb9 */ tick(s,UINT32_C(0x1950a),6); uint32_t a=s->r[2],b=UINT32_C(0xbb9),v=alu(s,2,a,b,32); }
case UINT32_C(0x19510): { /* jbe 0x19596 */ tick(s,UINT32_C(0x19510),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19596);return;} }
case UINT32_C(0x19516): { /* jmp 0x195a3 */ tick(s,UINT32_C(0x19516),5); s->ip=UINT32_C(0x195a3);return; }
case UINT32_C(0x1951b): { /* cmp edx, 0x7d0 */ tick(s,UINT32_C(0x1951b),6); uint32_t a=s->r[2],b=UINT32_C(0x7d0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19521): { /* je 0x1957c */ tick(s,UINT32_C(0x19521),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1957c);return;} }
case UINT32_C(0x19523): { /* push edx */ tick(s,UINT32_C(0x19523),1); push(s,s->r[2],32); }
case UINT32_C(0x19524): { /* push 4 */ tick(s,UINT32_C(0x19524),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x19526): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19526),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x1952b),32);s->ip=target;return; }
case UINT32_C(0x1952b): { /* add esp, 8 */ tick(s,UINT32_C(0x1952b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1952e): { /* pop ebp */ tick(s,UINT32_C(0x1952e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1952f): { /* pop edx */ tick(s,UINT32_C(0x1952f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19530): { /* pop ecx */ tick(s,UINT32_C(0x19530),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19531): { /* pop ebx */ tick(s,UINT32_C(0x19531),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19532): { /* ret  */ tick(s,UINT32_C(0x19532),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19533): { /* cmp edx, 0x3e8 */ tick(s,UINT32_C(0x19533),6); uint32_t a=s->r[2],b=UINT32_C(0x3e8),v=alu(s,2,a,b,32); }
case UINT32_C(0x19539): { /* jb 0x1953f */ tick(s,UINT32_C(0x19539),2); if((s->flags&CF)){s->ip=UINT32_C(0x1953f);return;} }
case UINT32_C(0x1953b): { /* jbe 0x19555 */ tick(s,UINT32_C(0x1953b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x19555);return;} }
case UINT32_C(0x1953d): { /* jmp 0x19562 */ tick(s,UINT32_C(0x1953d),2); s->ip=UINT32_C(0x19562);return; }
case UINT32_C(0x1953f): { /* cmp edx, 0x64 */ tick(s,UINT32_C(0x1953f),3); uint32_t a=s->r[2],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x19542): { /* jne 0x198f3 */ tick(s,UINT32_C(0x19542),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x198f3);return;} }
case UINT32_C(0x19548): { /* xor ah, ah */ tick(s,UINT32_C(0x19548),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1954a): { /* mov byte ptr [0x6996c], ah */ tick(s,UINT32_C(0x1954a),6); wr(s,(sb(s,3)+(UINT32_C(0x6996c))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19550): { /* pop ebp */ tick(s,UINT32_C(0x19550),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19551): { /* pop edx */ tick(s,UINT32_C(0x19551),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19552): { /* pop ecx */ tick(s,UINT32_C(0x19552),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19553): { /* pop ebx */ tick(s,UINT32_C(0x19553),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19554): { /* ret  */ tick(s,UINT32_C(0x19554),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19555): { /* xor dl, dl */ tick(s,UINT32_C(0x19555),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19557): { /* mov byte ptr [0x6996d], dl */ tick(s,UINT32_C(0x19557),6); wr(s,(sb(s,3)+(UINT32_C(0x6996d))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1955d): { /* pop ebp */ tick(s,UINT32_C(0x1955d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1955e): { /* pop edx */ tick(s,UINT32_C(0x1955e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1955f): { /* pop ecx */ tick(s,UINT32_C(0x1955f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19560): { /* pop ebx */ tick(s,UINT32_C(0x19560),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19561): { /* ret  */ tick(s,UINT32_C(0x19561),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19562): { /* xor dh, dh */ tick(s,UINT32_C(0x19562),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19564): { /* mov byte ptr [0x699ae], dh */ tick(s,UINT32_C(0x19564),6); wr(s,(sb(s,3)+(UINT32_C(0x699ae))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1956a): { /* pop ebp */ tick(s,UINT32_C(0x1956a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1956b): { /* pop edx */ tick(s,UINT32_C(0x1956b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1956c): { /* pop ecx */ tick(s,UINT32_C(0x1956c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1956d): { /* pop ebx */ tick(s,UINT32_C(0x1956d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1956e): { /* ret  */ tick(s,UINT32_C(0x1956e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1956f): { /* xor bl, bl */ tick(s,UINT32_C(0x1956f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19571): { /* mov byte ptr [0x699af], bl */ tick(s,UINT32_C(0x19571),6); wr(s,(sb(s,3)+(UINT32_C(0x699af))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19577): { /* pop ebp */ tick(s,UINT32_C(0x19577),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19578): { /* pop edx */ tick(s,UINT32_C(0x19578),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19579): { /* pop ecx */ tick(s,UINT32_C(0x19579),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1957a): { /* pop ebx */ tick(s,UINT32_C(0x1957a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1957b): { /* ret  */ tick(s,UINT32_C(0x1957b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1957c): { /* xor bh, bh */ tick(s,UINT32_C(0x1957c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1957e): { /* mov byte ptr [0x6996e], bh */ tick(s,UINT32_C(0x1957e),6); wr(s,(sb(s,3)+(UINT32_C(0x6996e))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19584): { /* pop ebp */ tick(s,UINT32_C(0x19584),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19585): { /* pop edx */ tick(s,UINT32_C(0x19585),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19586): { /* pop ecx */ tick(s,UINT32_C(0x19586),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19587): { /* pop ebx */ tick(s,UINT32_C(0x19587),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19588): { /* ret  */ tick(s,UINT32_C(0x19588),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19589): { /* xor cl, cl */ tick(s,UINT32_C(0x19589),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1958b): { /* mov byte ptr [0x6996f], cl */ tick(s,UINT32_C(0x1958b),6); wr(s,(sb(s,3)+(UINT32_C(0x6996f))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19591): { /* pop ebp */ tick(s,UINT32_C(0x19591),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19592): { /* pop edx */ tick(s,UINT32_C(0x19592),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19593): { /* pop ecx */ tick(s,UINT32_C(0x19593),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19594): { /* pop ebx */ tick(s,UINT32_C(0x19594),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19595): { /* ret  */ tick(s,UINT32_C(0x19595),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19596): { /* xor ch, ch */ tick(s,UINT32_C(0x19596),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19598): { /* mov byte ptr [0x69970], ch */ tick(s,UINT32_C(0x19598),6); wr(s,(sb(s,3)+(UINT32_C(0x69970))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1959e): { /* pop ebp */ tick(s,UINT32_C(0x1959e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1959f): { /* pop edx */ tick(s,UINT32_C(0x1959f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195a0): { /* pop ecx */ tick(s,UINT32_C(0x195a0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195a1): { /* pop ebx */ tick(s,UINT32_C(0x195a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195a2): { /* ret  */ tick(s,UINT32_C(0x195a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195a3): { /* xor al, al */ tick(s,UINT32_C(0x195a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195a5): { /* mov byte ptr [0x69971], al */ tick(s,UINT32_C(0x195a5),5); wr(s,(sb(s,3)+(UINT32_C(0x69971))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x195aa): { /* pop ebp */ tick(s,UINT32_C(0x195aa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195ab): { /* pop edx */ tick(s,UINT32_C(0x195ab),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195ac): { /* pop ecx */ tick(s,UINT32_C(0x195ac),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195ad): { /* pop ebx */ tick(s,UINT32_C(0x195ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195ae): { /* ret  */ tick(s,UINT32_C(0x195ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195af): { /* xor ah, ah */ tick(s,UINT32_C(0x195af),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x195b1): { /* mov byte ptr [0x69972], ah */ tick(s,UINT32_C(0x195b1),6); wr(s,(sb(s,3)+(UINT32_C(0x69972))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x195b7): { /* pop ebp */ tick(s,UINT32_C(0x195b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195b8): { /* pop edx */ tick(s,UINT32_C(0x195b8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195b9): { /* pop ecx */ tick(s,UINT32_C(0x195b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195ba): { /* pop ebx */ tick(s,UINT32_C(0x195ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195bb): { /* ret  */ tick(s,UINT32_C(0x195bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195bc): { /* xor dl, dl */ tick(s,UINT32_C(0x195bc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195be): { /* mov byte ptr [0x69973], dl */ tick(s,UINT32_C(0x195be),6); wr(s,(sb(s,3)+(UINT32_C(0x69973))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x195c4): { /* pop ebp */ tick(s,UINT32_C(0x195c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195c5): { /* pop edx */ tick(s,UINT32_C(0x195c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195c6): { /* pop ecx */ tick(s,UINT32_C(0x195c6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195c7): { /* pop ebx */ tick(s,UINT32_C(0x195c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195c8): { /* ret  */ tick(s,UINT32_C(0x195c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195c9): { /* xor dh, dh */ tick(s,UINT32_C(0x195c9),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x195cb): { /* mov byte ptr [0x69974], dh */ tick(s,UINT32_C(0x195cb),6); wr(s,(sb(s,3)+(UINT32_C(0x69974))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x195d1): { /* pop ebp */ tick(s,UINT32_C(0x195d1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195d2): { /* pop edx */ tick(s,UINT32_C(0x195d2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195d3): { /* pop ecx */ tick(s,UINT32_C(0x195d3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195d4): { /* pop ebx */ tick(s,UINT32_C(0x195d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195d5): { /* ret  */ tick(s,UINT32_C(0x195d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195d6): { /* xor bl, bl */ tick(s,UINT32_C(0x195d6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195d8): { /* mov byte ptr [0x6999c], bl */ tick(s,UINT32_C(0x195d8),6); wr(s,(sb(s,3)+(UINT32_C(0x6999c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x195de): { /* pop ebp */ tick(s,UINT32_C(0x195de),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195df): { /* pop edx */ tick(s,UINT32_C(0x195df),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195e0): { /* pop ecx */ tick(s,UINT32_C(0x195e0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195e1): { /* pop ebx */ tick(s,UINT32_C(0x195e1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195e2): { /* ret  */ tick(s,UINT32_C(0x195e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195e3): { /* xor bh, bh */ tick(s,UINT32_C(0x195e3),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x195e5): { /* mov byte ptr [0x6999d], bh */ tick(s,UINT32_C(0x195e5),6); wr(s,(sb(s,3)+(UINT32_C(0x6999d))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x195eb): { /* pop ebp */ tick(s,UINT32_C(0x195eb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195ec): { /* pop edx */ tick(s,UINT32_C(0x195ec),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195ed): { /* pop ecx */ tick(s,UINT32_C(0x195ed),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195ee): { /* pop ebx */ tick(s,UINT32_C(0x195ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195ef): { /* ret  */ tick(s,UINT32_C(0x195ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195f0): { /* xor cl, cl */ tick(s,UINT32_C(0x195f0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x195f2): { /* mov byte ptr [0x6999e], cl */ tick(s,UINT32_C(0x195f2),6); wr(s,(sb(s,3)+(UINT32_C(0x6999e))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x195f8): { /* pop ebp */ tick(s,UINT32_C(0x195f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x195f9): { /* pop edx */ tick(s,UINT32_C(0x195f9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x195fa): { /* pop ecx */ tick(s,UINT32_C(0x195fa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x195fb): { /* pop ebx */ tick(s,UINT32_C(0x195fb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x195fc): { /* ret  */ tick(s,UINT32_C(0x195fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x195fd): { /* xor ch, ch */ tick(s,UINT32_C(0x195fd),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x195ff): { /* mov byte ptr [0x6999f], ch */ tick(s,UINT32_C(0x195ff),6); wr(s,(sb(s,3)+(UINT32_C(0x6999f))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19605): { /* pop ebp */ tick(s,UINT32_C(0x19605),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19606): { /* pop edx */ tick(s,UINT32_C(0x19606),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19607): { /* pop ecx */ tick(s,UINT32_C(0x19607),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19608): { /* pop ebx */ tick(s,UINT32_C(0x19608),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19609): { /* ret  */ tick(s,UINT32_C(0x19609),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1960a): { /* xor al, al */ tick(s,UINT32_C(0x1960a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1960c): { /* mov byte ptr [0x69975], al */ tick(s,UINT32_C(0x1960c),5); wr(s,(sb(s,3)+(UINT32_C(0x69975))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19611): { /* pop ebp */ tick(s,UINT32_C(0x19611),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19612): { /* pop edx */ tick(s,UINT32_C(0x19612),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19613): { /* pop ecx */ tick(s,UINT32_C(0x19613),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19614): { /* pop ebx */ tick(s,UINT32_C(0x19614),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19615): { /* ret  */ tick(s,UINT32_C(0x19615),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19616): { /* xor ah, ah */ tick(s,UINT32_C(0x19616),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19618): { /* mov byte ptr [0x69976], ah */ tick(s,UINT32_C(0x19618),6); wr(s,(sb(s,3)+(UINT32_C(0x69976))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1961e): { /* pop ebp */ tick(s,UINT32_C(0x1961e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1961f): { /* pop edx */ tick(s,UINT32_C(0x1961f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19620): { /* pop ecx */ tick(s,UINT32_C(0x19620),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19621): { /* pop ebx */ tick(s,UINT32_C(0x19621),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19622): { /* ret  */ tick(s,UINT32_C(0x19622),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19623): { /* xor dl, dl */ tick(s,UINT32_C(0x19623),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19625): { /* mov byte ptr [0x69977], dl */ tick(s,UINT32_C(0x19625),6); wr(s,(sb(s,3)+(UINT32_C(0x69977))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1962b): { /* pop ebp */ tick(s,UINT32_C(0x1962b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1962c): { /* pop edx */ tick(s,UINT32_C(0x1962c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1962d): { /* pop ecx */ tick(s,UINT32_C(0x1962d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1962e): { /* pop ebx */ tick(s,UINT32_C(0x1962e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1962f): { /* ret  */ tick(s,UINT32_C(0x1962f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19630): { /* xor dh, dh */ tick(s,UINT32_C(0x19630),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19632): { /* mov byte ptr [0x69978], dh */ tick(s,UINT32_C(0x19632),6); wr(s,(sb(s,3)+(UINT32_C(0x69978))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19638): { /* pop ebp */ tick(s,UINT32_C(0x19638),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19639): { /* pop edx */ tick(s,UINT32_C(0x19639),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1963a): { /* pop ecx */ tick(s,UINT32_C(0x1963a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1963b): { /* pop ebx */ tick(s,UINT32_C(0x1963b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1963c): { /* ret  */ tick(s,UINT32_C(0x1963c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1963d): { /* xor bl, bl */ tick(s,UINT32_C(0x1963d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1963f): { /* mov byte ptr [0x69979], bl */ tick(s,UINT32_C(0x1963f),6); wr(s,(sb(s,3)+(UINT32_C(0x69979))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19645): { /* pop ebp */ tick(s,UINT32_C(0x19645),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19646): { /* pop edx */ tick(s,UINT32_C(0x19646),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19647): { /* pop ecx */ tick(s,UINT32_C(0x19647),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19648): { /* pop ebx */ tick(s,UINT32_C(0x19648),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19649): { /* ret  */ tick(s,UINT32_C(0x19649),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1964a): { /* xor cl, cl */ tick(s,UINT32_C(0x1964a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1964c): { /* mov byte ptr [0x6997b], cl */ tick(s,UINT32_C(0x1964c),6); wr(s,(sb(s,3)+(UINT32_C(0x6997b))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19652): { /* pop ebp */ tick(s,UINT32_C(0x19652),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19653): { /* pop edx */ tick(s,UINT32_C(0x19653),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19654): { /* pop ecx */ tick(s,UINT32_C(0x19654),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19655): { /* pop ebx */ tick(s,UINT32_C(0x19655),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19656): { /* ret  */ tick(s,UINT32_C(0x19656),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19657): { /* xor ch, ch */ tick(s,UINT32_C(0x19657),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19659): { /* mov byte ptr [0x6997c], ch */ tick(s,UINT32_C(0x19659),6); wr(s,(sb(s,3)+(UINT32_C(0x6997c))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1965f): { /* pop ebp */ tick(s,UINT32_C(0x1965f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19660): { /* pop edx */ tick(s,UINT32_C(0x19660),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19661): { /* pop ecx */ tick(s,UINT32_C(0x19661),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19662): { /* pop ebx */ tick(s,UINT32_C(0x19662),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19663): { /* ret  */ tick(s,UINT32_C(0x19663),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19664): { /* xor al, al */ tick(s,UINT32_C(0x19664),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19666): { /* mov byte ptr [0x6997d], al */ tick(s,UINT32_C(0x19666),5); wr(s,(sb(s,3)+(UINT32_C(0x6997d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1966b): { /* pop ebp */ tick(s,UINT32_C(0x1966b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1966c): { /* pop edx */ tick(s,UINT32_C(0x1966c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1966d): { /* pop ecx */ tick(s,UINT32_C(0x1966d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1966e): { /* pop ebx */ tick(s,UINT32_C(0x1966e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1966f): { /* ret  */ tick(s,UINT32_C(0x1966f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19670): { /* xor ah, ah */ tick(s,UINT32_C(0x19670),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19672): { /* mov byte ptr [0x6997e], ah */ tick(s,UINT32_C(0x19672),6); wr(s,(sb(s,3)+(UINT32_C(0x6997e))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19678): { /* pop ebp */ tick(s,UINT32_C(0x19678),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19679): { /* pop edx */ tick(s,UINT32_C(0x19679),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1967a): { /* pop ecx */ tick(s,UINT32_C(0x1967a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1967b): { /* pop ebx */ tick(s,UINT32_C(0x1967b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1967c): { /* ret  */ tick(s,UINT32_C(0x1967c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1967d): { /* xor dl, dl */ tick(s,UINT32_C(0x1967d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1967f): { /* mov byte ptr [0x6997f], dl */ tick(s,UINT32_C(0x1967f),6); wr(s,(sb(s,3)+(UINT32_C(0x6997f))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19685): { /* pop ebp */ tick(s,UINT32_C(0x19685),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19686): { /* pop edx */ tick(s,UINT32_C(0x19686),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19687): { /* pop ecx */ tick(s,UINT32_C(0x19687),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19688): { /* pop ebx */ tick(s,UINT32_C(0x19688),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19689): { /* ret  */ tick(s,UINT32_C(0x19689),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1968a): { /* xor dh, dh */ tick(s,UINT32_C(0x1968a),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1968c): { /* mov byte ptr [0x69980], dh */ tick(s,UINT32_C(0x1968c),6); wr(s,(sb(s,3)+(UINT32_C(0x69980))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19692): { /* pop ebp */ tick(s,UINT32_C(0x19692),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19693): { /* pop edx */ tick(s,UINT32_C(0x19693),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19694): { /* pop ecx */ tick(s,UINT32_C(0x19694),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19695): { /* pop ebx */ tick(s,UINT32_C(0x19695),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19696): { /* ret  */ tick(s,UINT32_C(0x19696),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19697): { /* xor bl, bl */ tick(s,UINT32_C(0x19697),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19699): { /* mov byte ptr [0x69981], bl */ tick(s,UINT32_C(0x19699),6); wr(s,(sb(s,3)+(UINT32_C(0x69981))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1969f): { /* pop ebp */ tick(s,UINT32_C(0x1969f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196a0): { /* pop edx */ tick(s,UINT32_C(0x196a0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196a1): { /* pop ecx */ tick(s,UINT32_C(0x196a1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196a2): { /* pop ebx */ tick(s,UINT32_C(0x196a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196a3): { /* ret  */ tick(s,UINT32_C(0x196a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196a4): { /* xor bh, bh */ tick(s,UINT32_C(0x196a4),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x196a6): { /* mov byte ptr [0x69982], bh */ tick(s,UINT32_C(0x196a6),6); wr(s,(sb(s,3)+(UINT32_C(0x69982))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x196ac): { /* pop ebp */ tick(s,UINT32_C(0x196ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196ad): { /* pop edx */ tick(s,UINT32_C(0x196ad),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196ae): { /* pop ecx */ tick(s,UINT32_C(0x196ae),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196af): { /* pop ebx */ tick(s,UINT32_C(0x196af),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196b0): { /* ret  */ tick(s,UINT32_C(0x196b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196b1): { /* xor cl, cl */ tick(s,UINT32_C(0x196b1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x196b3): { /* mov byte ptr [0x69983], cl */ tick(s,UINT32_C(0x196b3),6); wr(s,(sb(s,3)+(UINT32_C(0x69983))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x196b9): { /* pop ebp */ tick(s,UINT32_C(0x196b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196ba): { /* pop edx */ tick(s,UINT32_C(0x196ba),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196bb): { /* pop ecx */ tick(s,UINT32_C(0x196bb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196bc): { /* pop ebx */ tick(s,UINT32_C(0x196bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196bd): { /* ret  */ tick(s,UINT32_C(0x196bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196be): { /* xor ch, ch */ tick(s,UINT32_C(0x196be),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x196c0): { /* mov byte ptr [0x69984], ch */ tick(s,UINT32_C(0x196c0),6); wr(s,(sb(s,3)+(UINT32_C(0x69984))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x196c6): { /* pop ebp */ tick(s,UINT32_C(0x196c6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196c7): { /* pop edx */ tick(s,UINT32_C(0x196c7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196c8): { /* pop ecx */ tick(s,UINT32_C(0x196c8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196c9): { /* pop ebx */ tick(s,UINT32_C(0x196c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196ca): { /* ret  */ tick(s,UINT32_C(0x196ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196cb): { /* xor al, al */ tick(s,UINT32_C(0x196cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x196cd): { /* mov byte ptr [0x69985], al */ tick(s,UINT32_C(0x196cd),5); wr(s,(sb(s,3)+(UINT32_C(0x69985))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x196d2): { /* pop ebp */ tick(s,UINT32_C(0x196d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196d3): { /* pop edx */ tick(s,UINT32_C(0x196d3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196d4): { /* pop ecx */ tick(s,UINT32_C(0x196d4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196d5): { /* pop ebx */ tick(s,UINT32_C(0x196d5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196d6): { /* ret  */ tick(s,UINT32_C(0x196d6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196d7): { /* xor ah, ah */ tick(s,UINT32_C(0x196d7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x196d9): { /* mov byte ptr [0x69986], ah */ tick(s,UINT32_C(0x196d9),6); wr(s,(sb(s,3)+(UINT32_C(0x69986))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x196df): { /* pop ebp */ tick(s,UINT32_C(0x196df),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196e0): { /* pop edx */ tick(s,UINT32_C(0x196e0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196e1): { /* pop ecx */ tick(s,UINT32_C(0x196e1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196e2): { /* pop ebx */ tick(s,UINT32_C(0x196e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196e3): { /* ret  */ tick(s,UINT32_C(0x196e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196e4): { /* xor dl, dl */ tick(s,UINT32_C(0x196e4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x196e6): { /* mov byte ptr [0x69987], dl */ tick(s,UINT32_C(0x196e6),6); wr(s,(sb(s,3)+(UINT32_C(0x69987))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x196ec): { /* pop ebp */ tick(s,UINT32_C(0x196ec),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196ed): { /* pop edx */ tick(s,UINT32_C(0x196ed),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196ee): { /* pop ecx */ tick(s,UINT32_C(0x196ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196ef): { /* pop ebx */ tick(s,UINT32_C(0x196ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196f0): { /* ret  */ tick(s,UINT32_C(0x196f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196f1): { /* xor dh, dh */ tick(s,UINT32_C(0x196f1),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x196f3): { /* mov byte ptr [0x69988], dh */ tick(s,UINT32_C(0x196f3),6); wr(s,(sb(s,3)+(UINT32_C(0x69988))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x196f9): { /* pop ebp */ tick(s,UINT32_C(0x196f9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x196fa): { /* pop edx */ tick(s,UINT32_C(0x196fa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x196fb): { /* pop ecx */ tick(s,UINT32_C(0x196fb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x196fc): { /* pop ebx */ tick(s,UINT32_C(0x196fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x196fd): { /* ret  */ tick(s,UINT32_C(0x196fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x196fe): { /* xor bl, bl */ tick(s,UINT32_C(0x196fe),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19700): { /* mov byte ptr [0x69989], bl */ tick(s,UINT32_C(0x19700),6); wr(s,(sb(s,3)+(UINT32_C(0x69989))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19706): { /* pop ebp */ tick(s,UINT32_C(0x19706),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19707): { /* pop edx */ tick(s,UINT32_C(0x19707),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19708): { /* pop ecx */ tick(s,UINT32_C(0x19708),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19709): { /* pop ebx */ tick(s,UINT32_C(0x19709),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1970a): { /* ret  */ tick(s,UINT32_C(0x1970a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1970b): { /* xor bh, bh */ tick(s,UINT32_C(0x1970b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1970d): { /* mov byte ptr [0x6998a], bh */ tick(s,UINT32_C(0x1970d),6); wr(s,(sb(s,3)+(UINT32_C(0x6998a))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19713): { /* pop ebp */ tick(s,UINT32_C(0x19713),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19714): { /* pop edx */ tick(s,UINT32_C(0x19714),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19715): { /* pop ecx */ tick(s,UINT32_C(0x19715),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19716): { /* pop ebx */ tick(s,UINT32_C(0x19716),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19717): { /* ret  */ tick(s,UINT32_C(0x19717),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19718): { /* xor cl, cl */ tick(s,UINT32_C(0x19718),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1971a): { /* mov byte ptr [0x6998b], cl */ tick(s,UINT32_C(0x1971a),6); wr(s,(sb(s,3)+(UINT32_C(0x6998b))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19720): { /* pop ebp */ tick(s,UINT32_C(0x19720),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19721): { /* pop edx */ tick(s,UINT32_C(0x19721),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19722): { /* pop ecx */ tick(s,UINT32_C(0x19722),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19723): { /* pop ebx */ tick(s,UINT32_C(0x19723),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19724): { /* ret  */ tick(s,UINT32_C(0x19724),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19725): { /* xor ch, ch */ tick(s,UINT32_C(0x19725),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19727): { /* mov byte ptr [0x6998c], ch */ tick(s,UINT32_C(0x19727),6); wr(s,(sb(s,3)+(UINT32_C(0x6998c))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1972d): { /* pop ebp */ tick(s,UINT32_C(0x1972d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1972e): { /* pop edx */ tick(s,UINT32_C(0x1972e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1972f): { /* pop ecx */ tick(s,UINT32_C(0x1972f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19730): { /* pop ebx */ tick(s,UINT32_C(0x19730),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19731): { /* ret  */ tick(s,UINT32_C(0x19731),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19732): { /* xor al, al */ tick(s,UINT32_C(0x19732),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19734): { /* mov byte ptr [0x6998d], al */ tick(s,UINT32_C(0x19734),5); wr(s,(sb(s,3)+(UINT32_C(0x6998d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19739): { /* pop ebp */ tick(s,UINT32_C(0x19739),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1973a): { /* pop edx */ tick(s,UINT32_C(0x1973a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1973b): { /* pop ecx */ tick(s,UINT32_C(0x1973b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1973c): { /* pop ebx */ tick(s,UINT32_C(0x1973c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1973d): { /* ret  */ tick(s,UINT32_C(0x1973d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1973e): { /* xor ah, ah */ tick(s,UINT32_C(0x1973e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19740): { /* mov byte ptr [0x6998e], ah */ tick(s,UINT32_C(0x19740),6); wr(s,(sb(s,3)+(UINT32_C(0x6998e))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19746): { /* pop ebp */ tick(s,UINT32_C(0x19746),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19747): { /* pop edx */ tick(s,UINT32_C(0x19747),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19748): { /* pop ecx */ tick(s,UINT32_C(0x19748),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19749): { /* pop ebx */ tick(s,UINT32_C(0x19749),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1974a): { /* ret  */ tick(s,UINT32_C(0x1974a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1974b): { /* xor dl, dl */ tick(s,UINT32_C(0x1974b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1974d): { /* mov byte ptr [0x6998f], dl */ tick(s,UINT32_C(0x1974d),6); wr(s,(sb(s,3)+(UINT32_C(0x6998f))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19753): { /* pop ebp */ tick(s,UINT32_C(0x19753),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19754): { /* pop edx */ tick(s,UINT32_C(0x19754),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19755): { /* pop ecx */ tick(s,UINT32_C(0x19755),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19756): { /* pop ebx */ tick(s,UINT32_C(0x19756),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19757): { /* ret  */ tick(s,UINT32_C(0x19757),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19758): { /* xor dh, dh */ tick(s,UINT32_C(0x19758),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1975a): { /* mov byte ptr [0x69990], dh */ tick(s,UINT32_C(0x1975a),6); wr(s,(sb(s,3)+(UINT32_C(0x69990))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19760): { /* pop ebp */ tick(s,UINT32_C(0x19760),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19761): { /* pop edx */ tick(s,UINT32_C(0x19761),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19762): { /* pop ecx */ tick(s,UINT32_C(0x19762),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19763): { /* pop ebx */ tick(s,UINT32_C(0x19763),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19764): { /* ret  */ tick(s,UINT32_C(0x19764),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19765): { /* xor bl, bl */ tick(s,UINT32_C(0x19765),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19767): { /* mov byte ptr [0x69991], bl */ tick(s,UINT32_C(0x19767),6); wr(s,(sb(s,3)+(UINT32_C(0x69991))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1976d): { /* pop ebp */ tick(s,UINT32_C(0x1976d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1976e): { /* pop edx */ tick(s,UINT32_C(0x1976e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1976f): { /* pop ecx */ tick(s,UINT32_C(0x1976f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19770): { /* pop ebx */ tick(s,UINT32_C(0x19770),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19771): { /* ret  */ tick(s,UINT32_C(0x19771),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19772): { /* xor bh, bh */ tick(s,UINT32_C(0x19772),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19774): { /* mov byte ptr [0x69992], bh */ tick(s,UINT32_C(0x19774),6); wr(s,(sb(s,3)+(UINT32_C(0x69992))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1977a): { /* pop ebp */ tick(s,UINT32_C(0x1977a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1977b): { /* pop edx */ tick(s,UINT32_C(0x1977b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1977c): { /* pop ecx */ tick(s,UINT32_C(0x1977c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1977d): { /* pop ebx */ tick(s,UINT32_C(0x1977d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1977e): { /* ret  */ tick(s,UINT32_C(0x1977e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1977f): { /* xor cl, cl */ tick(s,UINT32_C(0x1977f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19781): { /* mov byte ptr [0x69993], cl */ tick(s,UINT32_C(0x19781),6); wr(s,(sb(s,3)+(UINT32_C(0x69993))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19787): { /* pop ebp */ tick(s,UINT32_C(0x19787),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19788): { /* pop edx */ tick(s,UINT32_C(0x19788),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19789): { /* pop ecx */ tick(s,UINT32_C(0x19789),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1978a): { /* pop ebx */ tick(s,UINT32_C(0x1978a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1978b): { /* ret  */ tick(s,UINT32_C(0x1978b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1978c): { /* xor ch, ch */ tick(s,UINT32_C(0x1978c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1978e): { /* mov byte ptr [0x69994], ch */ tick(s,UINT32_C(0x1978e),6); wr(s,(sb(s,3)+(UINT32_C(0x69994))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19794): { /* pop ebp */ tick(s,UINT32_C(0x19794),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19795): { /* pop edx */ tick(s,UINT32_C(0x19795),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19796): { /* pop ecx */ tick(s,UINT32_C(0x19796),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19797): { /* pop ebx */ tick(s,UINT32_C(0x19797),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19798): { /* ret  */ tick(s,UINT32_C(0x19798),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19799): { /* xor al, al */ tick(s,UINT32_C(0x19799),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1979b): { /* mov byte ptr [0x69995], al */ tick(s,UINT32_C(0x1979b),5); wr(s,(sb(s,3)+(UINT32_C(0x69995))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x197a0): { /* pop ebp */ tick(s,UINT32_C(0x197a0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197a1): { /* pop edx */ tick(s,UINT32_C(0x197a1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197a2): { /* pop ecx */ tick(s,UINT32_C(0x197a2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197a3): { /* pop ebx */ tick(s,UINT32_C(0x197a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197a4): { /* ret  */ tick(s,UINT32_C(0x197a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197a5): { /* xor ah, ah */ tick(s,UINT32_C(0x197a5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x197a7): { /* mov byte ptr [0x69996], ah */ tick(s,UINT32_C(0x197a7),6); wr(s,(sb(s,3)+(UINT32_C(0x69996))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x197ad): { /* pop ebp */ tick(s,UINT32_C(0x197ad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197ae): { /* pop edx */ tick(s,UINT32_C(0x197ae),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197af): { /* pop ecx */ tick(s,UINT32_C(0x197af),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197b0): { /* pop ebx */ tick(s,UINT32_C(0x197b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197b1): { /* ret  */ tick(s,UINT32_C(0x197b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197b2): { /* xor dl, dl */ tick(s,UINT32_C(0x197b2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x197b4): { /* mov byte ptr [0x69997], dl */ tick(s,UINT32_C(0x197b4),6); wr(s,(sb(s,3)+(UINT32_C(0x69997))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x197ba): { /* pop ebp */ tick(s,UINT32_C(0x197ba),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197bb): { /* pop edx */ tick(s,UINT32_C(0x197bb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197bc): { /* pop ecx */ tick(s,UINT32_C(0x197bc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197bd): { /* pop ebx */ tick(s,UINT32_C(0x197bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197be): { /* ret  */ tick(s,UINT32_C(0x197be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197bf): { /* xor dh, dh */ tick(s,UINT32_C(0x197bf),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x197c1): { /* mov byte ptr [0x69998], dh */ tick(s,UINT32_C(0x197c1),6); wr(s,(sb(s,3)+(UINT32_C(0x69998))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x197c7): { /* pop ebp */ tick(s,UINT32_C(0x197c7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197c8): { /* pop edx */ tick(s,UINT32_C(0x197c8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197c9): { /* pop ecx */ tick(s,UINT32_C(0x197c9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197ca): { /* pop ebx */ tick(s,UINT32_C(0x197ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197cb): { /* ret  */ tick(s,UINT32_C(0x197cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197cc): { /* xor bl, bl */ tick(s,UINT32_C(0x197cc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x197ce): { /* mov byte ptr [0x69999], bl */ tick(s,UINT32_C(0x197ce),6); wr(s,(sb(s,3)+(UINT32_C(0x69999))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x197d4): { /* pop ebp */ tick(s,UINT32_C(0x197d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197d5): { /* pop edx */ tick(s,UINT32_C(0x197d5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197d6): { /* pop ecx */ tick(s,UINT32_C(0x197d6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197d7): { /* pop ebx */ tick(s,UINT32_C(0x197d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197d8): { /* ret  */ tick(s,UINT32_C(0x197d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197d9): { /* xor bh, bh */ tick(s,UINT32_C(0x197d9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x197db): { /* mov byte ptr [0x6999a], bh */ tick(s,UINT32_C(0x197db),6); wr(s,(sb(s,3)+(UINT32_C(0x6999a))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x197e1): { /* pop ebp */ tick(s,UINT32_C(0x197e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197e2): { /* pop edx */ tick(s,UINT32_C(0x197e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197e3): { /* pop ecx */ tick(s,UINT32_C(0x197e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197e4): { /* pop ebx */ tick(s,UINT32_C(0x197e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197e5): { /* ret  */ tick(s,UINT32_C(0x197e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197e6): { /* xor cl, cl */ tick(s,UINT32_C(0x197e6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x197e8): { /* mov byte ptr [0x6999b], cl */ tick(s,UINT32_C(0x197e8),6); wr(s,(sb(s,3)+(UINT32_C(0x6999b))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x197ee): { /* pop ebp */ tick(s,UINT32_C(0x197ee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197ef): { /* pop edx */ tick(s,UINT32_C(0x197ef),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197f0): { /* pop ecx */ tick(s,UINT32_C(0x197f0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197f1): { /* pop ebx */ tick(s,UINT32_C(0x197f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197f2): { /* ret  */ tick(s,UINT32_C(0x197f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x197f3): { /* xor ch, ch */ tick(s,UINT32_C(0x197f3),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x197f5): { /* mov byte ptr [0x699a0], ch */ tick(s,UINT32_C(0x197f5),6); wr(s,(sb(s,3)+(UINT32_C(0x699a0))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x197fb): { /* pop ebp */ tick(s,UINT32_C(0x197fb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x197fc): { /* pop edx */ tick(s,UINT32_C(0x197fc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x197fd): { /* pop ecx */ tick(s,UINT32_C(0x197fd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x197fe): { /* pop ebx */ tick(s,UINT32_C(0x197fe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x197ff): { /* ret  */ tick(s,UINT32_C(0x197ff),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19800): { /* xor al, al */ tick(s,UINT32_C(0x19800),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19802): { /* mov byte ptr [0x699a1], al */ tick(s,UINT32_C(0x19802),5); wr(s,(sb(s,3)+(UINT32_C(0x699a1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19807): { /* pop ebp */ tick(s,UINT32_C(0x19807),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19808): { /* pop edx */ tick(s,UINT32_C(0x19808),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19809): { /* pop ecx */ tick(s,UINT32_C(0x19809),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1980a): { /* pop ebx */ tick(s,UINT32_C(0x1980a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1980b): { /* ret  */ tick(s,UINT32_C(0x1980b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1980c): { /* xor ah, ah */ tick(s,UINT32_C(0x1980c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1980e): { /* mov byte ptr [0x699a2], ah */ tick(s,UINT32_C(0x1980e),6); wr(s,(sb(s,3)+(UINT32_C(0x699a2))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19814): { /* pop ebp */ tick(s,UINT32_C(0x19814),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19815): { /* pop edx */ tick(s,UINT32_C(0x19815),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19816): { /* pop ecx */ tick(s,UINT32_C(0x19816),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19817): { /* pop ebx */ tick(s,UINT32_C(0x19817),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19818): { /* ret  */ tick(s,UINT32_C(0x19818),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19819): { /* xor dl, dl */ tick(s,UINT32_C(0x19819),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1981b): { /* mov byte ptr [0x699a3], dl */ tick(s,UINT32_C(0x1981b),6); wr(s,(sb(s,3)+(UINT32_C(0x699a3))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19821): { /* pop ebp */ tick(s,UINT32_C(0x19821),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19822): { /* pop edx */ tick(s,UINT32_C(0x19822),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19823): { /* pop ecx */ tick(s,UINT32_C(0x19823),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19824): { /* pop ebx */ tick(s,UINT32_C(0x19824),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19825): { /* ret  */ tick(s,UINT32_C(0x19825),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19826): { /* xor dh, dh */ tick(s,UINT32_C(0x19826),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19828): { /* mov byte ptr [0x699a4], dh */ tick(s,UINT32_C(0x19828),6); wr(s,(sb(s,3)+(UINT32_C(0x699a4))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1982e): { /* pop ebp */ tick(s,UINT32_C(0x1982e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1982f): { /* pop edx */ tick(s,UINT32_C(0x1982f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19830): { /* pop ecx */ tick(s,UINT32_C(0x19830),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19831): { /* pop ebx */ tick(s,UINT32_C(0x19831),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19832): { /* ret  */ tick(s,UINT32_C(0x19832),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19833): { /* xor bl, bl */ tick(s,UINT32_C(0x19833),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19835): { /* mov byte ptr [0x699a5], bl */ tick(s,UINT32_C(0x19835),6); wr(s,(sb(s,3)+(UINT32_C(0x699a5))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1983b): { /* pop ebp */ tick(s,UINT32_C(0x1983b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1983c): { /* pop edx */ tick(s,UINT32_C(0x1983c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1983d): { /* pop ecx */ tick(s,UINT32_C(0x1983d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1983e): { /* pop ebx */ tick(s,UINT32_C(0x1983e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1983f): { /* ret  */ tick(s,UINT32_C(0x1983f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19840): { /* xor bh, bh */ tick(s,UINT32_C(0x19840),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19842): { /* mov byte ptr [0x699a6], bh */ tick(s,UINT32_C(0x19842),6); wr(s,(sb(s,3)+(UINT32_C(0x699a6))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19848): { /* pop ebp */ tick(s,UINT32_C(0x19848),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19849): { /* pop edx */ tick(s,UINT32_C(0x19849),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1984a): { /* pop ecx */ tick(s,UINT32_C(0x1984a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1984b): { /* pop ebx */ tick(s,UINT32_C(0x1984b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1984c): { /* ret  */ tick(s,UINT32_C(0x1984c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1984d): { /* xor cl, cl */ tick(s,UINT32_C(0x1984d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1984f): { /* mov byte ptr [0x699a7], cl */ tick(s,UINT32_C(0x1984f),6); wr(s,(sb(s,3)+(UINT32_C(0x699a7))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19855): { /* pop ebp */ tick(s,UINT32_C(0x19855),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19856): { /* pop edx */ tick(s,UINT32_C(0x19856),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19857): { /* pop ecx */ tick(s,UINT32_C(0x19857),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19858): { /* pop ebx */ tick(s,UINT32_C(0x19858),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19859): { /* ret  */ tick(s,UINT32_C(0x19859),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1985a): { /* xor ch, ch */ tick(s,UINT32_C(0x1985a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1985c): { /* mov byte ptr [0x699a8], ch */ tick(s,UINT32_C(0x1985c),6); wr(s,(sb(s,3)+(UINT32_C(0x699a8))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19862): { /* pop ebp */ tick(s,UINT32_C(0x19862),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19863): { /* pop edx */ tick(s,UINT32_C(0x19863),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19864): { /* pop ecx */ tick(s,UINT32_C(0x19864),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19865): { /* pop ebx */ tick(s,UINT32_C(0x19865),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19866): { /* ret  */ tick(s,UINT32_C(0x19866),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19867): { /* xor al, al */ tick(s,UINT32_C(0x19867),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19869): { /* mov byte ptr [0x699a9], al */ tick(s,UINT32_C(0x19869),5); wr(s,(sb(s,3)+(UINT32_C(0x699a9))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1986e): { /* pop ebp */ tick(s,UINT32_C(0x1986e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1986f): { /* pop edx */ tick(s,UINT32_C(0x1986f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19870): { /* pop ecx */ tick(s,UINT32_C(0x19870),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19871): { /* pop ebx */ tick(s,UINT32_C(0x19871),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19872): { /* ret  */ tick(s,UINT32_C(0x19872),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19873): { /* xor ah, ah */ tick(s,UINT32_C(0x19873),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19875): { /* mov byte ptr [0x699aa], ah */ tick(s,UINT32_C(0x19875),6); wr(s,(sb(s,3)+(UINT32_C(0x699aa))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1987b): { /* pop ebp */ tick(s,UINT32_C(0x1987b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1987c): { /* pop edx */ tick(s,UINT32_C(0x1987c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1987d): { /* pop ecx */ tick(s,UINT32_C(0x1987d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1987e): { /* pop ebx */ tick(s,UINT32_C(0x1987e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1987f): { /* ret  */ tick(s,UINT32_C(0x1987f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19880): { /* xor dl, dl */ tick(s,UINT32_C(0x19880),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19882): { /* mov byte ptr [0x699ab], dl */ tick(s,UINT32_C(0x19882),6); wr(s,(sb(s,3)+(UINT32_C(0x699ab))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19888): { /* pop ebp */ tick(s,UINT32_C(0x19888),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19889): { /* pop edx */ tick(s,UINT32_C(0x19889),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1988a): { /* pop ecx */ tick(s,UINT32_C(0x1988a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1988b): { /* pop ebx */ tick(s,UINT32_C(0x1988b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1988c): { /* ret  */ tick(s,UINT32_C(0x1988c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1988d): { /* xor dh, dh */ tick(s,UINT32_C(0x1988d),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1988f): { /* mov byte ptr [0x699ac], dh */ tick(s,UINT32_C(0x1988f),6); wr(s,(sb(s,3)+(UINT32_C(0x699ac))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19895): { /* pop ebp */ tick(s,UINT32_C(0x19895),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19896): { /* pop edx */ tick(s,UINT32_C(0x19896),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19897): { /* pop ecx */ tick(s,UINT32_C(0x19897),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19898): { /* pop ebx */ tick(s,UINT32_C(0x19898),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19899): { /* ret  */ tick(s,UINT32_C(0x19899),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1989a): { /* xor bl, bl */ tick(s,UINT32_C(0x1989a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1989c): { /* mov byte ptr [0x699ad], bl */ tick(s,UINT32_C(0x1989c),6); wr(s,(sb(s,3)+(UINT32_C(0x699ad))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x198a2): { /* pop ebp */ tick(s,UINT32_C(0x198a2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198a3): { /* pop edx */ tick(s,UINT32_C(0x198a3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198a4): { /* pop ecx */ tick(s,UINT32_C(0x198a4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198a5): { /* pop ebx */ tick(s,UINT32_C(0x198a5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198a6): { /* ret  */ tick(s,UINT32_C(0x198a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198a7): { /* mov byte ptr [0x699b0], 1 */ tick(s,UINT32_C(0x198a7),7); wr(s,(sb(s,3)+(UINT32_C(0x699b0))),UINT32_C(0x1),8); }
case UINT32_C(0x198ae): { /* pop ebp */ tick(s,UINT32_C(0x198ae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198af): { /* pop edx */ tick(s,UINT32_C(0x198af),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198b0): { /* pop ecx */ tick(s,UINT32_C(0x198b0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198b1): { /* pop ebx */ tick(s,UINT32_C(0x198b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198b2): { /* ret  */ tick(s,UINT32_C(0x198b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198b3): { /* xor cl, cl */ tick(s,UINT32_C(0x198b3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x198b5): { /* mov byte ptr [0x699b1], cl */ tick(s,UINT32_C(0x198b5),6); wr(s,(sb(s,3)+(UINT32_C(0x699b1))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x198bb): { /* pop ebp */ tick(s,UINT32_C(0x198bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198bc): { /* pop edx */ tick(s,UINT32_C(0x198bc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198bd): { /* pop ecx */ tick(s,UINT32_C(0x198bd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198be): { /* pop ebx */ tick(s,UINT32_C(0x198be),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198bf): { /* ret  */ tick(s,UINT32_C(0x198bf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198c0): { /* xor ch, ch */ tick(s,UINT32_C(0x198c0),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x198c2): { /* mov byte ptr [0x699b2], ch */ tick(s,UINT32_C(0x198c2),6); wr(s,(sb(s,3)+(UINT32_C(0x699b2))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x198c8): { /* pop ebp */ tick(s,UINT32_C(0x198c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198c9): { /* pop edx */ tick(s,UINT32_C(0x198c9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198ca): { /* pop ecx */ tick(s,UINT32_C(0x198ca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198cb): { /* pop ebx */ tick(s,UINT32_C(0x198cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198cc): { /* ret  */ tick(s,UINT32_C(0x198cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198cd): { /* xor al, al */ tick(s,UINT32_C(0x198cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x198cf): { /* mov byte ptr [0x699b3], al */ tick(s,UINT32_C(0x198cf),5); wr(s,(sb(s,3)+(UINT32_C(0x699b3))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x198d4): { /* pop ebp */ tick(s,UINT32_C(0x198d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198d5): { /* pop edx */ tick(s,UINT32_C(0x198d5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198d6): { /* pop ecx */ tick(s,UINT32_C(0x198d6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198d7): { /* pop ebx */ tick(s,UINT32_C(0x198d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198d8): { /* ret  */ tick(s,UINT32_C(0x198d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198d9): { /* xor ah, ah */ tick(s,UINT32_C(0x198d9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x198db): { /* mov byte ptr [0x699b4], ah */ tick(s,UINT32_C(0x198db),6); wr(s,(sb(s,3)+(UINT32_C(0x699b4))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x198e1): { /* pop ebp */ tick(s,UINT32_C(0x198e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198e2): { /* pop edx */ tick(s,UINT32_C(0x198e2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198e3): { /* pop ecx */ tick(s,UINT32_C(0x198e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198e4): { /* pop ebx */ tick(s,UINT32_C(0x198e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198e5): { /* ret  */ tick(s,UINT32_C(0x198e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198e6): { /* xor dl, dl */ tick(s,UINT32_C(0x198e6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x198e8): { /* mov byte ptr [0x699b5], dl */ tick(s,UINT32_C(0x198e8),6); wr(s,(sb(s,3)+(UINT32_C(0x699b5))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x198ee): { /* pop ebp */ tick(s,UINT32_C(0x198ee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198ef): { /* pop edx */ tick(s,UINT32_C(0x198ef),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x198f0): { /* pop ecx */ tick(s,UINT32_C(0x198f0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x198f1): { /* pop ebx */ tick(s,UINT32_C(0x198f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x198f2): { /* ret  */ tick(s,UINT32_C(0x198f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x198f3): { /* push edx */ tick(s,UINT32_C(0x198f3),1); push(s,s->r[2],32); }
case UINT32_C(0x198f4): { /* push 4 */ tick(s,UINT32_C(0x198f4),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x198f6): { /* call 0x1ab84 */ tick(s,UINT32_C(0x198f6),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x198fb),32);s->ip=target;return; }
case UINT32_C(0x198fb): { /* add esp, 8 */ tick(s,UINT32_C(0x198fb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x198fe): { /* pop ebp */ tick(s,UINT32_C(0x198fe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x198ff): { /* pop edx */ tick(s,UINT32_C(0x198ff),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19900): { /* pop ecx */ tick(s,UINT32_C(0x19900),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19901): { /* pop ebx */ tick(s,UINT32_C(0x19901),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19902): { /* ret  */ tick(s,UINT32_C(0x19902),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19904): { /* push edx */ tick(s,UINT32_C(0x19904),1); push(s,s->r[2],32); }
case UINT32_C(0x19905): { /* push ebp */ tick(s,UINT32_C(0x19905),1); push(s,s->r[5],32); }
case UINT32_C(0x19906): { /* mov ebp, esp */ tick(s,UINT32_C(0x19906),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19908): { /* mov dl, al */ tick(s,UINT32_C(0x19908),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1990a): { /* inc al */ tick(s,UINT32_C(0x1990a),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1990c): { /* and eax, 0xff */ tick(s,UINT32_C(0x1990c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19911): { /* test byte ptr [eax + 0x66878], 0x80 */ tick(s,UINT32_C(0x19911),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x19918): { /* je 0x19925 */ tick(s,UINT32_C(0x19918),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19925);return;} }
case UINT32_C(0x1991a): { /* movsx eax, dl */ tick(s,UINT32_C(0x1991a),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x1991d): { /* call 0x54861 */ tick(s,UINT32_C(0x1991d),5); uint32_t target=UINT32_C(0x54861);push(s,UINT32_C(0x19922),32);s->ip=target;return; }
case UINT32_C(0x19922): { /* pop ebp */ tick(s,UINT32_C(0x19922),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19923): { /* pop edx */ tick(s,UINT32_C(0x19923),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19924): { /* ret  */ tick(s,UINT32_C(0x19924),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19925): { /* movsx eax, dl */ tick(s,UINT32_C(0x19925),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x19928): { /* pop ebp */ tick(s,UINT32_C(0x19928),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19929): { /* pop edx */ tick(s,UINT32_C(0x19929),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1992a): { /* ret  */ tick(s,UINT32_C(0x1992a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1992c): { /* push ebx */ tick(s,UINT32_C(0x1992c),1); push(s,s->r[3],32); }
case UINT32_C(0x1992d): { /* push ecx */ tick(s,UINT32_C(0x1992d),1); push(s,s->r[1],32); }
case UINT32_C(0x1992e): { /* push ebp */ tick(s,UINT32_C(0x1992e),1); push(s,s->r[5],32); }
case UINT32_C(0x1992f): { /* mov ebp, esp */ tick(s,UINT32_C(0x1992f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19931): { /* mov ebx, eax */ tick(s,UINT32_C(0x19931),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x19933): { /* call 0x53c38 */ tick(s,UINT32_C(0x19933),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x19938),32);s->ip=target;return; }
case UINT32_C(0x19938): { /* mov ecx, eax */ tick(s,UINT32_C(0x19938),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1993a): { /* mov eax, edx */ tick(s,UINT32_C(0x1993a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1993c): { /* call 0x53c38 */ tick(s,UINT32_C(0x1993c),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x19941),32);s->ip=target;return; }
case UINT32_C(0x19941): { /* cmp ecx, eax */ tick(s,UINT32_C(0x19941),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x19943): { /* je 0x1994e */ tick(s,UINT32_C(0x19943),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1994e);return;} }
case UINT32_C(0x19945): { /* mov eax, 1 */ tick(s,UINT32_C(0x19945),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1994a): { /* pop ebp */ tick(s,UINT32_C(0x1994a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1994b): { /* pop ecx */ tick(s,UINT32_C(0x1994b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1994c): { /* pop ebx */ tick(s,UINT32_C(0x1994c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1994d): { /* ret  */ tick(s,UINT32_C(0x1994d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1994e): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x1994e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19951): { /* je 0x1997f */ tick(s,UINT32_C(0x19951),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1997f);return;} }
case UINT32_C(0x19953): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x19953),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19956): { /* je 0x1997f */ tick(s,UINT32_C(0x19956),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1997f);return;} }
case UINT32_C(0x19958): { /* mov eax, dword ptr [ebx - 3] */ tick(s,UINT32_C(0x19958),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[3])),32)); }
case UINT32_C(0x1995b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1995b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1995e): { /* call 0x19904 */ tick(s,UINT32_C(0x1995e),5); uint32_t target=UINT32_C(0x19904);push(s,UINT32_C(0x19963),32);s->ip=target;return; }
case UINT32_C(0x19963): { /* mov cl, al */ tick(s,UINT32_C(0x19963),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19965): { /* mov eax, dword ptr [edx - 3] */ tick(s,UINT32_C(0x19965),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[2])),32)); }
case UINT32_C(0x19968): { /* inc ebx */ tick(s,UINT32_C(0x19968),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x19969): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19969),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1996c): { /* inc edx */ tick(s,UINT32_C(0x1996c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1996d): { /* call 0x19904 */ tick(s,UINT32_C(0x1996d),5); uint32_t target=UINT32_C(0x19904);push(s,UINT32_C(0x19972),32);s->ip=target;return; }
case UINT32_C(0x19972): { /* cmp cl, al */ tick(s,UINT32_C(0x19972),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x19974): { /* je 0x1994e */ tick(s,UINT32_C(0x19974),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1994e);return;} }
case UINT32_C(0x19976): { /* mov eax, 1 */ tick(s,UINT32_C(0x19976),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1997b): { /* pop ebp */ tick(s,UINT32_C(0x1997b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1997c): { /* pop ecx */ tick(s,UINT32_C(0x1997c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1997d): { /* pop ebx */ tick(s,UINT32_C(0x1997d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1997e): { /* ret  */ tick(s,UINT32_C(0x1997e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1997f): { /* xor eax, eax */ tick(s,UINT32_C(0x1997f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19981): { /* pop ebp */ tick(s,UINT32_C(0x19981),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19982): { /* pop ecx */ tick(s,UINT32_C(0x19982),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19983): { /* pop ebx */ tick(s,UINT32_C(0x19983),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19984): { /* ret  */ tick(s,UINT32_C(0x19984),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19988): { /* push ebx */ tick(s,UINT32_C(0x19988),1); push(s,s->r[3],32); }
case UINT32_C(0x19989): { /* push ecx */ tick(s,UINT32_C(0x19989),1); push(s,s->r[1],32); }
case UINT32_C(0x1998a): { /* push edx */ tick(s,UINT32_C(0x1998a),1); push(s,s->r[2],32); }
case UINT32_C(0x1998b): { /* push ebp */ tick(s,UINT32_C(0x1998b),1); push(s,s->r[5],32); }
case UINT32_C(0x1998c): { /* mov ebp, esp */ tick(s,UINT32_C(0x1998c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1998e): { /* mov ecx, eax */ tick(s,UINT32_C(0x1998e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x19990): { /* mov ebx, 1 */ tick(s,UINT32_C(0x19990),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x19995): { /* mov eax, ecx */ tick(s,UINT32_C(0x19995),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x19997): { /* mov edx, dword ptr [ebx*4 + 0x66b9c] */ tick(s,UINT32_C(0x19997),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x1999e): { /* call 0x1992c */ tick(s,UINT32_C(0x1999e),5); uint32_t target=UINT32_C(0x1992c);push(s,UINT32_C(0x199a3),32);s->ip=target;return; }
case UINT32_C(0x199a3): { /* test eax, eax */ tick(s,UINT32_C(0x199a3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x199a5): { /* jne 0x199ae */ tick(s,UINT32_C(0x199a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x199ae);return;} }
case UINT32_C(0x199a7): { /* mov eax, ebx */ tick(s,UINT32_C(0x199a7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x199a9): { /* pop ebp */ tick(s,UINT32_C(0x199a9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x199aa): { /* pop edx */ tick(s,UINT32_C(0x199aa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x199ab): { /* pop ecx */ tick(s,UINT32_C(0x199ab),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x199ac): { /* pop ebx */ tick(s,UINT32_C(0x199ac),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x199ad): { /* ret  */ tick(s,UINT32_C(0x199ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x199ae): { /* inc ebx */ tick(s,UINT32_C(0x199ae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x199af): { /* cmp ebx, 0x18 */ tick(s,UINT32_C(0x199af),3); uint32_t a=s->r[3],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x199b2): { /* jle 0x19995 */ tick(s,UINT32_C(0x199b2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x19995);return;} }
case UINT32_C(0x199b4): { /* xor eax, eax */ tick(s,UINT32_C(0x199b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x199b6): { /* pop ebp */ tick(s,UINT32_C(0x199b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x199b7): { /* pop edx */ tick(s,UINT32_C(0x199b7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x199b8): { /* pop ecx */ tick(s,UINT32_C(0x199b8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x199b9): { /* pop ebx */ tick(s,UINT32_C(0x199b9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x199ba): { /* ret  */ tick(s,UINT32_C(0x199ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x199bc): { /* push edx */ tick(s,UINT32_C(0x199bc),1); push(s,s->r[2],32); }
case UINT32_C(0x199bd): { /* push ebp */ tick(s,UINT32_C(0x199bd),1); push(s,s->r[5],32); }
case UINT32_C(0x199be): { /* mov ebp, esp */ tick(s,UINT32_C(0x199be),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x199c0): { /* mov edx, 0x638f4 */ tick(s,UINT32_C(0x199c0),5); s->r[2]=(UINT32_C(0x638f4)); }
case UINT32_C(0x199c5): { /* call 0x5486f */ tick(s,UINT32_C(0x199c5),5); uint32_t target=UINT32_C(0x5486f);push(s,UINT32_C(0x199ca),32);s->ip=target;return; }
case UINT32_C(0x199ca): { /* call 0x19988 */ tick(s,UINT32_C(0x199ca),5); uint32_t target=UINT32_C(0x19988);push(s,UINT32_C(0x199cf),32);s->ip=target;return; }
case UINT32_C(0x199cf): { /* cwde  */ tick(s,UINT32_C(0x199cf),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x199d0): { /* cmp eax, 2 */ tick(s,UINT32_C(0x199d0),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x199d3): { /* jle 0x199ee */ tick(s,UINT32_C(0x199d3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x199ee);return;} }
case UINT32_C(0x199d5): { /* cmp eax, 8 */ tick(s,UINT32_C(0x199d5),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x199d8): { /* jge 0x199ee */ tick(s,UINT32_C(0x199d8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x199ee);return;} }
case UINT32_C(0x199da): { /* cmp byte ptr [0x6a5c6], 0 */ tick(s,UINT32_C(0x199da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c6))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x199e1): { /* jne 0x199e9 */ tick(s,UINT32_C(0x199e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x199e9);return;} }
case UINT32_C(0x199e3): { /* dec dword ptr [0x698b8] */ tick(s,UINT32_C(0x199e3),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x698b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x698b8))),v,32); }
case UINT32_C(0x199e9): { /* mov byte ptr [0x6a5c6], al */ tick(s,UINT32_C(0x199e9),5); wr(s,(sb(s,3)+(UINT32_C(0x6a5c6))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x199ee): { /* pop ebp */ tick(s,UINT32_C(0x199ee),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x199ef): { /* pop edx */ tick(s,UINT32_C(0x199ef),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x199f0): { /* ret  */ tick(s,UINT32_C(0x199f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x199f4): { /* push edx */ tick(s,UINT32_C(0x199f4),1); push(s,s->r[2],32); }
case UINT32_C(0x199f5): { /* push ebp */ tick(s,UINT32_C(0x199f5),1); push(s,s->r[5],32); }
case UINT32_C(0x199f6): { /* mov ebp, esp */ tick(s,UINT32_C(0x199f6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x199f8): { /* call 0x53e4e */ tick(s,UINT32_C(0x199f8),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x199fd),32);s->ip=target;return; }
case UINT32_C(0x199fd): { /* mov edx, eax */ tick(s,UINT32_C(0x199fd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x199ff): { /* test eax, eax */ tick(s,UINT32_C(0x199ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19a01): { /* jne 0x19a0d */ tick(s,UINT32_C(0x19a01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19a0d);return;} }
case UINT32_C(0x19a03): { /* push 0x18 */ tick(s,UINT32_C(0x19a03),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x19a05): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19a05),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19a0a),32);s->ip=target;return; }
case UINT32_C(0x19a0a): { /* add esp, 4 */ tick(s,UINT32_C(0x19a0a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19a0d): { /* mov eax, edx */ tick(s,UINT32_C(0x19a0d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x19a0f): { /* pop ebp */ tick(s,UINT32_C(0x19a0f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19a10): { /* pop edx */ tick(s,UINT32_C(0x19a10),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19a11): { /* ret  */ tick(s,UINT32_C(0x19a11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19a14): { /* push ebp */ tick(s,UINT32_C(0x19a14),1); push(s,s->r[5],32); }
case UINT32_C(0x19a15): { /* mov ebp, esp */ tick(s,UINT32_C(0x19a15),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19a17): { /* call 0x53d01 */ tick(s,UINT32_C(0x19a17),5); uint32_t target=UINT32_C(0x53d01);push(s,UINT32_C(0x19a1c),32);s->ip=target;return; }
case UINT32_C(0x19a1c): { /* mov edx, eax */ tick(s,UINT32_C(0x19a1c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x19a1e): { /* test eax, eax */ tick(s,UINT32_C(0x19a1e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19a20): { /* jne 0x19a2c */ tick(s,UINT32_C(0x19a20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19a2c);return;} }
case UINT32_C(0x19a22): { /* push 0x18 */ tick(s,UINT32_C(0x19a22),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x19a24): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19a24),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19a29),32);s->ip=target;return; }
case UINT32_C(0x19a29): { /* add esp, 4 */ tick(s,UINT32_C(0x19a29),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19a2c): { /* mov eax, edx */ tick(s,UINT32_C(0x19a2c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x19a2e): { /* pop ebp */ tick(s,UINT32_C(0x19a2e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19a2f): { /* ret  */ tick(s,UINT32_C(0x19a2f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19a30): { /* adc byte ptr [ebx - 0x64e2ffff], bl */ tick(s,UINT32_C(0x19a30),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9b1d0001) + s->r[3])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9b1d0001) + s->r[3])),v,8); }
case UINT32_C(0x19a36): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19a36),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x19a38): { /* xor bl, byte ptr [ebx - 0x64b1ffff] */ tick(s,UINT32_C(0x19a38),6); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x9b4e0001) + s->r[3])),8),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19a3e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19a3e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x19a40): { /* wait  */ tick(s,UINT32_C(0x19a40),2);  }
case UINT32_C(0x19a42): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x19a42),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x19a44): { /* sbb byte ptr [ebx - 0x6463ffff], 1 */ tick(s,UINT32_C(0x19a44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9b9c0001) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9b9c0001) + s->r[3])),v,8); }
case UINT32_C(0x19a4b): { /* add byte ptr [ebx + 0x51], dl */ tick(s,UINT32_C(0x19a4b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x51) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x51) + s->r[3])),v,8); }
s->ip=UINT32_C(0x19a4e);return;
case UINT32_C(0x19a4c): { /* push ebx */ tick(s,UINT32_C(0x19a4c),1); push(s,s->r[3],32); }
case UINT32_C(0x19a4d): { /* push ecx */ tick(s,UINT32_C(0x19a4d),1); push(s,s->r[1],32); }
case UINT32_C(0x19a4e): { /* push edx */ tick(s,UINT32_C(0x19a4e),1); push(s,s->r[2],32); }
case UINT32_C(0x19a4f): { /* push esi */ tick(s,UINT32_C(0x19a4f),1); push(s,s->r[6],32); }
case UINT32_C(0x19a50): { /* push ebp */ tick(s,UINT32_C(0x19a50),1); push(s,s->r[5],32); }
case UINT32_C(0x19a51): { /* mov ebp, esp */ tick(s,UINT32_C(0x19a51),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19a53): { /* mov ecx, eax */ tick(s,UINT32_C(0x19a53),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x19a55): { /* xor ah, ah */ tick(s,UINT32_C(0x19a55),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19a57): { /* mov byte ptr [0x6bb17], ah */ tick(s,UINT32_C(0x19a57),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb17))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19a5d): { /* mov byte ptr [0x6bb16], ah */ tick(s,UINT32_C(0x19a5d),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb16))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19a63): { /* mov byte ptr [0x6bb15], ah */ tick(s,UINT32_C(0x19a63),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb15))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19a69): { /* mov byte ptr [0x6bb14], ah */ tick(s,UINT32_C(0x19a69),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19a6f): { /* mov byte ptr [0x6bb19], ah */ tick(s,UINT32_C(0x19a6f),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb19))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19a75): { /* mov eax, dword ptr [0x69a30] */ tick(s,UINT32_C(0x19a75),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69a30))),32)); }
case UINT32_C(0x19a7a): { /* xor esi, esi */ tick(s,UINT32_C(0x19a7a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x19a7c): { /* mov dword ptr [0x6ba3c], eax */ tick(s,UINT32_C(0x19a7c),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba3c))),s->r[0],32); }
case UINT32_C(0x19a81): { /* jmp 0x19abc */ tick(s,UINT32_C(0x19a81),2); s->ip=UINT32_C(0x19abc);return; }
case UINT32_C(0x19a83): { /* movsx edx, si */ tick(s,UINT32_C(0x19a83),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x19a86): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x19a86),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x19a8d): { /* sub ebx, edx */ tick(s,UINT32_C(0x19a8d),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x19a8f): { /* shl ebx, 2 */ tick(s,UINT32_C(0x19a8f),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x19a92): { /* mov eax, ecx */ tick(s,UINT32_C(0x19a92),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x19a94): { /* mov edx, dword ptr [ebx + 0x69a30] */ tick(s,UINT32_C(0x19a94),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69a30) + s->r[3])),32)); }
case UINT32_C(0x19a9a): { /* call 0x53c60 */ tick(s,UINT32_C(0x19a9a),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x19a9f),32);s->ip=target;return; }
case UINT32_C(0x19a9f): { /* test eax, eax */ tick(s,UINT32_C(0x19a9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19aa1): { /* jne 0x19abb */ tick(s,UINT32_C(0x19aa1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19abb);return;} }
case UINT32_C(0x19aa3): { /* mov eax, dword ptr [ebx + 0x69a30] */ tick(s,UINT32_C(0x19aa3),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69a30) + s->r[3])),32)); }
case UINT32_C(0x19aa9): { /* mov dword ptr [0x6ba3c], eax */ tick(s,UINT32_C(0x19aa9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba3c))),s->r[0],32); }
case UINT32_C(0x19aae): { /* mov al, byte ptr [ebx + 0x69a34] */ tick(s,UINT32_C(0x19aae),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69a34) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19ab4): { /* mov byte ptr [0x6ba42], al */ tick(s,UINT32_C(0x19ab4),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba42))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19ab9): { /* jmp 0x19ac4 */ tick(s,UINT32_C(0x19ab9),2); s->ip=UINT32_C(0x19ac4);return; }
case UINT32_C(0x19abb): { /* inc esi */ tick(s,UINT32_C(0x19abb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x19abc): { /* movsx eax, si */ tick(s,UINT32_C(0x19abc),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x19abf): { /* cmp eax, 0x13 */ tick(s,UINT32_C(0x19abf),3); uint32_t a=s->r[0],b=UINT32_C(0x13),v=alu(s,2,a,b,32); }
case UINT32_C(0x19ac2): { /* jb 0x19a83 */ tick(s,UINT32_C(0x19ac2),2); if((s->flags&CF)){s->ip=UINT32_C(0x19a83);return;} }
case UINT32_C(0x19ac4): { /* movsx eax, si */ tick(s,UINT32_C(0x19ac4),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x19ac7): { /* cmp eax, 0x13 */ tick(s,UINT32_C(0x19ac7),3); uint32_t a=s->r[0],b=UINT32_C(0x13),v=alu(s,2,a,b,32); }
case UINT32_C(0x19aca): { /* jne 0x19af6 */ tick(s,UINT32_C(0x19aca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19af6);return;} }
case UINT32_C(0x19acc): { /* push 0x63990 */ tick(s,UINT32_C(0x19acc),5); push(s,UINT32_C(0x63990),32); }
case UINT32_C(0x19ad1): { /* push 0 */ tick(s,UINT32_C(0x19ad1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x19ad3): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19ad3),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19ad8),32);s->ip=target;return; }
case UINT32_C(0x19ad8): { /* mov cl, byte ptr [0x6a52e] */ tick(s,UINT32_C(0x19ad8),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a52e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19ade): { /* add esp, 8 */ tick(s,UINT32_C(0x19ade),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ae1): { /* test cl, cl */ tick(s,UINT32_C(0x19ae1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x19ae3): { /* jne 0x19af6 */ tick(s,UINT32_C(0x19ae3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19af6);return;} }
case UINT32_C(0x19ae5): { /* mov eax, 0x639b4 */ tick(s,UINT32_C(0x19ae5),5); s->r[0]=(UINT32_C(0x639b4)); }
case UINT32_C(0x19aea): { /* mov edx, 0x60 */ tick(s,UINT32_C(0x19aea),5); s->r[2]=(UINT32_C(0x60)); }
case UINT32_C(0x19aef): { /* call 0x1ab70 */ tick(s,UINT32_C(0x19aef),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x19af4),32);s->ip=target;return; }
case UINT32_C(0x19af4): { /* test eax, eax */ tick(s,UINT32_C(0x19af4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19af6): { /* mov al, byte ptr [0x6ba42] */ tick(s,UINT32_C(0x19af6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ba42))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19afb): { /* cmp al, 6 */ tick(s,UINT32_C(0x19afb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x19afd): { /* ja 0x19bb8 */ tick(s,UINT32_C(0x19afd),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x19bb8);return;} }
case UINT32_C(0x19b03): { /* and eax, 0xff */ tick(s,UINT32_C(0x19b03),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19b08): { /* jmp dword ptr cs:[eax*4 + 0x19a30] */ tick(s,UINT32_C(0x19b08),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x19a30) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x19b10): { /* mov byte ptr [0x6bb18], 0x30 */ tick(s,UINT32_C(0x19b10),7); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),UINT32_C(0x30),8); }
case UINT32_C(0x19b17): { /* pop ebp */ tick(s,UINT32_C(0x19b17),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19b18): { /* pop esi */ tick(s,UINT32_C(0x19b18),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19b19): { /* pop edx */ tick(s,UINT32_C(0x19b19),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19b1a): { /* pop ecx */ tick(s,UINT32_C(0x19b1a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19b1b): { /* pop ebx */ tick(s,UINT32_C(0x19b1b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19b1c): { /* ret  */ tick(s,UINT32_C(0x19b1c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b1d): { /* mov al, 1 */ tick(s,UINT32_C(0x19b1d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b1f): { /* mov ah, 0x31 */ tick(s,UINT32_C(0x19b1f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x31)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19b21): { /* mov byte ptr [0x6bb19], al */ tick(s,UINT32_C(0x19b21),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb19))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b26): { /* mov byte ptr [0x6bb18], ah */ tick(s,UINT32_C(0x19b26),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b2c): { /* pop ebp */ tick(s,UINT32_C(0x19b2c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19b2d): { /* pop esi */ tick(s,UINT32_C(0x19b2d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19b2e): { /* pop edx */ tick(s,UINT32_C(0x19b2e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19b2f): { /* pop ecx */ tick(s,UINT32_C(0x19b2f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19b30): { /* pop ebx */ tick(s,UINT32_C(0x19b30),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19b31): { /* ret  */ tick(s,UINT32_C(0x19b31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b32): { /* mov dl, 1 */ tick(s,UINT32_C(0x19b32),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b34): { /* mov bl, 0x32 */ tick(s,UINT32_C(0x19b34),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x32)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b36): { /* mov byte ptr [0x6bb16], dl */ tick(s,UINT32_C(0x19b36),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb16))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b3c): { /* mov byte ptr [0x6bb14], dl */ tick(s,UINT32_C(0x19b3c),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b42): { /* mov byte ptr [0x6bb18], bl */ tick(s,UINT32_C(0x19b42),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b48): { /* pop ebp */ tick(s,UINT32_C(0x19b48),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19b49): { /* pop esi */ tick(s,UINT32_C(0x19b49),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19b4a): { /* pop edx */ tick(s,UINT32_C(0x19b4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19b4b): { /* pop ecx */ tick(s,UINT32_C(0x19b4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19b4c): { /* pop ebx */ tick(s,UINT32_C(0x19b4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19b4d): { /* ret  */ tick(s,UINT32_C(0x19b4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b4e): { /* mov bh, 1 */ tick(s,UINT32_C(0x19b4e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19b50): { /* mov cl, 0x32 */ tick(s,UINT32_C(0x19b50),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x32)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b52): { /* mov byte ptr [0x6bb14], bh */ tick(s,UINT32_C(0x19b52),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b58): { /* mov byte ptr [0x6bb18], cl */ tick(s,UINT32_C(0x19b58),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b5e): { /* pop ebp */ tick(s,UINT32_C(0x19b5e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19b5f): { /* pop esi */ tick(s,UINT32_C(0x19b5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19b60): { /* pop edx */ tick(s,UINT32_C(0x19b60),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19b61): { /* pop ecx */ tick(s,UINT32_C(0x19b61),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19b62): { /* pop ebx */ tick(s,UINT32_C(0x19b62),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19b63): { /* ret  */ tick(s,UINT32_C(0x19b63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b64): { /* mov ch, 1 */ tick(s,UINT32_C(0x19b64),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19b66): { /* mov ah, 0x33 */ tick(s,UINT32_C(0x19b66),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x33)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19b68): { /* mov byte ptr [0x6bb15], ch */ tick(s,UINT32_C(0x19b68),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb15))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b6e): { /* mov byte ptr [0x6bb14], ch */ tick(s,UINT32_C(0x19b6e),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b74): { /* mov byte ptr [0x6bb18], ah */ tick(s,UINT32_C(0x19b74),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b7a): { /* pop ebp */ tick(s,UINT32_C(0x19b7a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19b7b): { /* pop esi */ tick(s,UINT32_C(0x19b7b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19b7c): { /* pop edx */ tick(s,UINT32_C(0x19b7c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19b7d): { /* pop ecx */ tick(s,UINT32_C(0x19b7d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19b7e): { /* pop ebx */ tick(s,UINT32_C(0x19b7e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19b7f): { /* ret  */ tick(s,UINT32_C(0x19b7f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b80): { /* mov dl, 1 */ tick(s,UINT32_C(0x19b80),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b82): { /* mov bl, 0x34 */ tick(s,UINT32_C(0x19b82),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x34)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19b84): { /* mov byte ptr [0x6bb17], dl */ tick(s,UINT32_C(0x19b84),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb17))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b8a): { /* mov byte ptr [0x6bb14], dl */ tick(s,UINT32_C(0x19b8a),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b90): { /* mov byte ptr [0x6bb18], bl */ tick(s,UINT32_C(0x19b90),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19b96): { /* pop ebp */ tick(s,UINT32_C(0x19b96),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19b97): { /* pop esi */ tick(s,UINT32_C(0x19b97),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19b98): { /* pop edx */ tick(s,UINT32_C(0x19b98),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19b99): { /* pop ecx */ tick(s,UINT32_C(0x19b99),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19b9a): { /* pop ebx */ tick(s,UINT32_C(0x19b9a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19b9b): { /* ret  */ tick(s,UINT32_C(0x19b9b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19b9c): { /* mov bh, 1 */ tick(s,UINT32_C(0x19b9c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19b9e): { /* mov ch, 0x34 */ tick(s,UINT32_C(0x19b9e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x34)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19ba0): { /* mov byte ptr [0x6bb17], bh */ tick(s,UINT32_C(0x19ba0),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb17))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19ba6): { /* mov byte ptr [0x6bb14], bh */ tick(s,UINT32_C(0x19ba6),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb14))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19bac): { /* mov byte ptr [0x6bb18], ch */ tick(s,UINT32_C(0x19bac),6); wr(s,(sb(s,3)+(UINT32_C(0x6bb18))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19bb2): { /* pop ebp */ tick(s,UINT32_C(0x19bb2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19bb3): { /* pop esi */ tick(s,UINT32_C(0x19bb3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19bb4): { /* pop edx */ tick(s,UINT32_C(0x19bb4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19bb5): { /* pop ecx */ tick(s,UINT32_C(0x19bb5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19bb6): { /* pop ebx */ tick(s,UINT32_C(0x19bb6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19bb7): { /* ret  */ tick(s,UINT32_C(0x19bb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19bb8): { /* mov eax, 0x639b4 */ tick(s,UINT32_C(0x19bb8),5); s->r[0]=(UINT32_C(0x639b4)); }
case UINT32_C(0x19bbd): { /* mov edx, 0x81 */ tick(s,UINT32_C(0x19bbd),5); s->r[2]=(UINT32_C(0x81)); }
case UINT32_C(0x19bc2): { /* call 0x1ab70 */ tick(s,UINT32_C(0x19bc2),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x19bc7),32);s->ip=target;return; }
case UINT32_C(0x19bc7): { /* test eax, eax */ tick(s,UINT32_C(0x19bc7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19bc9): { /* pop ebp */ tick(s,UINT32_C(0x19bc9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19bca): { /* pop esi */ tick(s,UINT32_C(0x19bca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19bcb): { /* pop edx */ tick(s,UINT32_C(0x19bcb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19bcc): { /* pop ecx */ tick(s,UINT32_C(0x19bcc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19bcd): { /* pop ebx */ tick(s,UINT32_C(0x19bcd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19bce): { /* ret  */ tick(s,UINT32_C(0x19bce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19bd0): { /* push ebx */ tick(s,UINT32_C(0x19bd0),1); push(s,s->r[3],32); }
case UINT32_C(0x19bd1): { /* push ecx */ tick(s,UINT32_C(0x19bd1),1); push(s,s->r[1],32); }
case UINT32_C(0x19bd2): { /* push edx */ tick(s,UINT32_C(0x19bd2),1); push(s,s->r[2],32); }
case UINT32_C(0x19bd3): { /* push esi */ tick(s,UINT32_C(0x19bd3),1); push(s,s->r[6],32); }
case UINT32_C(0x19bd4): { /* push edi */ tick(s,UINT32_C(0x19bd4),1); push(s,s->r[7],32); }
case UINT32_C(0x19bd5): { /* push ebp */ tick(s,UINT32_C(0x19bd5),1); push(s,s->r[5],32); }
case UINT32_C(0x19bd6): { /* mov ebp, esp */ tick(s,UINT32_C(0x19bd6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19bd8): { /* mov edx, dword ptr [0x6ba3c] */ tick(s,UINT32_C(0x19bd8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba3c))),32)); }
case UINT32_C(0x19bde): { /* push edx */ tick(s,UINT32_C(0x19bde),1); push(s,s->r[2],32); }
case UINT32_C(0x19bdf): { /* push 0x639bc */ tick(s,UINT32_C(0x19bdf),5); push(s,UINT32_C(0x639bc),32); }
case UINT32_C(0x19be4): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19be4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19bea): { /* push ebx */ tick(s,UINT32_C(0x19bea),1); push(s,s->r[3],32); }
case UINT32_C(0x19beb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19beb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19bf0),32);s->ip=target;return; }
case UINT32_C(0x19bf0): { /* xor eax, eax */ tick(s,UINT32_C(0x19bf0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19bf2): { /* add esp, 0xc */ tick(s,UINT32_C(0x19bf2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19bf5): { /* mov al, byte ptr [0x6ba42] */ tick(s,UINT32_C(0x19bf5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ba42))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19bfa): { /* push eax */ tick(s,UINT32_C(0x19bfa),1); push(s,s->r[0],32); }
case UINT32_C(0x19bfb): { /* push 0x639d0 */ tick(s,UINT32_C(0x19bfb),5); push(s,UINT32_C(0x639d0),32); }
case UINT32_C(0x19c00): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19c00),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19c06): { /* push ecx */ tick(s,UINT32_C(0x19c06),1); push(s,s->r[1],32); }
case UINT32_C(0x19c07): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19c07),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19c0c),32);s->ip=target;return; }
case UINT32_C(0x19c0c): { /* mov eax, dword ptr [0x6bb15] */ tick(s,UINT32_C(0x19c0c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb15))),32)); }
case UINT32_C(0x19c11): { /* add esp, 0xc */ tick(s,UINT32_C(0x19c11),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c14): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19c14),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x19c17): { /* push eax */ tick(s,UINT32_C(0x19c17),1); push(s,s->r[0],32); }
case UINT32_C(0x19c18): { /* push 0x639e4 */ tick(s,UINT32_C(0x19c18),5); push(s,UINT32_C(0x639e4),32); }
case UINT32_C(0x19c1d): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19c1d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19c23): { /* push esi */ tick(s,UINT32_C(0x19c23),1); push(s,s->r[6],32); }
case UINT32_C(0x19c24): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19c24),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19c29),32);s->ip=target;return; }
case UINT32_C(0x19c29): { /* mov eax, dword ptr [0x6bb16] */ tick(s,UINT32_C(0x19c29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),32)); }
case UINT32_C(0x19c2e): { /* add esp, 0xc */ tick(s,UINT32_C(0x19c2e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c31): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19c31),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x19c34): { /* push eax */ tick(s,UINT32_C(0x19c34),1); push(s,s->r[0],32); }
case UINT32_C(0x19c35): { /* push 0x639f8 */ tick(s,UINT32_C(0x19c35),5); push(s,UINT32_C(0x639f8),32); }
case UINT32_C(0x19c3a): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19c3a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19c40): { /* push edi */ tick(s,UINT32_C(0x19c40),1); push(s,s->r[7],32); }
case UINT32_C(0x19c41): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19c41),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19c46),32);s->ip=target;return; }
case UINT32_C(0x19c46): { /* mov eax, dword ptr [0x6bb11] */ tick(s,UINT32_C(0x19c46),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb11))),32)); }
case UINT32_C(0x19c4b): { /* add esp, 0xc */ tick(s,UINT32_C(0x19c4b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c4e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19c4e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x19c51): { /* push eax */ tick(s,UINT32_C(0x19c51),1); push(s,s->r[0],32); }
case UINT32_C(0x19c52): { /* push 0x63a0c */ tick(s,UINT32_C(0x19c52),5); push(s,UINT32_C(0x63a0c),32); }
case UINT32_C(0x19c57): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19c57),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19c5c): { /* push eax */ tick(s,UINT32_C(0x19c5c),1); push(s,s->r[0],32); }
case UINT32_C(0x19c5d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19c5d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19c62),32);s->ip=target;return; }
case UINT32_C(0x19c62): { /* mov eax, dword ptr [0x6bb12] */ tick(s,UINT32_C(0x19c62),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb12))),32)); }
case UINT32_C(0x19c67): { /* add esp, 0xc */ tick(s,UINT32_C(0x19c67),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c6a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19c6a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x19c6d): { /* push eax */ tick(s,UINT32_C(0x19c6d),1); push(s,s->r[0],32); }
case UINT32_C(0x19c6e): { /* push 0x63a20 */ tick(s,UINT32_C(0x19c6e),5); push(s,UINT32_C(0x63a20),32); }
case UINT32_C(0x19c73): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19c73),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19c79): { /* push edx */ tick(s,UINT32_C(0x19c79),1); push(s,s->r[2],32); }
case UINT32_C(0x19c7a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19c7a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19c7f),32);s->ip=target;return; }
case UINT32_C(0x19c7f): { /* mov eax, dword ptr [0x6bb13] */ tick(s,UINT32_C(0x19c7f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb13))),32)); }
case UINT32_C(0x19c84): { /* add esp, 0xc */ tick(s,UINT32_C(0x19c84),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19c87): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19c87),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x19c8a): { /* push eax */ tick(s,UINT32_C(0x19c8a),1); push(s,s->r[0],32); }
case UINT32_C(0x19c8b): { /* push 0x63a34 */ tick(s,UINT32_C(0x19c8b),5); push(s,UINT32_C(0x63a34),32); }
case UINT32_C(0x19c90): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19c90),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19c96): { /* push ebx */ tick(s,UINT32_C(0x19c96),1); push(s,s->r[3],32); }
case UINT32_C(0x19c97): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19c97),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19c9c),32);s->ip=target;return; }
case UINT32_C(0x19c9c): { /* mov eax, dword ptr [0x6bb14] */ tick(s,UINT32_C(0x19c9c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),32)); }
case UINT32_C(0x19ca1): { /* add esp, 0xc */ tick(s,UINT32_C(0x19ca1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19ca4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x19ca4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x19ca7): { /* push eax */ tick(s,UINT32_C(0x19ca7),1); push(s,s->r[0],32); }
case UINT32_C(0x19ca8): { /* push 0x63a48 */ tick(s,UINT32_C(0x19ca8),5); push(s,UINT32_C(0x63a48),32); }
case UINT32_C(0x19cad): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x19cad),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x19cb3): { /* push ecx */ tick(s,UINT32_C(0x19cb3),1); push(s,s->r[1],32); }
case UINT32_C(0x19cb4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x19cb4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x19cb9),32);s->ip=target;return; }
case UINT32_C(0x19cb9): { /* add esp, 0xc */ tick(s,UINT32_C(0x19cb9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19cbc): { /* pop ebp */ tick(s,UINT32_C(0x19cbc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19cbd): { /* pop edi */ tick(s,UINT32_C(0x19cbd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x19cbe): { /* pop esi */ tick(s,UINT32_C(0x19cbe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19cbf): { /* pop edx */ tick(s,UINT32_C(0x19cbf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19cc0): { /* pop ecx */ tick(s,UINT32_C(0x19cc0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19cc1): { /* pop ebx */ tick(s,UINT32_C(0x19cc1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19cc2): { /* ret  */ tick(s,UINT32_C(0x19cc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19cd0): { /* push ebx */ tick(s,UINT32_C(0x19cd0),1); push(s,s->r[3],32); }
case UINT32_C(0x19cd1): { /* push ecx */ tick(s,UINT32_C(0x19cd1),1); push(s,s->r[1],32); }
case UINT32_C(0x19cd2): { /* push edx */ tick(s,UINT32_C(0x19cd2),1); push(s,s->r[2],32); }
case UINT32_C(0x19cd3): { /* push esi */ tick(s,UINT32_C(0x19cd3),1); push(s,s->r[6],32); }
case UINT32_C(0x19cd4): { /* push edi */ tick(s,UINT32_C(0x19cd4),1); push(s,s->r[7],32); }
case UINT32_C(0x19cd5): { /* push ebp */ tick(s,UINT32_C(0x19cd5),1); push(s,s->r[5],32); }
case UINT32_C(0x19cd6): { /* mov ebp, esp */ tick(s,UINT32_C(0x19cd6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19cd8): { /* sub esp, 0xc */ tick(s,UINT32_C(0x19cd8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19cdb): { /* cmp byte ptr [0x6a55c], 0 */ tick(s,UINT32_C(0x19cdb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a55c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19ce2): { /* je 0x19ceb */ tick(s,UINT32_C(0x19ce2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19ceb);return;} }
case UINT32_C(0x19ce4): { /* mov eax, 4 */ tick(s,UINT32_C(0x19ce4),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x19ce9): { /* jmp 0x19cf0 */ tick(s,UINT32_C(0x19ce9),2); s->ip=UINT32_C(0x19cf0);return; }
case UINT32_C(0x19ceb): { /* mov eax, 2 */ tick(s,UINT32_C(0x19ceb),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x19cf0): { /* mov edx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x19cf0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x19cf6): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x19cf6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x19cf9): { /* test edx, edx */ tick(s,UINT32_C(0x19cf9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x19cfb): { /* je 0x19e0a */ tick(s,UINT32_C(0x19cfb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x19e0a);return;} }
case UINT32_C(0x19d01): { /* mov edi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x19d01),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x19d07): { /* mov ecx, edx */ tick(s,UINT32_C(0x19d07),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x19d09): { /* jmp 0x19e01 */ tick(s,UINT32_C(0x19d09),5); s->ip=UINT32_C(0x19e01);return; }
case UINT32_C(0x19d0e): { /* test byte ptr [edi + 8], 6 */ tick(s,UINT32_C(0x19d0e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),8),b=UINT32_C(0x6),v=alu(s,4,a,b,8); }
case UINT32_C(0x19d12): { /* jne 0x19d1b */ tick(s,UINT32_C(0x19d12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19d1b);return;} }
case UINT32_C(0x19d14): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x19d14),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x19d17): { /* or word ptr [edi + 8], ax */ tick(s,UINT32_C(0x19d17),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),v,16); }
case UINT32_C(0x19d1b): { /* xor eax, eax */ tick(s,UINT32_C(0x19d1b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19d1d): { /* mov al, byte ptr [edi + 2] */ tick(s,UINT32_C(0x19d1d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19d20): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x19d20),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x19d26): { /* shl eax, 2 */ tick(s,UINT32_C(0x19d26),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x19d29): { /* add eax, ebx */ tick(s,UINT32_C(0x19d29),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19d2b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x19d2b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x19d2d): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x19d2d),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x19d2f): { /* mov bx, word ptr [edi] */ tick(s,UINT32_C(0x19d2f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19d32): { /* add esi, ebx */ tick(s,UINT32_C(0x19d32),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x19d34): { /* mov edx, 0x63a5c */ tick(s,UINT32_C(0x19d34),5); s->r[2]=(UINT32_C(0x63a5c)); }
case UINT32_C(0x19d39): { /* mov eax, esi */ tick(s,UINT32_C(0x19d39),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x19d3b): { /* call 0x53c60 */ tick(s,UINT32_C(0x19d3b),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x19d40),32);s->ip=target;return; }
case UINT32_C(0x19d40): { /* test eax, eax */ tick(s,UINT32_C(0x19d40),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19d42): { /* jne 0x19d4a */ tick(s,UINT32_C(0x19d42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19d4a);return;} }
case UINT32_C(0x19d44): { /* inc byte ptr [0x69818] */ tick(s,UINT32_C(0x19d44),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69818))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69818))),v,8); }
case UINT32_C(0x19d4a): { /* cmp byte ptr [0x6a582], 0x2b */ tick(s,UINT32_C(0x19d4a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x19d51): { /* jne 0x19dfe */ tick(s,UINT32_C(0x19d51),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19dfe);return;} }
case UINT32_C(0x19d57): { /* mov edx, 0x63a64 */ tick(s,UINT32_C(0x19d57),5); s->r[2]=(UINT32_C(0x63a64)); }
case UINT32_C(0x19d5c): { /* mov ebx, 7 */ tick(s,UINT32_C(0x19d5c),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x19d61): { /* mov eax, esi */ tick(s,UINT32_C(0x19d61),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x19d63): { /* call 0x53bd6 */ tick(s,UINT32_C(0x19d63),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x19d68),32);s->ip=target;return; }
case UINT32_C(0x19d68): { /* test eax, eax */ tick(s,UINT32_C(0x19d68),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19d6a): { /* jne 0x19d8f */ tick(s,UINT32_C(0x19d6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19d8f);return;} }
case UINT32_C(0x19d6c): { /* mov ebx, dword ptr [0x69834] */ tick(s,UINT32_C(0x19d6c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69834))),32)); }
case UINT32_C(0x19d72): { /* test ebx, ebx */ tick(s,UINT32_C(0x19d72),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x19d74): { /* je 0x19d89 */ tick(s,UINT32_C(0x19d74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19d89);return;} }
case UINT32_C(0x19d76): { /* push esi */ tick(s,UINT32_C(0x19d76),1); push(s,s->r[6],32); }
case UINT32_C(0x19d77): { /* push ebx */ tick(s,UINT32_C(0x19d77),1); push(s,s->r[3],32); }
case UINT32_C(0x19d78): { /* push 0x63a6c */ tick(s,UINT32_C(0x19d78),5); push(s,UINT32_C(0x63a6c),32); }
case UINT32_C(0x19d7d): { /* push 0x13 */ tick(s,UINT32_C(0x19d7d),2); push(s,UINT32_C(0x13),32); }
case UINT32_C(0x19d7f): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19d7f),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19d84),32);s->ip=target;return; }
case UINT32_C(0x19d84): { /* add esp, 0x10 */ tick(s,UINT32_C(0x19d84),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19d87): { /* jmp 0x19d8f */ tick(s,UINT32_C(0x19d87),2); s->ip=UINT32_C(0x19d8f);return; }
case UINT32_C(0x19d89): { /* mov dword ptr [0x69834], edi */ tick(s,UINT32_C(0x19d89),6); wr(s,(sb(s,3)+(UINT32_C(0x69834))),s->r[7],32); }
case UINT32_C(0x19d8f): { /* mov edx, 0x63a80 */ tick(s,UINT32_C(0x19d8f),5); s->r[2]=(UINT32_C(0x63a80)); }
case UINT32_C(0x19d94): { /* mov ebx, 7 */ tick(s,UINT32_C(0x19d94),5); s->r[3]=(UINT32_C(0x7)); }
case UINT32_C(0x19d99): { /* mov eax, esi */ tick(s,UINT32_C(0x19d99),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x19d9b): { /* call 0x53bd6 */ tick(s,UINT32_C(0x19d9b),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x19da0),32);s->ip=target;return; }
case UINT32_C(0x19da0): { /* test eax, eax */ tick(s,UINT32_C(0x19da0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19da2): { /* jne 0x19dc7 */ tick(s,UINT32_C(0x19da2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19dc7);return;} }
case UINT32_C(0x19da4): { /* mov edx, dword ptr [0x69838] */ tick(s,UINT32_C(0x19da4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69838))),32)); }
case UINT32_C(0x19daa): { /* test edx, edx */ tick(s,UINT32_C(0x19daa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x19dac): { /* je 0x19dc1 */ tick(s,UINT32_C(0x19dac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19dc1);return;} }
case UINT32_C(0x19dae): { /* push esi */ tick(s,UINT32_C(0x19dae),1); push(s,s->r[6],32); }
case UINT32_C(0x19daf): { /* push edx */ tick(s,UINT32_C(0x19daf),1); push(s,s->r[2],32); }
case UINT32_C(0x19db0): { /* push 0x63a88 */ tick(s,UINT32_C(0x19db0),5); push(s,UINT32_C(0x63a88),32); }
case UINT32_C(0x19db5): { /* push 0x13 */ tick(s,UINT32_C(0x19db5),2); push(s,UINT32_C(0x13),32); }
case UINT32_C(0x19db7): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19db7),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19dbc),32);s->ip=target;return; }
case UINT32_C(0x19dbc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x19dbc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19dbf): { /* jmp 0x19dc7 */ tick(s,UINT32_C(0x19dbf),2); s->ip=UINT32_C(0x19dc7);return; }
case UINT32_C(0x19dc1): { /* mov dword ptr [0x69838], edi */ tick(s,UINT32_C(0x19dc1),6); wr(s,(sb(s,3)+(UINT32_C(0x69838))),s->r[7],32); }
case UINT32_C(0x19dc7): { /* mov edx, 0x63a9c */ tick(s,UINT32_C(0x19dc7),5); s->r[2]=(UINT32_C(0x63a9c)); }
case UINT32_C(0x19dcc): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x19dcc),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x19dd1): { /* mov eax, esi */ tick(s,UINT32_C(0x19dd1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x19dd3): { /* call 0x53bd6 */ tick(s,UINT32_C(0x19dd3),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x19dd8),32);s->ip=target;return; }
case UINT32_C(0x19dd8): { /* test eax, eax */ tick(s,UINT32_C(0x19dd8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19dda): { /* jne 0x19dfe */ tick(s,UINT32_C(0x19dda),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19dfe);return;} }
case UINT32_C(0x19ddc): { /* mov eax, dword ptr [0x6983c] */ tick(s,UINT32_C(0x19ddc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6983c))),32)); }
case UINT32_C(0x19de1): { /* test eax, eax */ tick(s,UINT32_C(0x19de1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19de3): { /* je 0x19df8 */ tick(s,UINT32_C(0x19de3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19df8);return;} }
case UINT32_C(0x19de5): { /* push esi */ tick(s,UINT32_C(0x19de5),1); push(s,s->r[6],32); }
case UINT32_C(0x19de6): { /* push eax */ tick(s,UINT32_C(0x19de6),1); push(s,s->r[0],32); }
case UINT32_C(0x19de7): { /* push 0x63aa8 */ tick(s,UINT32_C(0x19de7),5); push(s,UINT32_C(0x63aa8),32); }
case UINT32_C(0x19dec): { /* push 0x13 */ tick(s,UINT32_C(0x19dec),2); push(s,UINT32_C(0x13),32); }
case UINT32_C(0x19dee): { /* call 0x1ab84 */ tick(s,UINT32_C(0x19dee),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x19df3),32);s->ip=target;return; }
case UINT32_C(0x19df3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x19df3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x19df6): { /* jmp 0x19dfe */ tick(s,UINT32_C(0x19df6),2); s->ip=UINT32_C(0x19dfe);return; }
case UINT32_C(0x19df8): { /* mov dword ptr [0x6983c], edi */ tick(s,UINT32_C(0x19df8),6); wr(s,(sb(s,3)+(UINT32_C(0x6983c))),s->r[7],32); }
case UINT32_C(0x19dfe): { /* add edi, 0x10 */ tick(s,UINT32_C(0x19dfe),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x19e01): { /* dec ecx */ tick(s,UINT32_C(0x19e01),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x19e02): { /* test ecx, ecx */ tick(s,UINT32_C(0x19e02),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x19e04): { /* jge 0x19d0e */ tick(s,UINT32_C(0x19e04),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x19d0e);return;} }
case UINT32_C(0x19e0a): { /* cmp byte ptr [0x69818], 0 */ tick(s,UINT32_C(0x19e0a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69818))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19e11): { /* je 0x19e19 */ tick(s,UINT32_C(0x19e11),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19e19);return;} }
case UINT32_C(0x19e13): { /* inc dword ptr [0x69898] */ tick(s,UINT32_C(0x19e13),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69898))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69898))),v,32); }
case UINT32_C(0x19e19): { /* mov ecx, dword ptr [0x6c3bc] */ tick(s,UINT32_C(0x19e19),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3bc))),32)); }
case UINT32_C(0x19e1f): { /* test ecx, ecx */ tick(s,UINT32_C(0x19e1f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x19e21): { /* je 0x19e5b */ tick(s,UINT32_C(0x19e21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19e5b);return;} }
case UINT32_C(0x19e23): { /* lea esi, [ecx - 0xff] */ tick(s,UINT32_C(0x19e23),6); s->r[6]=((UINT32_C(0xffffff01) + s->r[1])); }
case UINT32_C(0x19e29): { /* lea eax, [esi + esi] */ tick(s,UINT32_C(0x19e29),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[6] * 1u))); }
case UINT32_C(0x19e2c): { /* mov dword ptr [0x6c3bc], esi */ tick(s,UINT32_C(0x19e2c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3bc))),s->r[6],32); }
case UINT32_C(0x19e32): { /* call 0x17e5c */ tick(s,UINT32_C(0x19e32),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x19e37),32);s->ip=target;return; }
case UINT32_C(0x19e37): { /* xor ecx, ecx */ tick(s,UINT32_C(0x19e37),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x19e39): { /* mov dword ptr [0x6bb1c], eax */ tick(s,UINT32_C(0x19e39),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb1c))),s->r[0],32); }
case UINT32_C(0x19e3e): { /* jmp 0x19e53 */ tick(s,UINT32_C(0x19e3e),2); s->ip=UINT32_C(0x19e53);return; }
case UINT32_C(0x19e40): { /* mov esi, 0xffffff00 */ tick(s,UINT32_C(0x19e40),5); s->r[6]=(UINT32_C(0xffffff00)); }
case UINT32_C(0x19e45): { /* mov ebx, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x19e45),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x19e4b): { /* sub esi, ecx */ tick(s,UINT32_C(0x19e4b),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x19e4d): { /* inc ecx */ tick(s,UINT32_C(0x19e4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x19e4e): { /* mov word ptr [ebx + ecx*2 - 2], si */ tick(s,UINT32_C(0x19e4e),5); wr(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3] + (s->r[1] * 2u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19e53): { /* cmp ecx, dword ptr [0x6c3bc] */ tick(s,UINT32_C(0x19e53),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3bc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19e59): { /* jl 0x19e40 */ tick(s,UINT32_C(0x19e59),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19e40);return;} }
case UINT32_C(0x19e5b): { /* mov eax, 0x640 */ tick(s,UINT32_C(0x19e5b),5); s->r[0]=(UINT32_C(0x640)); }
case UINT32_C(0x19e60): { /* call 0x17e5c */ tick(s,UINT32_C(0x19e60),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x19e65),32);s->ip=target;return; }
case UINT32_C(0x19e65): { /* xor ecx, ecx */ tick(s,UINT32_C(0x19e65),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x19e67): { /* mov ebx, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x19e67),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x19e6d): { /* mov dword ptr [0x6bb20], eax */ tick(s,UINT32_C(0x19e6d),5); wr(s,(sb(s,3)+(UINT32_C(0x6bb20))),s->r[0],32); }
case UINT32_C(0x19e72): { /* jmp 0x19fa6 */ tick(s,UINT32_C(0x19e72),5); s->ip=UINT32_C(0x19fa6);return; }
case UINT32_C(0x19e77): { /* mov edi, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x19e77),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x19e7d): { /* xor esi, esi */ tick(s,UINT32_C(0x19e7d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x19e7f): { /* jmp 0x19efc */ tick(s,UINT32_C(0x19e7f),5); s->ip=UINT32_C(0x19efc);return; }
case UINT32_C(0x19e84): { /* xor eax, eax */ tick(s,UINT32_C(0x19e84),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19e86): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x19e86),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19e89): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x19e89),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x19e8f): { /* shl eax, 2 */ tick(s,UINT32_C(0x19e8f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x19e92): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x19e92),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x19e95): { /* add eax, edx */ tick(s,UINT32_C(0x19e95),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19e97): { /* xor edx, edx */ tick(s,UINT32_C(0x19e97),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x19e99): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x19e99),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19e9c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x19e9c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x19e9e): { /* add edx, eax */ tick(s,UINT32_C(0x19e9e),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x19ea0): { /* xor eax, eax */ tick(s,UINT32_C(0x19ea0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19ea2): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x19ea2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x19ea5): { /* mov al, byte ptr [edi + 2] */ tick(s,UINT32_C(0x19ea5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19ea8): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x19ea8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x19eab): { /* shl eax, 2 */ tick(s,UINT32_C(0x19eab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x19eae): { /* add eax, edx */ tick(s,UINT32_C(0x19eae),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19eb0): { /* xor edx, edx */ tick(s,UINT32_C(0x19eb0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x19eb2): { /* mov dx, word ptr [edi] */ tick(s,UINT32_C(0x19eb2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19eb5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x19eb5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x19eb7): { /* add eax, edx */ tick(s,UINT32_C(0x19eb7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19eb9): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x19eb9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x19ebc): { /* call 0x53c60 */ tick(s,UINT32_C(0x19ebc),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x19ec1),32);s->ip=target;return; }
case UINT32_C(0x19ec1): { /* test eax, eax */ tick(s,UINT32_C(0x19ec1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19ec3): { /* jne 0x19ef8 */ tick(s,UINT32_C(0x19ec3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19ef8);return;} }
case UINT32_C(0x19ec5): { /* mov eax, esi */ tick(s,UINT32_C(0x19ec5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x19ec7): { /* mov word ptr [ebx + 8], si */ tick(s,UINT32_C(0x19ec7),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19ecb): { /* neg eax */ tick(s,UINT32_C(0x19ecb),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x19ecd): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x19ecd),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19ed1): { /* mov dx, word ptr [ebx + 6] */ tick(s,UINT32_C(0x19ed1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19ed5): { /* cmp dx, word ptr [edi + 0xa] */ tick(s,UINT32_C(0x19ed5),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x19ed9): { /* je 0x19f04 */ tick(s,UINT32_C(0x19ed9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f04);return;} }
case UINT32_C(0x19edb): { /* test dx, dx */ tick(s,UINT32_C(0x19edb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x19ede): { /* je 0x19f04 */ tick(s,UINT32_C(0x19ede),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f04);return;} }
case UINT32_C(0x19ee0): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x19ee0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x19ee3): { /* mov edi, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x19ee3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x19ee9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x19ee9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x19eec): { /* mov word ptr [edi + eax*2 - 0x200], 0xffff */ tick(s,UINT32_C(0x19eec),10); wr(s,(sb(s,3)+(UINT32_C(0xfffffe00) + s->r[7] + (s->r[0] * 2u))),UINT32_C(0xffff),16); }
case UINT32_C(0x19ef6): { /* jmp 0x19f04 */ tick(s,UINT32_C(0x19ef6),2); s->ip=UINT32_C(0x19f04);return; }
case UINT32_C(0x19ef8): { /* inc esi */ tick(s,UINT32_C(0x19ef8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x19ef9): { /* add edi, 0x10 */ tick(s,UINT32_C(0x19ef9),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x19efc): { /* cmp esi, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x19efc),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19f02): { /* jl 0x19e84 */ tick(s,UINT32_C(0x19f02),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19e84);return;} }
case UINT32_C(0x19f04): { /* cmp esi, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x19f04),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19f0a): { /* jne 0x19f95 */ tick(s,UINT32_C(0x19f0a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19f95);return;} }
case UINT32_C(0x19f10): { /* test byte ptr [ebx + 5], 1 */ tick(s,UINT32_C(0x19f10),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x19f14): { /* jne 0x19f7c */ tick(s,UINT32_C(0x19f14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19f7c);return;} }
case UINT32_C(0x19f16): { /* cmp byte ptr [0x6a5d5], 0 */ tick(s,UINT32_C(0x19f16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19f1d): { /* je 0x19f7c */ tick(s,UINT32_C(0x19f1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f7c);return;} }
case UINT32_C(0x19f1f): { /* xor eax, eax */ tick(s,UINT32_C(0x19f1f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19f21): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x19f21),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f24): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x19f24),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x19f2b): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x19f2b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x19f30): { /* add eax, esi */ tick(s,UINT32_C(0x19f30),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19f32): { /* xor esi, esi */ tick(s,UINT32_C(0x19f32),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x19f34): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x19f34),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x19f36): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x19f36),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19f39): { /* add eax, esi */ tick(s,UINT32_C(0x19f39),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x19f3b): { /* call 0x19fbc */ tick(s,UINT32_C(0x19f3b),5); uint32_t target=UINT32_C(0x19fbc);push(s,UINT32_C(0x19f40),32);s->ip=target;return; }
case UINT32_C(0x19f40): { /* mov esi, eax */ tick(s,UINT32_C(0x19f40),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x19f42): { /* test eax, eax */ tick(s,UINT32_C(0x19f42),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19f44): { /* je 0x19f7c */ tick(s,UINT32_C(0x19f44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f7c);return;} }
case UINT32_C(0x19f46): { /* mov dl, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x19f46),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f49): { /* and dl, 0xe7 */ tick(s,UINT32_C(0x19f49),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f4c): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x19f4c),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19f50): { /* mov dh, dl */ tick(s,UINT32_C(0x19f50),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19f52): { /* mov byte ptr [ebx + 4], dl */ tick(s,UINT32_C(0x19f52),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19f55): { /* or dh, 0x10 */ tick(s,UINT32_C(0x19f55),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x19f58): { /* mov ax, word ptr [ebx + 6] */ tick(s,UINT32_C(0x19f58),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x19f5c): { /* mov byte ptr [ebx + 4], dh */ tick(s,UINT32_C(0x19f5c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x19f5f): { /* test ax, ax */ tick(s,UINT32_C(0x19f5f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x19f62): { /* je 0x19f95 */ tick(s,UINT32_C(0x19f62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19f95);return;} }
case UINT32_C(0x19f64): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x19f64),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x19f67): { /* mov esi, dword ptr [0x6bb1c] */ tick(s,UINT32_C(0x19f67),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb1c))),32)); }
case UINT32_C(0x19f6d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x19f6d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x19f70): { /* mov word ptr [esi + eax*2 - 0x200], 0xffff */ tick(s,UINT32_C(0x19f70),10); wr(s,(sb(s,3)+(UINT32_C(0xfffffe00) + s->r[6] + (s->r[0] * 2u))),UINT32_C(0xffff),16); }
case UINT32_C(0x19f7a): { /* jmp 0x19f95 */ tick(s,UINT32_C(0x19f7a),2); s->ip=UINT32_C(0x19f95);return; }
case UINT32_C(0x19f7c): { /* mov al, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x19f7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f7f): { /* mov esi, dword ptr [0x69898] */ tick(s,UINT32_C(0x19f7f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69898))),32)); }
case UINT32_C(0x19f85): { /* or al, 8 */ tick(s,UINT32_C(0x19f85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x19f87): { /* inc esi */ tick(s,UINT32_C(0x19f87),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x19f88): { /* mov byte ptr [ebx + 4], al */ tick(s,UINT32_C(0x19f88),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x19f8b): { /* mov dword ptr [0x69898], esi */ tick(s,UINT32_C(0x19f8b),6); wr(s,(sb(s,3)+(UINT32_C(0x69898))),s->r[6],32); }
case UINT32_C(0x19f91): { /* mov word ptr [ebx + 8], si */ tick(s,UINT32_C(0x19f91),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x19f95): { /* test byte ptr [ebx + 4], 6 */ tick(s,UINT32_C(0x19f95),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8),b=UINT32_C(0x6),v=alu(s,4,a,b,8); }
case UINT32_C(0x19f99): { /* jne 0x19fa2 */ tick(s,UINT32_C(0x19f99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19fa2);return;} }
case UINT32_C(0x19f9b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x19f9b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x19f9e): { /* or word ptr [ebx + 4], ax */ tick(s,UINT32_C(0x19f9e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,16); }
case UINT32_C(0x19fa2): { /* inc ecx */ tick(s,UINT32_C(0x19fa2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x19fa3): { /* add ebx, 0xa */ tick(s,UINT32_C(0x19fa3),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x19fa6): { /* cmp ecx, dword ptr [0x6c3c8] */ tick(s,UINT32_C(0x19fa6),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x19fac): { /* jl 0x19e77 */ tick(s,UINT32_C(0x19fac),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x19e77);return;} }
case UINT32_C(0x19fb2): { /* mov esp, ebp */ tick(s,UINT32_C(0x19fb2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x19fb4): { /* pop ebp */ tick(s,UINT32_C(0x19fb4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19fb5): { /* pop edi */ tick(s,UINT32_C(0x19fb5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x19fb6): { /* pop esi */ tick(s,UINT32_C(0x19fb6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x19fb7): { /* pop edx */ tick(s,UINT32_C(0x19fb7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19fb8): { /* pop ecx */ tick(s,UINT32_C(0x19fb8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19fb9): { /* pop ebx */ tick(s,UINT32_C(0x19fb9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19fba): { /* ret  */ tick(s,UINT32_C(0x19fba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19fbc): { /* push ebx */ tick(s,UINT32_C(0x19fbc),1); push(s,s->r[3],32); }
case UINT32_C(0x19fbd): { /* push ecx */ tick(s,UINT32_C(0x19fbd),1); push(s,s->r[1],32); }
case UINT32_C(0x19fbe): { /* push edx */ tick(s,UINT32_C(0x19fbe),1); push(s,s->r[2],32); }
case UINT32_C(0x19fbf): { /* push ebp */ tick(s,UINT32_C(0x19fbf),1); push(s,s->r[5],32); }
case UINT32_C(0x19fc0): { /* mov ebp, esp */ tick(s,UINT32_C(0x19fc0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x19fc2): { /* mov ebx, eax */ tick(s,UINT32_C(0x19fc2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x19fc4): { /* cmp byte ptr [0x6a570], 0 */ tick(s,UINT32_C(0x19fc4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a570))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x19fcb): { /* je 0x19ffb */ tick(s,UINT32_C(0x19fcb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x19ffb);return;} }
case UINT32_C(0x19fcd): { /* xor ecx, ecx */ tick(s,UINT32_C(0x19fcd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x19fcf): { /* jmp 0x19feb */ tick(s,UINT32_C(0x19fcf),2); s->ip=UINT32_C(0x19feb);return; }
case UINT32_C(0x19fd1): { /* mov edx, dword ptr [eax + 0x674a0] */ tick(s,UINT32_C(0x19fd1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x674a0) + s->r[0])),32)); }
case UINT32_C(0x19fd7): { /* mov eax, ebx */ tick(s,UINT32_C(0x19fd7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x19fd9): { /* call 0x53c60 */ tick(s,UINT32_C(0x19fd9),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x19fde),32);s->ip=target;return; }
case UINT32_C(0x19fde): { /* test eax, eax */ tick(s,UINT32_C(0x19fde),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x19fe0): { /* jne 0x19fea */ tick(s,UINT32_C(0x19fe0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19fea);return;} }
case UINT32_C(0x19fe2): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x19fe2),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x19fe5): { /* pop ebp */ tick(s,UINT32_C(0x19fe5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x19fe6): { /* pop edx */ tick(s,UINT32_C(0x19fe6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x19fe7): { /* pop ecx */ tick(s,UINT32_C(0x19fe7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x19fe8): { /* pop ebx */ tick(s,UINT32_C(0x19fe8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x19fe9): { /* ret  */ tick(s,UINT32_C(0x19fe9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x19fea): { /* inc ecx */ tick(s,UINT32_C(0x19fea),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x19feb): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x19feb),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x19ff2): { /* cmp dword ptr [eax + 0x674a0], 0 */ tick(s,UINT32_C(0x19ff2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x674a0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x19ff9): { /* jne 0x19fd1 */ tick(s,UINT32_C(0x19ff9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19fd1);return;} }
case UINT32_C(0x19ffb): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x19ffb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x1a002);return;
default: fail(s,"untranslated instruction address"); }}
