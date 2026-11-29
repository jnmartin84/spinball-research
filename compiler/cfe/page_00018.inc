static void page_18(CPU *s) { switch(s->ip) {
case UINT32_C(0x18001): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18001),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18006),32);s->ip=target;return; }
case UINT32_C(0x18006): { /* add esp, 4 */ tick(s,UINT32_C(0x18006),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18009): { /* mov word ptr [0x6d96c], ax */ tick(s,UINT32_C(0x18009),6); wr(s,(sb(s,3)+(UINT32_C(0x6d96c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1800f): { /* push 0x607d0 */ tick(s,UINT32_C(0x1800f),5); push(s,UINT32_C(0x607d0),32); }
case UINT32_C(0x18014): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18014),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18019),32);s->ip=target;return; }
case UINT32_C(0x18019): { /* add esp, 4 */ tick(s,UINT32_C(0x18019),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1801c): { /* mov word ptr [0x6d96e], ax */ tick(s,UINT32_C(0x1801c),6); wr(s,(sb(s,3)+(UINT32_C(0x6d96e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18022): { /* push 0x607d4 */ tick(s,UINT32_C(0x18022),5); push(s,UINT32_C(0x607d4),32); }
case UINT32_C(0x18027): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18027),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1802c),32);s->ip=target;return; }
case UINT32_C(0x1802c): { /* add esp, 4 */ tick(s,UINT32_C(0x1802c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1802f): { /* mov word ptr [0x6d970], ax */ tick(s,UINT32_C(0x1802f),6); wr(s,(sb(s,3)+(UINT32_C(0x6d970))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18035): { /* push 0x607d8 */ tick(s,UINT32_C(0x18035),5); push(s,UINT32_C(0x607d8),32); }
case UINT32_C(0x1803a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1803a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1803f),32);s->ip=target;return; }
case UINT32_C(0x1803f): { /* add esp, 4 */ tick(s,UINT32_C(0x1803f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18042): { /* mov word ptr [0x6d972], ax */ tick(s,UINT32_C(0x18042),6); wr(s,(sb(s,3)+(UINT32_C(0x6d972))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18048): { /* push 0x607dc */ tick(s,UINT32_C(0x18048),5); push(s,UINT32_C(0x607dc),32); }
case UINT32_C(0x1804d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1804d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18052),32);s->ip=target;return; }
case UINT32_C(0x18052): { /* add esp, 4 */ tick(s,UINT32_C(0x18052),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18055): { /* mov word ptr [0x6d974], ax */ tick(s,UINT32_C(0x18055),6); wr(s,(sb(s,3)+(UINT32_C(0x6d974))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1805b): { /* push 0x607e0 */ tick(s,UINT32_C(0x1805b),5); push(s,UINT32_C(0x607e0),32); }
case UINT32_C(0x18060): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18060),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18065),32);s->ip=target;return; }
case UINT32_C(0x18065): { /* add esp, 4 */ tick(s,UINT32_C(0x18065),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18068): { /* mov word ptr [0x6d976], ax */ tick(s,UINT32_C(0x18068),6); wr(s,(sb(s,3)+(UINT32_C(0x6d976))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1806e): { /* push 0x607e4 */ tick(s,UINT32_C(0x1806e),5); push(s,UINT32_C(0x607e4),32); }
case UINT32_C(0x18073): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18073),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18078),32);s->ip=target;return; }
case UINT32_C(0x18078): { /* add esp, 4 */ tick(s,UINT32_C(0x18078),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1807b): { /* mov word ptr [0x6d978], ax */ tick(s,UINT32_C(0x1807b),6); wr(s,(sb(s,3)+(UINT32_C(0x6d978))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18081): { /* push 0x607e8 */ tick(s,UINT32_C(0x18081),5); push(s,UINT32_C(0x607e8),32); }
case UINT32_C(0x18086): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18086),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1808b),32);s->ip=target;return; }
case UINT32_C(0x1808b): { /* add esp, 4 */ tick(s,UINT32_C(0x1808b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1808e): { /* mov word ptr [0x6d97a], ax */ tick(s,UINT32_C(0x1808e),6); wr(s,(sb(s,3)+(UINT32_C(0x6d97a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18094): { /* push 0x607ec */ tick(s,UINT32_C(0x18094),5); push(s,UINT32_C(0x607ec),32); }
case UINT32_C(0x18099): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18099),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1809e),32);s->ip=target;return; }
case UINT32_C(0x1809e): { /* add esp, 4 */ tick(s,UINT32_C(0x1809e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x180a1): { /* mov word ptr [0x6d97c], ax */ tick(s,UINT32_C(0x180a1),6); wr(s,(sb(s,3)+(UINT32_C(0x6d97c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x180a7): { /* push 0x607f0 */ tick(s,UINT32_C(0x180a7),5); push(s,UINT32_C(0x607f0),32); }
case UINT32_C(0x180ac): { /* call 0x15ad8 */ tick(s,UINT32_C(0x180ac),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x180b1),32);s->ip=target;return; }
case UINT32_C(0x180b1): { /* add esp, 4 */ tick(s,UINT32_C(0x180b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x180b4): { /* mov word ptr [0x6d97e], ax */ tick(s,UINT32_C(0x180b4),6); wr(s,(sb(s,3)+(UINT32_C(0x6d97e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x180ba): { /* push 0x607f4 */ tick(s,UINT32_C(0x180ba),5); push(s,UINT32_C(0x607f4),32); }
case UINT32_C(0x180bf): { /* call 0x15ad8 */ tick(s,UINT32_C(0x180bf),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x180c4),32);s->ip=target;return; }
case UINT32_C(0x180c4): { /* add esp, 4 */ tick(s,UINT32_C(0x180c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x180c7): { /* mov word ptr [0x6d980], ax */ tick(s,UINT32_C(0x180c7),6); wr(s,(sb(s,3)+(UINT32_C(0x6d980))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x180cd): { /* push 0x607f8 */ tick(s,UINT32_C(0x180cd),5); push(s,UINT32_C(0x607f8),32); }
case UINT32_C(0x180d2): { /* call 0x15ad8 */ tick(s,UINT32_C(0x180d2),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x180d7),32);s->ip=target;return; }
case UINT32_C(0x180d7): { /* add esp, 4 */ tick(s,UINT32_C(0x180d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x180da): { /* mov word ptr [0x6d982], ax */ tick(s,UINT32_C(0x180da),6); wr(s,(sb(s,3)+(UINT32_C(0x6d982))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x180e0): { /* push 0x607fc */ tick(s,UINT32_C(0x180e0),5); push(s,UINT32_C(0x607fc),32); }
case UINT32_C(0x180e5): { /* call 0x15ad8 */ tick(s,UINT32_C(0x180e5),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x180ea),32);s->ip=target;return; }
case UINT32_C(0x180ea): { /* add esp, 4 */ tick(s,UINT32_C(0x180ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x180ed): { /* mov word ptr [0x6d984], ax */ tick(s,UINT32_C(0x180ed),6); wr(s,(sb(s,3)+(UINT32_C(0x6d984))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x180f3): { /* push 0x60800 */ tick(s,UINT32_C(0x180f3),5); push(s,UINT32_C(0x60800),32); }
case UINT32_C(0x180f8): { /* call 0x15ad8 */ tick(s,UINT32_C(0x180f8),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x180fd),32);s->ip=target;return; }
case UINT32_C(0x180fd): { /* add esp, 4 */ tick(s,UINT32_C(0x180fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18100): { /* mov word ptr [0x6d986], ax */ tick(s,UINT32_C(0x18100),6); wr(s,(sb(s,3)+(UINT32_C(0x6d986))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18106): { /* push 0x60804 */ tick(s,UINT32_C(0x18106),5); push(s,UINT32_C(0x60804),32); }
case UINT32_C(0x1810b): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1810b),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18110),32);s->ip=target;return; }
case UINT32_C(0x18110): { /* add esp, 4 */ tick(s,UINT32_C(0x18110),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18113): { /* mov word ptr [0x6d988], ax */ tick(s,UINT32_C(0x18113),6); wr(s,(sb(s,3)+(UINT32_C(0x6d988))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18119): { /* push 0x60808 */ tick(s,UINT32_C(0x18119),5); push(s,UINT32_C(0x60808),32); }
case UINT32_C(0x1811e): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1811e),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18123),32);s->ip=target;return; }
case UINT32_C(0x18123): { /* add esp, 4 */ tick(s,UINT32_C(0x18123),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18126): { /* mov word ptr [0x6d98a], ax */ tick(s,UINT32_C(0x18126),6); wr(s,(sb(s,3)+(UINT32_C(0x6d98a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1812c): { /* push 0x6080c */ tick(s,UINT32_C(0x1812c),5); push(s,UINT32_C(0x6080c),32); }
case UINT32_C(0x18131): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18131),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18136),32);s->ip=target;return; }
case UINT32_C(0x18136): { /* add esp, 4 */ tick(s,UINT32_C(0x18136),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18139): { /* mov word ptr [0x6d98c], ax */ tick(s,UINT32_C(0x18139),6); wr(s,(sb(s,3)+(UINT32_C(0x6d98c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1813f): { /* push 0x60810 */ tick(s,UINT32_C(0x1813f),5); push(s,UINT32_C(0x60810),32); }
case UINT32_C(0x18144): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18144),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18149),32);s->ip=target;return; }
case UINT32_C(0x18149): { /* add esp, 4 */ tick(s,UINT32_C(0x18149),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1814c): { /* mov word ptr [0x6d98e], ax */ tick(s,UINT32_C(0x1814c),6); wr(s,(sb(s,3)+(UINT32_C(0x6d98e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18152): { /* push 0x60814 */ tick(s,UINT32_C(0x18152),5); push(s,UINT32_C(0x60814),32); }
case UINT32_C(0x18157): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18157),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1815c),32);s->ip=target;return; }
case UINT32_C(0x1815c): { /* add esp, 4 */ tick(s,UINT32_C(0x1815c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1815f): { /* mov word ptr [0x6d990], ax */ tick(s,UINT32_C(0x1815f),6); wr(s,(sb(s,3)+(UINT32_C(0x6d990))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18165): { /* push 0x60818 */ tick(s,UINT32_C(0x18165),5); push(s,UINT32_C(0x60818),32); }
case UINT32_C(0x1816a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1816a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1816f),32);s->ip=target;return; }
case UINT32_C(0x1816f): { /* add esp, 4 */ tick(s,UINT32_C(0x1816f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18172): { /* mov word ptr [0x6d992], ax */ tick(s,UINT32_C(0x18172),6); wr(s,(sb(s,3)+(UINT32_C(0x6d992))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18178): { /* push 0x6081c */ tick(s,UINT32_C(0x18178),5); push(s,UINT32_C(0x6081c),32); }
case UINT32_C(0x1817d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1817d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18182),32);s->ip=target;return; }
case UINT32_C(0x18182): { /* add esp, 4 */ tick(s,UINT32_C(0x18182),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18185): { /* mov word ptr [0x6d994], ax */ tick(s,UINT32_C(0x18185),6); wr(s,(sb(s,3)+(UINT32_C(0x6d994))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1818b): { /* push 0x60820 */ tick(s,UINT32_C(0x1818b),5); push(s,UINT32_C(0x60820),32); }
case UINT32_C(0x18190): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18190),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18195),32);s->ip=target;return; }
case UINT32_C(0x18195): { /* add esp, 4 */ tick(s,UINT32_C(0x18195),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18198): { /* mov word ptr [0x6d996], ax */ tick(s,UINT32_C(0x18198),6); wr(s,(sb(s,3)+(UINT32_C(0x6d996))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1819e): { /* push 0x60824 */ tick(s,UINT32_C(0x1819e),5); push(s,UINT32_C(0x60824),32); }
case UINT32_C(0x181a3): { /* call 0x15ad8 */ tick(s,UINT32_C(0x181a3),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x181a8),32);s->ip=target;return; }
case UINT32_C(0x181a8): { /* add esp, 4 */ tick(s,UINT32_C(0x181a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x181ab): { /* mov word ptr [0x6d998], ax */ tick(s,UINT32_C(0x181ab),6); wr(s,(sb(s,3)+(UINT32_C(0x6d998))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x181b1): { /* push 0x60828 */ tick(s,UINT32_C(0x181b1),5); push(s,UINT32_C(0x60828),32); }
case UINT32_C(0x181b6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x181b6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x181bb),32);s->ip=target;return; }
case UINT32_C(0x181bb): { /* add esp, 4 */ tick(s,UINT32_C(0x181bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x181be): { /* mov word ptr [0x6d99a], ax */ tick(s,UINT32_C(0x181be),6); wr(s,(sb(s,3)+(UINT32_C(0x6d99a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x181c4): { /* push 0x6082c */ tick(s,UINT32_C(0x181c4),5); push(s,UINT32_C(0x6082c),32); }
case UINT32_C(0x181c9): { /* call 0x15ad8 */ tick(s,UINT32_C(0x181c9),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x181ce),32);s->ip=target;return; }
case UINT32_C(0x181ce): { /* add esp, 4 */ tick(s,UINT32_C(0x181ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x181d1): { /* mov word ptr [0x6d99c], ax */ tick(s,UINT32_C(0x181d1),6); wr(s,(sb(s,3)+(UINT32_C(0x6d99c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x181d7): { /* push 0x60830 */ tick(s,UINT32_C(0x181d7),5); push(s,UINT32_C(0x60830),32); }
case UINT32_C(0x181dc): { /* call 0x15ad8 */ tick(s,UINT32_C(0x181dc),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x181e1),32);s->ip=target;return; }
case UINT32_C(0x181e1): { /* add esp, 4 */ tick(s,UINT32_C(0x181e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x181e4): { /* mov word ptr [0x6d99e], ax */ tick(s,UINT32_C(0x181e4),6); wr(s,(sb(s,3)+(UINT32_C(0x6d99e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x181ea): { /* push 0x60834 */ tick(s,UINT32_C(0x181ea),5); push(s,UINT32_C(0x60834),32); }
case UINT32_C(0x181ef): { /* call 0x15ad8 */ tick(s,UINT32_C(0x181ef),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x181f4),32);s->ip=target;return; }
case UINT32_C(0x181f4): { /* add esp, 4 */ tick(s,UINT32_C(0x181f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x181f7): { /* mov word ptr [0x6d9a0], ax */ tick(s,UINT32_C(0x181f7),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9a0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x181fd): { /* push 0x60838 */ tick(s,UINT32_C(0x181fd),5); push(s,UINT32_C(0x60838),32); }
case UINT32_C(0x18202): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18202),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18207),32);s->ip=target;return; }
case UINT32_C(0x18207): { /* add esp, 4 */ tick(s,UINT32_C(0x18207),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1820a): { /* mov word ptr [0x6d9a2], ax */ tick(s,UINT32_C(0x1820a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9a2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18210): { /* push 0x6083c */ tick(s,UINT32_C(0x18210),5); push(s,UINT32_C(0x6083c),32); }
case UINT32_C(0x18215): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18215),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1821a),32);s->ip=target;return; }
case UINT32_C(0x1821a): { /* add esp, 4 */ tick(s,UINT32_C(0x1821a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1821d): { /* mov word ptr [0x6d9a4], ax */ tick(s,UINT32_C(0x1821d),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9a4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18223): { /* push 0x60840 */ tick(s,UINT32_C(0x18223),5); push(s,UINT32_C(0x60840),32); }
case UINT32_C(0x18228): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18228),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1822d),32);s->ip=target;return; }
case UINT32_C(0x1822d): { /* add esp, 4 */ tick(s,UINT32_C(0x1822d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18230): { /* mov word ptr [0x6d9a6], ax */ tick(s,UINT32_C(0x18230),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9a6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18236): { /* push 0x60844 */ tick(s,UINT32_C(0x18236),5); push(s,UINT32_C(0x60844),32); }
case UINT32_C(0x1823b): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1823b),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18240),32);s->ip=target;return; }
case UINT32_C(0x18240): { /* add esp, 4 */ tick(s,UINT32_C(0x18240),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18243): { /* mov word ptr [0x6d9a8], ax */ tick(s,UINT32_C(0x18243),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9a8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18249): { /* push 0x60848 */ tick(s,UINT32_C(0x18249),5); push(s,UINT32_C(0x60848),32); }
case UINT32_C(0x1824e): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1824e),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18253),32);s->ip=target;return; }
case UINT32_C(0x18253): { /* add esp, 4 */ tick(s,UINT32_C(0x18253),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18256): { /* mov word ptr [0x6d9aa], ax */ tick(s,UINT32_C(0x18256),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9aa))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1825c): { /* push 0x6084c */ tick(s,UINT32_C(0x1825c),5); push(s,UINT32_C(0x6084c),32); }
case UINT32_C(0x18261): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18261),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18266),32);s->ip=target;return; }
case UINT32_C(0x18266): { /* add esp, 4 */ tick(s,UINT32_C(0x18266),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18269): { /* mov word ptr [0x6d9ac], ax */ tick(s,UINT32_C(0x18269),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ac))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1826f): { /* push 0x60850 */ tick(s,UINT32_C(0x1826f),5); push(s,UINT32_C(0x60850),32); }
case UINT32_C(0x18274): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18274),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18279),32);s->ip=target;return; }
case UINT32_C(0x18279): { /* add esp, 4 */ tick(s,UINT32_C(0x18279),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1827c): { /* mov word ptr [0x6d9ae], ax */ tick(s,UINT32_C(0x1827c),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ae))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18282): { /* push 0x60854 */ tick(s,UINT32_C(0x18282),5); push(s,UINT32_C(0x60854),32); }
case UINT32_C(0x18287): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18287),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1828c),32);s->ip=target;return; }
case UINT32_C(0x1828c): { /* add esp, 4 */ tick(s,UINT32_C(0x1828c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1828f): { /* mov word ptr [0x6d9b0], ax */ tick(s,UINT32_C(0x1828f),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9b0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18295): { /* push 0x60858 */ tick(s,UINT32_C(0x18295),5); push(s,UINT32_C(0x60858),32); }
case UINT32_C(0x1829a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1829a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1829f),32);s->ip=target;return; }
case UINT32_C(0x1829f): { /* add esp, 4 */ tick(s,UINT32_C(0x1829f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x182a2): { /* mov word ptr [0x6d9b2], ax */ tick(s,UINT32_C(0x182a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9b2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x182a8): { /* push 0x6085c */ tick(s,UINT32_C(0x182a8),5); push(s,UINT32_C(0x6085c),32); }
case UINT32_C(0x182ad): { /* call 0x15ad8 */ tick(s,UINT32_C(0x182ad),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x182b2),32);s->ip=target;return; }
case UINT32_C(0x182b2): { /* add esp, 4 */ tick(s,UINT32_C(0x182b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x182b5): { /* mov word ptr [0x6d9b4], ax */ tick(s,UINT32_C(0x182b5),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9b4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x182bb): { /* push 0x60860 */ tick(s,UINT32_C(0x182bb),5); push(s,UINT32_C(0x60860),32); }
case UINT32_C(0x182c0): { /* call 0x15ad8 */ tick(s,UINT32_C(0x182c0),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x182c5),32);s->ip=target;return; }
case UINT32_C(0x182c5): { /* add esp, 4 */ tick(s,UINT32_C(0x182c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x182c8): { /* mov word ptr [0x6d9b6], ax */ tick(s,UINT32_C(0x182c8),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9b6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x182ce): { /* push 0x60864 */ tick(s,UINT32_C(0x182ce),5); push(s,UINT32_C(0x60864),32); }
case UINT32_C(0x182d3): { /* call 0x15ad8 */ tick(s,UINT32_C(0x182d3),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x182d8),32);s->ip=target;return; }
case UINT32_C(0x182d8): { /* add esp, 4 */ tick(s,UINT32_C(0x182d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x182db): { /* mov word ptr [0x6d9b8], ax */ tick(s,UINT32_C(0x182db),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9b8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x182e1): { /* push 0x60868 */ tick(s,UINT32_C(0x182e1),5); push(s,UINT32_C(0x60868),32); }
case UINT32_C(0x182e6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x182e6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x182eb),32);s->ip=target;return; }
case UINT32_C(0x182eb): { /* add esp, 4 */ tick(s,UINT32_C(0x182eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x182ee): { /* mov word ptr [0x6d9ba], ax */ tick(s,UINT32_C(0x182ee),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ba))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x182f4): { /* push 0x6086c */ tick(s,UINT32_C(0x182f4),5); push(s,UINT32_C(0x6086c),32); }
case UINT32_C(0x182f9): { /* call 0x15ad8 */ tick(s,UINT32_C(0x182f9),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x182fe),32);s->ip=target;return; }
case UINT32_C(0x182fe): { /* add esp, 4 */ tick(s,UINT32_C(0x182fe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18301): { /* mov word ptr [0x6d9bc], ax */ tick(s,UINT32_C(0x18301),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9bc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18307): { /* push 0x60874 */ tick(s,UINT32_C(0x18307),5); push(s,UINT32_C(0x60874),32); }
case UINT32_C(0x1830c): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1830c),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18311),32);s->ip=target;return; }
case UINT32_C(0x18311): { /* add esp, 4 */ tick(s,UINT32_C(0x18311),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18314): { /* mov word ptr [0x6d9be], ax */ tick(s,UINT32_C(0x18314),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9be))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1831a): { /* push 0x6087c */ tick(s,UINT32_C(0x1831a),5); push(s,UINT32_C(0x6087c),32); }
case UINT32_C(0x1831f): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1831f),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18324),32);s->ip=target;return; }
case UINT32_C(0x18324): { /* add esp, 4 */ tick(s,UINT32_C(0x18324),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18327): { /* mov word ptr [0x6d9c0], ax */ tick(s,UINT32_C(0x18327),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9c0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1832d): { /* push 0x60884 */ tick(s,UINT32_C(0x1832d),5); push(s,UINT32_C(0x60884),32); }
case UINT32_C(0x18332): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18332),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18337),32);s->ip=target;return; }
case UINT32_C(0x18337): { /* add esp, 4 */ tick(s,UINT32_C(0x18337),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1833a): { /* mov word ptr [0x6d9c2], ax */ tick(s,UINT32_C(0x1833a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9c2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18340): { /* push 0x6088c */ tick(s,UINT32_C(0x18340),5); push(s,UINT32_C(0x6088c),32); }
case UINT32_C(0x18345): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18345),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1834a),32);s->ip=target;return; }
case UINT32_C(0x1834a): { /* add esp, 4 */ tick(s,UINT32_C(0x1834a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1834d): { /* mov word ptr [0x6d9c6], ax */ tick(s,UINT32_C(0x1834d),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9c6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18353): { /* push 0x60898 */ tick(s,UINT32_C(0x18353),5); push(s,UINT32_C(0x60898),32); }
case UINT32_C(0x18358): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18358),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1835d),32);s->ip=target;return; }
case UINT32_C(0x1835d): { /* add esp, 4 */ tick(s,UINT32_C(0x1835d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18360): { /* mov word ptr [0x6d9c8], ax */ tick(s,UINT32_C(0x18360),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9c8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18366): { /* push 0x608a0 */ tick(s,UINT32_C(0x18366),5); push(s,UINT32_C(0x608a0),32); }
case UINT32_C(0x1836b): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1836b),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18370),32);s->ip=target;return; }
case UINT32_C(0x18370): { /* add esp, 4 */ tick(s,UINT32_C(0x18370),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18373): { /* mov word ptr [0x6d9ca], ax */ tick(s,UINT32_C(0x18373),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ca))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18379): { /* push 0x608a4 */ tick(s,UINT32_C(0x18379),5); push(s,UINT32_C(0x608a4),32); }
case UINT32_C(0x1837e): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1837e),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18383),32);s->ip=target;return; }
case UINT32_C(0x18383): { /* add esp, 4 */ tick(s,UINT32_C(0x18383),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18386): { /* mov word ptr [0x6d9cc], ax */ tick(s,UINT32_C(0x18386),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9cc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1838c): { /* push 0x608ac */ tick(s,UINT32_C(0x1838c),5); push(s,UINT32_C(0x608ac),32); }
case UINT32_C(0x18391): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18391),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18396),32);s->ip=target;return; }
case UINT32_C(0x18396): { /* add esp, 4 */ tick(s,UINT32_C(0x18396),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18399): { /* mov word ptr [0x6d9ce], ax */ tick(s,UINT32_C(0x18399),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ce))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1839f): { /* push 0x608b4 */ tick(s,UINT32_C(0x1839f),5); push(s,UINT32_C(0x608b4),32); }
case UINT32_C(0x183a4): { /* call 0x15ad8 */ tick(s,UINT32_C(0x183a4),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x183a9),32);s->ip=target;return; }
case UINT32_C(0x183a9): { /* add esp, 4 */ tick(s,UINT32_C(0x183a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x183ac): { /* mov word ptr [0x6d9d0], ax */ tick(s,UINT32_C(0x183ac),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9d0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x183b2): { /* push 0x608bc */ tick(s,UINT32_C(0x183b2),5); push(s,UINT32_C(0x608bc),32); }
case UINT32_C(0x183b7): { /* call 0x15ad8 */ tick(s,UINT32_C(0x183b7),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x183bc),32);s->ip=target;return; }
case UINT32_C(0x183bc): { /* add esp, 4 */ tick(s,UINT32_C(0x183bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x183bf): { /* mov word ptr [0x6d9d2], ax */ tick(s,UINT32_C(0x183bf),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9d2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x183c5): { /* push 0x608c4 */ tick(s,UINT32_C(0x183c5),5); push(s,UINT32_C(0x608c4),32); }
case UINT32_C(0x183ca): { /* call 0x15ad8 */ tick(s,UINT32_C(0x183ca),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x183cf),32);s->ip=target;return; }
case UINT32_C(0x183cf): { /* add esp, 4 */ tick(s,UINT32_C(0x183cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x183d2): { /* mov word ptr [0x6d9d4], ax */ tick(s,UINT32_C(0x183d2),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9d4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x183d8): { /* push 0x608cc */ tick(s,UINT32_C(0x183d8),5); push(s,UINT32_C(0x608cc),32); }
case UINT32_C(0x183dd): { /* call 0x15ad8 */ tick(s,UINT32_C(0x183dd),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x183e2),32);s->ip=target;return; }
case UINT32_C(0x183e2): { /* add esp, 4 */ tick(s,UINT32_C(0x183e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x183e5): { /* mov word ptr [0x6d9d6], ax */ tick(s,UINT32_C(0x183e5),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9d6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x183eb): { /* push 0x608d0 */ tick(s,UINT32_C(0x183eb),5); push(s,UINT32_C(0x608d0),32); }
case UINT32_C(0x183f0): { /* call 0x15ad8 */ tick(s,UINT32_C(0x183f0),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x183f5),32);s->ip=target;return; }
case UINT32_C(0x183f5): { /* add esp, 4 */ tick(s,UINT32_C(0x183f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x183f8): { /* mov word ptr [0x6d9d8], ax */ tick(s,UINT32_C(0x183f8),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9d8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x183fe): { /* push 0x608d8 */ tick(s,UINT32_C(0x183fe),5); push(s,UINT32_C(0x608d8),32); }
case UINT32_C(0x18403): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18403),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18408),32);s->ip=target;return; }
case UINT32_C(0x18408): { /* add esp, 4 */ tick(s,UINT32_C(0x18408),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1840b): { /* mov word ptr [0x6d9da], ax */ tick(s,UINT32_C(0x1840b),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9da))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18411): { /* push 0x608dc */ tick(s,UINT32_C(0x18411),5); push(s,UINT32_C(0x608dc),32); }
case UINT32_C(0x18416): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18416),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1841b),32);s->ip=target;return; }
case UINT32_C(0x1841b): { /* add esp, 4 */ tick(s,UINT32_C(0x1841b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1841e): { /* mov word ptr [0x6d9dc], ax */ tick(s,UINT32_C(0x1841e),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9dc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18424): { /* push 0x608e0 */ tick(s,UINT32_C(0x18424),5); push(s,UINT32_C(0x608e0),32); }
case UINT32_C(0x18429): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18429),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1842e),32);s->ip=target;return; }
case UINT32_C(0x1842e): { /* add esp, 4 */ tick(s,UINT32_C(0x1842e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18431): { /* mov word ptr [0x6d9de], ax */ tick(s,UINT32_C(0x18431),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9de))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18437): { /* push 0x608e8 */ tick(s,UINT32_C(0x18437),5); push(s,UINT32_C(0x608e8),32); }
case UINT32_C(0x1843c): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1843c),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18441),32);s->ip=target;return; }
case UINT32_C(0x18441): { /* add esp, 4 */ tick(s,UINT32_C(0x18441),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18444): { /* mov word ptr [0x6d9e0], ax */ tick(s,UINT32_C(0x18444),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9e0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1844a): { /* push 0x608f4 */ tick(s,UINT32_C(0x1844a),5); push(s,UINT32_C(0x608f4),32); }
case UINT32_C(0x1844f): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1844f),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18454),32);s->ip=target;return; }
case UINT32_C(0x18454): { /* add esp, 4 */ tick(s,UINT32_C(0x18454),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18457): { /* mov word ptr [0x6d9e2], ax */ tick(s,UINT32_C(0x18457),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9e2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1845d): { /* push 0x60900 */ tick(s,UINT32_C(0x1845d),5); push(s,UINT32_C(0x60900),32); }
case UINT32_C(0x18462): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18462),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18467),32);s->ip=target;return; }
case UINT32_C(0x18467): { /* add esp, 4 */ tick(s,UINT32_C(0x18467),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1846a): { /* mov word ptr [0x6d9e4], ax */ tick(s,UINT32_C(0x1846a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9e4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18470): { /* push 0x60908 */ tick(s,UINT32_C(0x18470),5); push(s,UINT32_C(0x60908),32); }
case UINT32_C(0x18475): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18475),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1847a),32);s->ip=target;return; }
case UINT32_C(0x1847a): { /* add esp, 4 */ tick(s,UINT32_C(0x1847a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1847d): { /* mov word ptr [0x6d9e6], ax */ tick(s,UINT32_C(0x1847d),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9e6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18483): { /* push 0x60910 */ tick(s,UINT32_C(0x18483),5); push(s,UINT32_C(0x60910),32); }
case UINT32_C(0x18488): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18488),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1848d),32);s->ip=target;return; }
case UINT32_C(0x1848d): { /* add esp, 4 */ tick(s,UINT32_C(0x1848d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18490): { /* mov word ptr [0x6d9ea], ax */ tick(s,UINT32_C(0x18490),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ea))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18496): { /* push 0x60918 */ tick(s,UINT32_C(0x18496),5); push(s,UINT32_C(0x60918),32); }
case UINT32_C(0x1849b): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1849b),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x184a0),32);s->ip=target;return; }
case UINT32_C(0x184a0): { /* add esp, 4 */ tick(s,UINT32_C(0x184a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x184a3): { /* mov word ptr [0x6d9ec], ax */ tick(s,UINT32_C(0x184a3),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ec))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x184a9): { /* push 0x60920 */ tick(s,UINT32_C(0x184a9),5); push(s,UINT32_C(0x60920),32); }
case UINT32_C(0x184ae): { /* call 0x15ad8 */ tick(s,UINT32_C(0x184ae),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x184b3),32);s->ip=target;return; }
case UINT32_C(0x184b3): { /* add esp, 4 */ tick(s,UINT32_C(0x184b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x184b6): { /* mov word ptr [0x6d9ee], ax */ tick(s,UINT32_C(0x184b6),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9ee))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x184bc): { /* push 0x60928 */ tick(s,UINT32_C(0x184bc),5); push(s,UINT32_C(0x60928),32); }
case UINT32_C(0x184c1): { /* call 0x15ad8 */ tick(s,UINT32_C(0x184c1),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x184c6),32);s->ip=target;return; }
case UINT32_C(0x184c6): { /* add esp, 4 */ tick(s,UINT32_C(0x184c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x184c9): { /* mov word ptr [0x6d9f0], ax */ tick(s,UINT32_C(0x184c9),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9f0))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x184cf): { /* push 0x60930 */ tick(s,UINT32_C(0x184cf),5); push(s,UINT32_C(0x60930),32); }
case UINT32_C(0x184d4): { /* call 0x15ad8 */ tick(s,UINT32_C(0x184d4),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x184d9),32);s->ip=target;return; }
case UINT32_C(0x184d9): { /* add esp, 4 */ tick(s,UINT32_C(0x184d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x184dc): { /* mov word ptr [0x6d9f2], ax */ tick(s,UINT32_C(0x184dc),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9f2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x184e2): { /* push 0x60938 */ tick(s,UINT32_C(0x184e2),5); push(s,UINT32_C(0x60938),32); }
case UINT32_C(0x184e7): { /* call 0x15ad8 */ tick(s,UINT32_C(0x184e7),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x184ec),32);s->ip=target;return; }
case UINT32_C(0x184ec): { /* add esp, 4 */ tick(s,UINT32_C(0x184ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x184ef): { /* mov word ptr [0x6d9f4], ax */ tick(s,UINT32_C(0x184ef),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9f4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x184f5): { /* push 0x60940 */ tick(s,UINT32_C(0x184f5),5); push(s,UINT32_C(0x60940),32); }
case UINT32_C(0x184fa): { /* call 0x15ad8 */ tick(s,UINT32_C(0x184fa),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x184ff),32);s->ip=target;return; }
case UINT32_C(0x184ff): { /* add esp, 4 */ tick(s,UINT32_C(0x184ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18502): { /* mov word ptr [0x6d9f6], ax */ tick(s,UINT32_C(0x18502),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9f6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18508): { /* push 0x6094c */ tick(s,UINT32_C(0x18508),5); push(s,UINT32_C(0x6094c),32); }
case UINT32_C(0x1850d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1850d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18512),32);s->ip=target;return; }
case UINT32_C(0x18512): { /* add esp, 4 */ tick(s,UINT32_C(0x18512),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18515): { /* mov word ptr [0x6d9f8], ax */ tick(s,UINT32_C(0x18515),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9f8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1851b): { /* push 0x60954 */ tick(s,UINT32_C(0x1851b),5); push(s,UINT32_C(0x60954),32); }
case UINT32_C(0x18520): { /* call 0x15ad8 */ tick(s,UINT32_C(0x18520),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x18525),32);s->ip=target;return; }
case UINT32_C(0x18525): { /* add esp, 4 */ tick(s,UINT32_C(0x18525),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18528): { /* mov word ptr [0x6d9fc], ax */ tick(s,UINT32_C(0x18528),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9fc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1852e): { /* mov ax, word ptr [0x66c14] */ tick(s,UINT32_C(0x1852e),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c14))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18534): { /* mov word ptr [0x6d9fe], ax */ tick(s,UINT32_C(0x18534),6); wr(s,(sb(s,3)+(UINT32_C(0x6d9fe))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1853a): { /* mov word ptr [0x6da00], ax */ tick(s,UINT32_C(0x1853a),6); wr(s,(sb(s,3)+(UINT32_C(0x6da00))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18540): { /* mov word ptr [0x6da02], ax */ tick(s,UINT32_C(0x18540),6); wr(s,(sb(s,3)+(UINT32_C(0x6da02))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18546): { /* mov word ptr [0x6da04], ax */ tick(s,UINT32_C(0x18546),6); wr(s,(sb(s,3)+(UINT32_C(0x6da04))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1854c): { /* mov word ptr [0x6da06], ax */ tick(s,UINT32_C(0x1854c),6); wr(s,(sb(s,3)+(UINT32_C(0x6da06))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18552): { /* mov word ptr [0x6da08], ax */ tick(s,UINT32_C(0x18552),6); wr(s,(sb(s,3)+(UINT32_C(0x6da08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18558): { /* mov word ptr [0x6da0a], ax */ tick(s,UINT32_C(0x18558),6); wr(s,(sb(s,3)+(UINT32_C(0x6da0a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1855e): { /* mov word ptr [0x6da0c], ax */ tick(s,UINT32_C(0x1855e),6); wr(s,(sb(s,3)+(UINT32_C(0x6da0c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18564): { /* mov word ptr [0x6da0e], ax */ tick(s,UINT32_C(0x18564),6); wr(s,(sb(s,3)+(UINT32_C(0x6da0e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1856a): { /* mov word ptr [0x6da10], ax */ tick(s,UINT32_C(0x1856a),6); wr(s,(sb(s,3)+(UINT32_C(0x6da10))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18570): { /* mov word ptr [0x6da12], ax */ tick(s,UINT32_C(0x18570),6); wr(s,(sb(s,3)+(UINT32_C(0x6da12))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18576): { /* mov word ptr [0x6da14], ax */ tick(s,UINT32_C(0x18576),6); wr(s,(sb(s,3)+(UINT32_C(0x6da14))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1857c): { /* mov word ptr [0x6da16], ax */ tick(s,UINT32_C(0x1857c),6); wr(s,(sb(s,3)+(UINT32_C(0x6da16))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18582): { /* mov word ptr [0x6da18], ax */ tick(s,UINT32_C(0x18582),6); wr(s,(sb(s,3)+(UINT32_C(0x6da18))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18588): { /* mov word ptr [0x6da1a], ax */ tick(s,UINT32_C(0x18588),6); wr(s,(sb(s,3)+(UINT32_C(0x6da1a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1858e): { /* ret  */ tick(s,UINT32_C(0x1858e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18590): { /* in al, dx */ tick(s,UINT32_C(0x18590),1); fail(s,"unsupported in"); }
case UINT32_C(0x18591): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x18591),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18593): { /* add ah, ch */ tick(s,UINT32_C(0x18593),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18595): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x18595),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18597): { /* add ah, ch */ tick(s,UINT32_C(0x18597),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x18599): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x18599),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1859b): { /* add ah, ch */ tick(s,UINT32_C(0x1859b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1859d): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x1859d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1859f): { /* add ah, ch */ tick(s,UINT32_C(0x1859f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x185a1): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x185a1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185a3): { /* add ah, bh */ tick(s,UINT32_C(0x185a3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x185a5): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x185a5),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185a7): { /* add ah, ch */ tick(s,UINT32_C(0x185a7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x185a9): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x185a9),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185ab): { /* add ah, ch */ tick(s,UINT32_C(0x185ab),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x185ad): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x185ad),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185af): { /* add ah, ch */ tick(s,UINT32_C(0x185af),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x185b1): { /* xchg byte ptr [ecx], al */ tick(s,UINT32_C(0x185b1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185b3): { /* add byte ptr [ebx + 0x57], dl */ tick(s,UINT32_C(0x185b3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x57) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x57) + s->r[3])),v,8); }
s->ip=UINT32_C(0x185b6);return;
case UINT32_C(0x185b4): { /* push ebx */ tick(s,UINT32_C(0x185b4),1); push(s,s->r[3],32); }
case UINT32_C(0x185b5): { /* push edi */ tick(s,UINT32_C(0x185b5),1); push(s,s->r[7],32); }
case UINT32_C(0x185b6): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x185b6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x185b9): { /* mov ebx, esi */ tick(s,UINT32_C(0x185b9),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x185bb): { /* cmp dword ptr [0x66c34], 0 */ tick(s,UINT32_C(0x185bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c34))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x185c2): { /* je 0x185e7 */ tick(s,UINT32_C(0x185c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x185e7);return;} }
case UINT32_C(0x185c4): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x185c4),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x185c8): { /* call 0x17e04 */ tick(s,UINT32_C(0x185c8),5); uint32_t target=UINT32_C(0x17e04);push(s,UINT32_C(0x185cd),32);s->ip=target;return; }
case UINT32_C(0x185cd): { /* mov edi, 0x6db18 */ tick(s,UINT32_C(0x185cd),5); s->r[7]=(UINT32_C(0x6db18)); }
case UINT32_C(0x185d2): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x185d2),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x185d6): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x185d6),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x185d7): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x185d7),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x185d8): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x185d8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x185dc): { /* mov word ptr [0x6db20], ax */ tick(s,UINT32_C(0x185dc),6); wr(s,(sb(s,3)+(UINT32_C(0x6db20))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x185e2): { /* jmp 0x18801 */ tick(s,UINT32_C(0x185e2),5); s->ip=UINT32_C(0x18801);return; }
case UINT32_C(0x185e7): { /* call 0x392cc */ tick(s,UINT32_C(0x185e7),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x185ec),32);s->ip=target;return; }
case UINT32_C(0x185ec): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x185ec),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x185f1): { /* cmp al, 7 */ tick(s,UINT32_C(0x185f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x185f3): { /* jb 0x18629 */ tick(s,UINT32_C(0x185f3),2); if((s->flags&CF)){s->ip=UINT32_C(0x18629);return;} }
case UINT32_C(0x185f5): { /* jbe 0x186a1 */ tick(s,UINT32_C(0x185f5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x186a1);return;} }
case UINT32_C(0x185fb): { /* cmp al, 0xb */ tick(s,UINT32_C(0x185fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x185fd): { /* jb 0x18618 */ tick(s,UINT32_C(0x185fd),2); if((s->flags&CF)){s->ip=UINT32_C(0x18618);return;} }
case UINT32_C(0x185ff): { /* jbe 0x185e7 */ tick(s,UINT32_C(0x185ff),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x185e7);return;} }
case UINT32_C(0x18601): { /* cmp al, 0x12 */ tick(s,UINT32_C(0x18601),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,2,a,b,8); }
case UINT32_C(0x18603): { /* jb 0x186d6 */ tick(s,UINT32_C(0x18603),6); if((s->flags&CF)){s->ip=UINT32_C(0x186d6);return;} }
case UINT32_C(0x18609): { /* jbe 0x186ca */ tick(s,UINT32_C(0x18609),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x186ca);return;} }
case UINT32_C(0x1860f): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x1860f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x18611): { /* je 0x185e7 */ tick(s,UINT32_C(0x18611),2); if((s->flags&ZF)){s->ip=UINT32_C(0x185e7);return;} }
case UINT32_C(0x18613): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x18613),5); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x18618): { /* cmp al, 8 */ tick(s,UINT32_C(0x18618),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1861a): { /* jbe 0x186bc */ tick(s,UINT32_C(0x1861a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x186bc);return;} }
case UINT32_C(0x18620): { /* cmp al, 9 */ tick(s,UINT32_C(0x18620),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x18622): { /* je 0x185e7 */ tick(s,UINT32_C(0x18622),2); if((s->flags&ZF)){s->ip=UINT32_C(0x185e7);return;} }
case UINT32_C(0x18624): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x18624),5); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x18629): { /* cmp al, 3 */ tick(s,UINT32_C(0x18629),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1862b): { /* jb 0x18637 */ tick(s,UINT32_C(0x1862b),2); if((s->flags&CF)){s->ip=UINT32_C(0x18637);return;} }
case UINT32_C(0x1862d): { /* cmp al, 4 */ tick(s,UINT32_C(0x1862d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1862f): { /* jbe 0x18674 */ tick(s,UINT32_C(0x1862f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x18674);return;} }
case UINT32_C(0x18631): { /* cmp al, 5 */ tick(s,UINT32_C(0x18631),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x18633): { /* jbe 0x18690 */ tick(s,UINT32_C(0x18633),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x18690);return;} }
case UINT32_C(0x18635): { /* jmp 0x1869a */ tick(s,UINT32_C(0x18635),2); s->ip=UINT32_C(0x1869a);return; }
case UINT32_C(0x18637): { /* cmp al, 1 */ tick(s,UINT32_C(0x18637),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x18639): { /* ja 0x18659 */ tick(s,UINT32_C(0x18639),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x18659);return;} }
case UINT32_C(0x1863b): { /* call 0x3c510 */ tick(s,UINT32_C(0x1863b),5); uint32_t target=UINT32_C(0x3c510);push(s,UINT32_C(0x18640),32);s->ip=target;return; }
case UINT32_C(0x18640): { /* mov edi, dword ptr [0x6f491] */ tick(s,UINT32_C(0x18640),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x18646): { /* mov esi, 0x6095c */ tick(s,UINT32_C(0x18646),5); s->r[6]=(UINT32_C(0x6095c)); }
case UINT32_C(0x1864b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1864b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1864c): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1864c),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1864d): { /* mov byte ptr [0x6f488], 0x13 */ tick(s,UINT32_C(0x1864d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x13),8); }
case UINT32_C(0x18654): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x18654),5); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x18659): { /* call 0x3c528 */ tick(s,UINT32_C(0x18659),5); uint32_t target=UINT32_C(0x3c528);push(s,UINT32_C(0x1865e),32);s->ip=target;return; }
case UINT32_C(0x1865e): { /* mov edi, dword ptr [0x6f491] */ tick(s,UINT32_C(0x1865e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x18664): { /* mov esi, 0x6095c */ tick(s,UINT32_C(0x18664),5); s->r[6]=(UINT32_C(0x6095c)); }
case UINT32_C(0x18669): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x18669),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1866a): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x1866a),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x1866b): { /* mov byte ptr [0x6f488], 0x13 */ tick(s,UINT32_C(0x1866b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x13),8); }
case UINT32_C(0x18672): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x18672),2); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x18674): { /* call 0x3c540 */ tick(s,UINT32_C(0x18674),5); uint32_t target=UINT32_C(0x3c540);push(s,UINT32_C(0x18679),32);s->ip=target;return; }
case UINT32_C(0x18679): { /* mov edi, dword ptr [0x6f491] */ tick(s,UINT32_C(0x18679),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x1867f): { /* mov esi, 0x60964 */ tick(s,UINT32_C(0x1867f),5); s->r[6]=(UINT32_C(0x60964)); }
case UINT32_C(0x18684): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x18684),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x18686): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x18686),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x18687): { /* mov byte ptr [0x6f488], 0x14 */ tick(s,UINT32_C(0x18687),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x14),8); }
case UINT32_C(0x1868e): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x1868e),2); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x18690): { /* call 0x3c558 */ tick(s,UINT32_C(0x18690),5); uint32_t target=UINT32_C(0x3c558);push(s,UINT32_C(0x18695),32);s->ip=target;return; }
case UINT32_C(0x18695): { /* jmp 0x185e7 */ tick(s,UINT32_C(0x18695),5); s->ip=UINT32_C(0x185e7);return; }
case UINT32_C(0x1869a): { /* call 0x3c570 */ tick(s,UINT32_C(0x1869a),5); uint32_t target=UINT32_C(0x3c570);push(s,UINT32_C(0x1869f),32);s->ip=target;return; }
case UINT32_C(0x1869f): { /* jmp 0x186cf */ tick(s,UINT32_C(0x1869f),2); s->ip=UINT32_C(0x186cf);return; }
case UINT32_C(0x186a1): { /* call 0x3c590 */ tick(s,UINT32_C(0x186a1),5); uint32_t target=UINT32_C(0x3c590);push(s,UINT32_C(0x186a6),32);s->ip=target;return; }
case UINT32_C(0x186a6): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x186a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x186ab): { /* mov esi, dword ptr [0x60968] */ tick(s,UINT32_C(0x186ab),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x60968))),32)); }
case UINT32_C(0x186b1): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x186b1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x186b3): { /* mov byte ptr [0x6f488], 0x10 */ tick(s,UINT32_C(0x186b3),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x10),8); }
case UINT32_C(0x186ba): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x186ba),2); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x186bc): { /* call 0x3c5c8 */ tick(s,UINT32_C(0x186bc),5); uint32_t target=UINT32_C(0x3c5c8);push(s,UINT32_C(0x186c1),32);s->ip=target;return; }
case UINT32_C(0x186c1): { /* mov byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x186c1),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x11),8); }
case UINT32_C(0x186c8): { /* jmp 0x186d6 */ tick(s,UINT32_C(0x186c8),2); s->ip=UINT32_C(0x186d6);return; }
case UINT32_C(0x186ca): { /* call 0x3c5a8 */ tick(s,UINT32_C(0x186ca),5); uint32_t target=UINT32_C(0x3c5a8);push(s,UINT32_C(0x186cf),32);s->ip=target;return; }
case UINT32_C(0x186cf): { /* mov byte ptr [0x6f488], 0xe */ tick(s,UINT32_C(0x186cf),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xe),8); }
case UINT32_C(0x186d6): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x186d6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x186db): { /* sub al, 0xd */ tick(s,UINT32_C(0x186db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x186dd): { /* cmp al, 8 */ tick(s,UINT32_C(0x186dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x186df): { /* ja 0x186fc */ tick(s,UINT32_C(0x186df),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x186fc);return;} }
case UINT32_C(0x186e1): { /* movzx eax, al */ tick(s,UINT32_C(0x186e1),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x186e4): { /* jmp dword ptr cs:[eax*4 + 0x18590] */ tick(s,UINT32_C(0x186e4),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x18590) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x186ec): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x186ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x186f2): { /* call 0x15ad8 */ tick(s,UINT32_C(0x186f2),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x186f7),32);s->ip=target;return; }
case UINT32_C(0x186f7): { /* add esp, 4 */ tick(s,UINT32_C(0x186f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x186fa): { /* jmp 0x18702 */ tick(s,UINT32_C(0x186fa),2); s->ip=UINT32_C(0x18702);return; }
case UINT32_C(0x186fc): { /* mov ax, word ptr [0x66c14] */ tick(s,UINT32_C(0x186fc),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c14))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18702): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x18702),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18707): { /* movzx eax, byte ptr [0x6f497] */ tick(s,UINT32_C(0x18707),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f497))),8)); }
case UINT32_C(0x1870e): { /* mov al, byte ptr [eax*4 + 0x6da1c] */ tick(s,UINT32_C(0x1870e),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6da1c) + (s->r[0] * 4u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18715): { /* mov byte ptr [esp + 0xc], al */ tick(s,UINT32_C(0x18715),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18719): { /* mov al, byte ptr [0x6f498] */ tick(s,UINT32_C(0x18719),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f498))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1871e): { /* mov byte ptr [esp + 0xd], al */ tick(s,UINT32_C(0x1871e),4); wr(s,(sb(s,2)+(UINT32_C(0xd) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18722): { /* mov ax, word ptr [0x6f499] */ tick(s,UINT32_C(0x18722),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f499))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18728): { /* mov word ptr [esp + 0xe], ax */ tick(s,UINT32_C(0x18728),5); wr(s,(sb(s,2)+(UINT32_C(0xe) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1872d): { /* movzx eax, byte ptr [0x6f488] */ tick(s,UINT32_C(0x1872d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)); }
case UINT32_C(0x18734): { /* mov ax, word ptr [eax*2 + 0x6d930] */ tick(s,UINT32_C(0x18734),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d930) + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1873c): { /* mov word ptr [esp + 8], ax */ tick(s,UINT32_C(0x1873c),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18741): { /* mov eax, dword ptr [esp + 0xa] */ tick(s,UINT32_C(0x18741),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),32)); }
case UINT32_C(0x18745): { /* cmp ax, word ptr [0x6d9bc] */ tick(s,UINT32_C(0x18745),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d9bc))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1874c): { /* jb 0x1876c */ tick(s,UINT32_C(0x1874c),2); if((s->flags&CF)){s->ip=UINT32_C(0x1876c);return;} }
case UINT32_C(0x1874e): { /* cmp ax, word ptr [0x6d9fc] */ tick(s,UINT32_C(0x1874e),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d9fc))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18755): { /* ja 0x1876c */ tick(s,UINT32_C(0x18755),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1876c);return;} }
case UINT32_C(0x18757): { /* mov word ptr [esp + 8], ax */ tick(s,UINT32_C(0x18757),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1875c): { /* mov ax, word ptr [0x66c14] */ tick(s,UINT32_C(0x1875c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c14))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18762): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x18762),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18767): { /* jmp 0x187e5 */ tick(s,UINT32_C(0x18767),5); s->ip=UINT32_C(0x187e5);return; }
case UINT32_C(0x1876c): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1876c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x18770): { /* cmp ax, word ptr [0x6d94a] */ tick(s,UINT32_C(0x18770),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d94a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18777): { /* jne 0x187e5 */ tick(s,UINT32_C(0x18777),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x187e5);return;} }
case UINT32_C(0x18779): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x18779),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1877d): { /* push eax */ tick(s,UINT32_C(0x1877d),1); push(s,s->r[0],32); }
case UINT32_C(0x1877e): { /* call 0x2126c */ tick(s,UINT32_C(0x1877e),5); uint32_t target=UINT32_C(0x2126c);push(s,UINT32_C(0x18783),32);s->ip=target;return; }
case UINT32_C(0x18783): { /* add esp, 4 */ tick(s,UINT32_C(0x18783),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18786): { /* cmp byte ptr [0x6ff53], 0 */ tick(s,UINT32_C(0x18786),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff53))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1878d): { /* je 0x187e5 */ tick(s,UINT32_C(0x1878d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x187e5);return;} }
case UINT32_C(0x1878f): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1878f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x18793): { /* cmp ax, word ptr [0x6d94a] */ tick(s,UINT32_C(0x18793),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d94a))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1879a): { /* jne 0x187e5 */ tick(s,UINT32_C(0x1879a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x187e5);return;} }
case UINT32_C(0x1879c): { /* movsx esi, byte ptr [0x6ff53] */ tick(s,UINT32_C(0x1879c),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ff53))),8),8)); }
case UINT32_C(0x187a3): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x187a3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x187a9): { /* call 0x49de3 */ tick(s,UINT32_C(0x187a9),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x187ae),32);s->ip=target;return; }
case UINT32_C(0x187ae): { /* add esp, 4 */ tick(s,UINT32_C(0x187ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x187b1): { /* cmp eax, esi */ tick(s,UINT32_C(0x187b1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x187b3): { /* jle 0x187e5 */ tick(s,UINT32_C(0x187b3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x187e5);return;} }
case UINT32_C(0x187b5): { /* movsx esi, byte ptr [0x6ff53] */ tick(s,UINT32_C(0x187b5),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ff53))),8),8)); }
case UINT32_C(0x187bc): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x187bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x187c1): { /* mov byte ptr [esi + eax], 0 */ tick(s,UINT32_C(0x187c1),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x187c5): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x187c5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x187cb): { /* call 0x15ad8 */ tick(s,UINT32_C(0x187cb),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x187d0),32);s->ip=target;return; }
case UINT32_C(0x187d0): { /* add esp, 4 */ tick(s,UINT32_C(0x187d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x187d3): { /* mov word ptr [esp + 0xa], ax */ tick(s,UINT32_C(0x187d3),5); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x187d8): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x187d8),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x187dc): { /* push eax */ tick(s,UINT32_C(0x187dc),1); push(s,s->r[0],32); }
case UINT32_C(0x187dd): { /* call 0x2126c */ tick(s,UINT32_C(0x187dd),5); uint32_t target=UINT32_C(0x2126c);push(s,UINT32_C(0x187e2),32);s->ip=target;return; }
case UINT32_C(0x187e2): { /* add esp, 4 */ tick(s,UINT32_C(0x187e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x187e5): { /* mov edi, 0x6db18 */ tick(s,UINT32_C(0x187e5),5); s->r[7]=(UINT32_C(0x6db18)); }
case UINT32_C(0x187ea): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x187ea),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x187ee): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x187ee),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x187ef): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x187ef),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x187f0): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x187f0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x187f4): { /* mov word ptr [0x6db20], ax */ tick(s,UINT32_C(0x187f4),6); wr(s,(sb(s,3)+(UINT32_C(0x6db20))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x187fa): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x187fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x18801): { /* mov edi, esp */ tick(s,UINT32_C(0x18801),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x18803): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x18803),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x18807): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x18807),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x18808): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x18808),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x18809): { /* mov edi, ebx */ tick(s,UINT32_C(0x18809),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1880b): { /* mov esi, esp */ tick(s,UINT32_C(0x1880b),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1880d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1880d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1880e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1880e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1880f): { /* mov eax, ebx */ tick(s,UINT32_C(0x1880f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x18811): { /* add esp, 0x10 */ tick(s,UINT32_C(0x18811),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18814): { /* pop edi */ tick(s,UINT32_C(0x18814),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18815): { /* pop ebx */ tick(s,UINT32_C(0x18815),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18816): { /* mov eax, eax */ tick(s,UINT32_C(0x18816),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x18818): { /* ret  */ tick(s,UINT32_C(0x18818),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1881c): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1881c),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x18820): { /* movzx eax, dl */ tick(s,UINT32_C(0x18820),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x18823): { /* mov dl, byte ptr [eax*4 + 0x6da1c] */ tick(s,UINT32_C(0x18823),7); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6da1c) + (s->r[0] * 4u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1882a): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1882a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x1882e): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1882e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x18832): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x18832),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x18836): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x18836),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x1883a): { /* movsx eax, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1883a),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),8)); }
case UINT32_C(0x1883f): { /* push eax */ tick(s,UINT32_C(0x1883f),1); push(s,s->r[0],32); }
case UINT32_C(0x18840): { /* movsx eax, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x18840),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),8)); }
case UINT32_C(0x18845): { /* push eax */ tick(s,UINT32_C(0x18845),1); push(s,s->r[0],32); }
case UINT32_C(0x18846): { /* push edx */ tick(s,UINT32_C(0x18846),1); push(s,s->r[2],32); }
case UINT32_C(0x18847): { /* call 0x351e0 */ tick(s,UINT32_C(0x18847),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x1884c),32);s->ip=target;return; }
case UINT32_C(0x1884c): { /* add esp, 0x1c */ tick(s,UINT32_C(0x1884c),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1884f): { /* ret  */ tick(s,UINT32_C(0x1884f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18850): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x18850),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x18855): { /* push eax */ tick(s,UINT32_C(0x18855),1); push(s,s->r[0],32); }
case UINT32_C(0x18856): { /* call 0x17cd8 */ tick(s,UINT32_C(0x18856),5); uint32_t target=UINT32_C(0x17cd8);push(s,UINT32_C(0x1885b),32);s->ip=target;return; }
case UINT32_C(0x1885b): { /* add esp, 4 */ tick(s,UINT32_C(0x1885b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1885e): { /* ret  */ tick(s,UINT32_C(0x1885e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x188a8): { /* ret  */ tick(s,UINT32_C(0x188a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x188ac): { /* sub esp, 4 */ tick(s,UINT32_C(0x188ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x188af): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x188af),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x188b6): { /* mov al, byte ptr [eax*4 + 0x6da1c] */ tick(s,UINT32_C(0x188b6),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6da1c) + (s->r[0] * 4u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x188bd): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x188bd),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x188c0): { /* mov al, byte ptr [0x6cc49] */ tick(s,UINT32_C(0x188c0),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x188c5): { /* mov byte ptr [esp + 1], al */ tick(s,UINT32_C(0x188c5),4); wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x188c9): { /* mov ax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x188c9),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x188cf): { /* mov word ptr [esp + 2], ax */ tick(s,UINT32_C(0x188cf),5); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x188d4): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x188d4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x188d7): { /* add esp, 4 */ tick(s,UINT32_C(0x188d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x188da): { /* ret  */ tick(s,UINT32_C(0x188da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x188e4): { /* ret  */ tick(s,UINT32_C(0x188e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18910): { /* push ebx */ tick(s,UINT32_C(0x18910),1); push(s,s->r[3],32); }
case UINT32_C(0x18911): { /* push esi */ tick(s,UINT32_C(0x18911),1); push(s,s->r[6],32); }
case UINT32_C(0x18912): { /* push edi */ tick(s,UINT32_C(0x18912),1); push(s,s->r[7],32); }
case UINT32_C(0x18913): { /* push ebp */ tick(s,UINT32_C(0x18913),1); push(s,s->r[5],32); }
case UINT32_C(0x18914): { /* sub esp, 8 */ tick(s,UINT32_C(0x18914),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18917): { /* mov edi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x18917),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1891b): { /* mov esi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1891b),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x1891f): { /* mov ebp, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1891f),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x18923): { /* mov ebx, 1 */ tick(s,UINT32_C(0x18923),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x18928): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x18928),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1892c): { /* cmp ebx, dword ptr [0x6db30] */ tick(s,UINT32_C(0x1892c),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6db30))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18932): { /* jg 0x18977 */ tick(s,UINT32_C(0x18932),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x18977);return;} }
case UINT32_C(0x18934): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x18934),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18938): { /* je 0x18977 */ tick(s,UINT32_C(0x18938),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18977);return;} }
case UINT32_C(0x1893a): { /* push dword ptr [0x6db24] */ tick(s,UINT32_C(0x1893a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db24))),32),32); }
case UINT32_C(0x18940): { /* push edi */ tick(s,UINT32_C(0x18940),1); push(s,s->r[7],32); }
case UINT32_C(0x18941): { /* call dword ptr [0x6db38] */ tick(s,UINT32_C(0x18941),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6db38))),32);push(s,UINT32_C(0x18947),32);s->ip=target;return; }
case UINT32_C(0x18947): { /* mov byte ptr [esp + 0xc], al */ tick(s,UINT32_C(0x18947),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1894b): { /* add esp, 8 */ tick(s,UINT32_C(0x1894b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1894e): { /* push dword ptr [0x6db28] */ tick(s,UINT32_C(0x1894e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db28))),32),32); }
case UINT32_C(0x18954): { /* push esi */ tick(s,UINT32_C(0x18954),1); push(s,s->r[6],32); }
case UINT32_C(0x18955): { /* call dword ptr [0x6db38] */ tick(s,UINT32_C(0x18955),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6db38))),32);push(s,UINT32_C(0x1895b),32);s->ip=target;return; }
case UINT32_C(0x1895b): { /* add esp, 8 */ tick(s,UINT32_C(0x1895b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1895e): { /* cmp al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x1895e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x18962): { /* jne 0x1896c */ tick(s,UINT32_C(0x18962),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1896c);return;} }
case UINT32_C(0x18964): { /* inc dword ptr [0x6db34] */ tick(s,UINT32_C(0x18964),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6db34))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6db34))),v,32); }
case UINT32_C(0x1896a): { /* jmp 0x18970 */ tick(s,UINT32_C(0x1896a),2); s->ip=UINT32_C(0x18970);return; }
case UINT32_C(0x1896c): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x1896c),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x18970): { /* inc ebx */ tick(s,UINT32_C(0x18970),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x18971): { /* add edi, ebp */ tick(s,UINT32_C(0x18971),2); uint32_t a=s->r[7],b=s->r[5],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x18973): { /* add esi, ebp */ tick(s,UINT32_C(0x18973),2); uint32_t a=s->r[6],b=s->r[5],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x18975): { /* jmp 0x1892c */ tick(s,UINT32_C(0x18975),2); s->ip=UINT32_C(0x1892c);return; }
case UINT32_C(0x18977): { /* add esp, 8 */ tick(s,UINT32_C(0x18977),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1897a): { /* pop ebp */ tick(s,UINT32_C(0x1897a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1897b): { /* pop edi */ tick(s,UINT32_C(0x1897b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1897c): { /* pop esi */ tick(s,UINT32_C(0x1897c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1897d): { /* pop ebx */ tick(s,UINT32_C(0x1897d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1897e): { /* ret  */ tick(s,UINT32_C(0x1897e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18980): { /* push ebx */ tick(s,UINT32_C(0x18980),1); push(s,s->r[3],32); }
case UINT32_C(0x18981): { /* sub esp, 8 */ tick(s,UINT32_C(0x18981),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18984): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x18984),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x18988): { /* mov dword ptr [0x6db24], eax */ tick(s,UINT32_C(0x18988),5); wr(s,(sb(s,3)+(UINT32_C(0x6db24))),s->r[0],32); }
case UINT32_C(0x1898d): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1898d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x18991): { /* mov dword ptr [0x6db28], eax */ tick(s,UINT32_C(0x18991),5); wr(s,(sb(s,3)+(UINT32_C(0x6db28))),s->r[0],32); }
case UINT32_C(0x18996): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x18996),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x1899a): { /* call dword ptr [0x6db3c] */ tick(s,UINT32_C(0x1899a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6db3c))),32);push(s,UINT32_C(0x189a0),32);s->ip=target;return; }
case UINT32_C(0x189a0): { /* mov ebx, eax */ tick(s,UINT32_C(0x189a0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x189a2): { /* add esp, 4 */ tick(s,UINT32_C(0x189a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189a5): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x189a5),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x189a9): { /* push dword ptr [0x6db28] */ tick(s,UINT32_C(0x189a9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db28))),32),32); }
case UINT32_C(0x189af): { /* call dword ptr [0x6db3c] */ tick(s,UINT32_C(0x189af),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6db3c))),32);push(s,UINT32_C(0x189b5),32);s->ip=target;return; }
case UINT32_C(0x189b5): { /* add esp, 4 */ tick(s,UINT32_C(0x189b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189b8): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x189b8),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x189bb): { /* cmp ebx, eax */ tick(s,UINT32_C(0x189bb),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x189bd): { /* jg 0x189c1 */ tick(s,UINT32_C(0x189bd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x189c1);return;} }
case UINT32_C(0x189bf): { /* mov eax, ebx */ tick(s,UINT32_C(0x189bf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x189c1): { /* mov dword ptr [0x6db30], eax */ tick(s,UINT32_C(0x189c1),5); wr(s,(sb(s,3)+(UINT32_C(0x6db30))),s->r[0],32); }
case UINT32_C(0x189c6): { /* mov dword ptr [0x6db34], 0 */ tick(s,UINT32_C(0x189c6),10); wr(s,(sb(s,3)+(UINT32_C(0x6db34))),UINT32_C(0x0),32); }
case UINT32_C(0x189d0): { /* push 1 */ tick(s,UINT32_C(0x189d0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x189d2): { /* push 1 */ tick(s,UINT32_C(0x189d2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x189d4): { /* push 1 */ tick(s,UINT32_C(0x189d4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x189d6): { /* call 0x18910 */ tick(s,UINT32_C(0x189d6),5); uint32_t target=UINT32_C(0x18910);push(s,UINT32_C(0x189db),32);s->ip=target;return; }
case UINT32_C(0x189db): { /* add esp, 0xc */ tick(s,UINT32_C(0x189db),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189de): { /* push -1 */ tick(s,UINT32_C(0x189de),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x189e0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x189e0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x189e4): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x189e4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x189e8): { /* call 0x18910 */ tick(s,UINT32_C(0x189e8),5); uint32_t target=UINT32_C(0x18910);push(s,UINT32_C(0x189ed),32);s->ip=target;return; }
case UINT32_C(0x189ed): { /* add esp, 0xc */ tick(s,UINT32_C(0x189ed),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189f0): { /* mov eax, dword ptr [0x6db34] */ tick(s,UINT32_C(0x189f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db34))),32)); }
case UINT32_C(0x189f5): { /* add esp, 8 */ tick(s,UINT32_C(0x189f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x189f8): { /* pop ebx */ tick(s,UINT32_C(0x189f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x189f9): { /* ret  */ tick(s,UINT32_C(0x189f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x189fc): { /* push dword ptr [0x6db48] */ tick(s,UINT32_C(0x189fc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db48))),32),32); }
case UINT32_C(0x18a02): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x18a02),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x18a06): { /* call 0x18980 */ tick(s,UINT32_C(0x18a06),5); uint32_t target=UINT32_C(0x18980);push(s,UINT32_C(0x18a0b),32);s->ip=target;return; }
case UINT32_C(0x18a0b): { /* add esp, 8 */ tick(s,UINT32_C(0x18a0b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18a0e): { /* cmp eax, dword ptr [0x6db40] */ tick(s,UINT32_C(0x18a0e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6db40))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18a14): { /* jle 0x18a2e */ tick(s,UINT32_C(0x18a14),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18a2e);return;} }
case UINT32_C(0x18a16): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x18a16),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x18a1a): { /* cmp edx, dword ptr [0x6db48] */ tick(s,UINT32_C(0x18a1a),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6db48))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18a20): { /* je 0x18a2e */ tick(s,UINT32_C(0x18a20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18a2e);return;} }
case UINT32_C(0x18a22): { /* mov dword ptr [0x6db40], eax */ tick(s,UINT32_C(0x18a22),5); wr(s,(sb(s,3)+(UINT32_C(0x6db40))),s->r[0],32); }
case UINT32_C(0x18a27): { /* mov eax, dword ptr [0x6db44] */ tick(s,UINT32_C(0x18a27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db44))),32)); }
case UINT32_C(0x18a2c): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x18a2c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x18a2e): { /* ret  */ tick(s,UINT32_C(0x18a2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18a30): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x18a30),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x18a34): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x18a34),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x18a38): { /* mov dword ptr [0x6db38], edx */ tick(s,UINT32_C(0x18a38),6); wr(s,(sb(s,3)+(UINT32_C(0x6db38))),s->r[2],32); }
case UINT32_C(0x18a3e): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x18a3e),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x18a42): { /* mov dword ptr [0x6db3c], edx */ tick(s,UINT32_C(0x18a42),6); wr(s,(sb(s,3)+(UINT32_C(0x6db3c))),s->r[2],32); }
case UINT32_C(0x18a48): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x18a48),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x18a4c): { /* mov dword ptr [0x6db2c], edx */ tick(s,UINT32_C(0x18a4c),6); wr(s,(sb(s,3)+(UINT32_C(0x6db2c))),s->r[2],32); }
case UINT32_C(0x18a52): { /* mov dword ptr [0x6db44], eax */ tick(s,UINT32_C(0x18a52),5); wr(s,(sb(s,3)+(UINT32_C(0x6db44))),s->r[0],32); }
case UINT32_C(0x18a57): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x18a57),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x18a5b): { /* mov dword ptr [0x6db48], edx */ tick(s,UINT32_C(0x18a5b),6); wr(s,(sb(s,3)+(UINT32_C(0x6db48))),s->r[2],32); }
case UINT32_C(0x18a61): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x18a61),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x18a63): { /* mov dword ptr [0x6db40], 0xfffffc19 */ tick(s,UINT32_C(0x18a63),10); wr(s,(sb(s,3)+(UINT32_C(0x6db40))),UINT32_C(0xfffffc19),32); }
case UINT32_C(0x18a6d): { /* push 0x189fc */ tick(s,UINT32_C(0x18a6d),5); push(s,UINT32_C(0x189fc),32); }
case UINT32_C(0x18a72): { /* call dword ptr [0x6db2c] */ tick(s,UINT32_C(0x18a72),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6db2c))),32);push(s,UINT32_C(0x18a78),32);s->ip=target;return; }
case UINT32_C(0x18a78): { /* add esp, 4 */ tick(s,UINT32_C(0x18a78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18a7b): { /* mov eax, dword ptr [0x6db40] */ tick(s,UINT32_C(0x18a7b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db40))),32)); }
case UINT32_C(0x18a80): { /* ret  */ tick(s,UINT32_C(0x18a80),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18a90): { /* mov dword ptr [0x6db5c], 0 */ tick(s,UINT32_C(0x18a90),10); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),UINT32_C(0x0),32); }
case UINT32_C(0x18a9a): { /* mov eax, eax */ tick(s,UINT32_C(0x18a9a),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x18a9c): { /* mov dword ptr [0x6db54], 0 */ tick(s,UINT32_C(0x18a9c),10); wr(s,(sb(s,3)+(UINT32_C(0x6db54))),UINT32_C(0x0),32); }
case UINT32_C(0x18aa6): { /* ret  */ tick(s,UINT32_C(0x18aa6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18aa8): { /* push 0x60994 */ tick(s,UINT32_C(0x18aa8),5); push(s,UINT32_C(0x60994),32); }
case UINT32_C(0x18aad): { /* push 2 */ tick(s,UINT32_C(0x18aad),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x18aaf): { /* push 0x33 */ tick(s,UINT32_C(0x18aaf),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x18ab1): { /* call 0x34870 */ tick(s,UINT32_C(0x18ab1),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x18ab6),32);s->ip=target;return; }
case UINT32_C(0x18ab6): { /* add esp, 0xc */ tick(s,UINT32_C(0x18ab6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18ab9): { /* mov dword ptr [0x6db4c], eax */ tick(s,UINT32_C(0x18ab9),5); wr(s,(sb(s,3)+(UINT32_C(0x6db4c))),s->r[0],32); }
case UINT32_C(0x18abe): { /* push eax */ tick(s,UINT32_C(0x18abe),1); push(s,s->r[0],32); }
case UINT32_C(0x18abf): { /* call 0x34a18 */ tick(s,UINT32_C(0x18abf),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x18ac4),32);s->ip=target;return; }
case UINT32_C(0x18ac4): { /* add esp, 4 */ tick(s,UINT32_C(0x18ac4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18ac7): { /* dec eax */ tick(s,UINT32_C(0x18ac7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18ac8): { /* mov dword ptr [0x6db50], eax */ tick(s,UINT32_C(0x18ac8),5); wr(s,(sb(s,3)+(UINT32_C(0x6db50))),s->r[0],32); }
case UINT32_C(0x18acd): { /* jmp 0x18a90 */ tick(s,UINT32_C(0x18acd),2); s->ip=UINT32_C(0x18a90);return; }
case UINT32_C(0x18ad0): { /* push dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18ad0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32),32); }
case UINT32_C(0x18ad6): { /* call 0x34a24 */ tick(s,UINT32_C(0x18ad6),5); uint32_t target=UINT32_C(0x34a24);push(s,UINT32_C(0x18adb),32);s->ip=target;return; }
case UINT32_C(0x18adb): { /* add esp, 4 */ tick(s,UINT32_C(0x18adb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18ade): { /* ret  */ tick(s,UINT32_C(0x18ade),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18ae0): { /* mov eax, dword ptr [0x6db5c] */ tick(s,UINT32_C(0x18ae0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32)); }
case UINT32_C(0x18ae5): { /* mov dword ptr [0x6db54], eax */ tick(s,UINT32_C(0x18ae5),5); wr(s,(sb(s,3)+(UINT32_C(0x6db54))),s->r[0],32); }
case UINT32_C(0x18aea): { /* ret  */ tick(s,UINT32_C(0x18aea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18aec): { /* push esi */ tick(s,UINT32_C(0x18aec),1); push(s,s->r[6],32); }
case UINT32_C(0x18aed): { /* mov esi, dword ptr [esp + 8] */ tick(s,UINT32_C(0x18aed),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x18af1): { /* mov eax, dword ptr [0x6db58] */ tick(s,UINT32_C(0x18af1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db58))),32)); }
case UINT32_C(0x18af6): { /* jmp 0x18b06 */ tick(s,UINT32_C(0x18af6),2); s->ip=UINT32_C(0x18b06);return; }
case UINT32_C(0x18af8): { /* mov edx, dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18af8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32)); }
case UINT32_C(0x18afe): { /* movsx edx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x18afe),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x18b02): { /* cmp edx, esi */ tick(s,UINT32_C(0x18b02),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x18b04): { /* je 0x18b53 */ tick(s,UINT32_C(0x18b04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18b53);return;} }
case UINT32_C(0x18b06): { /* inc eax */ tick(s,UINT32_C(0x18b06),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18b07): { /* cmp eax, dword ptr [0x6db5c] */ tick(s,UINT32_C(0x18b07),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18b0d): { /* jle 0x18af8 */ tick(s,UINT32_C(0x18b0d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18af8);return;} }
case UINT32_C(0x18b0f): { /* inc dword ptr [0x6db5c] */ tick(s,UINT32_C(0x18b0f),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),v,32); }
case UINT32_C(0x18b15): { /* mov eax, dword ptr [0x6db5c] */ tick(s,UINT32_C(0x18b15),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32)); }
case UINT32_C(0x18b1a): { /* cmp eax, dword ptr [0x6db50] */ tick(s,UINT32_C(0x18b1a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6db50))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18b20): { /* jle 0x18b48 */ tick(s,UINT32_C(0x18b20),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18b48);return;} }
case UINT32_C(0x18b22): { /* push 0x32 */ tick(s,UINT32_C(0x18b22),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x18b24): { /* push dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18b24),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32),32); }
case UINT32_C(0x18b2a): { /* call 0x34904 */ tick(s,UINT32_C(0x18b2a),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x18b2f),32);s->ip=target;return; }
case UINT32_C(0x18b2f): { /* add esp, 8 */ tick(s,UINT32_C(0x18b2f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18b32): { /* mov dword ptr [0x6db4c], eax */ tick(s,UINT32_C(0x18b32),5); wr(s,(sb(s,3)+(UINT32_C(0x6db4c))),s->r[0],32); }
case UINT32_C(0x18b37): { /* push eax */ tick(s,UINT32_C(0x18b37),1); push(s,s->r[0],32); }
case UINT32_C(0x18b38): { /* call 0x34a18 */ tick(s,UINT32_C(0x18b38),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x18b3d),32);s->ip=target;return; }
case UINT32_C(0x18b3d): { /* add esp, 4 */ tick(s,UINT32_C(0x18b3d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18b40): { /* dec eax */ tick(s,UINT32_C(0x18b40),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18b41): { /* mov dword ptr [0x6db50], eax */ tick(s,UINT32_C(0x18b41),5); wr(s,(sb(s,3)+(UINT32_C(0x6db50))),s->r[0],32); }
case UINT32_C(0x18b46): { /* jmp 0x18b15 */ tick(s,UINT32_C(0x18b46),2); s->ip=UINT32_C(0x18b15);return; }
case UINT32_C(0x18b48): { /* mov edx, eax */ tick(s,UINT32_C(0x18b48),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18b4a): { /* mov eax, dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18b4a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32)); }
case UINT32_C(0x18b4f): { /* mov word ptr [eax + edx*2], si */ tick(s,UINT32_C(0x18b4f),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18b53): { /* pop esi */ tick(s,UINT32_C(0x18b53),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18b54): { /* ret  */ tick(s,UINT32_C(0x18b54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18b58): { /* mov eax, dword ptr [0x6db5c] */ tick(s,UINT32_C(0x18b58),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32)); }
case UINT32_C(0x18b5d): { /* inc eax */ tick(s,UINT32_C(0x18b5d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18b5e): { /* mov dword ptr [0x6db58], eax */ tick(s,UINT32_C(0x18b5e),5); wr(s,(sb(s,3)+(UINT32_C(0x6db58))),s->r[0],32); }
case UINT32_C(0x18b63): { /* push -4 */ tick(s,UINT32_C(0x18b63),2); push(s,UINT32_C(0xfffffffc),32); }
case UINT32_C(0x18b65): { /* call 0x18aec */ tick(s,UINT32_C(0x18b65),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x18b6a),32);s->ip=target;return; }
case UINT32_C(0x18b6a): { /* add esp, 4 */ tick(s,UINT32_C(0x18b6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18b6d): { /* ret  */ tick(s,UINT32_C(0x18b6d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18b70): { /* mov eax, dword ptr [0x6db58] */ tick(s,UINT32_C(0x18b70),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db58))),32)); }
case UINT32_C(0x18b75): { /* dec eax */ tick(s,UINT32_C(0x18b75),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18b76): { /* mov dword ptr [0x6db5c], eax */ tick(s,UINT32_C(0x18b76),5); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),s->r[0],32); }
case UINT32_C(0x18b7b): { /* ret  */ tick(s,UINT32_C(0x18b7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18b7c): { /* movsx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x18b7c),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x18b81): { /* cmp eax, dword ptr [0x6db54] */ tick(s,UINT32_C(0x18b81),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6db54))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18b87): { /* jle 0x18b8f */ tick(s,UINT32_C(0x18b87),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18b8f);return;} }
case UINT32_C(0x18b89): { /* dec eax */ tick(s,UINT32_C(0x18b89),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18b8a): { /* mov dword ptr [0x6db5c], eax */ tick(s,UINT32_C(0x18b8a),5); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),s->r[0],32); }
case UINT32_C(0x18b8f): { /* ret  */ tick(s,UINT32_C(0x18b8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18b90): { /* sub esp, 4 */ tick(s,UINT32_C(0x18b90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18b93): { /* mov ax, word ptr [0x6db5c] */ tick(s,UINT32_C(0x18b93),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18b99): { /* sub ax, word ptr [0x6db58] */ tick(s,UINT32_C(0x18b99),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6db58))),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18ba0): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x18ba0),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x18ba3): { /* mov edx, dword ptr [0x6db58] */ tick(s,UINT32_C(0x18ba3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6db58))),32)); }
case UINT32_C(0x18ba9): { /* add edx, edx */ tick(s,UINT32_C(0x18ba9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18bab): { /* mov eax, dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18bab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32)); }
case UINT32_C(0x18bb0): { /* add eax, edx */ tick(s,UINT32_C(0x18bb0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18bb2): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x18bb2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x18bb5): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x18bb5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18bb8): { /* mov ax, word ptr [0x6db58] */ tick(s,UINT32_C(0x18bb8),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6db58))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18bbe): { /* add esp, 4 */ tick(s,UINT32_C(0x18bbe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18bc1): { /* ret  */ tick(s,UINT32_C(0x18bc1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18bc4): { /* movsx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x18bc4),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x18bc9): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x18bc9),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x18bd0): { /* mov eax, dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18bd0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32)); }
case UINT32_C(0x18bd5): { /* movsx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x18bd5),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x18bd9): { /* ret  */ tick(s,UINT32_C(0x18bd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18bdc): { /* movsx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x18bdc),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x18be1): { /* add eax, eax */ tick(s,UINT32_C(0x18be1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18be3): { /* mov edx, dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18be3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32)); }
case UINT32_C(0x18be9): { /* add eax, edx */ tick(s,UINT32_C(0x18be9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18beb): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x18beb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x18bef): { /* jle 0x18bf6 */ tick(s,UINT32_C(0x18bef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18bf6);return;} }
case UINT32_C(0x18bf1): { /* movsx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x18bf1),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),16)); }
case UINT32_C(0x18bf5): { /* ret  */ tick(s,UINT32_C(0x18bf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18bf6): { /* movzx eax, word ptr [0x6edea] */ tick(s,UINT32_C(0x18bf6),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16)); }
case UINT32_C(0x18bfd): { /* ret  */ tick(s,UINT32_C(0x18bfd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18c00): { /* movsx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x18c00),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),16)); }
case UINT32_C(0x18c05): { /* push eax */ tick(s,UINT32_C(0x18c05),1); push(s,s->r[0],32); }
case UINT32_C(0x18c06): { /* call 0x18bdc */ tick(s,UINT32_C(0x18c06),5); uint32_t target=UINT32_C(0x18bdc);push(s,UINT32_C(0x18c0b),32);s->ip=target;return; }
case UINT32_C(0x18c0b): { /* add esp, 4 */ tick(s,UINT32_C(0x18c0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18c0e): { /* push eax */ tick(s,UINT32_C(0x18c0e),1); push(s,s->r[0],32); }
case UINT32_C(0x18c0f): { /* call 0x1b490 */ tick(s,UINT32_C(0x18c0f),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x18c14),32);s->ip=target;return; }
case UINT32_C(0x18c14): { /* add esp, 4 */ tick(s,UINT32_C(0x18c14),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18c17): { /* ret  */ tick(s,UINT32_C(0x18c17),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18c18): { /* push ebx */ tick(s,UINT32_C(0x18c18),1); push(s,s->r[3],32); }
case UINT32_C(0x18c19): { /* movsx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x18c19),5); s->r[3]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16),16)); }
case UINT32_C(0x18c1e): { /* push ebx */ tick(s,UINT32_C(0x18c1e),1); push(s,s->r[3],32); }
case UINT32_C(0x18c1f): { /* call 0x18bc4 */ tick(s,UINT32_C(0x18c1f),5); uint32_t target=UINT32_C(0x18bc4);push(s,UINT32_C(0x18c24),32);s->ip=target;return; }
case UINT32_C(0x18c24): { /* add esp, 4 */ tick(s,UINT32_C(0x18c24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18c27): { /* add eax, ebx */ tick(s,UINT32_C(0x18c27),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18c29): { /* cmp eax, dword ptr [0x6db54] */ tick(s,UINT32_C(0x18c29),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6db54))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x18c2f): { /* jle 0x18c42 */ tick(s,UINT32_C(0x18c2f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18c42);return;} }
case UINT32_C(0x18c31): { /* push ebx */ tick(s,UINT32_C(0x18c31),1); push(s,s->r[3],32); }
case UINT32_C(0x18c32): { /* call 0x18bc4 */ tick(s,UINT32_C(0x18c32),5); uint32_t target=UINT32_C(0x18bc4);push(s,UINT32_C(0x18c37),32);s->ip=target;return; }
case UINT32_C(0x18c37): { /* add esp, 4 */ tick(s,UINT32_C(0x18c37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18c3a): { /* add ebx, eax */ tick(s,UINT32_C(0x18c3a),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x18c3c): { /* mov dword ptr [0x6db5c], ebx */ tick(s,UINT32_C(0x18c3c),6); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),s->r[3],32); }
case UINT32_C(0x18c42): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x18c42),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x18c46): { /* pop ebx */ tick(s,UINT32_C(0x18c46),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18c47): { /* ret  */ tick(s,UINT32_C(0x18c47),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18c48): { /* push ebx */ tick(s,UINT32_C(0x18c48),1); push(s,s->r[3],32); }
case UINT32_C(0x18c49): { /* push esi */ tick(s,UINT32_C(0x18c49),1); push(s,s->r[6],32); }
case UINT32_C(0x18c4a): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x18c4a),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x18c4e): { /* movsx ebx, si */ tick(s,UINT32_C(0x18c4e),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x18c51): { /* jmp 0x18c62 */ tick(s,UINT32_C(0x18c51),2); s->ip=UINT32_C(0x18c62);return; }
case UINT32_C(0x18c53): { /* mov ax, word ptr [edx + ebx*2] */ tick(s,UINT32_C(0x18c53),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18c57): { /* movzx eax, ax */ tick(s,UINT32_C(0x18c57),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18c5a): { /* push eax */ tick(s,UINT32_C(0x18c5a),1); push(s,s->r[0],32); }
case UINT32_C(0x18c5b): { /* call dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x18c5b),4); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32);push(s,UINT32_C(0x18c5f),32);s->ip=target;return; }
case UINT32_C(0x18c5f): { /* add esp, 4 */ tick(s,UINT32_C(0x18c5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18c62): { /* inc ebx */ tick(s,UINT32_C(0x18c62),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x18c63): { /* movsx eax, si */ tick(s,UINT32_C(0x18c63),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x18c66): { /* mov edx, dword ptr [0x6db4c] */ tick(s,UINT32_C(0x18c66),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6db4c))),32)); }
case UINT32_C(0x18c6c): { /* movsx ecx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x18c6c),4); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x18c70): { /* add eax, ecx */ tick(s,UINT32_C(0x18c70),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18c72): { /* cmp ebx, eax */ tick(s,UINT32_C(0x18c72),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x18c74): { /* jle 0x18c53 */ tick(s,UINT32_C(0x18c74),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18c53);return;} }
case UINT32_C(0x18c76): { /* pop esi */ tick(s,UINT32_C(0x18c76),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18c77): { /* pop ebx */ tick(s,UINT32_C(0x18c77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18c78): { /* ret  */ tick(s,UINT32_C(0x18c78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18c80): { /* push ebx */ tick(s,UINT32_C(0x18c80),1); push(s,s->r[3],32); }
case UINT32_C(0x18c81): { /* push esi */ tick(s,UINT32_C(0x18c81),1); push(s,s->r[6],32); }
case UINT32_C(0x18c82): { /* push edi */ tick(s,UINT32_C(0x18c82),1); push(s,s->r[7],32); }
case UINT32_C(0x18c83): { /* sub esp, 0xc */ tick(s,UINT32_C(0x18c83),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18c86): { /* mov edi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x18c86),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x18c8a): { /* mov ax, word ptr [0x6edea] */ tick(s,UINT32_C(0x18c8a),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18c90): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x18c90),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x18c94): { /* cmp di, word ptr [0x6ee57] */ tick(s,UINT32_C(0x18c94),7); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18c9b): { /* ja 0x18ca4 */ tick(s,UINT32_C(0x18c9b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x18ca4);return;} }
case UINT32_C(0x18c9d): { /* mov edx, eax */ tick(s,UINT32_C(0x18c9d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18c9f): { /* jmp 0x18dd2 */ tick(s,UINT32_C(0x18c9f),5); s->ip=UINT32_C(0x18dd2);return; }
case UINT32_C(0x18ca4): { /* mov eax, edi */ tick(s,UINT32_C(0x18ca4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x18ca6): { /* sub ax, word ptr [0x6ee54] */ tick(s,UINT32_C(0x18ca6),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee54))),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18cad): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x18cad),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x18cb1): { /* movzx eax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x18cb1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)); }
case UINT32_C(0x18cb8): { /* movzx edx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x18cb8),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x18cbd): { /* sub edx, eax */ tick(s,UINT32_C(0x18cbd),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18cbf): { /* mov eax, dword ptr [0x6ee1c] */ tick(s,UINT32_C(0x18cbf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee1c))),32)); }
case UINT32_C(0x18cc4): { /* movsx ebx, word ptr [eax + edx*2 + 2] */ tick(s,UINT32_C(0x18cc4),5); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0] + (s->r[2] * 2u))),16),16)); }
case UINT32_C(0x18cc9): { /* movzx esi, di */ tick(s,UINT32_C(0x18cc9),3); s->r[6]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18ccc): { /* add esi, ebx */ tick(s,UINT32_C(0x18ccc),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x18cce): { /* movzx eax, word ptr [0x6ee57] */ tick(s,UINT32_C(0x18cce),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16)); }
case UINT32_C(0x18cd5): { /* sub esi, eax */ tick(s,UINT32_C(0x18cd5),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x18cd7): { /* movsx eax, word ptr [0x6ee63] */ tick(s,UINT32_C(0x18cd7),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x18cde): { /* cmp esi, eax */ tick(s,UINT32_C(0x18cde),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x18ce0): { /* jg 0x18cef */ tick(s,UINT32_C(0x18ce0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x18cef);return;} }
case UINT32_C(0x18ce2): { /* mov edx, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x18ce2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x18ce8): { /* mov ax, word ptr [edx + esi*2] */ tick(s,UINT32_C(0x18ce8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18cec): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x18cec),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x18cef): { /* movsx eax, word ptr [0x6ee63] */ tick(s,UINT32_C(0x18cef),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x18cf6): { /* cmp esi, eax */ tick(s,UINT32_C(0x18cf6),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x18cf8): { /* jg 0x18d1a */ tick(s,UINT32_C(0x18cf8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x18d1a);return;} }
case UINT32_C(0x18cfa): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x18cfa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x18cfe): { /* push eax */ tick(s,UINT32_C(0x18cfe),1); push(s,s->r[0],32); }
case UINT32_C(0x18cff): { /* call 0x1b490 */ tick(s,UINT32_C(0x18cff),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x18d04),32);s->ip=target;return; }
case UINT32_C(0x18d04): { /* add esp, 4 */ tick(s,UINT32_C(0x18d04),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18d07): { /* cmp ax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x18d07),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18d0c): { /* jne 0x18d1a */ tick(s,UINT32_C(0x18d0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18d1a);return;} }
case UINT32_C(0x18d0e): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x18d0e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x18d11): { /* mov eax, edx */ tick(s,UINT32_C(0x18d11),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18d13): { /* add esp, 0xc */ tick(s,UINT32_C(0x18d13),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18d16): { /* pop edi */ tick(s,UINT32_C(0x18d16),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18d17): { /* pop esi */ tick(s,UINT32_C(0x18d17),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18d18): { /* pop ebx */ tick(s,UINT32_C(0x18d18),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18d19): { /* ret  */ tick(s,UINT32_C(0x18d19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18d1a): { /* mov eax, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x18d1a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x18d1f): { /* mov ax, word ptr [eax + ebx*2] */ tick(s,UINT32_C(0x18d1f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18d23): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x18d23),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x18d26): { /* movzx eax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x18d26),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)); }
case UINT32_C(0x18d2d): { /* movzx edx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x18d2d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x18d32): { /* sub edx, eax */ tick(s,UINT32_C(0x18d32),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x18d34): { /* mov eax, edx */ tick(s,UINT32_C(0x18d34),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18d36): { /* mov ecx, dword ptr [0x6ee40] */ tick(s,UINT32_C(0x18d36),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee40))),32)); }
case UINT32_C(0x18d3c): { /* movsx ecx, word ptr [ecx + eax*2] */ tick(s,UINT32_C(0x18d3c),4); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x18d40): { /* movzx eax, di */ tick(s,UINT32_C(0x18d40),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18d43): { /* neg eax */ tick(s,UINT32_C(0x18d43),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x18d45): { /* cmp ecx, eax */ tick(s,UINT32_C(0x18d45),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x18d47): { /* sete al */ tick(s,UINT32_C(0x18d47),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18d4a): { /* mov bl, al */ tick(s,UINT32_C(0x18d4a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18d4c): { /* test al, al */ tick(s,UINT32_C(0x18d4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18d4e): { /* jne 0x18dbe */ tick(s,UINT32_C(0x18d4e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18dbe);return;} }
case UINT32_C(0x18d54): { /* test ecx, ecx */ tick(s,UINT32_C(0x18d54),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x18d56): { /* jl 0x18dbe */ tick(s,UINT32_C(0x18d56),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x18dbe);return;} }
case UINT32_C(0x18d5c): { /* mov eax, dword ptr [0x6ee44] */ tick(s,UINT32_C(0x18d5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee44))),32)); }
case UINT32_C(0x18d61): { /* movsx esi, word ptr [eax + ecx*2] */ tick(s,UINT32_C(0x18d61),4); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 2u))),16),16)); }
case UINT32_C(0x18d65): { /* test esi, esi */ tick(s,UINT32_C(0x18d65),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x18d67): { /* jge 0x18d90 */ tick(s,UINT32_C(0x18d67),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x18d90);return;} }
case UINT32_C(0x18d69): { /* movzx edx, word ptr [esp + 8] */ tick(s,UINT32_C(0x18d69),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x18d6e): { /* mov ebx, edx */ tick(s,UINT32_C(0x18d6e),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x18d70): { /* shr ebx, 4 */ tick(s,UINT32_C(0x18d70),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x18d73): { /* add ecx, ebx */ tick(s,UINT32_C(0x18d73),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x18d75): { /* movsx ebx, word ptr [eax + ecx*2 + 2] */ tick(s,UINT32_C(0x18d75),5); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0] + (s->r[1] * 2u))),16),16)); }
case UINT32_C(0x18d7a): { /* mov eax, edx */ tick(s,UINT32_C(0x18d7a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18d7c): { /* and eax, 0xf */ tick(s,UINT32_C(0x18d7c),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x18d7f): { /* movzx eax, word ptr [eax*2 + 0x66c50] */ tick(s,UINT32_C(0x18d7f),8); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c50) + (s->r[0] * 2u))),16)); }
case UINT32_C(0x18d87): { /* test eax, ebx */ tick(s,UINT32_C(0x18d87),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x18d89): { /* setne al */ tick(s,UINT32_C(0x18d89),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18d8c): { /* mov bl, al */ tick(s,UINT32_C(0x18d8c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18d8e): { /* jmp 0x18dbe */ tick(s,UINT32_C(0x18d8e),2); s->ip=UINT32_C(0x18dbe);return; }
case UINT32_C(0x18d90): { /* lea eax, [ecx + 1] */ tick(s,UINT32_C(0x18d90),3); s->r[0]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x18d93): { /* jmp 0x18db7 */ tick(s,UINT32_C(0x18d93),2); s->ip=UINT32_C(0x18db7);return; }
case UINT32_C(0x18d95): { /* test bl, bl */ tick(s,UINT32_C(0x18d95),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18d97): { /* jne 0x18daa */ tick(s,UINT32_C(0x18d97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18daa);return;} }
case UINT32_C(0x18d99): { /* mov edx, dword ptr [0x6ee44] */ tick(s,UINT32_C(0x18d99),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee44))),32)); }
case UINT32_C(0x18d9f): { /* movsx edx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x18d9f),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x18da3): { /* movzx ebx, di */ tick(s,UINT32_C(0x18da3),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18da6): { /* cmp ebx, edx */ tick(s,UINT32_C(0x18da6),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x18da8): { /* jne 0x18dae */ tick(s,UINT32_C(0x18da8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18dae);return;} }
case UINT32_C(0x18daa): { /* mov dl, 1 */ tick(s,UINT32_C(0x18daa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18dac): { /* jmp 0x18db0 */ tick(s,UINT32_C(0x18dac),2); s->ip=UINT32_C(0x18db0);return; }
case UINT32_C(0x18dae): { /* xor dl, dl */ tick(s,UINT32_C(0x18dae),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18db0): { /* mov bl, dl */ tick(s,UINT32_C(0x18db0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18db2): { /* test dl, dl */ tick(s,UINT32_C(0x18db2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18db4): { /* jne 0x18dbe */ tick(s,UINT32_C(0x18db4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18dbe);return;} }
case UINT32_C(0x18db6): { /* inc eax */ tick(s,UINT32_C(0x18db6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x18db7): { /* lea edx, [ecx + esi] */ tick(s,UINT32_C(0x18db7),3); s->r[2]=((UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))); }
case UINT32_C(0x18dba): { /* cmp eax, edx */ tick(s,UINT32_C(0x18dba),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x18dbc): { /* jle 0x18d95 */ tick(s,UINT32_C(0x18dbc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x18d95);return;} }
case UINT32_C(0x18dbe): { /* test bl, bl */ tick(s,UINT32_C(0x18dbe),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18dc0): { /* je 0x18dce */ tick(s,UINT32_C(0x18dc0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18dce);return;} }
case UINT32_C(0x18dc2): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x18dc2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x18dc5): { /* mov eax, edx */ tick(s,UINT32_C(0x18dc5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18dc7): { /* add esp, 0xc */ tick(s,UINT32_C(0x18dc7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18dca): { /* pop edi */ tick(s,UINT32_C(0x18dca),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18dcb): { /* pop esi */ tick(s,UINT32_C(0x18dcb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18dcc): { /* pop ebx */ tick(s,UINT32_C(0x18dcc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18dcd): { /* ret  */ tick(s,UINT32_C(0x18dcd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18dce): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x18dce),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x18dd2): { /* mov eax, edx */ tick(s,UINT32_C(0x18dd2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x18dd4): { /* add esp, 0xc */ tick(s,UINT32_C(0x18dd4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18dd7): { /* pop edi */ tick(s,UINT32_C(0x18dd7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x18dd8): { /* pop esi */ tick(s,UINT32_C(0x18dd8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x18dd9): { /* pop ebx */ tick(s,UINT32_C(0x18dd9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x18dda): { /* ret  */ tick(s,UINT32_C(0x18dda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18ddc): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x18ddc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18de0): { /* mov byte ptr [0x6db9c], al */ tick(s,UINT32_C(0x18de0),5); wr(s,(sb(s,3)+(UINT32_C(0x6db9c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18de5): { /* cmp byte ptr [0x6db9e], 0 */ tick(s,UINT32_C(0x18de5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18dec): { /* je 0x18e07 */ tick(s,UINT32_C(0x18dec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18e07);return;} }
case UINT32_C(0x18dee): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x18dee),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x18df3): { /* jne 0x18e02 */ tick(s,UINT32_C(0x18df3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e02);return;} }
case UINT32_C(0x18df5): { /* call 0x18b90 */ tick(s,UINT32_C(0x18df5),5); uint32_t target=UINT32_C(0x18b90);push(s,UINT32_C(0x18dfa),32);s->ip=target;return; }
case UINT32_C(0x18dfa): { /* cwde  */ tick(s,UINT32_C(0x18dfa),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x18dfb): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x18dfb),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x18e00): { /* jmp 0x18e07 */ tick(s,UINT32_C(0x18e00),2); s->ip=UINT32_C(0x18e07);return; }
case UINT32_C(0x18e02): { /* call 0x18b70 */ tick(s,UINT32_C(0x18e02),5); uint32_t target=UINT32_C(0x18b70);push(s,UINT32_C(0x18e07),32);s->ip=target;return; }
case UINT32_C(0x18e07): { /* cmp dword ptr [esp + 4], 1 */ tick(s,UINT32_C(0x18e07),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x18e0c): { /* jne 0x18e1a */ tick(s,UINT32_C(0x18e0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e1a);return;} }
case UINT32_C(0x18e0e): { /* movzx eax, word ptr [0x6db98] */ tick(s,UINT32_C(0x18e0e),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db98))),16)); }
case UINT32_C(0x18e15): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x18e15),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x18e1a): { /* push 1 */ tick(s,UINT32_C(0x18e1a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x18e1c): { /* push 0x6db60 */ tick(s,UINT32_C(0x18e1c),5); push(s,UINT32_C(0x6db60),32); }
case UINT32_C(0x18e21): { /* jmp 0x4a32f */ tick(s,UINT32_C(0x18e21),5); s->ip=UINT32_C(0x4a32f);return; }
case UINT32_C(0x18e28): { /* movzx eax, word ptr [0x6db9a] */ tick(s,UINT32_C(0x18e28),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db9a))),16)); }
case UINT32_C(0x18e2f): { /* push eax */ tick(s,UINT32_C(0x18e2f),1); push(s,s->r[0],32); }
case UINT32_C(0x18e30): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x18e30),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x18e35): { /* push eax */ tick(s,UINT32_C(0x18e35),1); push(s,s->r[0],32); }
case UINT32_C(0x18e36): { /* call 0x18c80 */ tick(s,UINT32_C(0x18e36),5); uint32_t target=UINT32_C(0x18c80);push(s,UINT32_C(0x18e3b),32);s->ip=target;return; }
case UINT32_C(0x18e3b): { /* add esp, 8 */ tick(s,UINT32_C(0x18e3b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18e3e): { /* cmp ax, word ptr [0x6edea] */ tick(s,UINT32_C(0x18e3e),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6edea))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18e45): { /* je 0x18e63 */ tick(s,UINT32_C(0x18e45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18e63);return;} }
case UINT32_C(0x18e47): { /* mov byte ptr [0x6db9f], 1 */ tick(s,UINT32_C(0x18e47),7); wr(s,(sb(s,3)+(UINT32_C(0x6db9f))),UINT32_C(0x1),8); }
case UINT32_C(0x18e4e): { /* cmp byte ptr [0x6db9e], 0 */ tick(s,UINT32_C(0x18e4e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18e55): { /* je 0x18e63 */ tick(s,UINT32_C(0x18e55),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18e63);return;} }
case UINT32_C(0x18e57): { /* movzx eax, ax */ tick(s,UINT32_C(0x18e57),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18e5a): { /* push eax */ tick(s,UINT32_C(0x18e5a),1); push(s,s->r[0],32); }
case UINT32_C(0x18e5b): { /* call 0x18aec */ tick(s,UINT32_C(0x18e5b),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x18e60),32);s->ip=target;return; }
case UINT32_C(0x18e60): { /* add esp, 4 */ tick(s,UINT32_C(0x18e60),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18e63): { /* ret  */ tick(s,UINT32_C(0x18e63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18e64): { /* push 0x18e28 */ tick(s,UINT32_C(0x18e64),5); push(s,UINT32_C(0x18e28),32); }
case UINT32_C(0x18e69): { /* movsx eax, word ptr [0x6db96] */ tick(s,UINT32_C(0x18e69),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6db96))),16),16)); }
case UINT32_C(0x18e70): { /* push eax */ tick(s,UINT32_C(0x18e70),1); push(s,s->r[0],32); }
case UINT32_C(0x18e71): { /* call 0x18c48 */ tick(s,UINT32_C(0x18e71),5); uint32_t target=UINT32_C(0x18c48);push(s,UINT32_C(0x18e76),32);s->ip=target;return; }
case UINT32_C(0x18e76): { /* add esp, 8 */ tick(s,UINT32_C(0x18e76),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18e79): { /* cmp byte ptr [0x6db9f], 0 */ tick(s,UINT32_C(0x18e79),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18e80): { /* je 0x18e86 */ tick(s,UINT32_C(0x18e80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18e86);return;} }
case UINT32_C(0x18e82): { /* push 0 */ tick(s,UINT32_C(0x18e82),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x18e84): { /* jmp 0x18e88 */ tick(s,UINT32_C(0x18e84),2); s->ip=UINT32_C(0x18e88);return; }
case UINT32_C(0x18e86): { /* push 3 */ tick(s,UINT32_C(0x18e86),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x18e88): { /* call 0x18ddc */ tick(s,UINT32_C(0x18e88),5); uint32_t target=UINT32_C(0x18ddc);push(s,UINT32_C(0x18e8d),32);s->ip=target;return; }
case UINT32_C(0x18e8d): { /* add esp, 4 */ tick(s,UINT32_C(0x18e8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18e90): { /* ret  */ tick(s,UINT32_C(0x18e90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18e94): { /* push 4 */ tick(s,UINT32_C(0x18e94),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x18e96): { /* call 0x18ddc */ tick(s,UINT32_C(0x18e96),5); uint32_t target=UINT32_C(0x18ddc);push(s,UINT32_C(0x18e9b),32);s->ip=target;return; }
case UINT32_C(0x18e9b): { /* add esp, 4 */ tick(s,UINT32_C(0x18e9b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18e9e): { /* ret  */ tick(s,UINT32_C(0x18e9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18ea0): { /* push 0 */ tick(s,UINT32_C(0x18ea0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x18ea2): { /* movzx eax, word ptr [0x6db9a] */ tick(s,UINT32_C(0x18ea2),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db9a))),16)); }
case UINT32_C(0x18ea9): { /* push eax */ tick(s,UINT32_C(0x18ea9),1); push(s,s->r[0],32); }
case UINT32_C(0x18eaa): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x18eaa),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x18eaf): { /* push eax */ tick(s,UINT32_C(0x18eaf),1); push(s,s->r[0],32); }
case UINT32_C(0x18eb0): { /* call 0x1d370 */ tick(s,UINT32_C(0x18eb0),5); uint32_t target=UINT32_C(0x1d370);push(s,UINT32_C(0x18eb5),32);s->ip=target;return; }
case UINT32_C(0x18eb5): { /* add esp, 0xc */ tick(s,UINT32_C(0x18eb5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18eb8): { /* cmp al, 1 */ tick(s,UINT32_C(0x18eb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x18eba): { /* jb 0x18ec3 */ tick(s,UINT32_C(0x18eba),2); if((s->flags&CF)){s->ip=UINT32_C(0x18ec3);return;} }
case UINT32_C(0x18ebc): { /* jbe 0x18ef2 */ tick(s,UINT32_C(0x18ebc),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x18ef2);return;} }
case UINT32_C(0x18ebe): { /* cmp al, 2 */ tick(s,UINT32_C(0x18ebe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x18ec0): { /* je 0x18f22 */ tick(s,UINT32_C(0x18ec0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18f22);return;} }
case UINT32_C(0x18ec2): { /* ret  */ tick(s,UINT32_C(0x18ec2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18ec3): { /* test al, al */ tick(s,UINT32_C(0x18ec3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18ec5): { /* jne 0x18f2c */ tick(s,UINT32_C(0x18ec5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18f2c);return;} }
case UINT32_C(0x18ec7): { /* mov byte ptr [0x6db9f], 1 */ tick(s,UINT32_C(0x18ec7),7); wr(s,(sb(s,3)+(UINT32_C(0x6db9f))),UINT32_C(0x1),8); }
case UINT32_C(0x18ece): { /* cmp byte ptr [0x6db9d], 0 */ tick(s,UINT32_C(0x18ece),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18ed5): { /* jne 0x18e94 */ tick(s,UINT32_C(0x18ed5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e94);return;} }
case UINT32_C(0x18ed7): { /* cmp byte ptr [0x6db9e], 0 */ tick(s,UINT32_C(0x18ed7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18ede): { /* je 0x18f2c */ tick(s,UINT32_C(0x18ede),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18f2c);return;} }
case UINT32_C(0x18ee0): { /* call 0x1d4b4 */ tick(s,UINT32_C(0x18ee0),5); uint32_t target=UINT32_C(0x1d4b4);push(s,UINT32_C(0x18ee5),32);s->ip=target;return; }
case UINT32_C(0x18ee5): { /* movzx eax, ax */ tick(s,UINT32_C(0x18ee5),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18ee8): { /* push eax */ tick(s,UINT32_C(0x18ee8),1); push(s,s->r[0],32); }
case UINT32_C(0x18ee9): { /* call 0x18aec */ tick(s,UINT32_C(0x18ee9),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x18eee),32);s->ip=target;return; }
case UINT32_C(0x18eee): { /* add esp, 4 */ tick(s,UINT32_C(0x18eee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18ef1): { /* ret  */ tick(s,UINT32_C(0x18ef1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18ef2): { /* call 0x1d4b4 */ tick(s,UINT32_C(0x18ef2),5); uint32_t target=UINT32_C(0x1d4b4);push(s,UINT32_C(0x18ef7),32);s->ip=target;return; }
case UINT32_C(0x18ef7): { /* mov edx, eax */ tick(s,UINT32_C(0x18ef7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x18ef9): { /* cmp byte ptr [0x6db9f], 0 */ tick(s,UINT32_C(0x18ef9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18f00): { /* jne 0x18e94 */ tick(s,UINT32_C(0x18f00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e94);return;} }
case UINT32_C(0x18f02): { /* cmp byte ptr [0x6db9d], 0 */ tick(s,UINT32_C(0x18f02),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18f09): { /* je 0x18f14 */ tick(s,UINT32_C(0x18f09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18f14);return;} }
case UINT32_C(0x18f0b): { /* cmp ax, word ptr [0x6db98] */ tick(s,UINT32_C(0x18f0b),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6db98))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18f12): { /* jne 0x18e94 */ tick(s,UINT32_C(0x18f12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18e94);return;} }
case UINT32_C(0x18f14): { /* mov byte ptr [0x6db9d], 1 */ tick(s,UINT32_C(0x18f14),7); wr(s,(sb(s,3)+(UINT32_C(0x6db9d))),UINT32_C(0x1),8); }
case UINT32_C(0x18f1b): { /* mov word ptr [0x6db98], ax */ tick(s,UINT32_C(0x18f1b),6); wr(s,(sb(s,3)+(UINT32_C(0x6db98))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18f21): { /* ret  */ tick(s,UINT32_C(0x18f21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18f22): { /* push 2 */ tick(s,UINT32_C(0x18f22),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x18f24): { /* call 0x18ddc */ tick(s,UINT32_C(0x18f24),5); uint32_t target=UINT32_C(0x18ddc);push(s,UINT32_C(0x18f29),32);s->ip=target;return; }
case UINT32_C(0x18f29): { /* add esp, 4 */ tick(s,UINT32_C(0x18f29),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18f2c): { /* ret  */ tick(s,UINT32_C(0x18f2c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x18f30): { /* sub esp, 4 */ tick(s,UINT32_C(0x18f30),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18f33): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x18f33),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x18f37): { /* mov word ptr [0x6db96], ax */ tick(s,UINT32_C(0x18f37),6); wr(s,(sb(s,3)+(UINT32_C(0x6db96))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18f3d): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x18f3d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x18f41): { /* mov word ptr [0x6db9a], ax */ tick(s,UINT32_C(0x18f41),6); wr(s,(sb(s,3)+(UINT32_C(0x6db9a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18f47): { /* mov al, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x18f47),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x18f4b): { /* mov byte ptr [0x6db9e], al */ tick(s,UINT32_C(0x18f4b),5); wr(s,(sb(s,3)+(UINT32_C(0x6db9e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18f50): { /* mov eax, 0x6db60 */ tick(s,UINT32_C(0x18f50),5); s->r[0]=(UINT32_C(0x6db60)); }
case UINT32_C(0x18f55): { /* call 0x4a300 */ tick(s,UINT32_C(0x18f55),5); uint32_t target=UINT32_C(0x4a300);push(s,UINT32_C(0x18f5a),32);s->ip=target;return; }
case UINT32_C(0x18f5a): { /* test eax, eax */ tick(s,UINT32_C(0x18f5a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x18f5c): { /* jne 0x19055 */ tick(s,UINT32_C(0x18f5c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19055);return;} }
case UINT32_C(0x18f62): { /* mov byte ptr [0x6db9f], 0 */ tick(s,UINT32_C(0x18f62),7); wr(s,(sb(s,3)+(UINT32_C(0x6db9f))),UINT32_C(0x0),8); }
case UINT32_C(0x18f69): { /* mov byte ptr [0x6db9d], 0 */ tick(s,UINT32_C(0x18f69),7); wr(s,(sb(s,3)+(UINT32_C(0x6db9d))),UINT32_C(0x0),8); }
case UINT32_C(0x18f70): { /* cmp byte ptr [0x6db9e], 0 */ tick(s,UINT32_C(0x18f70),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18f77): { /* je 0x18f7e */ tick(s,UINT32_C(0x18f77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18f7e);return;} }
case UINT32_C(0x18f79): { /* call 0x18b58 */ tick(s,UINT32_C(0x18f79),5); uint32_t target=UINT32_C(0x18b58);push(s,UINT32_C(0x18f7e),32);s->ip=target;return; }
case UINT32_C(0x18f7e): { /* mov ax, word ptr [0x6db9a] */ tick(s,UINT32_C(0x18f7e),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6db9a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18f84): { /* cmp ax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x18f84),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x18f8b): { /* jb 0x18f92 */ tick(s,UINT32_C(0x18f8b),2); if((s->flags&CF)){s->ip=UINT32_C(0x18f92);return;} }
case UINT32_C(0x18f8d): { /* call 0x18e64 */ tick(s,UINT32_C(0x18f8d),5); uint32_t target=UINT32_C(0x18e64);push(s,UINT32_C(0x18f92),32);s->ip=target;return; }
case UINT32_C(0x18f92): { /* movsx eax, word ptr [0x6db96] */ tick(s,UINT32_C(0x18f92),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6db96))),16),16)); }
case UINT32_C(0x18f99): { /* push eax */ tick(s,UINT32_C(0x18f99),1); push(s,s->r[0],32); }
case UINT32_C(0x18f9a): { /* call 0x18bc4 */ tick(s,UINT32_C(0x18f9a),5); uint32_t target=UINT32_C(0x18bc4);push(s,UINT32_C(0x18f9f),32);s->ip=target;return; }
case UINT32_C(0x18f9f): { /* add esp, 4 */ tick(s,UINT32_C(0x18f9f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18fa2): { /* cmp eax, 1 */ tick(s,UINT32_C(0x18fa2),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x18fa5): { /* jne 0x1900a */ tick(s,UINT32_C(0x18fa5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1900a);return;} }
case UINT32_C(0x18fa7): { /* push 0 */ tick(s,UINT32_C(0x18fa7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x18fa9): { /* movzx eax, word ptr [0x6db9a] */ tick(s,UINT32_C(0x18fa9),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db9a))),16)); }
case UINT32_C(0x18fb0): { /* push eax */ tick(s,UINT32_C(0x18fb0),1); push(s,s->r[0],32); }
case UINT32_C(0x18fb1): { /* movsx eax, word ptr [0x6db96] */ tick(s,UINT32_C(0x18fb1),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6db96))),16),16)); }
case UINT32_C(0x18fb8): { /* push eax */ tick(s,UINT32_C(0x18fb8),1); push(s,s->r[0],32); }
case UINT32_C(0x18fb9): { /* call 0x18bdc */ tick(s,UINT32_C(0x18fb9),5); uint32_t target=UINT32_C(0x18bdc);push(s,UINT32_C(0x18fbe),32);s->ip=target;return; }
case UINT32_C(0x18fbe): { /* add esp, 4 */ tick(s,UINT32_C(0x18fbe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18fc1): { /* push eax */ tick(s,UINT32_C(0x18fc1),1); push(s,s->r[0],32); }
case UINT32_C(0x18fc2): { /* call 0x1d370 */ tick(s,UINT32_C(0x18fc2),5); uint32_t target=UINT32_C(0x1d370);push(s,UINT32_C(0x18fc7),32);s->ip=target;return; }
case UINT32_C(0x18fc7): { /* add esp, 0xc */ tick(s,UINT32_C(0x18fc7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18fca): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x18fca),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x18fcd): { /* test al, al */ tick(s,UINT32_C(0x18fcd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x18fcf): { /* jne 0x18fed */ tick(s,UINT32_C(0x18fcf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18fed);return;} }
case UINT32_C(0x18fd1): { /* cmp byte ptr [0x6db9e], 0 */ tick(s,UINT32_C(0x18fd1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6db9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x18fd8): { /* je 0x18ffd */ tick(s,UINT32_C(0x18fd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x18ffd);return;} }
case UINT32_C(0x18fda): { /* call 0x1d4b4 */ tick(s,UINT32_C(0x18fda),5); uint32_t target=UINT32_C(0x1d4b4);push(s,UINT32_C(0x18fdf),32);s->ip=target;return; }
case UINT32_C(0x18fdf): { /* movzx eax, ax */ tick(s,UINT32_C(0x18fdf),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x18fe2): { /* push eax */ tick(s,UINT32_C(0x18fe2),1); push(s,s->r[0],32); }
case UINT32_C(0x18fe3): { /* call 0x18aec */ tick(s,UINT32_C(0x18fe3),5); uint32_t target=UINT32_C(0x18aec);push(s,UINT32_C(0x18fe8),32);s->ip=target;return; }
case UINT32_C(0x18fe8): { /* add esp, 4 */ tick(s,UINT32_C(0x18fe8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x18feb): { /* jmp 0x18ffd */ tick(s,UINT32_C(0x18feb),2); s->ip=UINT32_C(0x18ffd);return; }
case UINT32_C(0x18fed): { /* cmp al, 1 */ tick(s,UINT32_C(0x18fed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x18fef): { /* jne 0x18ffd */ tick(s,UINT32_C(0x18fef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x18ffd);return;} }
case UINT32_C(0x18ff1): { /* mov ax, word ptr [0x6ee88] */ tick(s,UINT32_C(0x18ff1),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x18ff7): { /* mov word ptr [0x6db98], ax */ tick(s,UINT32_C(0x18ff7),6); wr(s,(sb(s,3)+(UINT32_C(0x6db98))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x18ffd): { /* movzx eax, byte ptr [esp] */ tick(s,UINT32_C(0x18ffd),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
s->ip=UINT32_C(0x19001);return;
default: fail(s,"untranslated instruction address"); }}
