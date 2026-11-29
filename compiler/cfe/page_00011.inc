static void page_11(CPU *s) { switch(s->ip) {
case UINT32_C(0x11001): { /* mov byte ptr [0x66ce8], 2 */ tick(s,UINT32_C(0x11001),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x2),8); }
case UINT32_C(0x11008): { /* mov byte ptr [0x66ce9], 4 */ tick(s,UINT32_C(0x11008),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x4),8); }
case UINT32_C(0x1100f): { /* mov byte ptr [0x66cea], 4 */ tick(s,UINT32_C(0x1100f),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x4),8); }
case UINT32_C(0x11016): { /* mov byte ptr [0x66ceb], 4 */ tick(s,UINT32_C(0x11016),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x4),8); }
case UINT32_C(0x1101d): { /* mov byte ptr [0x66cec], 8 */ tick(s,UINT32_C(0x1101d),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x8),8); }
case UINT32_C(0x11024): { /* mov byte ptr [0x66ced], 8 */ tick(s,UINT32_C(0x11024),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x8),8); }
case UINT32_C(0x1102b): { /* mov byte ptr [0x66cee], 4 */ tick(s,UINT32_C(0x1102b),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x4),8); }
case UINT32_C(0x11032): { /* mov byte ptr [0x66d19], 1 */ tick(s,UINT32_C(0x11032),7); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),UINT32_C(0x1),8); }
case UINT32_C(0x11039): { /* mov byte ptr [0x66d1b], 1 */ tick(s,UINT32_C(0x11039),7); wr(s,(sb(s,3)+(UINT32_C(0x66d1b))),UINT32_C(0x1),8); }
case UINT32_C(0x11040): { /* mov dword ptr [0x66d29], 0x7fffffff */ tick(s,UINT32_C(0x11040),10); wr(s,(sb(s,3)+(UINT32_C(0x66d29))),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1104a): { /* mov dword ptr [0x66d25], 0x2000 */ tick(s,UINT32_C(0x1104a),10); wr(s,(sb(s,3)+(UINT32_C(0x66d25))),UINT32_C(0x2000),32); }
case UINT32_C(0x11054): { /* mov byte ptr [0x66e04], 1 */ tick(s,UINT32_C(0x11054),7); wr(s,(sb(s,3)+(UINT32_C(0x66e04))),UINT32_C(0x1),8); }
case UINT32_C(0x1105b): { /* mov byte ptr [0x6cbd8], 1 */ tick(s,UINT32_C(0x1105b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd8))),UINT32_C(0x1),8); }
case UINT32_C(0x11062): { /* mov byte ptr [0x6cbd9], 1 */ tick(s,UINT32_C(0x11062),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbd9))),UINT32_C(0x1),8); }
case UINT32_C(0x11069): { /* mov byte ptr [0x6cbdc], 1 */ tick(s,UINT32_C(0x11069),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbdc))),UINT32_C(0x1),8); }
case UINT32_C(0x11070): { /* mov byte ptr [0x6cbe1], 1 */ tick(s,UINT32_C(0x11070),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe1))),UINT32_C(0x1),8); }
case UINT32_C(0x11077): { /* mov byte ptr [0x6cbee], 1 */ tick(s,UINT32_C(0x11077),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbee))),UINT32_C(0x1),8); }
case UINT32_C(0x1107e): { /* mov byte ptr [0x6cbef], 1 */ tick(s,UINT32_C(0x1107e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbef))),UINT32_C(0x1),8); }
case UINT32_C(0x11085): { /* mov byte ptr [0x6cbf3], 1 */ tick(s,UINT32_C(0x11085),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbf3))),UINT32_C(0x1),8); }
case UINT32_C(0x1108c): { /* mov byte ptr [0x6cbfb], 1 */ tick(s,UINT32_C(0x1108c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfb))),UINT32_C(0x1),8); }
case UINT32_C(0x11093): { /* mov byte ptr [0x6cbfd], 1 */ tick(s,UINT32_C(0x11093),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfd))),UINT32_C(0x1),8); }
case UINT32_C(0x1109a): { /* mov byte ptr [0x6cbfe], 1 */ tick(s,UINT32_C(0x1109a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbfe))),UINT32_C(0x1),8); }
case UINT32_C(0x110a1): { /* mov byte ptr [0x6cbff], 1 */ tick(s,UINT32_C(0x110a1),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbff))),UINT32_C(0x1),8); }
case UINT32_C(0x110a8): { /* mov byte ptr [0x6cc00], 1 */ tick(s,UINT32_C(0x110a8),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc00))),UINT32_C(0x1),8); }
case UINT32_C(0x110af): { /* mov byte ptr [0x6cc0c], 1 */ tick(s,UINT32_C(0x110af),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0c))),UINT32_C(0x1),8); }
case UINT32_C(0x110b6): { /* mov byte ptr [0x6cc0d], 1 */ tick(s,UINT32_C(0x110b6),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0d))),UINT32_C(0x1),8); }
case UINT32_C(0x110bd): { /* mov byte ptr [0x6cc0f], 1 */ tick(s,UINT32_C(0x110bd),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc0f))),UINT32_C(0x1),8); }
case UINT32_C(0x110c4): { /* mov byte ptr [0x6cc10], 1 */ tick(s,UINT32_C(0x110c4),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc10))),UINT32_C(0x1),8); }
case UINT32_C(0x110cb): { /* mov byte ptr [0x6cc11], 1 */ tick(s,UINT32_C(0x110cb),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc11))),UINT32_C(0x1),8); }
case UINT32_C(0x110d2): { /* mov eax, eax */ tick(s,UINT32_C(0x110d2),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x110d4): { /* ret  */ tick(s,UINT32_C(0x110d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x110d8): { /* push ebx */ tick(s,UINT32_C(0x110d8),1); push(s,s->r[3],32); }
case UINT32_C(0x110d9): { /* push esi */ tick(s,UINT32_C(0x110d9),1); push(s,s->r[6],32); }
case UINT32_C(0x110da): { /* push edi */ tick(s,UINT32_C(0x110da),1); push(s,s->r[7],32); }
case UINT32_C(0x110db): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x110db),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x110df): { /* xor ebx, ebx */ tick(s,UINT32_C(0x110df),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x110e1): { /* jmp 0x11185 */ tick(s,UINT32_C(0x110e1),5); s->ip=UINT32_C(0x11185);return; }
case UINT32_C(0x110e6): { /* lea esi, [ebx*4] */ tick(s,UINT32_C(0x110e6),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x110ed): { /* push dword ptr [esi + 0x66954] */ tick(s,UINT32_C(0x110ed),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66954) + s->r[6])),32),32); }
case UINT32_C(0x110f3): { /* push edi */ tick(s,UINT32_C(0x110f3),1); push(s,s->r[7],32); }
case UINT32_C(0x110f4): { /* call 0x1d0c0 */ tick(s,UINT32_C(0x110f4),5); uint32_t target=UINT32_C(0x1d0c0);push(s,UINT32_C(0x110f9),32);s->ip=target;return; }
case UINT32_C(0x110f9): { /* add esp, 8 */ tick(s,UINT32_C(0x110f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x110fc): { /* test eax, eax */ tick(s,UINT32_C(0x110fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x110fe): { /* jne 0x11184 */ tick(s,UINT32_C(0x110fe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11184);return;} }
case UINT32_C(0x11104): { /* mov eax, dword ptr [esi + 0x6675c] */ tick(s,UINT32_C(0x11104),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6675c) + s->r[6])),32)); }
case UINT32_C(0x1110a): { /* mov dword ptr [0x66ca1], eax */ tick(s,UINT32_C(0x1110a),5); wr(s,(sb(s,3)+(UINT32_C(0x66ca1))),s->r[0],32); }
case UINT32_C(0x1110f): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x1110f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x11111): { /* mov dword ptr [0x66c98], ebx */ tick(s,UINT32_C(0x11111),6); wr(s,(sb(s,3)+(UINT32_C(0x66c98))),s->r[3],32); }
case UINT32_C(0x11117): { /* mov bl, byte ptr [eax + 4] */ tick(s,UINT32_C(0x11117),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1111a): { /* mov byte ptr [0x66c9c], bl */ tick(s,UINT32_C(0x1111a),6); wr(s,(sb(s,3)+(UINT32_C(0x66c9c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11120): { /* mov eax, dword ptr [eax + 5] */ tick(s,UINT32_C(0x11120),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x11123): { /* mov dword ptr [0x66c9d], eax */ tick(s,UINT32_C(0x11123),5); wr(s,(sb(s,3)+(UINT32_C(0x66c9d))),s->r[0],32); }
case UINT32_C(0x11128): { /* mov eax, dword ptr [esi + 0x66794] */ tick(s,UINT32_C(0x11128),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66794) + s->r[6])),32)); }
case UINT32_C(0x1112e): { /* mov dword ptr [0x66c80], eax */ tick(s,UINT32_C(0x1112e),5); wr(s,(sb(s,3)+(UINT32_C(0x66c80))),s->r[0],32); }
case UINT32_C(0x11133): { /* mov eax, dword ptr [esi + 0x667cc] */ tick(s,UINT32_C(0x11133),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x667cc) + s->r[6])),32)); }
case UINT32_C(0x11139): { /* mov dword ptr [0x66c84], eax */ tick(s,UINT32_C(0x11139),5); wr(s,(sb(s,3)+(UINT32_C(0x66c84))),s->r[0],32); }
case UINT32_C(0x1113e): { /* mov eax, dword ptr [esi + 0x66804] */ tick(s,UINT32_C(0x1113e),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66804) + s->r[6])),32)); }
case UINT32_C(0x11144): { /* mov dword ptr [0x66ca5], eax */ tick(s,UINT32_C(0x11144),5); wr(s,(sb(s,3)+(UINT32_C(0x66ca5))),s->r[0],32); }
case UINT32_C(0x11149): { /* mov eax, dword ptr [esi + 0x6683c] */ tick(s,UINT32_C(0x11149),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6683c) + s->r[6])),32)); }
case UINT32_C(0x1114f): { /* mov dword ptr [0x66ca9], eax */ tick(s,UINT32_C(0x1114f),5); wr(s,(sb(s,3)+(UINT32_C(0x66ca9))),s->r[0],32); }
case UINT32_C(0x11154): { /* mov eax, dword ptr [esi + 0x66874] */ tick(s,UINT32_C(0x11154),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66874) + s->r[6])),32)); }
case UINT32_C(0x1115a): { /* mov dword ptr [0x66cad], eax */ tick(s,UINT32_C(0x1115a),5); wr(s,(sb(s,3)+(UINT32_C(0x66cad))),s->r[0],32); }
case UINT32_C(0x1115f): { /* mov eax, dword ptr [esi + 0x668ac] */ tick(s,UINT32_C(0x1115f),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x668ac) + s->r[6])),32)); }
case UINT32_C(0x11165): { /* mov dword ptr [0x66cb1], eax */ tick(s,UINT32_C(0x11165),5); wr(s,(sb(s,3)+(UINT32_C(0x66cb1))),s->r[0],32); }
case UINT32_C(0x1116a): { /* mov eax, dword ptr [esi + 0x668e4] */ tick(s,UINT32_C(0x1116a),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x668e4) + s->r[6])),32)); }
case UINT32_C(0x11170): { /* mov dword ptr [0x66cb5], eax */ tick(s,UINT32_C(0x11170),5); wr(s,(sb(s,3)+(UINT32_C(0x66cb5))),s->r[0],32); }
case UINT32_C(0x11175): { /* mov eax, dword ptr [esi + 0x6691c] */ tick(s,UINT32_C(0x11175),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6691c) + s->r[6])),32)); }
case UINT32_C(0x1117b): { /* mov dword ptr [0x66cb9], eax */ tick(s,UINT32_C(0x1117b),5); wr(s,(sb(s,3)+(UINT32_C(0x66cb9))),s->r[0],32); }
case UINT32_C(0x11180): { /* pop edi */ tick(s,UINT32_C(0x11180),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11181): { /* pop esi */ tick(s,UINT32_C(0x11181),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11182): { /* pop ebx */ tick(s,UINT32_C(0x11182),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11183): { /* ret  */ tick(s,UINT32_C(0x11183),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11184): { /* inc ebx */ tick(s,UINT32_C(0x11184),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x11185): { /* cmp ebx, 0xe */ tick(s,UINT32_C(0x11185),3); uint32_t a=s->r[3],b=UINT32_C(0xe),v=alu(s,2,a,b,32); }
case UINT32_C(0x11188): { /* jb 0x110e6 */ tick(s,UINT32_C(0x11188),6); if((s->flags&CF)){s->ip=UINT32_C(0x110e6);return;} }
case UINT32_C(0x1118e): { /* mov eax, dword ptr [0x66c74] */ tick(s,UINT32_C(0x1118e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32)); }
case UINT32_C(0x11193): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x11193),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x11195): { /* call 0x2efc8 */ tick(s,UINT32_C(0x11195),5); uint32_t target=UINT32_C(0x2efc8);push(s,UINT32_C(0x1119a),32);s->ip=target;return; }
case UINT32_C(0x1119a): { /* add esp, 4 */ tick(s,UINT32_C(0x1119a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1119d): { /* pop edi */ tick(s,UINT32_C(0x1119d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1119e): { /* pop esi */ tick(s,UINT32_C(0x1119e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1119f): { /* pop ebx */ tick(s,UINT32_C(0x1119f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x111a0): { /* ret  */ tick(s,UINT32_C(0x111a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x111b0): { /* cmp byte ptr [0x66995], 0 */ tick(s,UINT32_C(0x111b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66995))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x111b7): { /* jne 0x1120b */ tick(s,UINT32_C(0x111b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1120b);return;} }
case UINT32_C(0x111b9): { /* mov byte ptr [0x66995], 1 */ tick(s,UINT32_C(0x111b9),7); wr(s,(sb(s,3)+(UINT32_C(0x66995))),UINT32_C(0x1),8); }
case UINT32_C(0x111c0): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x111c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x111c5): { /* mov word ptr [eax + 4], 0 */ tick(s,UINT32_C(0x111c5),6); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x111cb): { /* mov word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x111cb),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x111d1): { /* mov word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x111d1),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x111d7): { /* mov edx, dword ptr [0x66c16] */ tick(s,UINT32_C(0x111d7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32)); }
case UINT32_C(0x111dd): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x111dd),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x111e0): { /* mov word ptr [eax], 0 */ tick(s,UINT32_C(0x111e0),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x111e5): { /* push 0x604d4 */ tick(s,UINT32_C(0x111e5),5); push(s,UINT32_C(0x604d4),32); }
case UINT32_C(0x111ea): { /* call 0x15ad8 */ tick(s,UINT32_C(0x111ea),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x111ef),32);s->ip=target;return; }
case UINT32_C(0x111ef): { /* add esp, 4 */ tick(s,UINT32_C(0x111ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x111f2): { /* mov word ptr [0x6cc2e], ax */ tick(s,UINT32_C(0x111f2),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc2e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x111f8): { /* push 0x604e0 */ tick(s,UINT32_C(0x111f8),5); push(s,UINT32_C(0x604e0),32); }
case UINT32_C(0x111fd): { /* call 0x15ad8 */ tick(s,UINT32_C(0x111fd),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x11202),32);s->ip=target;return; }
case UINT32_C(0x11202): { /* add esp, 4 */ tick(s,UINT32_C(0x11202),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11205): { /* mov word ptr [0x6cc2c], ax */ tick(s,UINT32_C(0x11205),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc2c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1120b): { /* ret  */ tick(s,UINT32_C(0x1120b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1120c): { /* cmp word ptr [0x6698c], 0 */ tick(s,UINT32_C(0x1120c),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6698c))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x11214): { /* jne 0x11236 */ tick(s,UINT32_C(0x11214),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11236);return;} }
case UINT32_C(0x11216): { /* push 0x604ec */ tick(s,UINT32_C(0x11216),5); push(s,UINT32_C(0x604ec),32); }
case UINT32_C(0x1121b): { /* push 0x10 */ tick(s,UINT32_C(0x1121b),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x1121d): { /* push 0x80 */ tick(s,UINT32_C(0x1121d),5); push(s,UINT32_C(0x80),32); }
case UINT32_C(0x11222): { /* call 0x34870 */ tick(s,UINT32_C(0x11222),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x11227),32);s->ip=target;return; }
case UINT32_C(0x11227): { /* add esp, 0xc */ tick(s,UINT32_C(0x11227),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1122a): { /* mov dword ptr [0x66990], eax */ tick(s,UINT32_C(0x1122a),5); wr(s,(sb(s,3)+(UINT32_C(0x66990))),s->r[0],32); }
case UINT32_C(0x1122f): { /* call 0x111b0 */ tick(s,UINT32_C(0x1122f),5); uint32_t target=UINT32_C(0x111b0);push(s,UINT32_C(0x11234),32);s->ip=target;return; }
case UINT32_C(0x11234): { /* jmp 0x1124d */ tick(s,UINT32_C(0x11234),2); s->ip=UINT32_C(0x1124d);return; }
case UINT32_C(0x11236): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x11236),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1123a): { /* push dword ptr [0x66990] */ tick(s,UINT32_C(0x1123a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66990))),32),32); }
case UINT32_C(0x11240): { /* call 0x34904 */ tick(s,UINT32_C(0x11240),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x11245),32);s->ip=target;return; }
case UINT32_C(0x11245): { /* add esp, 8 */ tick(s,UINT32_C(0x11245),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11248): { /* mov dword ptr [0x66990], eax */ tick(s,UINT32_C(0x11248),5); wr(s,(sb(s,3)+(UINT32_C(0x66990))),s->r[0],32); }
case UINT32_C(0x1124d): { /* push dword ptr [0x66990] */ tick(s,UINT32_C(0x1124d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66990))),32),32); }
case UINT32_C(0x11253): { /* call 0x34a18 */ tick(s,UINT32_C(0x11253),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x11258),32);s->ip=target;return; }
case UINT32_C(0x11258): { /* add esp, 4 */ tick(s,UINT32_C(0x11258),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1125b): { /* mov word ptr [0x6698c], ax */ tick(s,UINT32_C(0x1125b),6); wr(s,(sb(s,3)+(UINT32_C(0x6698c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11261): { /* ret  */ tick(s,UINT32_C(0x11261),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11264): { /* cmp dword ptr [0x669b0], 0 */ tick(s,UINT32_C(0x11264),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669b0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1126b): { /* jne 0x11280 */ tick(s,UINT32_C(0x1126b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11280);return;} }
case UINT32_C(0x1126d): { /* push 0x604f8 */ tick(s,UINT32_C(0x1126d),5); push(s,UINT32_C(0x604f8),32); }
case UINT32_C(0x11272): { /* push 0x10 */ tick(s,UINT32_C(0x11272),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x11274): { /* push 0x32 */ tick(s,UINT32_C(0x11274),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x11276): { /* call 0x34870 */ tick(s,UINT32_C(0x11276),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1127b),32);s->ip=target;return; }
case UINT32_C(0x1127b): { /* add esp, 0xc */ tick(s,UINT32_C(0x1127b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1127e): { /* jmp 0x11290 */ tick(s,UINT32_C(0x1127e),2); s->ip=UINT32_C(0x11290);return; }
case UINT32_C(0x11280): { /* push 0x32 */ tick(s,UINT32_C(0x11280),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x11282): { /* push dword ptr [0x669a0] */ tick(s,UINT32_C(0x11282),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32),32); }
case UINT32_C(0x11288): { /* call 0x34904 */ tick(s,UINT32_C(0x11288),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x1128d),32);s->ip=target;return; }
case UINT32_C(0x1128d): { /* add esp, 8 */ tick(s,UINT32_C(0x1128d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11290): { /* mov dword ptr [0x669a0], eax */ tick(s,UINT32_C(0x11290),5); wr(s,(sb(s,3)+(UINT32_C(0x669a0))),s->r[0],32); }
case UINT32_C(0x11295): { /* push dword ptr [0x669a0] */ tick(s,UINT32_C(0x11295),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32),32); }
case UINT32_C(0x1129b): { /* call 0x34a18 */ tick(s,UINT32_C(0x1129b),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x112a0),32);s->ip=target;return; }
case UINT32_C(0x112a0): { /* add esp, 4 */ tick(s,UINT32_C(0x112a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x112a3): { /* mov dword ptr [0x669b0], eax */ tick(s,UINT32_C(0x112a3),5); wr(s,(sb(s,3)+(UINT32_C(0x669b0))),s->r[0],32); }
case UINT32_C(0x112a8): { /* ret  */ tick(s,UINT32_C(0x112a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x112ac): { /* inc dword ptr [0x6699c] */ tick(s,UINT32_C(0x112ac),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6699c))),v,32); }
case UINT32_C(0x112b2): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x112b2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x112b7): { /* cmp eax, dword ptr [0x669b0] */ tick(s,UINT32_C(0x112b7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669b0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x112bd): { /* jl 0x112a8 */ tick(s,UINT32_C(0x112bd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x112a8);return;} }
case UINT32_C(0x112bf): { /* call 0x11264 */ tick(s,UINT32_C(0x112bf),5); uint32_t target=UINT32_C(0x11264);push(s,UINT32_C(0x112c4),32);s->ip=target;return; }
case UINT32_C(0x112c4): { /* jmp 0x112b2 */ tick(s,UINT32_C(0x112c4),2); s->ip=UINT32_C(0x112b2);return; }
case UINT32_C(0x112c8): { /* cmp dword ptr [0x669ac], 0 */ tick(s,UINT32_C(0x112c8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669ac))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x112cf): { /* jne 0x11311 */ tick(s,UINT32_C(0x112cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11311);return;} }
case UINT32_C(0x112d1): { /* push 0x60508 */ tick(s,UINT32_C(0x112d1),5); push(s,UINT32_C(0x60508),32); }
case UINT32_C(0x112d6): { /* push 2 */ tick(s,UINT32_C(0x112d6),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x112d8): { /* push 0x32 */ tick(s,UINT32_C(0x112d8),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x112da): { /* call 0x34870 */ tick(s,UINT32_C(0x112da),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x112df),32);s->ip=target;return; }
case UINT32_C(0x112df): { /* add esp, 0xc */ tick(s,UINT32_C(0x112df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x112e2): { /* mov dword ptr [0x669a8], eax */ tick(s,UINT32_C(0x112e2),5); wr(s,(sb(s,3)+(UINT32_C(0x669a8))),s->r[0],32); }
case UINT32_C(0x112e7): { /* push 0x60510 */ tick(s,UINT32_C(0x112e7),5); push(s,UINT32_C(0x60510),32); }
case UINT32_C(0x112ec): { /* push 2 */ tick(s,UINT32_C(0x112ec),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x112ee): { /* push 0x32 */ tick(s,UINT32_C(0x112ee),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x112f0): { /* call 0x34870 */ tick(s,UINT32_C(0x112f0),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x112f5),32);s->ip=target;return; }
case UINT32_C(0x112f5): { /* add esp, 0xc */ tick(s,UINT32_C(0x112f5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x112f8): { /* mov dword ptr [0x669a4], eax */ tick(s,UINT32_C(0x112f8),5); wr(s,(sb(s,3)+(UINT32_C(0x669a4))),s->r[0],32); }
case UINT32_C(0x112fd): { /* push dword ptr [0x669a8] */ tick(s,UINT32_C(0x112fd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32),32); }
case UINT32_C(0x11303): { /* call 0x34a18 */ tick(s,UINT32_C(0x11303),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x11308),32);s->ip=target;return; }
case UINT32_C(0x11308): { /* add esp, 4 */ tick(s,UINT32_C(0x11308),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1130b): { /* mov dword ptr [0x669ac], eax */ tick(s,UINT32_C(0x1130b),5); wr(s,(sb(s,3)+(UINT32_C(0x669ac))),s->r[0],32); }
case UINT32_C(0x11310): { /* ret  */ tick(s,UINT32_C(0x11310),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11311): { /* push 0x32 */ tick(s,UINT32_C(0x11311),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x11313): { /* push dword ptr [0x669a8] */ tick(s,UINT32_C(0x11313),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32),32); }
case UINT32_C(0x11319): { /* call 0x34904 */ tick(s,UINT32_C(0x11319),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x1131e),32);s->ip=target;return; }
case UINT32_C(0x1131e): { /* add esp, 8 */ tick(s,UINT32_C(0x1131e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11321): { /* mov dword ptr [0x669a8], eax */ tick(s,UINT32_C(0x11321),5); wr(s,(sb(s,3)+(UINT32_C(0x669a8))),s->r[0],32); }
case UINT32_C(0x11326): { /* push eax */ tick(s,UINT32_C(0x11326),1); push(s,s->r[0],32); }
case UINT32_C(0x11327): { /* call 0x34a18 */ tick(s,UINT32_C(0x11327),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1132c),32);s->ip=target;return; }
case UINT32_C(0x1132c): { /* add esp, 4 */ tick(s,UINT32_C(0x1132c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1132f): { /* mov dword ptr [0x669ac], eax */ tick(s,UINT32_C(0x1132f),5); wr(s,(sb(s,3)+(UINT32_C(0x669ac))),s->r[0],32); }
case UINT32_C(0x11334): { /* push eax */ tick(s,UINT32_C(0x11334),1); push(s,s->r[0],32); }
case UINT32_C(0x11335): { /* push dword ptr [0x669a4] */ tick(s,UINT32_C(0x11335),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32),32); }
case UINT32_C(0x1133b): { /* call 0x349c4 */ tick(s,UINT32_C(0x1133b),5); uint32_t target=UINT32_C(0x349c4);push(s,UINT32_C(0x11340),32);s->ip=target;return; }
case UINT32_C(0x11340): { /* add esp, 8 */ tick(s,UINT32_C(0x11340),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11343): { /* mov dword ptr [0x669a4], eax */ tick(s,UINT32_C(0x11343),5); wr(s,(sb(s,3)+(UINT32_C(0x669a4))),s->r[0],32); }
case UINT32_C(0x11348): { /* ret  */ tick(s,UINT32_C(0x11348),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1134c): { /* inc dword ptr [0x66998] */ tick(s,UINT32_C(0x1134c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66998))),v,32); }
case UINT32_C(0x11352): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x11352),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x11357): { /* cmp eax, dword ptr [0x669ac] */ tick(s,UINT32_C(0x11357),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1135d): { /* jl 0x11310 */ tick(s,UINT32_C(0x1135d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11310);return;} }
case UINT32_C(0x1135f): { /* call 0x112c8 */ tick(s,UINT32_C(0x1135f),5); uint32_t target=UINT32_C(0x112c8);push(s,UINT32_C(0x11364),32);s->ip=target;return; }
case UINT32_C(0x11364): { /* jmp 0x11352 */ tick(s,UINT32_C(0x11364),2); s->ip=UINT32_C(0x11352);return; }
case UINT32_C(0x113a4): { /* inc dword ptr [0x6699c] */ tick(s,UINT32_C(0x113a4),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6699c))),v,32); }
case UINT32_C(0x113aa): { /* inc dword ptr [0x66998] */ tick(s,UINT32_C(0x113aa),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66998))),v,32); }
case UINT32_C(0x113b0): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x113b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x113b5): { /* cmp eax, dword ptr [0x669b0] */ tick(s,UINT32_C(0x113b5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669b0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x113bb): { /* jl 0x113c4 */ tick(s,UINT32_C(0x113bb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x113c4);return;} }
case UINT32_C(0x113bd): { /* call 0x11264 */ tick(s,UINT32_C(0x113bd),5); uint32_t target=UINT32_C(0x11264);push(s,UINT32_C(0x113c2),32);s->ip=target;return; }
case UINT32_C(0x113c2): { /* jmp 0x113b0 */ tick(s,UINT32_C(0x113c2),2); s->ip=UINT32_C(0x113b0);return; }
case UINT32_C(0x113c4): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x113c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x113c9): { /* cmp eax, dword ptr [0x669ac] */ tick(s,UINT32_C(0x113c9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x113cf): { /* jl 0x113d8 */ tick(s,UINT32_C(0x113cf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x113d8);return;} }
case UINT32_C(0x113d1): { /* call 0x112c8 */ tick(s,UINT32_C(0x113d1),5); uint32_t target=UINT32_C(0x112c8);push(s,UINT32_C(0x113d6),32);s->ip=target;return; }
case UINT32_C(0x113d6): { /* jmp 0x113c4 */ tick(s,UINT32_C(0x113d6),2); s->ip=UINT32_C(0x113c4);return; }
case UINT32_C(0x113d8): { /* lea edx, [eax + eax] */ tick(s,UINT32_C(0x113d8),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))); }
case UINT32_C(0x113db): { /* mov eax, dword ptr [0x669a8] */ tick(s,UINT32_C(0x113db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x113e0): { /* add eax, edx */ tick(s,UINT32_C(0x113e0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x113e2): { /* mov dx, word ptr [0x6cc30] */ tick(s,UINT32_C(0x113e2),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x113e9): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x113e9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x113ec): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x113ec),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x113f2): { /* add edx, edx */ tick(s,UINT32_C(0x113f2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x113f4): { /* mov eax, dword ptr [0x669a4] */ tick(s,UINT32_C(0x113f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x113f9): { /* add eax, edx */ tick(s,UINT32_C(0x113f9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x113fb): { /* mov dx, word ptr [0x6699c] */ tick(s,UINT32_C(0x113fb),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6699c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11402): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x11402),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11405): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x11405),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x1140a): { /* shl eax, 4 */ tick(s,UINT32_C(0x1140a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1140d): { /* mov edx, dword ptr [0x669a0] */ tick(s,UINT32_C(0x1140d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x11413): { /* add eax, edx */ tick(s,UINT32_C(0x11413),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11415): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x11415),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x11419): { /* mov word ptr [eax + 4], dx */ tick(s,UINT32_C(0x11419),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1141d): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1141d),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x11421): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x11421),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11424): { /* mov word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x11424),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x1142a): { /* mov word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x1142a),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x11430): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x11430),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x11434): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x11434),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x11437): { /* ret  */ tick(s,UINT32_C(0x11437),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11438): { /* push ebx */ tick(s,UINT32_C(0x11438),1); push(s,s->r[3],32); }
case UINT32_C(0x11439): { /* push esi */ tick(s,UINT32_C(0x11439),1); push(s,s->r[6],32); }
case UINT32_C(0x1143a): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x1143a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x11440): { /* mov eax, dword ptr [0x669a4] */ tick(s,UINT32_C(0x11440),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x11445): { /* movzx eax, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x11445),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16)); }
case UINT32_C(0x11449): { /* mov ebx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x11449),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x1144f): { /* sub ebx, eax */ tick(s,UINT32_C(0x1144f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x11451): { /* inc ebx */ tick(s,UINT32_C(0x11451),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x11452): { /* mov si, word ptr [0x6cc30] */ tick(s,UINT32_C(0x11452),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11459): { /* movzx eax, si */ tick(s,UINT32_C(0x11459),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1145c): { /* lea edx, [eax + ebx] */ tick(s,UINT32_C(0x1145c),3); s->r[2]=((UINT32_C(0x0) + s->r[0] + (s->r[3] * 1u))); }
case UINT32_C(0x1145f): { /* movzx eax, word ptr [0x6698c] */ tick(s,UINT32_C(0x1145f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6698c))),16)); }
case UINT32_C(0x11466): { /* inc edx */ tick(s,UINT32_C(0x11466),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x11467): { /* cmp edx, eax */ tick(s,UINT32_C(0x11467),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x11469): { /* jl 0x11474 */ tick(s,UINT32_C(0x11469),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11474);return;} }
case UINT32_C(0x1146b): { /* push ebx */ tick(s,UINT32_C(0x1146b),1); push(s,s->r[3],32); }
case UINT32_C(0x1146c): { /* call 0x1120c */ tick(s,UINT32_C(0x1146c),5); uint32_t target=UINT32_C(0x1120c);push(s,UINT32_C(0x11471),32);s->ip=target;return; }
case UINT32_C(0x11471): { /* add esp, 4 */ tick(s,UINT32_C(0x11471),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11474): { /* mov eax, ebx */ tick(s,UINT32_C(0x11474),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x11476): { /* shl eax, 4 */ tick(s,UINT32_C(0x11476),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x11479): { /* push eax */ tick(s,UINT32_C(0x11479),1); push(s,s->r[0],32); }
case UINT32_C(0x1147a): { /* mov ecx, dword ptr [0x6699c] */ tick(s,UINT32_C(0x1147a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x11480): { /* shl ecx, 4 */ tick(s,UINT32_C(0x11480),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x11483): { /* mov edx, dword ptr [0x669a0] */ tick(s,UINT32_C(0x11483),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x11489): { /* add edx, ecx */ tick(s,UINT32_C(0x11489),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1148b): { /* sub edx, eax */ tick(s,UINT32_C(0x1148b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1148d): { /* lea eax, [edx + 0x10] */ tick(s,UINT32_C(0x1148d),3); s->r[0]=((UINT32_C(0x10) + s->r[2])); }
case UINT32_C(0x11490): { /* push eax */ tick(s,UINT32_C(0x11490),1); push(s,s->r[0],32); }
case UINT32_C(0x11491): { /* movzx eax, word ptr [0x6cc30] */ tick(s,UINT32_C(0x11491),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)); }
case UINT32_C(0x11498): { /* shl eax, 4 */ tick(s,UINT32_C(0x11498),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1149b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x1149b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x114a1): { /* add eax, 0x10 */ tick(s,UINT32_C(0x114a1),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x114a4): { /* add eax, edx */ tick(s,UINT32_C(0x114a4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x114a6): { /* push eax */ tick(s,UINT32_C(0x114a6),1); push(s,s->r[0],32); }
case UINT32_C(0x114a7): { /* call 0x49d99 */ tick(s,UINT32_C(0x114a7),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x114ac),32);s->ip=target;return; }
case UINT32_C(0x114ac): { /* add esp, 0xc */ tick(s,UINT32_C(0x114ac),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x114af): { /* add word ptr [0x6cc30], bx */ tick(s,UINT32_C(0x114af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6cc30))),v,16); }
case UINT32_C(0x114b6): { /* sub dword ptr [0x6699c], ebx */ tick(s,UINT32_C(0x114b6),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),b=s->r[3],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6699c))),v,32); }
case UINT32_C(0x114bc): { /* inc dword ptr [0x6699c] */ tick(s,UINT32_C(0x114bc),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6699c))),v,32); }
case UINT32_C(0x114c2): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x114c2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x114c7): { /* cmp eax, dword ptr [0x669b0] */ tick(s,UINT32_C(0x114c7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669b0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x114cd): { /* jl 0x114d6 */ tick(s,UINT32_C(0x114cd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x114d6);return;} }
case UINT32_C(0x114cf): { /* call 0x11264 */ tick(s,UINT32_C(0x114cf),5); uint32_t target=UINT32_C(0x11264);push(s,UINT32_C(0x114d4),32);s->ip=target;return; }
case UINT32_C(0x114d4): { /* jmp 0x114c2 */ tick(s,UINT32_C(0x114d4),2); s->ip=UINT32_C(0x114c2);return; }
case UINT32_C(0x114d6): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x114d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x114db): { /* add eax, eax */ tick(s,UINT32_C(0x114db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x114dd): { /* mov edx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x114dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x114e3): { /* add eax, edx */ tick(s,UINT32_C(0x114e3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x114e5): { /* mov dx, word ptr [0x6699c] */ tick(s,UINT32_C(0x114e5),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6699c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x114ec): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x114ec),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x114ef): { /* mov eax, dword ptr [0x6699c] */ tick(s,UINT32_C(0x114ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x114f4): { /* shl eax, 4 */ tick(s,UINT32_C(0x114f4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x114f7): { /* mov edx, dword ptr [0x669a0] */ tick(s,UINT32_C(0x114f7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x114fd): { /* add eax, edx */ tick(s,UINT32_C(0x114fd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x114ff): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x114ff),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x11503): { /* mov word ptr [eax + 4], dx */ tick(s,UINT32_C(0x11503),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11507): { /* test ebx, ebx */ tick(s,UINT32_C(0x11507),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x11509): { /* jne 0x1150d */ tick(s,UINT32_C(0x11509),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1150d);return;} }
case UINT32_C(0x1150b): { /* xor esi, esi */ tick(s,UINT32_C(0x1150b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1150d): { /* mov word ptr [eax], si */ tick(s,UINT32_C(0x1150d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11510): { /* mov word ptr [eax + 2], bx */ tick(s,UINT32_C(0x11510),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11514): { /* mov word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x11514),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x1151a): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1151a),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1151e): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x1151e),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x11521): { /* mov dx, word ptr [eax + 4] */ tick(s,UINT32_C(0x11521),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11525): { /* cmp dx, word ptr [0x6cc2e] */ tick(s,UINT32_C(0x11525),7); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6cc2e))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1152c): { /* je 0x11537 */ tick(s,UINT32_C(0x1152c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11537);return;} }
case UINT32_C(0x1152e): { /* cmp dx, word ptr [0x6cc2c] */ tick(s,UINT32_C(0x1152e),7); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6cc2c))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x11535): { /* jne 0x1154b */ tick(s,UINT32_C(0x11535),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1154b);return;} }
case UINT32_C(0x11537): { /* movsx ebx, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x11537),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1153e): { /* mov edx, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1153e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x11544): { /* mov ebx, dword ptr [edx + ebx*4 + 4] */ tick(s,UINT32_C(0x11544),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x11548): { /* mov dword ptr [eax + 6], ebx */ tick(s,UINT32_C(0x11548),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1154b): { /* pop esi */ tick(s,UINT32_C(0x1154b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1154c): { /* pop ebx */ tick(s,UINT32_C(0x1154c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1154d): { /* ret  */ tick(s,UINT32_C(0x1154d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11550): { /* sub esp, 4 */ tick(s,UINT32_C(0x11550),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11553): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x11553),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x11557): { /* test eax, eax */ tick(s,UINT32_C(0x11557),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x11559): { /* jne 0x115ac */ tick(s,UINT32_C(0x11559),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x115ac);return;} }
case UINT32_C(0x1155b): { /* inc dword ptr [0x66998] */ tick(s,UINT32_C(0x1155b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66998))),v,32); }
case UINT32_C(0x11561): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x11561),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x11566): { /* cmp eax, dword ptr [0x669ac] */ tick(s,UINT32_C(0x11566),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1156c): { /* jl 0x11575 */ tick(s,UINT32_C(0x1156c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x11575);return;} }
case UINT32_C(0x1156e): { /* call 0x112c8 */ tick(s,UINT32_C(0x1156e),5); uint32_t target=UINT32_C(0x112c8);push(s,UINT32_C(0x11573),32);s->ip=target;return; }
case UINT32_C(0x11573): { /* jmp 0x11561 */ tick(s,UINT32_C(0x11573),2); s->ip=UINT32_C(0x11561);return; }
case UINT32_C(0x11575): { /* add eax, eax */ tick(s,UINT32_C(0x11575),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x11577): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x11577),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x1157d): { /* add eax, edx */ tick(s,UINT32_C(0x1157d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1157f): { /* mov dx, word ptr [0x6cc30] */ tick(s,UINT32_C(0x1157f),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11586): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x11586),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11589): { /* mov ax, word ptr [0x6699c] */ tick(s,UINT32_C(0x11589),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6699c))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1158f): { /* inc eax */ tick(s,UINT32_C(0x1158f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x11590): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x11590),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x11593): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x11593),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x11598): { /* add eax, eax */ tick(s,UINT32_C(0x11598),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1159a): { /* mov edx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x1159a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x115a0): { /* add eax, edx */ tick(s,UINT32_C(0x115a0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x115a2): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x115a2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x115a5): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x115a5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x115a8): { /* add esp, 4 */ tick(s,UINT32_C(0x115a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x115ab): { /* ret  */ tick(s,UINT32_C(0x115ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x115ac): { /* cmp eax, 1 */ tick(s,UINT32_C(0x115ac),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x115af): { /* je 0x115c1 */ tick(s,UINT32_C(0x115af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x115c1);return;} }
case UINT32_C(0x115b1): { /* mov edx, dword ptr [0x66998] */ tick(s,UINT32_C(0x115b1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x115b7): { /* sub edx, eax */ tick(s,UINT32_C(0x115b7),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x115b9): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x115b9),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x115bc): { /* mov dword ptr [0x66998], eax */ tick(s,UINT32_C(0x115bc),5); wr(s,(sb(s,3)+(UINT32_C(0x66998))),s->r[0],32); }
case UINT32_C(0x115c1): { /* add esp, 4 */ tick(s,UINT32_C(0x115c1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x115c4): { /* ret  */ tick(s,UINT32_C(0x115c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x115c8): { /* mov eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x115c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66998))),32)); }
case UINT32_C(0x115cd): { /* mov edx, dword ptr [0x669a8] */ tick(s,UINT32_C(0x115cd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a8))),32)); }
case UINT32_C(0x115d3): { /* mov dx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x115d3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x115d7): { /* mov word ptr [0x6cc30], dx */ tick(s,UINT32_C(0x115d7),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc30))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x115de): { /* mov edx, dword ptr [0x669a4] */ tick(s,UINT32_C(0x115de),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x669a4))),32)); }
case UINT32_C(0x115e4): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x115e4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x115e8): { /* dec eax */ tick(s,UINT32_C(0x115e8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x115e9): { /* mov dword ptr [0x6699c], eax */ tick(s,UINT32_C(0x115e9),5); wr(s,(sb(s,3)+(UINT32_C(0x6699c))),s->r[0],32); }
case UINT32_C(0x115ee): { /* dec dword ptr [0x66998] */ tick(s,UINT32_C(0x115ee),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66998))),v,32); }
case UINT32_C(0x115f4): { /* ret  */ tick(s,UINT32_C(0x115f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x115f8): { /* push ebx */ tick(s,UINT32_C(0x115f8),1); push(s,s->r[3],32); }
case UINT32_C(0x115f9): { /* push esi */ tick(s,UINT32_C(0x115f9),1); push(s,s->r[6],32); }
case UINT32_C(0x115fa): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x115fa),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x115fe): { /* mov ebx, 1 */ tick(s,UINT32_C(0x115fe),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x11603): { /* cmp ebx, esi */ tick(s,UINT32_C(0x11603),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x11605): { /* jle 0x1160a */ tick(s,UINT32_C(0x11605),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1160a);return;} }
case UINT32_C(0x11607): { /* pop esi */ tick(s,UINT32_C(0x11607),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11608): { /* pop ebx */ tick(s,UINT32_C(0x11608),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11609): { /* ret  */ tick(s,UINT32_C(0x11609),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1160a): { /* call 0x115c8 */ tick(s,UINT32_C(0x1160a),5); uint32_t target=UINT32_C(0x115c8);push(s,UINT32_C(0x1160f),32);s->ip=target;return; }
case UINT32_C(0x1160f): { /* inc ebx */ tick(s,UINT32_C(0x1160f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x11610): { /* cmp ebx, esi */ tick(s,UINT32_C(0x11610),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x11612): { /* jle 0x1160a */ tick(s,UINT32_C(0x11612),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1160a);return;} }
case UINT32_C(0x11614): { /* pop esi */ tick(s,UINT32_C(0x11614),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11615): { /* pop ebx */ tick(s,UINT32_C(0x11615),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11616): { /* ret  */ tick(s,UINT32_C(0x11616),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11618): { /* push esi */ tick(s,UINT32_C(0x11618),1); push(s,s->r[6],32); }
case UINT32_C(0x11619): { /* push edi */ tick(s,UINT32_C(0x11619),1); push(s,s->r[7],32); }
case UINT32_C(0x1161a): { /* inc word ptr [0x6cc30] */ tick(s,UINT32_C(0x1161a),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc30))),v,16); }
case UINT32_C(0x11621): { /* mov ax, word ptr [0x6cc30] */ tick(s,UINT32_C(0x11621),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11627): { /* cmp ax, word ptr [0x6698c] */ tick(s,UINT32_C(0x11627),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6698c))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1162e): { /* jb 0x1163a */ tick(s,UINT32_C(0x1162e),2); if((s->flags&CF)){s->ip=UINT32_C(0x1163a);return;} }
case UINT32_C(0x11630): { /* push 1 */ tick(s,UINT32_C(0x11630),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x11632): { /* call 0x1120c */ tick(s,UINT32_C(0x11632),5); uint32_t target=UINT32_C(0x1120c);push(s,UINT32_C(0x11637),32);s->ip=target;return; }
case UINT32_C(0x11637): { /* add esp, 4 */ tick(s,UINT32_C(0x11637),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1163a): { /* mov esi, dword ptr [0x6699c] */ tick(s,UINT32_C(0x1163a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32)); }
case UINT32_C(0x11640): { /* shl esi, 4 */ tick(s,UINT32_C(0x11640),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x11643): { /* mov eax, dword ptr [0x669a0] */ tick(s,UINT32_C(0x11643),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669a0))),32)); }
case UINT32_C(0x11648): { /* add esi, eax */ tick(s,UINT32_C(0x11648),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1164a): { /* movzx edi, word ptr [0x6cc30] */ tick(s,UINT32_C(0x1164a),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)); }
case UINT32_C(0x11651): { /* shl edi, 4 */ tick(s,UINT32_C(0x11651),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x11654): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x11654),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x11659): { /* add edi, eax */ tick(s,UINT32_C(0x11659),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1165b): { /* mov ecx, 4 */ tick(s,UINT32_C(0x1165b),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x11660): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x11660),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x11662): { /* mov ax, word ptr [0x6cc30] */ tick(s,UINT32_C(0x11662),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11668): { /* dec dword ptr [0x6699c] */ tick(s,UINT32_C(0x11668),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6699c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6699c))),v,32); }
case UINT32_C(0x1166e): { /* dec dword ptr [0x66998] */ tick(s,UINT32_C(0x1166e),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66998))),v,32); }
case UINT32_C(0x11674): { /* pop edi */ tick(s,UINT32_C(0x11674),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11675): { /* pop esi */ tick(s,UINT32_C(0x11675),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11676): { /* ret  */ tick(s,UINT32_C(0x11676),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1178c): { /* push esi */ tick(s,UINT32_C(0x1178c),1); push(s,s->r[6],32); }
case UINT32_C(0x1178d): { /* push edi */ tick(s,UINT32_C(0x1178d),1); push(s,s->r[7],32); }
case UINT32_C(0x1178e): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x1178e),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x11793): { /* shl esi, 4 */ tick(s,UINT32_C(0x11793),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x11796): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x11796),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x1179b): { /* add esi, eax */ tick(s,UINT32_C(0x1179b),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1179d): { /* movzx edi, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x1179d),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x117a2): { /* shl edi, 4 */ tick(s,UINT32_C(0x117a2),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x117a5): { /* add edi, eax */ tick(s,UINT32_C(0x117a5),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x117a7): { /* mov ecx, 4 */ tick(s,UINT32_C(0x117a7),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x117ac): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x117ac),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x117ae): { /* pop edi */ tick(s,UINT32_C(0x117ae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x117af): { /* pop esi */ tick(s,UINT32_C(0x117af),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x117b0): { /* ret  */ tick(s,UINT32_C(0x117b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11814): { /* mov ebp, 0x6c000118 */ tick(s,UINT32_C(0x11814),5); s->r[5]=(UINT32_C(0x6c000118)); }
case UINT32_C(0x11819): { /* sbb byte ptr [ecx], al */ tick(s,UINT32_C(0x11819),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x1181b): { /* add byte ptr [ebp + 0x18], dh */ tick(s,UINT32_C(0x1181b),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),v,8); }
case UINT32_C(0x1181e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1181e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11820): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x11820),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11822): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x11822),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11824): { /* push ebx */ tick(s,UINT32_C(0x11824),1); push(s,s->r[3],32); }
case UINT32_C(0x11825): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x11825),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x11829): { /* movzx edx, word ptr [esp + 8] */ tick(s,UINT32_C(0x11829),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1182e): { /* shl edx, 4 */ tick(s,UINT32_C(0x1182e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x11831): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x11831),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x11837): { /* add edx, ebx */ tick(s,UINT32_C(0x11837),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11839): { /* movzx ebx, word ptr [edx + 4] */ tick(s,UINT32_C(0x11839),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)); }
case UINT32_C(0x1183d): { /* mov ecx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1183d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x11843): { /* mov bx, word ptr [ecx + ebx*2] */ tick(s,UINT32_C(0x11843),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11847): { /* mov word ptr [eax + 8], bx */ tick(s,UINT32_C(0x11847),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1184b): { /* mov bx, word ptr [edx + 0xa] */ tick(s,UINT32_C(0x1184b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1184f): { /* mov word ptr [eax + 0xa], bx */ tick(s,UINT32_C(0x1184f),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11853): { /* mov bx, word ptr [edx + 2] */ tick(s,UINT32_C(0x11853),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11857): { /* mov word ptr [eax + 6], bx */ tick(s,UINT32_C(0x11857),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1185b): { /* cmp bx, 3 */ tick(s,UINT32_C(0x1185b),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x1185f): { /* ja 0x118a1 */ tick(s,UINT32_C(0x1185f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x118a1);return;} }
case UINT32_C(0x11861): { /* movzx ebx, bx */ tick(s,UINT32_C(0x11861),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x11864): { /* jmp dword ptr cs:[ebx*4 + 0x11814] */ tick(s,UINT32_C(0x11864),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x11814) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x1186c): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x1186c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1186f): { /* inc edx */ tick(s,UINT32_C(0x1186f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x11870): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x11870),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11873): { /* jmp 0x118b9 */ tick(s,UINT32_C(0x11873),2); s->ip=UINT32_C(0x118b9);return; }
case UINT32_C(0x11875): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x11875),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11878): { /* inc ebx */ tick(s,UINT32_C(0x11878),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x11879): { /* mov word ptr [eax], bx */ tick(s,UINT32_C(0x11879),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1187c): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x1187c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1187f): { /* add edx, 2 */ tick(s,UINT32_C(0x1187f),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11882): { /* mov word ptr [eax + 2], dx */ tick(s,UINT32_C(0x11882),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11886): { /* jmp 0x118b9 */ tick(s,UINT32_C(0x11886),2); s->ip=UINT32_C(0x118b9);return; }
case UINT32_C(0x11888): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x11888),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1188b): { /* inc ebx */ tick(s,UINT32_C(0x1188b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1188c): { /* mov word ptr [eax], bx */ tick(s,UINT32_C(0x1188c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1188f): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x1188f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11892): { /* add ebx, 2 */ tick(s,UINT32_C(0x11892),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x11895): { /* mov word ptr [eax + 2], bx */ tick(s,UINT32_C(0x11895),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11899): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x11899),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1189c): { /* add edx, 3 */ tick(s,UINT32_C(0x1189c),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1189f): { /* jmp 0x118b9 */ tick(s,UINT32_C(0x1189f),2); s->ip=UINT32_C(0x118b9);return; }
case UINT32_C(0x118a1): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x118a1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x118a4): { /* inc ebx */ tick(s,UINT32_C(0x118a4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x118a5): { /* mov word ptr [eax], bx */ tick(s,UINT32_C(0x118a5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x118a8): { /* mov bx, word ptr [edx] */ tick(s,UINT32_C(0x118a8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x118ab): { /* add ebx, 2 */ tick(s,UINT32_C(0x118ab),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x118ae): { /* mov word ptr [eax + 2], bx */ tick(s,UINT32_C(0x118ae),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x118b2): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x118b2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x118b5): { /* add dx, word ptr [eax + 6] */ tick(s,UINT32_C(0x118b5),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x118b9): { /* mov word ptr [eax + 4], dx */ tick(s,UINT32_C(0x118b9),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x118bd): { /* pop ebx */ tick(s,UINT32_C(0x118bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x118be): { /* ret  */ tick(s,UINT32_C(0x118be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11900): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x11900),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x11905): { /* push eax */ tick(s,UINT32_C(0x11905),1); push(s,s->r[0],32); }
case UINT32_C(0x11906): { /* call 0x15ed0 */ tick(s,UINT32_C(0x11906),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1190b),32);s->ip=target;return; }
case UINT32_C(0x1190b): { /* add esp, 4 */ tick(s,UINT32_C(0x1190b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1190e): { /* push eax */ tick(s,UINT32_C(0x1190e),1); push(s,s->r[0],32); }
case UINT32_C(0x1190f): { /* push 0x6051c */ tick(s,UINT32_C(0x1190f),5); push(s,UINT32_C(0x6051c),32); }
case UINT32_C(0x11914): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x11914),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x11918): { /* call 0x49dc3 */ tick(s,UINT32_C(0x11918),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1191d),32);s->ip=target;return; }
case UINT32_C(0x1191d): { /* add esp, 0xc */ tick(s,UINT32_C(0x1191d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11920): { /* cmp word ptr [esp + 0xa], 0 */ tick(s,UINT32_C(0x11920),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x11926): { /* je 0x11948 */ tick(s,UINT32_C(0x11926),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11948);return;} }
case UINT32_C(0x11928): { /* movzx eax, word ptr [esp + 0xa] */ tick(s,UINT32_C(0x11928),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),16)); }
case UINT32_C(0x1192d): { /* push eax */ tick(s,UINT32_C(0x1192d),1); push(s,s->r[0],32); }
case UINT32_C(0x1192e): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1192e),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x11933),32);s->ip=target;return; }
case UINT32_C(0x11933): { /* add esp, 4 */ tick(s,UINT32_C(0x11933),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11936): { /* push eax */ tick(s,UINT32_C(0x11936),1); push(s,s->r[0],32); }
case UINT32_C(0x11937): { /* push 0x60524 */ tick(s,UINT32_C(0x11937),5); push(s,UINT32_C(0x60524),32); }
case UINT32_C(0x1193c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1193c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x11940): { /* call 0x49dc3 */ tick(s,UINT32_C(0x11940),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x11945),32);s->ip=target;return; }
case UINT32_C(0x11945): { /* add esp, 0xc */ tick(s,UINT32_C(0x11945),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11948): { /* ret  */ tick(s,UINT32_C(0x11948),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11950): { /* mov dword ptr [0x669b4], 0x10 */ tick(s,UINT32_C(0x11950),10); wr(s,(sb(s,3)+(UINT32_C(0x669b4))),UINT32_C(0x10),32); }
case UINT32_C(0x1195a): { /* mov dword ptr [0x669b8], 0 */ tick(s,UINT32_C(0x1195a),10); wr(s,(sb(s,3)+(UINT32_C(0x669b8))),UINT32_C(0x0),32); }
case UINT32_C(0x11964): { /* push 0x1e0 */ tick(s,UINT32_C(0x11964),5); push(s,UINT32_C(0x1e0),32); }
case UINT32_C(0x11969): { /* call 0x20050 */ tick(s,UINT32_C(0x11969),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1196e),32);s->ip=target;return; }
case UINT32_C(0x1196e): { /* add esp, 4 */ tick(s,UINT32_C(0x1196e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11971): { /* mov dword ptr [0x669bc], eax */ tick(s,UINT32_C(0x11971),5); wr(s,(sb(s,3)+(UINT32_C(0x669bc))),s->r[0],32); }
case UINT32_C(0x11976): { /* ret  */ tick(s,UINT32_C(0x11976),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11978): { /* mov eax, dword ptr [0x669b8] */ tick(s,UINT32_C(0x11978),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32)); }
case UINT32_C(0x1197d): { /* cmp eax, dword ptr [0x669b4] */ tick(s,UINT32_C(0x1197d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x669b4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x11983): { /* jb 0x119a7 */ tick(s,UINT32_C(0x11983),2); if((s->flags&CF)){s->ip=UINT32_C(0x119a7);return;} }
case UINT32_C(0x11985): { /* add dword ptr [0x669b4], 0x10 */ tick(s,UINT32_C(0x11985),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669b4))),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x669b4))),v,32); }
case UINT32_C(0x1198c): { /* imul eax, dword ptr [0x669b4], 0x1e */ tick(s,UINT32_C(0x1198c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669b4))),32),b=UINT32_C(0x1e);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11993): { /* push eax */ tick(s,UINT32_C(0x11993),1); push(s,s->r[0],32); }
case UINT32_C(0x11994): { /* push dword ptr [0x669bc] */ tick(s,UINT32_C(0x11994),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669bc))),32),32); }
case UINT32_C(0x1199a): { /* call 0x2006c */ tick(s,UINT32_C(0x1199a),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x1199f),32);s->ip=target;return; }
case UINT32_C(0x1199f): { /* add esp, 8 */ tick(s,UINT32_C(0x1199f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x119a2): { /* mov dword ptr [0x669bc], eax */ tick(s,UINT32_C(0x119a2),5); wr(s,(sb(s,3)+(UINT32_C(0x669bc))),s->r[0],32); }
case UINT32_C(0x119a7): { /* ret  */ tick(s,UINT32_C(0x119a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x119a8): { /* push esi */ tick(s,UINT32_C(0x119a8),1); push(s,s->r[6],32); }
case UINT32_C(0x119a9): { /* push edi */ tick(s,UINT32_C(0x119a9),1); push(s,s->r[7],32); }
case UINT32_C(0x119aa): { /* call 0x11978 */ tick(s,UINT32_C(0x119aa),5); uint32_t target=UINT32_C(0x11978);push(s,UINT32_C(0x119af),32);s->ip=target;return; }
case UINT32_C(0x119af): { /* mov eax, dword ptr [0x669b8] */ tick(s,UINT32_C(0x119af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32)); }
case UINT32_C(0x119b4): { /* imul edx, eax, 0x1e */ tick(s,UINT32_C(0x119b4),3); uint32_t a=s->r[0],b=UINT32_C(0x1e);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x119b7): { /* mov edi, dword ptr [0x669bc] */ tick(s,UINT32_C(0x119b7),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x669bc))),32)); }
case UINT32_C(0x119bd): { /* inc eax */ tick(s,UINT32_C(0x119bd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x119be): { /* mov dword ptr [0x669b8], eax */ tick(s,UINT32_C(0x119be),5); wr(s,(sb(s,3)+(UINT32_C(0x669b8))),s->r[0],32); }
case UINT32_C(0x119c3): { /* add edi, edx */ tick(s,UINT32_C(0x119c3),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x119c5): { /* mov ecx, 7 */ tick(s,UINT32_C(0x119c5),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x119ca): { /* mov esi, 0x6cc44 */ tick(s,UINT32_C(0x119ca),5); s->r[6]=(UINT32_C(0x6cc44)); }
case UINT32_C(0x119cf): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x119cf),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x119d1): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x119d1),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x119d3): { /* pop edi */ tick(s,UINT32_C(0x119d3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x119d4): { /* pop esi */ tick(s,UINT32_C(0x119d4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x119d5): { /* ret  */ tick(s,UINT32_C(0x119d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x119d8): { /* push esi */ tick(s,UINT32_C(0x119d8),1); push(s,s->r[6],32); }
case UINT32_C(0x119d9): { /* push edi */ tick(s,UINT32_C(0x119d9),1); push(s,s->r[7],32); }
case UINT32_C(0x119da): { /* sub esp, 4 */ tick(s,UINT32_C(0x119da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x119dd): { /* cmp byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x119dd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x119e4): { /* jne 0x11b0e */ tick(s,UINT32_C(0x119e4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11b0e);return;} }
case UINT32_C(0x119ea): { /* cmp byte ptr [0x6ff54], 0 */ tick(s,UINT32_C(0x119ea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff54))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x119f1): { /* je 0x11a16 */ tick(s,UINT32_C(0x119f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11a16);return;} }
case UINT32_C(0x119f3): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x119f3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x119fa): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x119fa),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x119fd): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x119fd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11a03): { /* push 0x60528 */ tick(s,UINT32_C(0x11a03),5); push(s,UINT32_C(0x60528),32); }
case UINT32_C(0x11a08): { /* push dword ptr [0x6ff44] */ tick(s,UINT32_C(0x11a08),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff44))),32),32); }
case UINT32_C(0x11a0e): { /* call 0x49dc3 */ tick(s,UINT32_C(0x11a0e),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x11a13),32);s->ip=target;return; }
case UINT32_C(0x11a13): { /* add esp, 0xc */ tick(s,UINT32_C(0x11a13),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11a16): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11a16),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11a1d): { /* push eax */ tick(s,UINT32_C(0x11a1d),1); push(s,s->r[0],32); }
case UINT32_C(0x11a1e): { /* call 0x273d4 */ tick(s,UINT32_C(0x11a1e),5); uint32_t target=UINT32_C(0x273d4);push(s,UINT32_C(0x11a23),32);s->ip=target;return; }
case UINT32_C(0x11a23): { /* add esp, 4 */ tick(s,UINT32_C(0x11a23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11a26): { /* dec dword ptr [0x669b8] */ tick(s,UINT32_C(0x11a26),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x669b8))),v,32); }
case UINT32_C(0x11a2c): { /* imul esi, dword ptr [0x669b8], 0x1e */ tick(s,UINT32_C(0x11a2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32),b=UINT32_C(0x1e);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x11a33): { /* mov eax, dword ptr [0x669bc] */ tick(s,UINT32_C(0x11a33),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669bc))),32)); }
case UINT32_C(0x11a38): { /* add esi, eax */ tick(s,UINT32_C(0x11a38),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x11a3a): { /* mov ecx, 7 */ tick(s,UINT32_C(0x11a3a),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x11a3f): { /* mov edi, 0x6cc44 */ tick(s,UINT32_C(0x11a3f),5); s->r[7]=(UINT32_C(0x6cc44)); }
case UINT32_C(0x11a44): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x11a44),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x11a46): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x11a46),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x11a48): { /* cmp byte ptr [0x6ff55], 0 */ tick(s,UINT32_C(0x11a48),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff55))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a4f): { /* je 0x11a69 */ tick(s,UINT32_C(0x11a4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11a69);return;} }
case UINT32_C(0x11a51): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11a51),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11a58): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11a58),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11a5b): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11a5b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11a61): { /* call 0x47aa0 */ tick(s,UINT32_C(0x11a61),5); uint32_t target=UINT32_C(0x47aa0);push(s,UINT32_C(0x11a66),32);s->ip=target;return; }
case UINT32_C(0x11a66): { /* add esp, 4 */ tick(s,UINT32_C(0x11a66),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11a69): { /* cmp byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x11a69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a70): { /* jne 0x11aeb */ tick(s,UINT32_C(0x11a70),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11aeb);return;} }
case UINT32_C(0x11a76): { /* cmp byte ptr [0x6cc38], 0 */ tick(s,UINT32_C(0x11a76),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc38))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11a7d): { /* je 0x11aa8 */ tick(s,UINT32_C(0x11a7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11aa8);return;} }
case UINT32_C(0x11a7f): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11a7f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11a86): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11a86),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11a89): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11a89),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11a8f): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11a8f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x11a96): { /* inc eax */ tick(s,UINT32_C(0x11a96),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x11a97): { /* push eax */ tick(s,UINT32_C(0x11a97),1); push(s,s->r[0],32); }
case UINT32_C(0x11a98): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11a98),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11a9e): { /* call 0x1dc70 */ tick(s,UINT32_C(0x11a9e),5); uint32_t target=UINT32_C(0x1dc70);push(s,UINT32_C(0x11aa3),32);s->ip=target;return; }
case UINT32_C(0x11aa3): { /* add esp, 0xc */ tick(s,UINT32_C(0x11aa3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11aa6): { /* jmp 0x11ae6 */ tick(s,UINT32_C(0x11aa6),2); s->ip=UINT32_C(0x11ae6);return; }
case UINT32_C(0x11aa8): { /* cmp byte ptr [0x6cc3a], 0 */ tick(s,UINT32_C(0x11aa8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc3a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11aaf): { /* je 0x11ae6 */ tick(s,UINT32_C(0x11aaf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11ae6);return;} }
case UINT32_C(0x11ab1): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11ab1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11ab8): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11ab8),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11abb): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11abb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11ac1): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11ac1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x11ac8): { /* inc eax */ tick(s,UINT32_C(0x11ac8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x11ac9): { /* push eax */ tick(s,UINT32_C(0x11ac9),1); push(s,s->r[0],32); }
case UINT32_C(0x11aca): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11aca),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11ad0): { /* call 0x1dbf8 */ tick(s,UINT32_C(0x11ad0),5); uint32_t target=UINT32_C(0x1dbf8);push(s,UINT32_C(0x11ad5),32);s->ip=target;return; }
case UINT32_C(0x11ad5): { /* add esp, 0xc */ tick(s,UINT32_C(0x11ad5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ad8): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11ad8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11ade): { /* call 0x1dc44 */ tick(s,UINT32_C(0x11ade),5); uint32_t target=UINT32_C(0x1dc44);push(s,UINT32_C(0x11ae3),32);s->ip=target;return; }
case UINT32_C(0x11ae3): { /* add esp, 4 */ tick(s,UINT32_C(0x11ae3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ae6): { /* call 0x17dac */ tick(s,UINT32_C(0x11ae6),5); uint32_t target=UINT32_C(0x17dac);push(s,UINT32_C(0x11aeb),32);s->ip=target;return; }
case UINT32_C(0x11aeb): { /* mov al, byte ptr [0x6cc39] */ tick(s,UINT32_C(0x11aeb),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11af0): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x11af0),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11af3): { /* mov byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x11af3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),UINT32_C(0x0),8); }
case UINT32_C(0x11afa): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x11afa),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x11b00),32);s->ip=target;return; }
case UINT32_C(0x11b00): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x11b00),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11b03): { /* mov byte ptr [0x6cc39], al */ tick(s,UINT32_C(0x11b03),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11b08): { /* add esp, 4 */ tick(s,UINT32_C(0x11b08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b0b): { /* pop edi */ tick(s,UINT32_C(0x11b0b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11b0c): { /* pop esi */ tick(s,UINT32_C(0x11b0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11b0d): { /* ret  */ tick(s,UINT32_C(0x11b0d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11b0e): { /* push dword ptr [0x6cc4d] */ tick(s,UINT32_C(0x11b0e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc4d))),32),32); }
case UINT32_C(0x11b14): { /* call 0x2008c */ tick(s,UINT32_C(0x11b14),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x11b19),32);s->ip=target;return; }
case UINT32_C(0x11b19): { /* add esp, 4 */ tick(s,UINT32_C(0x11b19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b1c): { /* dec dword ptr [0x669b8] */ tick(s,UINT32_C(0x11b1c),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x669b8))),v,32); }
case UINT32_C(0x11b22): { /* imul esi, dword ptr [0x669b8], 0x1e */ tick(s,UINT32_C(0x11b22),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32),b=UINT32_C(0x1e);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x11b29): { /* mov eax, dword ptr [0x669bc] */ tick(s,UINT32_C(0x11b29),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x669bc))),32)); }
case UINT32_C(0x11b2e): { /* add esi, eax */ tick(s,UINT32_C(0x11b2e),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x11b30): { /* mov ecx, 7 */ tick(s,UINT32_C(0x11b30),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x11b35): { /* mov edi, 0x6cc44 */ tick(s,UINT32_C(0x11b35),5); s->r[7]=(UINT32_C(0x6cc44)); }
case UINT32_C(0x11b3a): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x11b3a),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x11b3c): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x11b3c),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x11b3e): { /* add esp, 4 */ tick(s,UINT32_C(0x11b3e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b41): { /* pop edi */ tick(s,UINT32_C(0x11b41),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11b42): { /* pop esi */ tick(s,UINT32_C(0x11b42),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11b43): { /* ret  */ tick(s,UINT32_C(0x11b43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11b44): { /* cmp dword ptr [0x669b8], 1 */ tick(s,UINT32_C(0x11b44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669b8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x11b4b): { /* sete al */ tick(s,UINT32_C(0x11b4b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11b4e): { /* ret  */ tick(s,UINT32_C(0x11b4e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11b50): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x11b50),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x11b54): { /* call 0x271a0 */ tick(s,UINT32_C(0x11b54),5); uint32_t target=UINT32_C(0x271a0);push(s,UINT32_C(0x11b59),32);s->ip=target;return; }
case UINT32_C(0x11b59): { /* add esp, 4 */ tick(s,UINT32_C(0x11b59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b5c): { /* call 0x11950 */ tick(s,UINT32_C(0x11b5c),5); uint32_t target=UINT32_C(0x11950);push(s,UINT32_C(0x11b61),32);s->ip=target;return; }
case UINT32_C(0x11b61): { /* push 3 */ tick(s,UINT32_C(0x11b61),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x11b63): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x11b63),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x11b67): { /* call 0x11b70 */ tick(s,UINT32_C(0x11b67),5); uint32_t target=UINT32_C(0x11b70);push(s,UINT32_C(0x11b6c),32);s->ip=target;return; }
case UINT32_C(0x11b6c): { /* add esp, 8 */ tick(s,UINT32_C(0x11b6c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b6f): { /* ret  */ tick(s,UINT32_C(0x11b6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11b70): { /* push ebx */ tick(s,UINT32_C(0x11b70),1); push(s,s->r[3],32); }
case UINT32_C(0x11b71): { /* push esi */ tick(s,UINT32_C(0x11b71),1); push(s,s->r[6],32); }
case UINT32_C(0x11b72): { /* sub esp, 4 */ tick(s,UINT32_C(0x11b72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11b75): { /* xor esi, esi */ tick(s,UINT32_C(0x11b75),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x11b77): { /* cmp byte ptr [0x6ff54], 0 */ tick(s,UINT32_C(0x11b77),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff54))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11b7e): { /* je 0x11b87 */ tick(s,UINT32_C(0x11b7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11b87);return;} }
case UINT32_C(0x11b80): { /* mov si, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11b80),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11b87): { /* movsx eax, byte ptr [0x6ff54] */ tick(s,UINT32_C(0x11b87),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ff54))),8),8)); }
case UINT32_C(0x11b8e): { /* push eax */ tick(s,UINT32_C(0x11b8e),1); push(s,s->r[0],32); }
case UINT32_C(0x11b8f): { /* movzx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x11b8f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)); }
case UINT32_C(0x11b94): { /* push eax */ tick(s,UINT32_C(0x11b94),1); push(s,s->r[0],32); }
case UINT32_C(0x11b95): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x11b95),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x11b99): { /* call 0x2724c */ tick(s,UINT32_C(0x11b99),5); uint32_t target=UINT32_C(0x2724c);push(s,UINT32_C(0x11b9e),32);s->ip=target;return; }
case UINT32_C(0x11b9e): { /* add esp, 0xc */ tick(s,UINT32_C(0x11b9e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ba1): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x11ba1),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x11ba4): { /* imul ebx, eax, 0xc */ tick(s,UINT32_C(0x11ba4),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x11ba7): { /* cmp dword ptr [ebx + 0x6f55c], 0 */ tick(s,UINT32_C(0x11ba7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x11bae): { /* jne 0x11bc0 */ tick(s,UINT32_C(0x11bae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11bc0);return;} }
case UINT32_C(0x11bb0): { /* push eax */ tick(s,UINT32_C(0x11bb0),1); push(s,s->r[0],32); }
case UINT32_C(0x11bb1): { /* call 0x273d4 */ tick(s,UINT32_C(0x11bb1),5); uint32_t target=UINT32_C(0x273d4);push(s,UINT32_C(0x11bb6),32);s->ip=target;return; }
case UINT32_C(0x11bb6): { /* add esp, 4 */ tick(s,UINT32_C(0x11bb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11bb9): { /* xor al, al */ tick(s,UINT32_C(0x11bb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11bbb): { /* jmp 0x11d08 */ tick(s,UINT32_C(0x11bbb),5); s->ip=UINT32_C(0x11d08);return; }
case UINT32_C(0x11bc0): { /* call 0x119a8 */ tick(s,UINT32_C(0x11bc0),5); uint32_t target=UINT32_C(0x119a8);push(s,UINT32_C(0x11bc5),32);s->ip=target;return; }
case UINT32_C(0x11bc5): { /* mov dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x11bc5),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0xa),32); }
case UINT32_C(0x11bcf): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x11bcf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11bd2): { /* mov byte ptr [0x6cc48], al */ tick(s,UINT32_C(0x11bd2),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc48))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11bd7): { /* mov word ptr [0x6cc4a], 0 */ tick(s,UINT32_C(0x11bd7),9); wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),UINT32_C(0x0),16); }
case UINT32_C(0x11be0): { /* mov byte ptr [0x6cc49], 0 */ tick(s,UINT32_C(0x11be0),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),UINT32_C(0x0),8); }
case UINT32_C(0x11be7): { /* mov byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x11be7),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc4c))),UINT32_C(0x1),8); }
case UINT32_C(0x11bee): { /* mov eax, dword ptr [ebx + 0x6f55c] */ tick(s,UINT32_C(0x11bee),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f55c) + s->r[3])),32)); }
case UINT32_C(0x11bf4): { /* mov dword ptr [0x6cc55], eax */ tick(s,UINT32_C(0x11bf4),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc55))),s->r[0],32); }
case UINT32_C(0x11bf9): { /* mov byte ptr [0x6cc59], 0 */ tick(s,UINT32_C(0x11bf9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc59))),UINT32_C(0x0),8); }
case UINT32_C(0x11c00): { /* mov dword ptr [0x6cc5a], 0 */ tick(s,UINT32_C(0x11c00),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc5a))),UINT32_C(0x0),32); }
case UINT32_C(0x11c0a): { /* mov byte ptr [0x6cc61], 0 */ tick(s,UINT32_C(0x11c0a),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc61))),UINT32_C(0x0),8); }
case UINT32_C(0x11c11): { /* call 0x11da8 */ tick(s,UINT32_C(0x11c11),5); uint32_t target=UINT32_C(0x11da8);push(s,UINT32_C(0x11c16),32);s->ip=target;return; }
case UINT32_C(0x11c16): { /* cmp byte ptr [0x6ff54], 0 */ tick(s,UINT32_C(0x11c16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff54))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c1d): { /* je 0x11c46 */ tick(s,UINT32_C(0x11c1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11c46);return;} }
case UINT32_C(0x11c1f): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11c1f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11c26): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11c26),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11c29): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11c29),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11c2f): { /* movzx eax, si */ tick(s,UINT32_C(0x11c2f),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x11c32): { /* push eax */ tick(s,UINT32_C(0x11c32),1); push(s,s->r[0],32); }
case UINT32_C(0x11c33): { /* push 0x60530 */ tick(s,UINT32_C(0x11c33),5); push(s,UINT32_C(0x60530),32); }
case UINT32_C(0x11c38): { /* push dword ptr [0x6ff44] */ tick(s,UINT32_C(0x11c38),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff44))),32),32); }
case UINT32_C(0x11c3e): { /* call 0x49dc3 */ tick(s,UINT32_C(0x11c3e),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x11c43),32);s->ip=target;return; }
case UINT32_C(0x11c43): { /* add esp, 0x10 */ tick(s,UINT32_C(0x11c43),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c46): { /* cmp byte ptr [0x6ff55], 0 */ tick(s,UINT32_C(0x11c46),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff55))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c4d): { /* je 0x11c67 */ tick(s,UINT32_C(0x11c4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11c67);return;} }
case UINT32_C(0x11c4f): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11c4f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11c56): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11c56),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11c59): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11c59),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11c5f): { /* call 0x47aa0 */ tick(s,UINT32_C(0x11c5f),5); uint32_t target=UINT32_C(0x47aa0);push(s,UINT32_C(0x11c64),32);s->ip=target;return; }
case UINT32_C(0x11c64): { /* add esp, 4 */ tick(s,UINT32_C(0x11c64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c67): { /* cmp byte ptr [0x6cc38], 0 */ tick(s,UINT32_C(0x11c67),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc38))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11c6e): { /* je 0x11c99 */ tick(s,UINT32_C(0x11c6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11c99);return;} }
case UINT32_C(0x11c70): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11c70),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11c77): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11c77),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11c7a): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11c7a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11c80): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11c80),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x11c87): { /* inc eax */ tick(s,UINT32_C(0x11c87),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x11c88): { /* push eax */ tick(s,UINT32_C(0x11c88),1); push(s,s->r[0],32); }
case UINT32_C(0x11c89): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11c89),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11c8f): { /* call 0x1dc70 */ tick(s,UINT32_C(0x11c8f),5); uint32_t target=UINT32_C(0x1dc70);push(s,UINT32_C(0x11c94),32);s->ip=target;return; }
case UINT32_C(0x11c94): { /* add esp, 0xc */ tick(s,UINT32_C(0x11c94),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11c97): { /* jmp 0x11cd7 */ tick(s,UINT32_C(0x11c97),2); s->ip=UINT32_C(0x11cd7);return; }
case UINT32_C(0x11c99): { /* cmp byte ptr [0x6cc3a], 0 */ tick(s,UINT32_C(0x11c99),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc3a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ca0): { /* je 0x11cd7 */ tick(s,UINT32_C(0x11ca0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11cd7);return;} }
case UINT32_C(0x11ca2): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11ca2),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11ca9): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x11ca9),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11cac): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11cac),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11cb2): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11cb2),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x11cb9): { /* inc eax */ tick(s,UINT32_C(0x11cb9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x11cba): { /* push eax */ tick(s,UINT32_C(0x11cba),1); push(s,s->r[0],32); }
case UINT32_C(0x11cbb): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11cbb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11cc1): { /* call 0x1dbf8 */ tick(s,UINT32_C(0x11cc1),5); uint32_t target=UINT32_C(0x1dbf8);push(s,UINT32_C(0x11cc6),32);s->ip=target;return; }
case UINT32_C(0x11cc6): { /* add esp, 0xc */ tick(s,UINT32_C(0x11cc6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11cc9): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11cc9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11ccf): { /* call 0x1dc30 */ tick(s,UINT32_C(0x11ccf),5); uint32_t target=UINT32_C(0x1dc30);push(s,UINT32_C(0x11cd4),32);s->ip=target;return; }
case UINT32_C(0x11cd4): { /* add esp, 4 */ tick(s,UINT32_C(0x11cd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11cd7): { /* imul eax, dword ptr [esp], 0xc */ tick(s,UINT32_C(0x11cd7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x11cdb): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x11cdb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x11ce1): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x11ce1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x11ce5): { /* call 0x17ce8 */ tick(s,UINT32_C(0x11ce5),5); uint32_t target=UINT32_C(0x17ce8);push(s,UINT32_C(0x11cea),32);s->ip=target;return; }
case UINT32_C(0x11cea): { /* add esp, 8 */ tick(s,UINT32_C(0x11cea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ced): { /* mov bl, byte ptr [0x6cc39] */ tick(s,UINT32_C(0x11ced),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11cf3): { /* mov byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x11cf3),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),UINT32_C(0x0),8); }
case UINT32_C(0x11cfa): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x11cfa),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x11d00),32);s->ip=target;return; }
case UINT32_C(0x11d00): { /* mov byte ptr [0x6cc39], bl */ tick(s,UINT32_C(0x11d00),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x11d06): { /* mov al, 1 */ tick(s,UINT32_C(0x11d06),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11d08): { /* add esp, 4 */ tick(s,UINT32_C(0x11d08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d0b): { /* pop esi */ tick(s,UINT32_C(0x11d0b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11d0c): { /* pop ebx */ tick(s,UINT32_C(0x11d0c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11d0d): { /* ret  */ tick(s,UINT32_C(0x11d0d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11d10): { /* call 0x119a8 */ tick(s,UINT32_C(0x11d10),5); uint32_t target=UINT32_C(0x119a8);push(s,UINT32_C(0x11d15),32);s->ip=target;return; }
case UINT32_C(0x11d15): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x11d15),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x11d19): { /* mov dword ptr [0x6cc48], eax */ tick(s,UINT32_C(0x11d19),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc48))),s->r[0],32); }
case UINT32_C(0x11d1e): { /* mov byte ptr [0x6cc4c], 0 */ tick(s,UINT32_C(0x11d1e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc4c))),UINT32_C(0x0),8); }
case UINT32_C(0x11d25): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x11d25),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x11d29): { /* mov dword ptr [0x6cc4d], eax */ tick(s,UINT32_C(0x11d29),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc4d))),s->r[0],32); }
case UINT32_C(0x11d2e): { /* mov dword ptr [0x6cc51], eax */ tick(s,UINT32_C(0x11d2e),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc51))),s->r[0],32); }
case UINT32_C(0x11d33): { /* mov dword ptr [0x6cc5a], 0 */ tick(s,UINT32_C(0x11d33),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc5a))),UINT32_C(0x0),32); }
case UINT32_C(0x11d3d): { /* call 0x11da8 */ tick(s,UINT32_C(0x11d3d),5); uint32_t target=UINT32_C(0x11da8);push(s,UINT32_C(0x11d42),32);s->ip=target;return; }
case UINT32_C(0x11d42): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x11d42),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x11d48),32);s->ip=target;return; }
case UINT32_C(0x11d48): { /* ret  */ tick(s,UINT32_C(0x11d48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11d4c): { /* push ebx */ tick(s,UINT32_C(0x11d4c),1); push(s,s->r[3],32); }
case UINT32_C(0x11d4d): { /* push esi */ tick(s,UINT32_C(0x11d4d),1); push(s,s->r[6],32); }
case UINT32_C(0x11d4e): { /* push edi */ tick(s,UINT32_C(0x11d4e),1); push(s,s->r[7],32); }
case UINT32_C(0x11d4f): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x11d4f),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x11d53): { /* movzx edi, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x11d53),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x11d5a): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x11d5a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x11d5e): { /* mov dword ptr [0x669c4], eax */ tick(s,UINT32_C(0x11d5e),5); wr(s,(sb(s,3)+(UINT32_C(0x669c4))),s->r[0],32); }
case UINT32_C(0x11d63): { /* mov dword ptr [0x6cc3c], esi */ tick(s,UINT32_C(0x11d63),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc3c))),s->r[6],32); }
case UINT32_C(0x11d69): { /* test esi, esi */ tick(s,UINT32_C(0x11d69),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x11d6b): { /* je 0x11da3 */ tick(s,UINT32_C(0x11d6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11da3);return;} }
case UINT32_C(0x11d6d): { /* imul ebx, edi, 0xc */ tick(s,UINT32_C(0x11d6d),3); uint32_t a=s->r[7],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x11d70): { /* mov dword ptr [ebx + 0x6f560], esi */ tick(s,UINT32_C(0x11d70),6); wr(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[3])),s->r[6],32); }
case UINT32_C(0x11d76): { /* push esi */ tick(s,UINT32_C(0x11d76),1); push(s,s->r[6],32); }
case UINT32_C(0x11d77): { /* push esi */ tick(s,UINT32_C(0x11d77),1); push(s,s->r[6],32); }
case UINT32_C(0x11d78): { /* call 0x49de3 */ tick(s,UINT32_C(0x11d78),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x11d7d),32);s->ip=target;return; }
case UINT32_C(0x11d7d): { /* add esp, 4 */ tick(s,UINT32_C(0x11d7d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d80): { /* inc eax */ tick(s,UINT32_C(0x11d80),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x11d81): { /* push eax */ tick(s,UINT32_C(0x11d81),1); push(s,s->r[0],32); }
case UINT32_C(0x11d82): { /* call 0x20050 */ tick(s,UINT32_C(0x11d82),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x11d87),32);s->ip=target;return; }
case UINT32_C(0x11d87): { /* add esp, 4 */ tick(s,UINT32_C(0x11d87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d8a): { /* push eax */ tick(s,UINT32_C(0x11d8a),1); push(s,s->r[0],32); }
case UINT32_C(0x11d8b): { /* call 0x49dff */ tick(s,UINT32_C(0x11d8b),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x11d90),32);s->ip=target;return; }
case UINT32_C(0x11d90): { /* add esp, 8 */ tick(s,UINT32_C(0x11d90),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11d93): { /* mov dword ptr [ebx + 0x6f564], eax */ tick(s,UINT32_C(0x11d93),6); wr(s,(sb(s,3)+(UINT32_C(0x6f564) + s->r[3])),s->r[0],32); }
case UINT32_C(0x11d99): { /* push esi */ tick(s,UINT32_C(0x11d99),1); push(s,s->r[6],32); }
case UINT32_C(0x11d9a): { /* push edi */ tick(s,UINT32_C(0x11d9a),1); push(s,s->r[7],32); }
case UINT32_C(0x11d9b): { /* call 0x17ce8 */ tick(s,UINT32_C(0x11d9b),5); uint32_t target=UINT32_C(0x17ce8);push(s,UINT32_C(0x11da0),32);s->ip=target;return; }
case UINT32_C(0x11da0): { /* add esp, 8 */ tick(s,UINT32_C(0x11da0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11da3): { /* pop edi */ tick(s,UINT32_C(0x11da3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x11da4): { /* pop esi */ tick(s,UINT32_C(0x11da4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x11da5): { /* pop ebx */ tick(s,UINT32_C(0x11da5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x11da6): { /* ret  */ tick(s,UINT32_C(0x11da6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11da8): { /* cmp byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x11da8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x11daf): { /* jne 0x11dd0 */ tick(s,UINT32_C(0x11daf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11dd0);return;} }
case UINT32_C(0x11db1): { /* cmp byte ptr [0x6cc3a], 0 */ tick(s,UINT32_C(0x11db1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc3a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11db8): { /* je 0x11dc5 */ tick(s,UINT32_C(0x11db8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11dc5);return;} }
case UINT32_C(0x11dba): { /* mov dword ptr [0x6cc40], 0x120d4 */ tick(s,UINT32_C(0x11dba),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc40))),UINT32_C(0x120d4),32); }
case UINT32_C(0x11dc4): { /* ret  */ tick(s,UINT32_C(0x11dc4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11dc5): { /* mov dword ptr [0x6cc40], 0x11e30 */ tick(s,UINT32_C(0x11dc5),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc40))),UINT32_C(0x11e30),32); }
case UINT32_C(0x11dcf): { /* ret  */ tick(s,UINT32_C(0x11dcf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11dd0): { /* mov dword ptr [0x6cc40], 0x123d0 */ tick(s,UINT32_C(0x11dd0),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc40))),UINT32_C(0x123d0),32); }
case UINT32_C(0x11dda): { /* ret  */ tick(s,UINT32_C(0x11dda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11ddc): { /* cmp byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x11ddc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x11de3): { /* jne 0x11df0 */ tick(s,UINT32_C(0x11de3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11df0);return;} }
case UINT32_C(0x11de5): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x11de5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x11dec): { /* sete al */ tick(s,UINT32_C(0x11dec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11def): { /* ret  */ tick(s,UINT32_C(0x11def),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11df0): { /* cmp dword ptr [0x6cc44], 0 */ tick(s,UINT32_C(0x11df0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x11df7): { /* sete al */ tick(s,UINT32_C(0x11df7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11dfa): { /* ret  */ tick(s,UINT32_C(0x11dfa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x11dfc): { /* call 0x11ddc */ tick(s,UINT32_C(0x11dfc),5); uint32_t target=UINT32_C(0x11ddc);push(s,UINT32_C(0x11e01),32);s->ip=target;return; }
case UINT32_C(0x11e01): { /* test al, al */ tick(s,UINT32_C(0x11e01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x11e03): { /* je 0x11da8 */ tick(s,UINT32_C(0x11e03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11da8);return;} }
case UINT32_C(0x11e05): { /* call 0x11b44 */ tick(s,UINT32_C(0x11e05),5); uint32_t target=UINT32_C(0x11b44);push(s,UINT32_C(0x11e0a),32);s->ip=target;return; }
case UINT32_C(0x11e0a): { /* test al, al */ tick(s,UINT32_C(0x11e0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x11e0c): { /* jne 0x11da8 */ tick(s,UINT32_C(0x11e0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11da8);return;} }
case UINT32_C(0x11e0e): { /* call 0x119d8 */ tick(s,UINT32_C(0x11e0e),5); uint32_t target=UINT32_C(0x119d8);push(s,UINT32_C(0x11e13),32);s->ip=target;return; }
case UINT32_C(0x11e13): { /* jmp 0x11dfc */ tick(s,UINT32_C(0x11e13),2); s->ip=UINT32_C(0x11dfc);return; }
case UINT32_C(0x11e18): { /* mov eax, 0x63000120 */ tick(s,UINT32_C(0x11e18),5); s->r[0]=(UINT32_C(0x63000120)); }
case UINT32_C(0x11e1d): { /* and byte ptr [ecx], al */ tick(s,UINT32_C(0x11e1d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x11e1f): { /* add byte ptr [eax + 0x78000120], bh */ tick(s,UINT32_C(0x11e1f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x78000120) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x78000120) + s->r[0])),v,8); }
case UINT32_C(0x11e25): { /* and byte ptr [ecx], al */ tick(s,UINT32_C(0x11e25),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x11e27): { /* add byte ptr [ecx - 0x5efffee0], dl */ tick(s,UINT32_C(0x11e27),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa1000120) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xa1000120) + s->r[1])),v,8); }
case UINT32_C(0x11e2d): { /* and byte ptr [ecx], al */ tick(s,UINT32_C(0x11e2d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x11e2f): { /* add byte ptr [ebx - 0x7d], dl */ tick(s,UINT32_C(0x11e2f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff83) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff83) + s->r[3])),v,8); }
s->ip=UINT32_C(0x11e32);return;
case UINT32_C(0x11e30): { /* push ebx */ tick(s,UINT32_C(0x11e30),1); push(s,s->r[3],32); }
case UINT32_C(0x11e31): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x11e31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x11e38);return;
case UINT32_C(0x11e32): { /* cmp eax, 0x6cc44 */ tick(s,UINT32_C(0x11e32),5); uint32_t a=s->r[0],b=UINT32_C(0x6cc44),v=alu(s,2,a,b,32); }
case UINT32_C(0x11e37): { /* or cl, byte ptr [edi] */ tick(s,UINT32_C(0x11e37),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x11e39);return;
case UINT32_C(0x11e38): { /* jne 0x11fb5 */ tick(s,UINT32_C(0x11e38),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11fb5);return;} }
s->ip=UINT32_C(0x11e3e);return;
case UINT32_C(0x11e39): { /* test dword ptr [edi + 1], esi */ tick(s,UINT32_C(0x11e39),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),32),b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x11e3c): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x11e3c),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x11e3e): { /* mov byte ptr [0x6cc49], 0 */ tick(s,UINT32_C(0x11e3e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),UINT32_C(0x0),8); }
case UINT32_C(0x11e45): { /* cmp byte ptr [0x669c0], 0 */ tick(s,UINT32_C(0x11e45),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669c0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11e4c): { /* je 0x11edf */ tick(s,UINT32_C(0x11e4c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11edf);return;} }
case UINT32_C(0x11e52): { /* cmp byte ptr [0x6cc38], 0 */ tick(s,UINT32_C(0x11e52),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc38))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11e59): { /* je 0x11edf */ tick(s,UINT32_C(0x11e59),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11edf);return;} }
case UINT32_C(0x11e5f): { /* inc word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11e5f),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),v,16); }
case UINT32_C(0x11e66): { /* cmp byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x11e66),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11e6d): { /* je 0x11ecc */ tick(s,UINT32_C(0x11e6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11ecc);return;} }
case UINT32_C(0x11e6f): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11e6f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11e74): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x11e74),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x11e78): { /* jne 0x11e85 */ tick(s,UINT32_C(0x11e78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11e85);return;} }
case UINT32_C(0x11e7a): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x11e7a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x11e7d): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x11e7d),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11e80): { /* cmp edx, 1 */ tick(s,UINT32_C(0x11e80),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x11e83): { /* ja 0x11e97 */ tick(s,UINT32_C(0x11e83),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11e97);return;} }
case UINT32_C(0x11e85): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11e85),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11e8b): { /* push 0xa */ tick(s,UINT32_C(0x11e8b),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x11e8d): { /* call 0x49e28 */ tick(s,UINT32_C(0x11e8d),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x11e92),32);s->ip=target;return; }
case UINT32_C(0x11e92): { /* add esp, 8 */ tick(s,UINT32_C(0x11e92),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11e95): { /* jmp 0x11ecc */ tick(s,UINT32_C(0x11e95),2); s->ip=UINT32_C(0x11ecc);return; }
case UINT32_C(0x11e97): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x11e97),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x11e99): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x11e99),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x11e9c): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x11e9c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11e9e): { /* cmp al, 0xa */ tick(s,UINT32_C(0x11e9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x11ea0): { /* jne 0x11eb4 */ tick(s,UINT32_C(0x11ea0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11eb4);return;} }
case UINT32_C(0x11ea2): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11ea2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11ea8): { /* push 0xa */ tick(s,UINT32_C(0x11ea8),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x11eaa): { /* call 0x49e28 */ tick(s,UINT32_C(0x11eaa),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x11eaf),32);s->ip=target;return; }
case UINT32_C(0x11eaf): { /* add esp, 8 */ tick(s,UINT32_C(0x11eaf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11eb2): { /* jmp 0x11ecc */ tick(s,UINT32_C(0x11eb2),2); s->ip=UINT32_C(0x11ecc);return; }
case UINT32_C(0x11eb4): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11eb4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11eb9): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x11eb9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x11ebd): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11ebd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11ec2): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x11ec2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x11ec5): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11ec5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11eca): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x11eca),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11ecc): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11ecc),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x11ed3): { /* mov dword ptr [0x669c4], eax */ tick(s,UINT32_C(0x11ed3),5); wr(s,(sb(s,3)+(UINT32_C(0x669c4))),s->r[0],32); }
case UINT32_C(0x11ed8): { /* mov byte ptr [0x669c0], 0 */ tick(s,UINT32_C(0x11ed8),7); wr(s,(sb(s,3)+(UINT32_C(0x669c0))),UINT32_C(0x0),8); }
case UINT32_C(0x11edf): { /* cmp dword ptr [0x669c4], -1 */ tick(s,UINT32_C(0x11edf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669c4))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x11ee6): { /* je 0x11f48 */ tick(s,UINT32_C(0x11ee6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11f48);return;} }
case UINT32_C(0x11ee8): { /* mov ax, word ptr [0x669c4] */ tick(s,UINT32_C(0x11ee8),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669c4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x11eee): { /* mov word ptr [0x6cc4a], ax */ tick(s,UINT32_C(0x11eee),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x11ef4): { /* cmp byte ptr [0x6cc38], 0 */ tick(s,UINT32_C(0x11ef4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc38))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11efb): { /* je 0x11f16 */ tick(s,UINT32_C(0x11efb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11f16);return;} }
case UINT32_C(0x11efd): { /* push dword ptr [0x6cc3c] */ tick(s,UINT32_C(0x11efd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc3c))),32),32); }
case UINT32_C(0x11f03): { /* push dword ptr [0x669c4] */ tick(s,UINT32_C(0x11f03),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669c4))),32),32); }
case UINT32_C(0x11f09): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11f09),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11f0f): { /* call 0x1dc70 */ tick(s,UINT32_C(0x11f0f),5); uint32_t target=UINT32_C(0x1dc70);push(s,UINT32_C(0x11f14),32);s->ip=target;return; }
case UINT32_C(0x11f14): { /* jmp 0x11f36 */ tick(s,UINT32_C(0x11f14),2); s->ip=UINT32_C(0x11f36);return; }
case UINT32_C(0x11f16): { /* cmp byte ptr [0x6cc3a], 0 */ tick(s,UINT32_C(0x11f16),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc3a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11f1d): { /* je 0x11f39 */ tick(s,UINT32_C(0x11f1d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11f39);return;} }
case UINT32_C(0x11f1f): { /* push dword ptr [0x6cc3c] */ tick(s,UINT32_C(0x11f1f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc3c))),32),32); }
case UINT32_C(0x11f25): { /* push dword ptr [0x669c4] */ tick(s,UINT32_C(0x11f25),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669c4))),32),32); }
case UINT32_C(0x11f2b): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11f2b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11f31): { /* call 0x1dbf8 */ tick(s,UINT32_C(0x11f31),5); uint32_t target=UINT32_C(0x1dbf8);push(s,UINT32_C(0x11f36),32);s->ip=target;return; }
case UINT32_C(0x11f36): { /* add esp, 0xc */ tick(s,UINT32_C(0x11f36),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11f39): { /* mov dword ptr [0x669c4], 0xffffffff */ tick(s,UINT32_C(0x11f39),10); wr(s,(sb(s,3)+(UINT32_C(0x669c4))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x11f43): { /* jmp 0x11fb5 */ tick(s,UINT32_C(0x11f43),5); s->ip=UINT32_C(0x11fb5);return; }
case UINT32_C(0x11f48): { /* inc word ptr [0x6cc4a] */ tick(s,UINT32_C(0x11f48),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),v,16); }
case UINT32_C(0x11f4f): { /* cmp byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x11f4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x11f56): { /* je 0x11fb5 */ tick(s,UINT32_C(0x11f56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11fb5);return;} }
case UINT32_C(0x11f58): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11f58),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11f5d): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x11f5d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x11f61): { /* jne 0x11f6e */ tick(s,UINT32_C(0x11f61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11f6e);return;} }
case UINT32_C(0x11f63): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x11f63),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x11f66): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x11f66),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x11f69): { /* cmp edx, 1 */ tick(s,UINT32_C(0x11f69),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x11f6c): { /* ja 0x11f80 */ tick(s,UINT32_C(0x11f6c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x11f80);return;} }
case UINT32_C(0x11f6e): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11f6e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11f74): { /* push 0xa */ tick(s,UINT32_C(0x11f74),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x11f76): { /* call 0x49e28 */ tick(s,UINT32_C(0x11f76),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x11f7b),32);s->ip=target;return; }
case UINT32_C(0x11f7b): { /* add esp, 8 */ tick(s,UINT32_C(0x11f7b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11f7e): { /* jmp 0x11fb5 */ tick(s,UINT32_C(0x11f7e),2); s->ip=UINT32_C(0x11fb5);return; }
case UINT32_C(0x11f80): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x11f80),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x11f82): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x11f82),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x11f85): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x11f85),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x11f87): { /* cmp al, 0xa */ tick(s,UINT32_C(0x11f87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x11f89): { /* jne 0x11f9d */ tick(s,UINT32_C(0x11f89),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11f9d);return;} }
case UINT32_C(0x11f8b): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11f8b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x11f91): { /* push 0xa */ tick(s,UINT32_C(0x11f91),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x11f93): { /* call 0x49e28 */ tick(s,UINT32_C(0x11f93),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x11f98),32);s->ip=target;return; }
case UINT32_C(0x11f98): { /* add esp, 8 */ tick(s,UINT32_C(0x11f98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11f9b): { /* jmp 0x11fb5 */ tick(s,UINT32_C(0x11f9b),2); s->ip=UINT32_C(0x11fb5);return; }
case UINT32_C(0x11f9d): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11f9d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11fa2): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x11fa2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x11fa6): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11fa6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11fab): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x11fab),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x11fae): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x11fae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x11fb3): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x11fb3),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x11fb5): { /* cmp dword ptr [0x6cc5a], 0 */ tick(s,UINT32_C(0x11fb5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x11fbc): { /* je 0x11fd2 */ tick(s,UINT32_C(0x11fbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11fd2);return;} }
case UINT32_C(0x11fbe): { /* dec dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x11fbe),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc5a))),v,32); }
case UINT32_C(0x11fc4): { /* mov eax, dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x11fc4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32)); }
case UINT32_C(0x11fc9): { /* movzx eax, byte ptr [eax + 0x6cc5e] */ tick(s,UINT32_C(0x11fc9),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5e) + s->r[0])),8)); }
case UINT32_C(0x11fd0): { /* jmp 0x12011 */ tick(s,UINT32_C(0x11fd0),2); s->ip=UINT32_C(0x12011);return; }
case UINT32_C(0x11fd2): { /* mov eax, dword ptr [0x6cc55] */ tick(s,UINT32_C(0x11fd2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc55))),32)); }
case UINT32_C(0x11fd7): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x11fd7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x11fdb): { /* jle 0x11fef */ tick(s,UINT32_C(0x11fdb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x11fef);return;} }
case UINT32_C(0x11fdd): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x11fdd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x11fe1): { /* jne 0x11fef */ tick(s,UINT32_C(0x11fe1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11fef);return;} }
case UINT32_C(0x11fe3): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x11fe3),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x11fe5): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x11fe5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x11fe8): { /* je 0x11fef */ tick(s,UINT32_C(0x11fe8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x11fef);return;} }
case UINT32_C(0x11fea): { /* cmp byte ptr [edx], 0x1a */ tick(s,UINT32_C(0x11fea),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x11fed): { /* jne 0x11fff */ tick(s,UINT32_C(0x11fed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x11fff);return;} }
case UINT32_C(0x11fef): { /* push dword ptr [0x6cc55] */ tick(s,UINT32_C(0x11fef),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc55))),32),32); }
case UINT32_C(0x11ff5): { /* call 0x49ed0 */ tick(s,UINT32_C(0x11ff5),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x11ffa),32);s->ip=target;return; }
case UINT32_C(0x11ffa): { /* add esp, 4 */ tick(s,UINT32_C(0x11ffa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x11ffd): { /* jmp 0x12011 */ tick(s,UINT32_C(0x11ffd),2); s->ip=UINT32_C(0x12011);return; }
case UINT32_C(0x11fff): { /* dec dword ptr [eax + 4] */ tick(s,UINT32_C(0x11fff),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
s->ip=UINT32_C(0x12002);return;
default: fail(s,"untranslated instruction address"); }}
